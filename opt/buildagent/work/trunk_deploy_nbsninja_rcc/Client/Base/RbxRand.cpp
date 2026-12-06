// Address: 0x278d0b0 | Name: _ZN3RBX18generateRandomSeedEv
uint64_t __cdecl RBX::generateRandomSeed()
{
  std::chrono::steady_clock *v0; // rdi
  __int64 v1; // rbx
  __int64 v2; // r14
  __int64 v3; // rbx
  intptr_t v4; // r14
  unsigned __int64 v5; // rdx
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned __int64 v8; // rdx
  unsigned __int64 v10; // [rsp+0h] [rbp-18h] BYREF

  v10 = qword_2BA4368;
  if ( !qword_2BA4368 )
  {
    v1 = 7LL * std::chrono::steady_clock::now(v0);
    v2 = v1 ^ (97LL * std::chrono::system_clock::now((std::chrono::system_clock *)v0));
    v3 = v2 ^ (997LL * RbxGetPid());
    v4 = v3 ^ (1997 * RbxGetTid());
    v10 = v4 ^ (19997 * RBX::Time::getTickCount()) ^ ((_QWORD)&qword_2BA4368 << 32) ^ (unsigned __int64)&v10;
  }
  v5 = v10 ^ (unsigned int)(2 * _InterlockedExchangeAdd((volatile signed __int32 *)&stru_2BA4370, 1u));
  v6 = (unsigned int)((v5 ^ (v10 >> 18)) >> 27) >> (v10 >> 59);
  v7 = (unsigned int)((v5 ^ (v10 >> 18)) >> 27) << -(v10 >> 59);
  v8 = 0x5851F42D4C957F2DLL * v5 + 105;
  qword_2BA4368 = 0x5851F42D4C957F2DLL * v8 + 105;
  return ((unsigned __int64)(((unsigned int)((v8 ^ (v8 >> 18)) >> 27) >> (v8 >> 59))
                           | ((unsigned int)((v8 ^ (v8 >> 18)) >> 27) << -(v8 >> 59))) << 32)
       | v6
       | v7;
}


// Address: 0x278d1b0 | Name: _ZN3RBX8rand64_rERm
uint64_t __fastcall RBX::rand64_r(uint64_t *state)
{
  uint64_t v1; // rdx
  __int64 v2; // rax

  v1 = 0x5851F42D4C957F2DLL * *state + 105;
  v2 = ((unsigned int)((*state ^ (*state >> 18)) >> 27) >> (*state >> 59))
     | ((unsigned int)((*state ^ (*state >> 18)) >> 27) << -(*state >> 59));
  *state = 0x5851F42D4C957F2DLL * v1 + 105;
  return ((unsigned __int64)(((unsigned int)((v1 ^ (v1 >> 18)) >> 27) >> (v1 >> 59))
                           | ((unsigned int)((v1 ^ (v1 >> 18)) >> 27) << -(v1 >> 59))) << 32)
       | v2;
}


// Address: 0x278d220 | Name: _ZN3RBX7srand_rERmm
void __fastcall RBX::srand_r(uint64_t *state, uint64_t seed)
{
  *state = 0x5851F42D4C957F2DLL * seed + 0x399D2694695129DELL;
}


// Address: 0x278d240 | Name: _ZN3RBX6rand_rERm
uint32_t __fastcall RBX::rand_r(uint64_t *state)
{
  uint32_t result; // eax

  result = ((unsigned int)((*state ^ (*state >> 18)) >> 27) >> (*state >> 59))
         | ((unsigned int)((*state ^ (*state >> 18)) >> 27) << -(*state >> 59));
  *state = 0x5851F42D4C957F2DLL * *state + 105;
  return result;
}


// Address: 0x278d280 | Name: _ZN3RBX10globalRandEv
uint32_t __cdecl RBX::globalRand()
{
  RBX::GlobalRandState *State; // r15
  unsigned int v1; // ebx
  uint64_t v2; // rcx
  __m128i v4; // [rsp+0h] [rbp-38h] BYREF
  struct timespec requested_time; // [rsp+10h] [rbp-28h] BYREF

  State = (RBX::GlobalRandState *)qword_2BA4378;
  if ( !qword_2BA4378 )
    State = RBX::GlobalRandState::getState();
  if ( _InterlockedExchange(&State->mx.v_, 1) )
  {
    v1 = 0;
    v4 = _mm_slli_si128((__m128i)0x3E8uLL, 8);
    do
    {
      if ( v1 >= 4 )
      {
        if ( v1 > 0xF )
        {
          if ( v1 < 0x20 || (v1 & 1) != 0 )
          {
            sched_yield();
          }
          else
          {
            requested_time = (struct timespec)_mm_load_si128(&v4);
            nanosleep(&requested_time, 0);
          }
        }
        else
        {
          _mm_pause();
        }
      }
      ++v1;
    }
    while ( _InterlockedExchange(&State->mx.v_, 1) );
  }
  v2 = State->state;
  State->state = 0x5851F42D4C957F2DLL * v2 + 105;
  State->mx.v_ = 0;
  return ((unsigned int)((v2 ^ (v2 >> 18)) >> 27) >> (v2 >> 59))
       | ((unsigned int)((v2 ^ (v2 >> 18)) >> 27) << -(v2 >> 59));
}


// Address: 0x278d370 | Name: _ZN3RBX12globalRand64Ev
uint64_t __cdecl RBX::globalRand64()
{
  RBX::GlobalRandState *State; // r15
  unsigned int v1; // ebx
  uint64_t v2; // rcx
  unsigned __int64 v3; // rdx
  __m128i v5; // [rsp+0h] [rbp-38h] BYREF
  struct timespec requested_time; // [rsp+10h] [rbp-28h] BYREF

  State = (RBX::GlobalRandState *)qword_2BA4378;
  if ( !qword_2BA4378 )
    State = RBX::GlobalRandState::getState();
  if ( _InterlockedExchange(&State->mx.v_, 1) )
  {
    v1 = 0;
    v5 = _mm_slli_si128((__m128i)0x3E8uLL, 8);
    do
    {
      if ( v1 >= 4 )
      {
        if ( v1 > 0xF )
        {
          if ( v1 < 0x20 || (v1 & 1) != 0 )
          {
            sched_yield();
          }
          else
          {
            requested_time = (struct timespec)_mm_load_si128(&v5);
            nanosleep(&requested_time, 0);
          }
        }
        else
        {
          _mm_pause();
        }
      }
      ++v1;
    }
    while ( _InterlockedExchange(&State->mx.v_, 1) );
  }
  v2 = State->state;
  v3 = 0x5851F42D4C957F2DLL * v2 + 105;
  State->state = 0x5851F42D4C957F2DLL * v3 + 105;
  State->mx.v_ = 0;
  return ((unsigned __int64)(((unsigned int)((v3 ^ (v3 >> 18)) >> 27) >> (v3 >> 59))
                           | ((unsigned int)((v3 ^ (v3 >> 18)) >> 27) << -(v3 >> 59))) << 32)
       | ((unsigned int)((v2 ^ (v2 >> 18)) >> 27) >> (v2 >> 59))
       | ((unsigned int)((v2 ^ (v2 >> 18)) >> 27) << -(v2 >> 59));
}


// Address: 0x278d490 | Name: _ZN3RBX6RandomC2Em
void __fastcall RBX::Random::Random(RBX::Random *this, uint64_t seed)
{
  this->state = 0x5851F42D4C957F2DLL * seed + 0x399D2694695129DELL;
}


// Address: 0x278d4b0 | Name: _ZN3RBX6Random6reseedEm
void __fastcall RBX::Random::reseed(RBX::Random *this, uint64_t seed)
{
  this->state = 0x5851F42D4C957F2DLL * seed + 0x399D2694695129DELL;
}


// Address: 0x278d4d0 | Name: _ZN3RBX6RandomC2Ev
void __fastcall RBX::Random::Random(RBX::Random *this)
{
  this->state = 0x5851F42D4C957F2DLL * RBX::generateRandomSeed() + 0x399D2694695129DELL;
}


// Address: 0x278d500 | Name: _ZN3RBX6Random6reseedEv
void __fastcall RBX::Random::reseed(RBX::Random *this)
{
  this->state = 0x5851F42D4C957F2DLL * RBX::generateRandomSeed() + 0x399D2694695129DELL;
}


// Address: 0x278d530 | Name: _ZN3RBX6Random10nextNumberEv
double __fastcall RBX::Random::nextNumber(RBX::Random *this)
{
  uint64_t v1; // rax
  __m128i v2; // xmm1

  v1 = 0x5851F42D4C957F2DLL * this->state + 105;
  v2 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32(
                             (__m128i)(((unsigned __int64)(((unsigned int)((v1 ^ (v1 >> 18)) >> 27) >> (v1 >> 59))
                                                         | ((unsigned int)((v1 ^ (v1 >> 18)) >> 27) << -(v1 >> 59))) << 32)
                                     | ((unsigned int)((this->state ^ (this->state >> 18)) >> 27) >> (this->state >> 59))
                                     | ((unsigned int)((this->state ^ (this->state >> 18)) >> 27) << -(this->state >> 59))),
                             (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  this->state = 0x5851F42D4C957F2DLL * v1 + 105;
  return ldexp(*(double *)_mm_shuffle_epi32(v2, 78).m128i_i64 + *(double *)v2.m128i_i64, -64);
}


// Address: 0x278d5d0 | Name: _ZN3RBX6Random10nextNumberEdd
double __fastcall RBX::Random::nextNumber(RBX::Random *this, double a2, double max, double min)
{
  uint64_t v4; // rax
  __int64 v5; // rdx
  __m128i v6; // xmm1
  double v7; // xmm0_8
  double v8; // xmm0_8
  double v9; // xmm1_8
  double v11; // [rsp+8h] [rbp-10h]
  double v12; // [rsp+10h] [rbp-8h]

  v11 = fmax(a2, max);
  v12 = fmin(max, a2);
  v4 = 0x5851F42D4C957F2DLL * this->state + 105;
  v5 = ((unsigned int)((this->state ^ (this->state >> 18)) >> 27) >> (this->state >> 59))
     | ((unsigned int)((this->state ^ (this->state >> 18)) >> 27) << -(this->state >> 59));
  this->state = 0x5851F42D4C957F2DLL * v4 + 105;
  v6 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32(
                             (__m128i)(((unsigned __int64)(((unsigned int)((v4 ^ (v4 >> 18)) >> 27) >> (v4 >> 59))
                                                         | ((unsigned int)((v4 ^ (v4 >> 18)) >> 27) << -(v4 >> 59))) << 32)
                                     | v5),
                             (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  v7 = ldexp(*(double *)_mm_shuffle_epi32(v6, 78).m128i_i64 + *(double *)v6.m128i_i64, -64);
  v8 = v7 * v11 + (1.0 - v7) * v12;
  v9 = v12;
  if ( v12 <= v8 )
  {
    v9 = v8;
    if ( v8 > v11 )
      return v11;
  }
  return v9;
}


// Address: 0x278d6d0 | Name: _ZN3RBX6Random11nextIntegerEv
int64_t __fastcall RBX::Random::nextInteger(RBX::Random *this)
{
  uint64_t v1; // rdx
  __int64 v2; // rax

  v1 = 0x5851F42D4C957F2DLL * this->state + 105;
  v2 = ((unsigned int)((this->state ^ (this->state >> 18)) >> 27) >> (this->state >> 59))
     | ((unsigned int)((this->state ^ (this->state >> 18)) >> 27) << -(this->state >> 59));
  this->state = 0x5851F42D4C957F2DLL * v1 + 105;
  return ((unsigned __int64)(((unsigned int)((v1 ^ (v1 >> 18)) >> 27) >> (v1 >> 59))
                           | ((unsigned int)((v1 ^ (v1 >> 18)) >> 27) << -(v1 >> 59))) << 32)
       | v2;
}


// Address: 0x278d740 | Name: _ZN3RBX6Random11nextIntegerEll
int64_t __fastcall RBX::Random::nextInteger(RBX::Random *this, int64_t min, int64_t max)
{
  int64_t v3; // rax
  unsigned __int64 v4; // rax
  uint64_t v5; // r9
  unsigned int v6; // edx
  __int64 v8; // r10
  unsigned __int64 v9; // rax

  v3 = max;
  if ( min >= max )
    v3 = min;
  if ( min > max )
    min = max;
  v4 = v3 - min;
  v5 = 0x5851F42D4C957F2DLL * this->state + 105;
  v6 = ((unsigned int)((this->state ^ (this->state >> 18)) >> 27) >> (this->state >> 59))
     | ((unsigned int)((this->state ^ (this->state >> 18)) >> 27) << -(this->state >> 59));
  if ( v4 >> 1 > 0x7FFFFFFE )
  {
    v8 = ((unsigned int)((v5 ^ (v5 >> 18)) >> 27) >> (v5 >> 59))
       | ((unsigned int)((v5 ^ (v5 >> 18)) >> 27) << -(v5 >> 59));
    this->state = 0x5851F42D4C957F2DLL * v5 + 105;
    v9 = v4 + 1;
    if ( v9 )
      return ((v8 * (unsigned __int64)(unsigned int)v9) >> 32) + v8 * HIDWORD(v9) + min + ((v6 * HIDWORD(v9)) >> 32);
    else
      return v6 | (unsigned __int64)(v8 << 32);
  }
  else
  {
    this->state = v5;
    return min + ((v6 * (v4 + 1)) >> 32);
  }
}


// Address: 0x278d820 | Name: _ZN3RBX6Random4nextEv
uint32_t __fastcall RBX::Random::next(RBX::Random *this)
{
  uint32_t result; // eax

  result = ((unsigned int)((this->state ^ (this->state >> 18)) >> 27) >> (this->state >> 59))
         | ((unsigned int)((this->state ^ (this->state >> 18)) >> 27) << -(this->state >> 59));
  this->state = 0x5851F42D4C957F2DLL * this->state + 105;
  return result;
}


// Address: 0x278d860 | Name: _ZN3RBX15GlobalRandState8getStateEv
RBX::GlobalRandState *__cdecl RBX::GlobalRandState::getState()
{
  if ( !(_BYTE)byte_2BA4390 && __cxa_guard_acquire(&byte_2BA4390) )
  {
    stru_2BA4380.state = RBX::generateRandomSeed();
    qword_2BA4378 = (__int64)&stru_2BA4380;
    __cxa_guard_release(&byte_2BA4390);
  }
  return &stru_2BA4380;
}


// Address: 0x278d8d0 | Name: _GLOBAL__sub_I_RbxRand.cpp
void __cdecl GLOBAL__sub_I_RbxRand_cpp()
{
  qword_2BA4350 = (__int64)boost::system::generic_category();
  qword_2BA4358 = (__int64)boost::system::generic_category();
  qword_2BA4360 = (__int64)boost::system::system_category();
}


