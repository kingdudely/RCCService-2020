// Address: 0xe7d3b0 | Name: _Z6seedMTj
void __fastcall seedMT(unsigned int seed)
{
  unsigned int v1; // edi
  __int64 v2; // rax

  v1 = seed | 1;
  _left = 0;
  _state[0] = v1;
  v2 = 7;
  do
  {
    _state[v2 - 6] = 69069 * v1;
    _state[v2 - 5] = 475559465 * v1;
    _state[v2 - 4] = -1493191723 * v1;
    _state[v2 - 3] = 1790562961 * v1;
    _state[v2 - 2] = -1190135011 * v1;
    _state[v2 - 1] = -55996615 * v1;
    v1 *= 2135332261;
    _state[v2] = v1;
    v2 += 7;
  }
  while ( (_DWORD)v2 != 630 );
}


// Address: 0xe7d430 | Name: _Z6seedMTjPjRS_Ri
void __fastcall seedMT(unsigned int seed, unsigned int *state, unsigned int **next, int *left)
{
  unsigned int v4; // edi
  __int64 v5; // rax

  v4 = seed | 1;
  *left = 0;
  *state = v4;
  v5 = 7;
  do
  {
    state[v5 - 6] = 69069 * v4;
    state[v5 - 5] = 475559465 * v4;
    state[v5 - 4] = -1493191723 * v4;
    state[v5 - 3] = 1790562961 * v4;
    state[v5 - 2] = -1190135011 * v4;
    state[v5 - 1] = -55996615 * v4;
    v4 *= 2135332261;
    state[v5] = v4;
    v5 += 7;
  }
  while ( (_DWORD)v5 != 630 );
}


// Address: 0xe7d4a0 | Name: _Z8reloadMTv
unsigned int __cdecl reloadMT()
{
  return reloadMT(_state, &_next, &_left);
}


// Address: 0xe7d4c0 | Name: _Z8reloadMTPjRS_Ri
unsigned int __fastcall reloadMT(unsigned int *state, unsigned int **next, int *left)
{
  unsigned int v3; // r9d
  __int64 v4; // rcx
  unsigned int v5; // ecx
  __int64 i; // r8
  unsigned int v7; // edx
  unsigned int v8; // esi
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // esi

  if ( *left <= -2 )
  {
    _left = 0;
    _state[0] = 4357;
    v3 = 4357;
    v4 = 7;
    do
    {
      _state[v4 - 6] = 69069 * v3;
      _state[v4 - 5] = 475559465 * v3;
      _state[v4 - 4] = -1493191723 * v3;
      _state[v4 - 3] = 1790562961 * v3;
      _state[v4 - 2] = -1190135011 * v3;
      _state[v4 - 1] = -55996615 * v3;
      v3 *= 2135332261;
      _state[v4] = v3;
      v4 += 7;
    }
    while ( (_DWORD)v4 != 630 );
  }
  *left = 623;
  *next = state + 1;
  v5 = *state;
  for ( i = 1; ; i += 2 )
  {
    v7 = state[i];
    v8 = v5 & 0x80000000 | v7 & 0x7FFFFFFE;
    v5 = state[i + 1];
    state[i - 1] = state[i + 396] ^ (v8 >> 1) ^ -(v7 & 1) & 0x9908B0DF;
    if ( (_DWORD)i == 227 )
      break;
    state[i] = state[i + 397] ^ ((v7 & 0x80000000 | v5 & 0x7FFFFFFE) >> 1) ^ -(v5 & 1) & 0x9908B0DF;
  }
  v9 = 0;
  do
  {
    state[v9 + 227] = state[v9] ^ ((v7 & 0x80000000 | v5 & 0x7FFFFFFE) >> 1) ^ -(v5 & 1) & 0x9908B0DF;
    v7 = state[v9 + 229];
    v10 = state[v9 + 230];
    state[v9 + 228] = state[v9 + 1] ^ ((v5 & 0x80000000 | v7 & 0x7FFFFFFE) >> 1) ^ -(v7 & 1) & 0x9908B0DF;
    v9 += 2;
    v5 = v10;
  }
  while ( (_DWORD)v9 != 396 );
  v11 = *state ^ (*state >> 11);
  state[623] = state[396] ^ ((v7 & 0x80000000 | *state & 0x7FFFFFFE) >> 1) ^ -(*state & 1) & 0x9908B0DF;
  return v11
       ^ (v11 << 7)
       & 0x9D2C5680
       ^ ((v11 ^ (v11 << 7) & 0x9D2C5680) << 15)
       & 0xEFC60000
       ^ ((v11 ^ (v11 << 7) & 0x9D2C5680 ^ ((v11 ^ (v11 << 7) & 0x9D2C5680) << 15) & 0xEFC60000) >> 18);
}


// Address: 0xe7d6c0 | Name: _Z8randomMTv
unsigned int __cdecl randomMT()
{
  int v0; // eax
  unsigned int *v1; // rax

  v0 = _left--;
  if ( v0 <= 0 )
    return reloadMT(_state, &_next, &_left);
  v1 = _next++;
  LODWORD(v1) = *v1 ^ (*v1 >> 11) ^ ((*v1 ^ (*v1 >> 11)) << 7) & 0x9D2C5680;
  return (unsigned int)v1
       ^ ((_DWORD)v1 << 15)
       & 0xEFC60000
       ^ (((unsigned int)v1 ^ ((_DWORD)v1 << 15) & 0xEFC60000) >> 18);
}


// Address: 0xe7d730 | Name: _Z8randomMTPjRS_Ri
unsigned int __fastcall randomMT(unsigned int *state, unsigned int **next, int *left)
{
  int v3; // eax
  unsigned int *v4; // rax

  v3 = (*left)--;
  if ( v3 <= 0 )
    return reloadMT(state, next, left);
  v4 = (*next)++;
  LODWORD(v4) = *v4 ^ (*v4 >> 11) ^ ((*v4 ^ (*v4 >> 11)) << 7) & 0x9D2C5680;
  return (unsigned int)v4
       ^ ((_DWORD)v4 << 15)
       & 0xEFC60000
       ^ (((unsigned int)v4 ^ ((_DWORD)v4 << 15) & 0xEFC60000) >> 18);
}


// Address: 0xe7d780 | Name: _Z9frandomMTv
float __cdecl frandomMT()
{
  int v0; // eax
  unsigned int *v1; // rax
  signed int v2; // eax

  v0 = _left--;
  if ( v0 <= 0 )
  {
    v2 = reloadMT(_state, &_next, &_left);
  }
  else
  {
    v1 = _next++;
    LODWORD(v1) = *v1 ^ (*v1 >> 11) ^ ((*v1 ^ (*v1 >> 11)) << 7) & 0x9D2C5680;
    v2 = (unsigned int)v1
       ^ ((_DWORD)v1 << 15)
       & 0xEFC60000
       ^ (((unsigned int)v1 ^ ((_DWORD)v1 << 15) & 0xEFC60000) >> 18);
  }
  return (double)v2 * 2.328306436538696e-10;
}


// Address: 0xe7d810 | Name: _Z9frandomMTPjRS_Ri
float __fastcall frandomMT(unsigned int *state, unsigned int **next, int *left)
{
  int v3; // eax
  unsigned int *v4; // rax
  signed int v5; // eax

  v3 = (*left)--;
  if ( v3 <= 0 )
  {
    v5 = reloadMT(state, next, left);
  }
  else
  {
    v4 = (*next)++;
    LODWORD(v4) = *v4 ^ (*v4 >> 11) ^ ((*v4 ^ (*v4 >> 11)) << 7) & 0x9D2C5680;
    v5 = (unsigned int)v4
       ^ ((_DWORD)v4 << 15)
       & 0xEFC60000
       ^ (((unsigned int)v4 ^ ((_DWORD)v4 << 15) & 0xEFC60000) >> 18);
  }
  return (double)v5 * 2.328306436538696e-10;
}


// Address: 0xe7d870 | Name: _Z12fillBufferMTPvj
void __fastcall fillBufferMT(void *buffer, unsigned int bytes)
{
  unsigned int *v2; // r14
  unsigned __int64 v3; // rbp
  unsigned int v4; // ecx
  int v5; // eax
  unsigned int *v6; // rax
  unsigned int v7; // eax
  unsigned int src; // [rsp+4h] [rbp-44h] BYREF
  __int64 v9; // [rsp+8h] [rbp-40h]
  char *v10; // [rsp+10h] [rbp-38h]

  v2 = (unsigned int *)buffer;
  v3 = bytes;
  v4 = -4;
  if ( ~bytes >= 0xFFFFFFFC && bytes != 3 )
    v4 = ~bytes;
  v9 = (bytes + v4 + 4) & 0xFFFFFFFC;
  v10 = (char *)buffer;
  while ( 1 )
  {
    v5 = _left--;
    if ( v5 <= 0 )
      break;
    v6 = _next++;
    LODWORD(v6) = *v6 ^ (*v6 >> 11) ^ ((*v6 ^ (*v6 >> 11)) << 7) & 0x9D2C5680;
    v7 = (unsigned int)v6
       ^ ((_DWORD)v6 << 15)
       & 0xEFC60000
       ^ (((unsigned int)v6 ^ ((_DWORD)v6 << 15) & 0xEFC60000) >> 18);
    if ( v3 < 4 )
      goto LABEL_9;
LABEL_4:
    *v2++ = v7;
    v3 -= 4LL;
  }
  v7 = reloadMT(_state, &_next, &_left);
  if ( v3 >= 4 )
    goto LABEL_4;
LABEL_9:
  src = v7;
  memcpy(&v10[v9], &src, bytes - (unsigned int)v9);
}


// Address: 0xe7d980 | Name: _Z12fillBufferMTPvjPjRS0_Ri
void __fastcall fillBufferMT(void *buffer, unsigned int bytes, unsigned int *state, unsigned int **next, int *left)
{
  unsigned int *v8; // rbx
  unsigned int v9; // ecx
  unsigned __int64 v10; // rbp
  int v11; // eax
  unsigned int *v12; // rax
  unsigned int v13; // eax
  unsigned int src; // [rsp+4h] [rbp-44h] BYREF
  __int64 v15; // [rsp+8h] [rbp-40h]
  void *dest; // [rsp+10h] [rbp-38h]

  v8 = (unsigned int *)buffer;
  v9 = -4;
  if ( ~bytes >= 0xFFFFFFFC && bytes != 3 )
    v9 = ~bytes;
  v10 = bytes;
  v15 = (v9 + bytes + 4) & 0xFFFFFFFC;
  dest = (char *)buffer + v15;
  while ( 1 )
  {
    v11 = (*left)--;
    if ( v11 <= 0 )
      break;
    v12 = (*next)++;
    LODWORD(v12) = *v12 ^ (*v12 >> 11) ^ ((*v12 ^ (*v12 >> 11)) << 7) & 0x9D2C5680;
    v13 = (unsigned int)v12
        ^ ((_DWORD)v12 << 15)
        & 0xEFC60000
        ^ (((unsigned int)v12 ^ ((_DWORD)v12 << 15) & 0xEFC60000) >> 18);
    if ( v10 < 4 )
      goto LABEL_9;
LABEL_4:
    *v8++ = v13;
    v10 -= 4LL;
  }
  v13 = reloadMT(state, next, left);
  if ( v10 >= 4 )
    goto LABEL_4;
LABEL_9:
  src = v13;
  memcpy(dest, &src, bytes - (unsigned int)v15);
}


// Address: 0xe7da70 | Name: _ZN6RakNet12RakNetRandomC2Ev
void __fastcall RakNet::RakNetRandom::RakNetRandom(RakNet::RakNetRandom *this)
{
  this->left = -1;
}


// Address: 0xe7da80 | Name: _ZN6RakNet12RakNetRandomD2Ev
void __fastcall RakNet::RakNetRandom::~RakNetRandom(RakNet::RakNetRandom *this)
{
  ;
}


// Address: 0xe7da90 | Name: _ZN6RakNet12RakNetRandom6SeedMTEj
void __fastcall RakNet::RakNetRandom::SeedMT(RakNet::RakNetRandom *this, unsigned int seed)
{
  unsigned int v2; // esi
  __int64 v3; // rax

  v2 = seed | 1;
  this->left = 0;
  this->state[0] = v2;
  v3 = 7;
  do
  {
    this->state[v3 - 6] = 69069 * v2;
    this->state[v3 - 5] = 475559465 * v2;
    this->state[v3 - 4] = -1493191723 * v2;
    this->state[v3 - 3] = 1790562961 * v2;
    this->state[v3 - 2] = -1190135011 * v2;
    this->state[v3 - 1] = -55996615 * v2;
    v2 *= 2135332261;
    this->state[v3] = v2;
    v3 += 7;
  }
  while ( (_DWORD)v3 != 630 );
}


// Address: 0xe7db10 | Name: _ZN6RakNet12RakNetRandom8ReloadMTEv
unsigned int __fastcall RakNet::RakNetRandom::ReloadMT(RakNet::RakNetRandom *this)
{
  return reloadMT(this->state, &this->next, &this->left);
}


// Address: 0xe7db30 | Name: _ZN6RakNet12RakNetRandom8RandomMTEv
unsigned int __fastcall RakNet::RakNetRandom::RandomMT(RakNet::RakNetRandom *this)
{
  unsigned int **p_next; // rsi
  int left; // eax
  unsigned int *v3; // rax

  p_next = &this->next;
  left = this->left;
  this->left = left - 1;
  if ( left <= 0 )
    return reloadMT(this->state, p_next, &this->left);
  v3 = (*p_next)++;
  LODWORD(v3) = *v3 ^ (*v3 >> 11) ^ ((*v3 ^ (*v3 >> 11)) << 7) & 0x9D2C5680;
  return (unsigned int)v3
       ^ ((_DWORD)v3 << 15)
       & 0xEFC60000
       ^ (((unsigned int)v3 ^ ((_DWORD)v3 << 15) & 0xEFC60000) >> 18);
}


// Address: 0xe7db90 | Name: _ZN6RakNet12RakNetRandom9FrandomMTEv
float __fastcall RakNet::RakNetRandom::FrandomMT(RakNet::RakNetRandom *this)
{
  unsigned int **p_next; // rsi
  int left; // eax
  unsigned int *v3; // rax
  signed int v4; // eax

  p_next = &this->next;
  left = this->left;
  this->left = left - 1;
  if ( left <= 0 )
  {
    v4 = reloadMT(this->state, p_next, &this->left);
  }
  else
  {
    v3 = (*p_next)++;
    LODWORD(v3) = *v3 ^ (*v3 >> 11) ^ ((*v3 ^ (*v3 >> 11)) << 7) & 0x9D2C5680;
    v4 = (unsigned int)v3
       ^ ((_DWORD)v3 << 15)
       & 0xEFC60000
       ^ (((unsigned int)v3 ^ ((_DWORD)v3 << 15) & 0xEFC60000) >> 18);
  }
  return (double)v4 * 2.328306436538696e-10;
}


// Address: 0xe7dc10 | Name: _ZN6RakNet12RakNetRandom12FillBufferMTEPvj
void __fastcall RakNet::RakNetRandom::FillBufferMT(RakNet::RakNetRandom *this, void *buffer, unsigned int bytes)
{
  unsigned int *v4; // rbp
  unsigned int **p_next; // r13
  unsigned int v6; // ecx
  int *p_left; // rbx
  unsigned __int64 v8; // r14
  int v9; // eax
  unsigned int *v10; // rax
  unsigned int v11; // eax
  unsigned int src; // [rsp+4h] [rbp-44h] BYREF
  __int64 v13; // [rsp+8h] [rbp-40h]
  char *v14; // [rsp+10h] [rbp-38h]

  v4 = (unsigned int *)buffer;
  p_next = &this->next;
  v6 = -4;
  if ( ~bytes >= 0xFFFFFFFC && bytes != 3 )
    v6 = ~bytes;
  p_left = &this->left;
  v8 = bytes;
  v13 = (bytes + v6 + 4) & 0xFFFFFFFC;
  v14 = (char *)buffer;
  while ( 1 )
  {
    v9 = (*p_left)--;
    if ( v9 <= 0 )
      break;
    v10 = (*p_next)++;
    LODWORD(v10) = *v10 ^ (*v10 >> 11) ^ ((*v10 ^ (*v10 >> 11)) << 7) & 0x9D2C5680;
    v11 = (unsigned int)v10
        ^ ((_DWORD)v10 << 15)
        & 0xEFC60000
        ^ (((unsigned int)v10 ^ ((_DWORD)v10 << 15) & 0xEFC60000) >> 18);
    if ( v8 < 4 )
      goto LABEL_9;
LABEL_4:
    *v4++ = v11;
    v8 -= 4LL;
  }
  v11 = reloadMT(this->state, p_next, p_left);
  if ( v8 >= 4 )
    goto LABEL_4;
LABEL_9:
  src = v11;
  memcpy(&v14[v13], &src, bytes - (unsigned int)v13);
}


// Address: 0xe7dd10 | Name: _GLOBAL__sub_I_Rand.cpp
void __cdecl GLOBAL__sub_I_Rand_cpp()
{
  qword_29F4A60 = (__int64)boost::system::generic_category();
  qword_29F4A68 = (__int64)boost::system::generic_category();
  qword_29F4A70 = (__int64)boost::system::system_category();
  qword_29F4A78 = 0x400000004LL;
  dword_29F4A80 = 4;
  qword_29F4A84 = 0x600000006LL;
  dword_29F4A8C = 6;
}


