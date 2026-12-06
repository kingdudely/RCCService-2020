// Address: 0x2123920 | Name: _ZN3G3D16multiplyAndCarryERKmS1_RmS2_
void __fastcall G3D::multiplyAndCarry(
        const G3D::uint64 *_a,
        const G3D::uint64 *_b,
        G3D::uint64 *carry,
        G3D::uint64 *result)
{
  G3D::uint64 v4; // rax
  __int64 v5; // rdi
  G3D::uint64 v6; // rsi
  __int64 v7; // r8
  G3D::uint64 v8; // r9
  G3D::uint64 v9; // rdi
  G3D::uint64 v10; // r8
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rsi

  v4 = *_a;
  v5 = (unsigned int)*_a;
  v4 >>= 32;
  v6 = *_b;
  v7 = (unsigned int)v6;
  v6 >>= 32;
  v8 = v5 * v7;
  v9 = v6 * v5;
  v10 = v4 * v7;
  *result = v8;
  *carry = v4 * v6 + HIDWORD(v9) + HIDWORD(v10);
  v11 = (unsigned int)v9 + (unsigned __int64)*((unsigned int *)result + 1);
  *((_DWORD *)result + 1) = v11;
  *carry += HIDWORD(v11);
  v12 = (unsigned int)v10 + (unsigned __int64)*((unsigned int *)result + 1);
  *((_DWORD *)result + 1) = v12;
  *carry += HIDWORD(v12);
}


// Address: 0x2123990 | Name: _ZN3G3D7uint128C2ERKmS2_
void __fastcall G3D::uint128::uint128(G3D::uint128 *this, const G3D::uint64 *hi, const G3D::uint64 *lo)
{
  this->hi = *hi;
  this->lo = *lo;
}


// Address: 0x21239a0 | Name: _ZN3G3D7uint128C2ERKm
void __fastcall G3D::uint128::uint128(G3D::uint128 *this, const G3D::uint64 *lo)
{
  this->hi = 0;
  this->lo = *lo;
}


// Address: 0x21239b0 | Name: _ZN3G3D7uint128pLERKS0_
G3D::uint128 *__fastcall G3D::uint128::operator+=(G3D::uint128 *this, const G3D::uint128 *x)
{
  G3D::uint64 hi; // r9
  __int64 lo; // r8
  G3D::uint64 v4; // rax

  hi = this->hi;
  lo = (unsigned int)this->lo;
  v4 = HIDWORD(this->lo) + HIDWORD(x->lo) + ((lo + (unsigned __int64)(unsigned int)x->lo) >> 32);
  this->lo = ((unsigned int)lo + (unsigned int)x->lo) | (v4 << 32);
  this->hi = HIDWORD(v4) + x->hi + hi;
  return this;
}


// Address: 0x2123a00 | Name: _ZN3G3D7uint128mLERKS0_
G3D::uint128 *__fastcall G3D::uint128::operator*=(G3D::uint128 *this, const G3D::uint128 *x)
{
  G3D::uint64 lo; // r9
  G3D::uint64 v3; // rdx
  unsigned __int64 v4; // r8
  G3D::uint64 v5; // rcx
  G3D::uint64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // rax
  G3D::uint64 v9; // r11
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rbx

  lo = this->lo;
  v3 = x->lo;
  v4 = (unsigned int)lo * (unsigned __int64)(unsigned int)v3;
  v5 = HIDWORD(v3) * (unsigned int)lo;
  v6 = HIDWORD(lo) * (unsigned int)v3;
  v7 = (unsigned int)v5;
  v8 = (unsigned int)v6;
  v9 = HIDWORD(lo) * HIDWORD(v3) + HIDWORD(v5) + HIDWORD(v6);
  v10 = (unsigned int)v4;
  v11 = v7 + HIDWORD(v4);
  v12 = v8 + (unsigned int)v11;
  this->lo = v10 | (v12 << 32);
  this->hi = HIDWORD(v12) + HIDWORD(v11) + v9 + x->hi * lo + this->hi * v3;
  return this;
}


// Address: 0x2123a90 | Name: _ZN3G3D7uint128eOERKS0_
G3D::uint128 *__fastcall G3D::uint128::operator^=(G3D::uint128 *this, const G3D::uint128 *x)
{
  *(__m128 *)this = _mm_xor_ps(*(__m128 *)this, *(__m128 *)x);
  return this;
}


// Address: 0x2123aa0 | Name: _ZN3G3D7uint128aNERKS0_
G3D::uint128 *__fastcall G3D::uint128::operator&=(G3D::uint128 *this, const G3D::uint128 *x)
{
  *(__m128 *)this = _mm_and_ps(*(__m128 *)this, *(__m128 *)x);
  return this;
}


// Address: 0x2123ab0 | Name: _ZN3G3D7uint128oRERKS0_
G3D::uint128 *__fastcall G3D::uint128::operator|=(G3D::uint128 *this, const G3D::uint128 *x)
{
  *(__m128 *)this = _mm_or_ps(*(__m128 *)this, *(__m128 *)x);
  return this;
}


// Address: 0x2123ac0 | Name: _ZN3G3D7uint128eqERKS0_
bool __fastcall G3D::uint128::operator==(G3D::uint128 *this, const G3D::uint128 *x)
{
  return this->hi == x->hi && this->lo == x->lo;
}


// Address: 0x2123ae0 | Name: _ZN3G3D7uint128rSEi
G3D::uint128 *__fastcall G3D::uint128::operator>>=(G3D::uint128 *this, const int x)
{
  G3D::uint64 v2; // r8
  G3D::uint64 v3; // rdx

  v2 = this->lo >> x;
  v3 = (this->hi & ~(-1LL << x)) << (64 - (unsigned __int8)x);
  this->hi >>= x;
  this->lo = v2 + v3;
  return this;
}


// Address: 0x2123b20 | Name: _ZN3G3D7uint128lSEi
G3D::uint128 *__fastcall G3D::uint128::operator<<=(G3D::uint128 *this, const int x)
{
  G3D::uint64 v2; // r9
  G3D::uint64 v3; // rax
  G3D::uint64 v4; // rsi

  v2 = this->lo << x;
  v3 = this->hi << x;
  v4 = this->lo >> (64 - (unsigned __int8)x) << (64 - (unsigned __int8)x) >> (64 - (unsigned __int8)x);
  this->lo = v2;
  this->hi = v3 + v4;
  return this;
}


// Address: 0x2123b60 | Name: _ZN3G3D7uint128anERKS0_
G3D::uint128 __fastcall G3D::uint128::operator&(G3D::uint128 *this, const G3D::uint128 *x)
{
  __m128i v2; // xmm1
  G3D::uint128 result; // rax

  v2 = _mm_and_si128(_mm_loadu_si128((const __m128i *)x), _mm_loadu_si128((const __m128i *)this));
  result.hi = v2.m128i_i64[0];
  result.lo = _mm_shuffle_epi32(v2, 78).m128i_u64[0];
  return result;
}


// Address: 0x2123b80 | Name: _ZN3G3D10hash_valueENS_7uint128E
size_t __fastcall G3D::hash_value(G3D::uint128 key)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rcx
  int v3; // r8d
  G3D::uint64 hi; // r9
  unsigned __int64 v5; // r11
  __int128 v6; // rt0

  v1 = 0xCF470AAC6CB293D2LL;
  v2 = 0xF52F88BF32307F8FLL;
  v3 = 16;
  hi = key.hi;
  do
  {
    v5 = (345 * (unsigned __int64)(unsigned int)v2) >> 32;
    v1 = ((v5 + (unsigned int)(345 * HIDWORD(v2))) >> 32) + (((345 * HIDWORD(v2)) >> 32) | (v2 << 24)) + 345 * v1;
    v2 = ((unsigned int)(345 * v2) | ((v5 + (unsigned int)(345 * HIDWORD(v2))) << 32)) ^ LOBYTE(key.lo);
    hi >>= 8;
    *(_QWORD *)&v6 = key.lo;
    *((_QWORD *)&v6 + 1) = key.hi;
    key.lo = v6 >> 8;
    key.hi = hi;
    --v3;
  }
  while ( v3 );
  return ((v1 ^ v2) >> 32) ^ (unsigned int)v1 ^ (unsigned int)v2;
}


