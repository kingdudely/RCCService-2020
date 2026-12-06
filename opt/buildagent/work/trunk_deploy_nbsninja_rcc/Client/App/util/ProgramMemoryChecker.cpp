// Address: 0x1307500 | Name: _ZN3RBX20ProgramMemoryChecker11goldStepRccEmmm
unsigned int __fastcall RBX::ProgramMemoryChecker::goldStepRcc(uintptr_t base, uintptr_t newBase, size_t size)
{
  return RBX::ProgramMemoryChecker::goldStepRccInternal(base, newBase, size, 0, 0);
}


// Address: 0x1307510 | Name: _ZN3RBX20ProgramMemoryChecker19goldStepRccInternalEmmmPjS1_
unsigned int __fastcall RBX::ProgramMemoryChecker::goldStepRccInternal(
        uintptr_t base,
        uintptr_t newBase,
        size_t size,
        unsigned int *mutableStateArray,
        unsigned int *inStateArray)
{
  int v5; // r9d
  int v6; // r10d
  int v7; // r11d
  int v8; // r8d
  uintptr_t v9; // rdx
  int v10; // esi
  int v11; // r12d
  uintptr_t v12; // r13
  uintptr_t v13; // rax
  uintptr_t v14; // r15
  _DWORD *v15; // rax
  unsigned int v16; // edi
  unsigned int result; // eax

  if ( inStateArray )
  {
    v5 = *inStateArray;
    v6 = inStateArray[1];
    v7 = inStateArray[2];
    v8 = inStateArray[3];
  }
  else
  {
    v5 = -877351945;
    v6 = 362085933;
    v8 = -854064575;
    v7 = -759031019;
  }
  v9 = base + size;
  v10 = newBase - base;
  do
  {
    while ( 1 )
    {
      v11 = 32 * (v10 + base);
      v12 = base + (v11 & 0x1E000) + 0x2000;
      if ( v9 < v12 )
        v12 = v9;
      if ( base < v12 )
        break;
      if ( !mutableStateArray )
        goto LABEL_16;
LABEL_9:
      if ( base >= v9 )
        goto LABEL_17;
    }
    v13 = -8193LL - base - (v11 & 0x1E000);
    if ( v13 <= ~v9 )
      v13 = ~v9;
    v14 = (-2LL - base - v13) & 0xFFFFFFFFFFFFFFF0LL;
    v15 = (_DWORD *)base;
    do
    {
      v5 = -877351945 * __ROL4__(v5 + 362085933 * (*v15 + v10 + (_DWORD)v15), 19);
      v6 = 362085933 * __ROL4__(v6 - 877351945 * (v15[1] - (v10 + (_DWORD)v15 + 4)), 17);
      v7 = -877351945 * __ROL4__(v7 + 362085933 * (v15[2] ^ (v10 + (_DWORD)v15 + 8)), 13);
      v8 = 362085933 * __ROL4__(v8 - 877351945 * (v10 + (_DWORD)v15 + 12 - v15[3]), 15);
      v15 += 4;
    }
    while ( (unsigned __int64)v15 < v12 );
    base += v14 + 16;
    if ( mutableStateArray )
      goto LABEL_9;
LABEL_16:
    v5 += *(_DWORD *)(base - 4) + v10 + base - 4;
  }
  while ( base < v9 );
LABEL_17:
  v16 = __ROL4__(v5, 1) + __ROL4__(v6, 7) + __ROL4__(v7, 12) + __ROL4__(v8, 18);
  result = (-759031019 * ((-854064575 * (v16 ^ (v16 >> 15))) ^ ((-854064575 * (v16 ^ (v16 >> 15))) >> 13)))
         ^ ((-759031019 * ((-854064575 * (v16 ^ (v16 >> 15))) ^ ((-854064575 * (v16 ^ (v16 >> 15))) >> 13))) >> 16);
  if ( mutableStateArray )
  {
    *mutableStateArray = v5;
    mutableStateArray[1] = v6;
    mutableStateArray[2] = v7;
    mutableStateArray[3] = v8;
  }
  return result;
}


// Address: 0x13076d0 | Name: _ZN3RBX20ProgramMemoryChecker16initMutableStateEmmmPj
void __fastcall RBX::ProgramMemoryChecker::initMutableState(
        uintptr_t base,
        uintptr_t newBase,
        size_t size,
        unsigned int *mutableStateArray)
{
  RBX::ProgramMemoryChecker::goldStepRccInternal(base, newBase, size - 16, mutableStateArray, 0);
}


// Address: 0x13076e0 | Name: _ZN3RBX20ProgramMemoryChecker16getMutableResultEmmPj
unsigned int __fastcall RBX::ProgramMemoryChecker::getMutableResult(
        uintptr_t base,
        uintptr_t newBase,
        unsigned int *mutableStateArray)
{
  return RBX::ProgramMemoryChecker::goldStepRccInternal(base, newBase, 0x10u, 0, mutableStateArray);
}


// Address: 0x1307700 | Name: _ZN3RBX20ProgramMemoryChecker13nonceScrambleEj
unsigned int __fastcall RBX::ProgramMemoryChecker::nonceScramble(unsigned int x0)
{
  int v1; // ecx
  int v2; // edx
  int v3; // eax
  unsigned int v4; // edx
  int v5; // edi
  unsigned int v6; // edi
  int v7; // edx
  unsigned int v8; // edx
  int v9; // edi
  unsigned int v10; // edi
  unsigned int v11; // ecx

  v1 = -759031019;
  v2 = 362085933;
  if ( (-(char)x0 & 1) == 0 )
    v2 = -759031019;
  v3 = 362085933;
  v4 = x0 + v2;
  v5 = -759031019;
  if ( ((45 * (_BYTE)v4) & 4) == 0 )
    v5 = -877351945;
  v6 = v4 + v5;
  v7 = -877351945;
  if ( ((21 * (_BYTE)v6) & 0x10) == 0 )
    v7 = 362085933;
  v8 = v6 + v7;
  v9 = -759031019;
  if ( (-(char)v8 & 2) == 0 )
    v9 = 362085933;
  v10 = v8 + v9;
  if ( ((45 * (_BYTE)v10) & 8) != 0 )
    v1 = -877351945;
  v11 = v10 + v1;
  if ( ((21 * (_BYTE)v11) & 0x20) == 0 )
    v3 = -877351945;
  return v11 + v3;
}


// Address: 0x1307780 | Name: _ZN3RBX20ProgramMemoryChecker12pmcDaxEncodeEj
uint32_t __fastcall RBX::ProgramMemoryChecker::pmcDaxEncode(uint32_t x)
{
  int v1; // ecx
  uint32_t result; // eax
  __int64 v3; // r9
  uint32_t v4; // esi
  uint32_t v5; // esi
  uint32_t v6; // eax

  v1 = 1;
  result = 0;
  v3 = 32;
  do
  {
    v4 = v1 & ((362085932 * result - 854064575) ^ x ^ (-877351945 * result - 759031019));
    if ( v4 )
      v4 = v1;
    v5 = result | v4;
    v6 = (2 * v1) & ((362085932 * v5 - 854064575) ^ x ^ (-877351945 * v5 - 759031019));
    if ( v6 )
      v6 = 2 * v1;
    result = v5 | v6;
    v1 *= 4;
    v3 -= 2;
  }
  while ( v3 );
  return result;
}


// Address: 0x13077f0 | Name: _ZNK3RBX20ProgramMemoryChecker13getHsceOrHashEv
unsigned int __fastcall RBX::ProgramMemoryChecker::getHsceOrHash(const RBX::ProgramMemoryChecker *this)
{
  return *(_DWORD *)this;
}


// Address: 0x1307800 | Name: _ZNK3RBX20ProgramMemoryChecker14getHsceAndHashEv
unsigned int __fastcall RBX::ProgramMemoryChecker::getHsceAndHash(const RBX::ProgramMemoryChecker *this)
{
  return *((_DWORD *)this + 1);
}


// Address: 0x1307810 | Name: _ZN3RBX6Hasher12goldStep2_15Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_15(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  int v5; // r8d
  int v6; // ebx
  uint32_t v7; // r9d
  int v8; // r11d
  int v9; // r10d
  int v10; // eax

  if ( (__int64)size <= 0 )
  {
    v10 = 0;
    v7 = 0;
    v9 = 0;
    v5 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v5 = v7 ^ __ROL4__(__ROL4__(v5, 10) - rccOffset - *(char *)base, 15);
      v9 = v8 ^ __ROL4__(__ROL4__(v6, 15) ^ (rccOffset + *(char *)(base + 1)), 15);
      v10 = v9 + __ROL4__(~(v8 ^ (*(char *)(base + 2) - rccOffset)), 15);
      v7 = rccOffset + __ROL4__(v7, 5) - *(char *)(base + 3) - v5;
      base += 16LL;
      v6 = v9;
      v8 = v10;
    }
    while ( base < v4 );
  }
  return nonce ^ (v5 + v9 + (v7 ^ v10));
}


// Address: 0x13078c0 | Name: _GLOBAL__sub_I_ProgramMemoryChecker.cpp
void __cdecl GLOBAL__sub_I_ProgramMemoryChecker_cpp()
{
  qword_2A15200 = (__int64)boost::system::generic_category();
  qword_2A15208 = (__int64)boost::system::generic_category();
  qword_2A15210 = (__int64)boost::system::system_category();
}


