// Address: 0x2796150 | Name: _ZN12rapidjson1108internal10BigInteger15AppendDecimal64EPKcS3_
void __fastcall rapidjson110::internal::BigInteger::AppendDecimal64(
        rapidjson110::internal::BigInteger *this,
        const char *begin,
        const char *end)
{
  __int64 v3; // rbx
  const char *v4; // rax
  unsigned int v5; // r12d
  rapidjson110::internal::BigInteger *v6; // r14
  size_t count; // rdx
  rapidjson110::internal::BigInteger::Type v8; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r13
  size_t v13; // r9
  size_t v14; // rdx
  rapidjson110::internal::BigInteger::Type *v15; // rax
  size_t v16; // rax
  size_t v17; // rax
  rapidjson110::internal::BigInteger::Type v18; // rbx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r11
  unsigned __int64 v22; // rax
  rapidjson110::internal::BigInteger::Type *v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rdx
  bool v26; // di
  bool v27; // al
  __int64 v28; // rdx
  __int64 v29; // rdi
  __int64 v30; // rcx
  __m128i v31; // xmm2

  v3 = 0;
  if ( begin != end )
  {
    v4 = begin;
    do
      v3 = (unsigned int)(*v4++ - 48) + 10 * v3;
    while ( end != v4 );
  }
  if ( this->count_ == 1 && !this->digits_[0] )
  {
    this->digits_[0] = v3;
    this->count_ = 1;
    return;
  }
  v5 = (_DWORD)end - (_DWORD)begin;
  v6 = rapidjson110::internal::BigInteger::MultiplyPow5(this, (int)end - (int)begin);
  count = v6->count_;
  v8 = v6->digits_[0];
  if ( v5 && v6->digits_[0] | v6->count_ ^ 1 )
  {
    v9 = (unsigned __int64)v5 >> 6;
    v10 = v5 & 0x3F;
    if ( !v10 )
    {
      memmove(&v6->digits_[count - 1 + v9], &v6->digits_[count - 1], 8 * count);
      v17 = v9 + v6->count_;
      goto LABEL_21;
    }
    v6->digits_[count] = 0;
    v11 = v6->count_;
    if ( v11 )
    {
      v12 = 64 - v10;
      if ( v11 > 3
        && (v21 = v11 + v9, v22 = 8 * (v11 - 1), v22 <= (unsigned __int64)&v6->digits_[v11 + v9])
        && is_mul_ok(8u, v11 - 1)
        && (v23 = &v6->digits_[v11], v22 <= (unsigned __int64)v23)
        && is_mul_ok(8u, v11 - 1)
        && v22 <= (unsigned __int64)&v6->digits_[v11 - 1]
        && is_mul_ok(8u, v11 - 1)
        && (v24 = (unsigned __int64)&v6->digits_[v9 + 1],
            v25 = (unsigned __int64)&v6->digits_[v21 + 1],
            v26 = v24 < (unsigned __int64)&v6->digits_[v11 + 1],
            v27 = v24 < (unsigned __int64)v23,
            (unsigned __int64)&v6->digits_[1] >= v25 || !v26)
        && ((unsigned __int64)v6 >= v25 || !v27) )
      {
        v13 = v11 - (v11 & 0xFFFFFFFFFFFFFFFCLL);
        v28 = (__int64)&v6->digits_[v11 - 4];
        v29 = (__int64)&v6->digits_[v21 - 1];
        v30 = 0;
        do
        {
          v31 = _mm_or_si128(
                  _mm_srl_epi64(_mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)(v28 + 8 * v30)), 78), (__m128i)v12),
                  _mm_sll_epi64(
                    _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)(v28 + 8 * v30 + 8)), 78),
                    (__m128i)v10));
          *(__m128i *)(v29 + 8 * v30) = _mm_shuffle_epi32(
                                          _mm_or_si128(
                                            _mm_srl_epi64(
                                              _mm_shuffle_epi32(
                                                _mm_loadu_si128((const __m128i *)(v28 + 8 * v30 + 16)),
                                                78),
                                              (__m128i)v12),
                                            _mm_sll_epi64(
                                              _mm_shuffle_epi32(
                                                _mm_loadu_si128((const __m128i *)(v28 + 8 * v30 + 24)),
                                                78),
                                              (__m128i)v10)),
                                          78);
          *(__m128i *)(v29 + 8 * v30 - 16) = _mm_shuffle_epi32(v31, 78);
          v30 -= 4;
        }
        while ( -(__int64)(v11 & 0xFFFFFFFFFFFFFFFCLL) != v30 );
        if ( v11 == (v11 & 0xFFFFFFFFFFFFFFFCLL) )
          goto LABEL_17;
      }
      else
      {
        v13 = v6->count_;
      }
      v14 = v13;
      if ( (v13 & 1) != 0 )
      {
        v14 = v13 - 1;
        v6->digits_[v13 + v9] = (v6->digits_[v13] << v10) | (v6->digits_[v13 - 1] >> v12);
      }
      if ( v13 != 1 )
      {
        v15 = &v6->digits_[v9];
        do
        {
          v15[v14] = (v6->digits_[v14] << v10) | (v6->digits_[v14 - 1] >> v12);
          v15[v14 - 1] = (v6->digits_[v14 - 1] << v10) | (v6->digits_[v14 - 2] >> v12);
          v14 -= 2LL;
        }
        while ( v14 );
      }
    }
LABEL_17:
    v6->digits_[v9] = v6->digits_[0] << v10;
    v16 = v9 + v6->count_;
    v6->count_ = v16;
    if ( !v6->digits_[v16] )
    {
LABEL_22:
      memset(v6, 0, 8 * v9);
      v8 = v6->digits_[0];
      count = v6->count_;
      goto LABEL_23;
    }
    v17 = v16 + 1;
LABEL_21:
    v6->count_ = v17;
    goto LABEL_22;
  }
LABEL_23:
  v18 = v8 + v3;
  v6->digits_[0] = v18;
  if ( count == 1 )
  {
    v19 = 1;
    if ( v18 < v8 )
    {
LABEL_30:
      v6->count_ = v19 + 1;
      v6->digits_[v19] = 1;
    }
  }
  else
  {
    v20 = 0;
    while ( v18 < v8 )
    {
      v8 = v6->digits_[v20 + 1];
      v18 = v8 + 1;
      v6->digits_[++v20] = v8 + 1;
      v19 = v6->count_;
      if ( v20 >= v19 - 1 )
      {
        if ( v6->digits_[v19 - 1] >= v8 )
          return;
        goto LABEL_30;
      }
    }
  }
}


// Address: 0x27964d0 | Name: _ZN12rapidjson1108internal10BigInteger12MultiplyPow5Ej
rapidjson110::internal::BigInteger *__fastcall rapidjson110::internal::BigInteger::MultiplyPow5(
        rapidjson110::internal::BigInteger *this,
        unsigned int exp)
{
  size_t count; // rax
  size_t v3; // r10
  rapidjson110::internal::BigInteger::Type v4; // r15
  __int64 v5; // r11
  rapidjson110::internal::BigInteger::Type v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r11
  __int64 v9; // r14
  rapidjson110::internal::BigInteger::Type v10; // rdx
  bool v11; // cf
  __int64 v12; // rax
  unsigned __int128 v13; // kr10_16
  size_t v14; // rax
  size_t v15; // rax
  rapidjson110::internal::BigInteger::Type v16; // rbx
  size_t v17; // rcx
  unsigned int v18; // eax
  rapidjson110::internal::BigInteger::Type v19; // rbx
  size_t v20; // rdx
  rapidjson110::internal::BigInteger::Type v21; // rax
  size_t v22; // rcx
  rapidjson110::internal::BigInteger::Type v23; // rbx
  size_t v24; // rdx
  unsigned int v25; // ecx
  rapidjson110::internal::BigInteger::Type v26; // rbx
  size_t v27; // rsi

  if ( exp )
  {
    if ( exp >= 0x1B )
    {
      do
      {
        count = this->count_;
        if ( count )
        {
          if ( count == 1 && this->digits_[0] == 1 )
          {
            this->digits_[0] = 0x6765C793FA10079DLL;
            this->count_ = 1;
          }
          else
          {
            v3 = 0;
            v4 = 0;
            do
            {
              v5 = (unsigned int)this->digits_[v3];
              v6 = HIDWORD(this->digits_[v3]);
              v7 = 1734723475 * v5;
              v8 = 4195354525LL * v5;
              v9 = 1734723475 * v6;
              v6 *= 4195354525LL;
              v10 = HIDWORD(v8) + v6 + v7;
              v11 = v10 < v6;
              v12 = v9 + 0x100000000LL;
              if ( !v11 )
                v12 = v9;
              v13 = __PAIR128__(v12, v4) + __PAIR128__(HIDWORD(v10), (v10 << 32) | (unsigned int)v8);
              v4 = (__PAIR128__(v12, v4) + __PAIR128__(HIDWORD(v10), (v10 << 32) | (unsigned int)v8)) >> 64;
              this->digits_[v3++] = v13;
              v14 = this->count_;
            }
            while ( v3 < v14 );
            if ( v4 )
            {
              this->count_ = v14 + 1;
              this->digits_[v14] = v4;
            }
          }
        }
        exp -= 27;
      }
      while ( exp > 0x1A );
    }
    if ( exp >= 0xD )
    {
      do
      {
        v15 = this->count_;
        if ( v15 )
        {
          if ( v15 == 1 && this->digits_[0] == 1 )
          {
            this->digits_[0] = 1220703125;
            this->count_ = 1;
          }
          else
          {
            v16 = 0;
            v17 = 0;
            do
            {
              v18 = v16 + 1220703125 * this->digits_[v17];
              v19 = 1220703125 * HIDWORD(this->digits_[v17])
                  + ((v16 + 1220703125LL * (unsigned int)this->digits_[v17]) >> 32);
              this->digits_[v17] = v18 | (v19 << 32);
              v16 = HIDWORD(v19);
              ++v17;
              v20 = this->count_;
            }
            while ( v17 < v20 );
            if ( v16 )
            {
              this->count_ = v20 + 1;
              this->digits_[v20] = v16;
            }
          }
        }
        exp -= 13;
      }
      while ( exp > 0xC );
    }
    if ( exp )
    {
      v21 = dword_5F69D0[exp - 1];
      if ( v21 != 1 )
      {
        if ( !(_DWORD)v21 )
        {
          this->digits_[0] = 0;
LABEL_28:
          this->count_ = 1;
          return this;
        }
        v22 = this->count_;
        if ( !v22 )
          return this;
        if ( v22 == 1 && this->digits_[0] == 1 )
        {
          this->digits_[0] = v21;
          goto LABEL_28;
        }
        v23 = 0;
        v24 = 0;
        do
        {
          v25 = v23 + v21 * this->digits_[v24];
          v26 = v21 * HIDWORD(this->digits_[v24]) + ((v23 + v21 * (unsigned int)this->digits_[v24]) >> 32);
          this->digits_[v24] = v25 | (v26 << 32);
          v23 = HIDWORD(v26);
          ++v24;
          v27 = this->count_;
        }
        while ( v24 < v27 );
        if ( v23 )
        {
          this->count_ = v27 + 1;
          this->digits_[v27] = v23;
        }
      }
    }
  }
  return this;
}


