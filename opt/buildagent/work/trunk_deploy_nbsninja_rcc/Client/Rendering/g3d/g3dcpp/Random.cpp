// Address: 0x211d5a0 | Name: _ZN3G3D6Random6commonEv
G3D::Random *__cdecl G3D::Random::common()
{
  G3D::uint32 *v1; // rax
  unsigned int v2; // esi
  __int64 v3; // rcx
  __int64 i; // rdx
  G3D::uint32 v5; // esi

  if ( !(_BYTE)byte_2AD5D08 && __cxa_guard_acquire(&byte_2AD5D08) )
  {
    stru_2AD5CF0._vptr$Random = (int (**)(void))&off_29A8608;
    v1 = (G3D::uint32 *)operator new[](0x9C0u);
    stru_2AD5CF0.state = v1;
    *v1 = -266820398;
    stru_2AD5CF0.index = 1;
    v2 = -266820398;
    v3 = 1;
    for ( i = 2; ; i += 2 )
    {
      v5 = v3 + 1812433253 * (v2 ^ (v2 >> 30));
      v1[v3] = v5;
      if ( i == 624 )
        break;
      v2 = i + 1812433253 * (v5 ^ (v5 >> 30));
      v1[v3 + 1] = v2;
      v3 += 2;
    }
    stru_2AD5CF0.index = 624;
    __cxa_atexit((void (*)(void *))G3D::Random::~Random, &stru_2AD5CF0, &dso_handle);
    __cxa_guard_release(&byte_2AD5D08);
  }
  return &stru_2AD5CF0;
}


// Address: 0x211d690 | Name: _ZN3G3D6RandomC2EPv
void __fastcall G3D::Random::Random(G3D::Random *this, void *x)
{
  this->_vptr$Random = (int (**)(void))&off_29A8608;
  this->state = 0;
}


// Address: 0x211d6b0 | Name: _ZN3G3D6RandomC2Ej
void __fastcall G3D::Random::Random(G3D::Random *this, G3D::uint32 seed)
{
  G3D::uint32 v2; // ebp
  G3D::uint32 *v4; // rax
  __int64 v5; // rdx
  int i; // ecx
  int v7; // edi
  G3D::uint32 v8; // esi

  v2 = seed;
  this->_vptr$Random = (int (**)(void))&off_29A8608;
  v4 = (G3D::uint32 *)operator new[](0x9C0u);
  this->state = v4;
  *v4 = seed;
  this->index = 1;
  v5 = 1;
  for ( i = 2; ; i += 2 )
  {
    v8 = v5 + 1812433253 * (v2 ^ (v2 >> 30));
    v4[v5] = v8;
    if ( (unsigned int)v5 >= 0x26F )
      break;
    v7 = v8 ^ (v8 >> 30);
    v2 = 1812433253 * v7 + v5 + 1;
    v4[v5 + 1] = i + 1812433253 * v7;
    v5 += 2;
  }
  this->index = i;
}


// Address: 0x211d740 | Name: _ZN3G3D6RandomD2Ev
void __fastcall G3D::Random::~Random(G3D::Random *this)
{
  G3D::uint32 *state; // rdi

  this->_vptr$Random = (int (**)(void))&off_29A8608;
  state = this->state;
  if ( state )
    operator delete[](state);
  this->state = 0;
}


// Address: 0x211d770 | Name: _ZN3G3D6RandomD0Ev
void __fastcall G3D::Random::~Random(G3D::Random *this)
{
  G3D::uint32 *state; // rdi

  this->_vptr$Random = (int (**)(void))&off_29A8608;
  state = this->state;
  if ( state )
    operator delete[](state);
  operator delete(this);
}


// Address: 0x211d7a0 | Name: _ZN3G3D6Random4bitsEv
G3D::uint32 __fastcall G3D::Random::bits(G3D::Random *this)
{
  __int64 v1; // rdx
  __int64 v2; // rsi
  unsigned int index; // eax
  unsigned int v4; // ecx
  G3D::uint32 v5; // ecx
  unsigned int v6; // ecx

  index = this->index;
  v4 = index;
  if ( index >= 0x270 )
  {
    ((void (__fastcall *)(G3D::Random *, __int64, __int64, _QWORD))*this->_vptr$Random)(this, v2, v1, index);
    index = this->index;
    v4 = 0;
  }
  this->index = index + 1;
  v5 = this->state[v4] ^ (this->state[v4] >> 11);
  v6 = v5 ^ (v5 << 7) & 0x9D2C5680 ^ ((v5 ^ (v5 << 7) & 0x9D2C5680) << 15) & 0xEFC60000;
  return v6 ^ (v6 >> 18);
}


// Address: 0x211d800 | Name: _ZN3G3D6Random8generateEv
void __fastcall G3D::Random::generate(G3D::Random *this)
{
  G3D::uint32 *state; // r9
  G3D::uint32 v2; // esi
  __int64 i; // rdx
  unsigned int v4; // eax
  G3D::uint32 v5; // esi
  __int64 j; // rdx
  unsigned int v7; // ecx

  state = this->state;
  v2 = *state;
  for ( i = 0; i != 227; ++i )
  {
    v4 = (v2 & 0x80000000 | state[i + 1] & 0x7FFFFFFE) >> 1;
    v2 = state[i + 1];
    state[i] = v4 ^ state[i + 397] ^ dword_4901B8[v2 & 1];
  }
  v5 = state[228];
  for ( j = 229; j != 624; ++j )
  {
    v7 = (v5 & 0x80000000 | state[j] & 0x7FFFFFFE) >> 1;
    v5 = state[j];
    state[j - 1] = v7 ^ state[j - 228] ^ dword_4901B8[v5 & 1];
  }
  state[623] = ((state[623] & 0x80000000 | *state & 0x7FFFFFFE) >> 1) ^ state[396] ^ dword_4901B8[*state & 1];
  this->index = 0;
}


// Address: 0x211d8e0 | Name: _ZN3G3D6Random7integerEii
int __fastcall G3D::Random::integer(G3D::Random *this, int low, int high)
{
  int v4; // eax
  int result; // eax
  double v6; // [rsp+0h] [rbp-18h]

  v6 = (double)(high + 1 - low);
  v4 = (*((__int64 (__fastcall **)(G3D::Random *))this->_vptr$Random + 3))(this);
  result = (int)floor((double)v4 * v6 / 4294967295.0 + (double)low);
  if ( result > high )
    return high;
  return result;
}


// Address: 0x211d940 | Name: _ZN3G3D6Random8gaussianEff
float __fastcall G3D::Random::gaussian(G3D::Random *this, float a2, float mean, double stdev)
{
  double v4; // xmm0_8
  float v5; // xmm1_4
  float v8; // [rsp+8h] [rbp-10h]

  do
  {
    v8 = (*((float (__fastcall **)(G3D::Random *, float, float, double))this->_vptr$Random + 5))(this, -1.0, 1.0, stdev);
    v4 = (*((double (__fastcall **)(G3D::Random *, float, float))this->_vptr$Random + 5))(this, -1.0, 1.0);
    *(_QWORD *)&stdev = LODWORD(v8);
    *(float *)&stdev = *(float *)&stdev * *(float *)&stdev;
    v5 = (float)(*(float *)&v4 * *(float *)&v4) + *(float *)&stdev;
  }
  while ( v5 > 1.0 );
  return (float)(fsqrt((float)(logf(v5) * -2.0) / v5) * (float)((float)(mean * mean) * *(float *)&v4)) + a2;
}


// Address: 0x211da00 | Name: _ZN3G3D6Random7cosHemiERfS1_S1_
void __fastcall G3D::Random::cosHemi(G3D::Random *this, float *x, float *y, float *z)
{
  float v6; // xmm0_4
  float v7; // [rsp+8h] [rbp-30h]
  float v8; // [rsp+Ch] [rbp-2Ch]
  float cosx; // [rsp+10h] [rbp-28h] BYREF
  float sinx[9]; // [rsp+14h] [rbp-24h] BYREF

  v7 = (*((float (__fastcall **)(G3D::Random *))this->_vptr$Random + 6))(this);
  v6 = (*((float (__fastcall **)(G3D::Random *))this->_vptr$Random + 6))(this);
  v8 = fsqrt(1.0 - v7);
  sincosf(v6 * 6.2831855, sinx, &cosx);
  *x = cosx * v8;
  *y = v8 * sinx[0];
  *z = fsqrt(v7);
}


// Address: 0x211dab0 | Name: _ZN3G3D6Random10cosPowHemiEfRfS1_S1_
void __fastcall G3D::Random::cosPowHemi(G3D::Random *this, const float k, float *x, float *y, float *z)
{
  float v7; // [rsp+4h] [rbp-34h]
  float v8; // [rsp+4h] [rbp-34h]
  float v10; // [rsp+8h] [rbp-30h]
  float v11; // [rsp+Ch] [rbp-2Ch]
  float cosx; // [rsp+10h] [rbp-28h] BYREF
  float sinx[9]; // [rsp+14h] [rbp-24h] BYREF

  v7 = (*((float (__fastcall **)(G3D::Random *))this->_vptr$Random + 6))(this);
  v11 = (*((float (__fastcall **)(G3D::Random *))this->_vptr$Random + 6))(this);
  v10 = powf(v7, 1.0 / (float)(k + 1.0));
  v8 = fsqrt(1.0 - (float)(v10 * v10));
  sincosf(v11 * 6.2831855, sinx, &cosx);
  *x = cosx * v8;
  *y = v8 * sinx[0];
  *z = v10;
}


// Address: 0x211db90 | Name: _ZN3G3D6Random4hemiERfS1_S1_
void __fastcall G3D::Random::hemi(G3D::Random *this, float *x, float *y, float *z)
{
  (*((void (__fastcall **)(G3D::Random *, float *, float *))this->_vptr$Random + 11))(this, x, y);
  *z = fabs(*z);
}


// Address: 0x211dbb0 | Name: _ZN3G3D6Random6sphereERfS1_S1_
void __fastcall G3D::Random::sphere(G3D::Random *this, float *x, float *y, float *z)
{
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm0_4

  do
  {
    v6 = (*((float (__fastcall **)(G3D::Random *))this->_vptr$Random + 6))(this);
    *x = (float)(v6 + v6) + -1.0;
    v7 = (*((float (__fastcall **)(G3D::Random *))this->_vptr$Random + 6))(this);
    *y = (float)(v7 + v7) + -1.0;
    v8 = (*((float (__fastcall **)(G3D::Random *))this->_vptr$Random + 6))(this);
    v9 = (float)(v8 + v8) + -1.0;
    *z = v9;
    v10 = *x;
    v11 = (float)(v9 * v9) + (float)((float)(*y * *y) + (float)(v10 * v10));
  }
  while ( v11 >= 1.0 );
  v12 = fsqrt(v11);
  *x = v10 * (float)(1.0 / v12);
  *y = *y * (float)(1.0 / v12);
  *z = (float)(1.0 / v12) * *z;
}


