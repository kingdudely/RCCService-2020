// Address: 0x2794d10 | Name: _ZN12rapidjson1108internal19StrtodFullPrecisionEdiPKcmmi
double __fastcall rapidjson110::internal::StrtodFullPrecision(
        double d,
        int p,
        const char *decimals,
        size_t length,
        size_t decimalPosition,
        int exp)
{
  double result; // xmm0_8
  int v8; // r8d
  int v9; // eax
  bool v10; // cc
  __int64 v11; // rcx
  int v12; // r14d
  unsigned int v13; // r12d
  int v14; // r14d
  bool v15; // al
  __int64 v16; // r15
  __int64 v17; // rbp
  const char *v18; // r13
  const char *v19; // rsi
  unsigned __int64 v20; // rax
  __int64 v21; // rbp
  int v22; // eax
  double v23; // [rsp+0h] [rbp-D48h]
  double v24; // [rsp+8h] [rbp-D40h] BYREF
  rapidjson110::internal::BigInteger v25; // [rsp+10h] [rbp-D38h] BYREF

  v24 = 0.0;
  if ( (unsigned int)(p - 23) <= 0xE )
  {
    d = d * dbl_5F5CB0[p - 22];
    p = 22;
  }
  if ( d <= 9.007199254740991e15 && (unsigned int)(p + 22) <= 0x2C )
  {
    if ( p < 0 )
      result = d / dbl_5F5CB0[-p];
    else
      result = d * dbl_5F5CB0[p];
    v24 = result;
    return result;
  }
  v8 = decimalPosition - length + exp;
  if ( (int)length <= 0 )
  {
LABEL_19:
    v9 = length;
    if ( !(_DWORD)length )
      return 0.0;
  }
  else
  {
    while ( *decimals == 48 )
    {
      v9 = length - 1;
      ++decimals;
      v10 = (int)length <= 1;
      LODWORD(length) = length - 1;
      if ( v10 )
      {
        if ( v9 <= 0 )
          goto LABEL_18;
        goto LABEL_15;
      }
    }
    v9 = length;
    if ( (int)length <= 0 )
    {
LABEL_18:
      LODWORD(length) = v9;
      goto LABEL_19;
    }
LABEL_15:
    v11 = v9 + 1LL;
    while ( decimals[v11 - 2] == 48 )
    {
      ++v8;
      --v9;
      if ( --v11 <= 1 )
        goto LABEL_18;
    }
  }
  v12 = 0;
  v13 = 768;
  if ( v9 > 768 )
    v12 = v9 - 768;
  else
    v13 = v9;
  v14 = v8 + v12;
  result = 0.0;
  if ( (int)(v14 + v13) >= -323 )
  {
    if ( (int)(v14 + v13) > 309 )
      return INFINITY;
    v15 = rapidjson110::internal::StrtodDiyFp(decimals, v13, v14, &v24);
    result = v24;
    if ( !v15 )
    {
      v16 = v13;
      v25.count_ = 1;
      v25.digits_[0] = 0;
      v23 = v24;
      if ( v13 < 0x13 )
      {
        v21 = 0;
        if ( !v13 )
          goto LABEL_35;
      }
      else
      {
        v17 = 0;
        v18 = decimals;
        do
        {
          v19 = v18;
          v18 += 19;
          rapidjson110::internal::BigInteger::AppendDecimal64(&v25, v19, v18);
          v20 = v13 + v17 - 19;
          v17 -= 19;
        }
        while ( v20 > 0x12 );
        v16 = v17 + v13;
        v21 = -v17;
        if ( !v16 )
        {
LABEL_35:
          v22 = rapidjson110::internal::CheckWithinHalfULP(9.007199254740991e15, &v25, v14);
          if ( v22 < 0 )
            return v23;
          result = v23;
          if ( v22 || (LOBYTE(v23) & 1) != 0 )
            *(_QWORD *)&result = *(_QWORD *)&v23 + 1LL;
          return result;
        }
      }
      rapidjson110::internal::BigInteger::AppendDecimal64(&v25, &decimals[v21], &decimals[v21 + v16]);
      goto LABEL_35;
    }
  }
  return result;
}


// Address: 0x27952d0 | Name: _ZN12rapidjson1108internal11StrtodDiyFpEPKciiPd
bool __fastcall rapidjson110::internal::StrtodDiyFp(const char *decimals, int dLen, int dExp, double *result)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  char v8; // cl
  unsigned __int64 v9; // r12
  int v10; // r12d
  uint64_t v11; // rbx
  __int64 v12; // rbp
  int v13; // r13d
  __int64 v14; // rcx
  unsigned __int64 v15; // r14
  int v16; // r8d
  int v17; // r13d
  int v18; // eax
  __int64 v19; // r10
  __int64 f; // rsi
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rsi
  __int64 v24; // rbp
  int v25; // edx
  int v26; // eax
  unsigned __int64 v27; // rbx
  int v28; // edx
  __int64 v29; // rdi
  __int64 v30; // rsi
  unsigned __int64 v31; // rdi
  __int64 v32; // r9
  unsigned __int64 v33; // rcx
  __int64 v34; // xmm0_8
  __int64 v35; // rbp
  int v37; // eax
  double *v38; // [rsp+8h] [rbp-40h]
  int v39; // [rsp+10h] [rbp-38h]

  if ( dLen > 0 )
  {
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      v8 = decimals[v6];
      if ( v7 == 0x1999999999999999LL && v8 > 53 )
        break;
      v7 = (unsigned int)(v8 - 48) + 10 * v7;
      if ( ++v6 >= dLen || v7 > 0x1999999999999999LL )
        goto LABEL_9;
    }
    v7 = 0x1999999999999999LL;
    if ( (int)v6 >= dLen )
      goto LABEL_11;
LABEL_10:
    v7 += decimals[(unsigned int)v6] > 52;
    goto LABEL_11;
  }
  LODWORD(v6) = 0;
  v7 = 0;
LABEL_9:
  if ( (int)v6 < dLen )
    goto LABEL_10;
LABEL_11:
  _BitScanReverse64(&v9, v7);
  v10 = v9 ^ 0x3F;
  v11 = v7 << v10;
  v12 = (4LL * (dLen != (_DWORD)v6)) << v10;
  v13 = dLen - v6 + dExp;
  v14 = (unsigned int)(v13 + 348) >> 3;
  v15 = qword_5F6660[v14];
  v16 = word_5F6920[v14];
  v17 = v13 - (((v13 + 348) & 0xFFFFFFF8) - 348);
  if ( v17 )
  {
    v39 = word_5F6920[v14];
    if ( !(_BYTE)byte_2BA4470 )
    {
      v38 = result;
      v37 = __cxa_guard_acquire(&byte_2BA4470);
      result = v38;
      if ( v37 )
      {
        qword_2BA4400[0].f = 0xA000000000000000LL;
        dword_2BA4408 = -60;
        qword_2BA4410 = 0xC800000000000000LL;
        dword_2BA4418 = -57;
        qword_2BA4420 = 0xFA00000000000000LL;
        dword_2BA4428 = -54;
        qword_2BA4430 = 0x9C40000000000000LL;
        dword_2BA4438 = -50;
        qword_2BA4440 = 0xC350000000000000LL;
        dword_2BA4448 = -47;
        qword_2BA4450 = 0xF424000000000000LL;
        dword_2BA4458 = -44;
        qword_2BA4460 = 0x9896800000000000LL;
        dword_2BA4468 = -40;
        __cxa_guard_release(&byte_2BA4470);
        result = v38;
      }
    }
    v19 = v17;
    f = (unsigned int)qword_2BA4400[v19 - 1].f;
    v11 = HIDWORD(v11) * HIDWORD(qword_2BA4400[v19 - 1].f)
        + ((unsigned __int64)(f * HIDWORD(v11)) >> 32)
        + (((unsigned int)v11 * HIDWORD(qword_2BA4400[v19 - 1].f)) >> 32)
        + (((((unsigned __int64)(unsigned int)v11 * f) >> 32)
          + (unsigned int)(f * HIDWORD(v11))
          + (unsigned int)(v11 * HIDWORD(qword_2BA4400[v19 - 1].f))
          + 0x80000000) >> 32);
    v18 = qword_2BA4400[v19 - 1].e + 64 - v10;
    if ( dLen + v17 > 19 )
      v12 += 4;
    v16 = v39;
  }
  else
  {
    v18 = -v10;
  }
  v21 = HIDWORD(v15) * HIDWORD(v11)
      + (((unsigned int)v15 * HIDWORD(v11)) >> 32)
      + (((unsigned int)v11 * HIDWORD(v15)) >> 32)
      + (((((unsigned int)v15 * (unsigned __int64)(unsigned int)v11) >> 32)
        + (unsigned int)(v15 * HIDWORD(v11))
        + (unsigned int)(v11 * HIDWORD(v15))
        + 0x80000000) >> 32);
  _BitScanReverse64(&v22, v21);
  LODWORD(v22) = v22 ^ 0x3F;
  v23 = v21 << v22;
  v24 = (v12 - (v12 == 0) + 9) << v22;
  v25 = v16 + v18 + 64 - v22;
  v26 = 11;
  if ( v25 <= -1086 )
  {
    v26 = 64;
    if ( v25 >= -1137 )
      v26 = -1074 - v25;
    if ( (unsigned int)(v26 + 3) >= 0x40 )
    {
      v23 >>= (unsigned __int8)v26 - 60;
      v25 = v26 + v25 - 60;
      LODWORD(v24) = (v24 >> ((unsigned __int8)v26 - 60)) + 9;
      v26 = 60;
    }
  }
  v27 = v23 >> v26;
  v28 = v26 + v25;
  v29 = v23 & ~(-1LL << v26);
  v30 = 8LL << ((unsigned __int8)v26 - 1);
  v31 = 8 * v29;
  v32 = (unsigned int)v24;
  v33 = v30 + (unsigned int)v24;
  if ( v31 >= v33 && (++v27 & 0x20000000000000LL) != 0 )
  {
    v27 >>= 1;
    ++v28;
  }
  v34 = 0;
  if ( v28 >= -1074 )
  {
    if ( v28 <= 971 )
    {
      v35 = v27 & 0x10000000000000LL;
      if ( (v27 & 0x10000000000000LL) != 0 )
        v35 = (unsigned __int64)(unsigned int)(v28 + 1075) << 52;
      if ( v28 != -1074 )
        v35 = (unsigned __int64)(unsigned int)(v28 + 1075) << 52;
      v34 = v35 | v27 & 0xFFFFFFFFFFFFFLL;
    }
    else
    {
      v34 = 0x7FF0000000000000LL;
    }
  }
  *(_QWORD *)result = v34;
  return v31 >= v33 || v30 - v32 >= v31;
}


// Address: 0x27956c0 | Name: _ZN12rapidjson1108internal18CheckWithinHalfULPEdRKNS0_10BigIntegerEi
__int64 __fastcall rapidjson110::internal::CheckWithinHalfULP(
        double a1,
        double b,
        const rapidjson110::internal::BigInteger *d,
        int dExp)
{
  bool v6; // al
  __int64 v7; // r14
  int v8; // ecx
  int v9; // eax
  int v10; // esi
  bool v11; // cc
  int v12; // r15d
  int v13; // edi
  bool v14; // sf
  int v15; // r15d
  int v16; // r13d
  int v17; // r12d
  unsigned int v18; // r15d
  rapidjson110::internal::BigInteger *v19; // rbx
  size_t count; // rdx
  unsigned int v21; // r13d
  unsigned __int64 v22; // rbp
  unsigned __int64 v23; // r13
  unsigned __int64 v24; // r10
  unsigned __int64 v25; // r8
  size_t v26; // r9
  size_t v27; // rdx
  rapidjson110::internal::BigInteger::Type *v28; // rax
  size_t v29; // rax
  size_t v30; // rax
  unsigned int v31; // r13d
  rapidjson110::internal::BigInteger *v32; // r14
  unsigned int v33; // ebx
  rapidjson110::internal::BigInteger *v34; // rbp
  size_t v35; // rdx
  unsigned __int64 v36; // r12
  unsigned __int64 v37; // rsi
  unsigned __int64 v38; // r11
  unsigned __int64 v39; // r15
  size_t v40; // r10
  size_t v41; // rdx
  rapidjson110::internal::BigInteger::Type *v42; // rax
  size_t v43; // rax
  size_t v44; // rax
  rapidjson110::internal::BigInteger *v45; // rbp
  size_t v46; // rdx
  unsigned __int64 v47; // r15
  unsigned __int64 v48; // rsi
  unsigned __int64 v49; // r11
  unsigned __int64 v50; // r12
  size_t v51; // r10
  size_t v52; // rdx
  rapidjson110::internal::BigInteger::Type *v53; // rax
  size_t v54; // rax
  size_t v55; // rax
  size_t v56; // rax
  bool v57; // cf
  rapidjson110::internal::BigInteger::Type v58; // rcx
  bool v59; // zf
  int v60; // eax
  rapidjson110::internal::BigInteger *p_dest; // rax
  size_t v62; // rcx
  size_t v63; // rdx
  size_t v64; // rsi
  _BOOL8 v65; // rdi
  rapidjson110::internal::BigInteger::Type v66; // rbp
  __int64 v67; // rax
  bool v68; // cf
  unsigned __int64 v69; // rcx
  unsigned __int64 v71; // r11
  unsigned __int64 v72; // rax
  rapidjson110::internal::BigInteger::Type *v73; // rcx
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rdx
  bool v76; // di
  bool v77; // al
  __int64 v78; // rdx
  __int64 v79; // rdi
  __int64 v80; // rcx
  __m128i v81; // xmm2
  unsigned __int64 v82; // r8
  unsigned __int64 v83; // rax
  rapidjson110::internal::BigInteger::Type *v84; // rcx
  unsigned __int64 v85; // rax
  unsigned __int64 v86; // rdx
  bool v87; // r10
  bool v88; // al
  rapidjson110::internal::BigInteger::Type *v89; // rdx
  rapidjson110::internal::BigInteger::Type *v90; // rax
  __int64 v91; // rcx
  __m128i v92; // xmm2
  unsigned __int64 v93; // r8
  unsigned __int64 v94; // rax
  rapidjson110::internal::BigInteger::Type *v95; // rcx
  unsigned __int64 v96; // rax
  unsigned __int64 v97; // rdx
  bool v98; // r10
  bool v99; // al
  rapidjson110::internal::BigInteger::Type *v100; // rdx
  rapidjson110::internal::BigInteger::Type *v101; // rax
  __int64 v102; // rcx
  __m128i v103; // xmm2
  unsigned int exp[2]; // [rsp+0h] [rbp-3458h]
  _QWORD v105[416]; // [rsp+8h] [rbp-3450h]
  size_t v106; // [rsp+D08h] [rbp-2750h]
  rapidjson110::internal::BigInteger v107; // [rsp+D10h] [rbp-2748h] BYREF
  rapidjson110::internal::BigInteger v108; // [rsp+1A18h] [rbp-1A40h] BYREF
  rapidjson110::internal::BigInteger dest; // [rsp+2720h] [rbp-D38h] BYREF

  v6 = (*(_QWORD *)&a1 & 0x7FF0000000000000LL) != 0 || (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL) == 0;
  v7 = *(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL;
  if ( !v6 )
    v7 = *(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL;
  v8 = -1074;
  if ( v6 )
    v8 = ((*(_QWORD *)&a1 >> 52) & 0x7FF) - 1075;
  v9 = v8 - 1;
  if ( v8 <= 0 )
    v9 = 0;
  v10 = 1 - v8;
  v11 = v8 <= 0;
  v12 = 0;
  if ( v8 >= 0 )
  {
    v12 = v8;
    v8 = 0;
  }
  if ( !v11 )
    v10 = 0;
  v13 = -dExp;
  v14 = dExp < 0;
  if ( dExp < 0 )
    dExp = 0;
  if ( !v14 )
    v13 = 0;
  exp[0] = v13;
  v15 = v10 + v13 + v12;
  v16 = v10 + dExp - v8;
  v17 = v16;
  if ( v16 > v15 )
    v17 = v15;
  exp[1] = v9 + v13 - v8;
  if ( v17 > (int)exp[1] )
    v17 = v9 + v13 - v8;
  v18 = v15 - v17;
  dest.count_ = d->count_;
  memcpy(&dest, d, 8 * dest.count_);
  v19 = rapidjson110::internal::BigInteger::MultiplyPow5(&dest, dExp);
  count = v19->count_;
  if ( v19->digits_[0] | count ^ 1 )
  {
    v21 = v16 - v17;
    if ( v21 )
    {
      v22 = (unsigned __int64)v21 >> 6;
      v23 = v21 & 0x3F;
      if ( !v23 )
      {
        memmove(&v19->digits_[count - 1 + v22], &v19->digits_[count - 1], 8 * count);
        v30 = v22 + v19->count_;
        goto LABEL_33;
      }
      v19->digits_[count] = 0;
      v24 = v19->count_;
      if ( v24 )
      {
        v25 = 64 - v23;
        if ( v24 > 3
          && (v71 = v24 + v22, v72 = 8 * (v24 - 1), v72 <= (unsigned __int64)&v19->digits_[v24 + v22])
          && is_mul_ok(8u, v24 - 1)
          && (v73 = &v19->digits_[v24], v72 <= (unsigned __int64)v73)
          && is_mul_ok(8u, v24 - 1)
          && v72 <= (unsigned __int64)&v19->digits_[v24 - 1]
          && is_mul_ok(8u, v24 - 1)
          && (v74 = (unsigned __int64)&v19->digits_[v22 + 1],
              v75 = (unsigned __int64)&v19->digits_[v71 + 1],
              v76 = v74 < (unsigned __int64)&v19->digits_[v24 + 1],
              v77 = v74 < (unsigned __int64)v73,
              (unsigned __int64)&v19->digits_[1] >= v75 || !v76)
          && ((unsigned __int64)v19 >= v75 || !v77) )
        {
          v26 = v24 - (v24 & 0xFFFFFFFFFFFFFFFCLL);
          v78 = (__int64)&v19->digits_[v24 - 4];
          v79 = (__int64)&v19->digits_[v71 - 1];
          v80 = 0;
          do
          {
            v81 = _mm_or_si128(
                    _mm_srl_epi64(
                      _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)(v78 + 8 * v80)), 78),
                      (__m128i)v25),
                    _mm_sll_epi64(
                      _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)(v78 + 8 * v80 + 8)), 78),
                      (__m128i)v23));
            *(__m128i *)(v79 + 8 * v80) = _mm_shuffle_epi32(
                                            _mm_or_si128(
                                              _mm_srl_epi64(
                                                _mm_shuffle_epi32(
                                                  _mm_loadu_si128((const __m128i *)(v78 + 8 * v80 + 16)),
                                                  78),
                                                (__m128i)v25),
                                              _mm_sll_epi64(
                                                _mm_shuffle_epi32(
                                                  _mm_loadu_si128((const __m128i *)(v78 + 8 * v80 + 24)),
                                                  78),
                                                (__m128i)v23)),
                                            78);
            *(__m128i *)(v79 + 8 * v80 - 16) = _mm_shuffle_epi32(v81, 78);
            v80 -= 4;
          }
          while ( -(__int64)(v24 & 0xFFFFFFFFFFFFFFFCLL) != v80 );
          if ( v24 == (v24 & 0xFFFFFFFFFFFFFFFCLL) )
            goto LABEL_30;
        }
        else
        {
          v26 = v19->count_;
        }
        v27 = v26;
        if ( (v26 & 1) != 0 )
        {
          v27 = v26 - 1;
          v19->digits_[v26 + v22] = (v19->digits_[v26] << v23) | (v19->digits_[v26 - 1] >> v25);
        }
        if ( v26 != 1 )
        {
          v28 = &v19->digits_[v22];
          do
          {
            v28[v27] = (v19->digits_[v27] << v23) | (v19->digits_[v27 - 1] >> v25);
            v28[v27 - 1] = (v19->digits_[v27 - 1] << v23) | (v19->digits_[v27 - 2] >> v25);
            v27 -= 2LL;
          }
          while ( v27 );
        }
      }
LABEL_30:
      v19->digits_[v22] = v19->digits_[0] << v23;
      v29 = v22 + v19->count_;
      v19->count_ = v29;
      if ( !v19->digits_[v29] )
      {
LABEL_34:
        memset(v19, 0, 8 * v22);
        goto LABEL_35;
      }
      v30 = v29 + 1;
LABEL_33:
      v19->count_ = v30;
      goto LABEL_34;
    }
  }
LABEL_35:
  v31 = exp[1] - v17;
  v108.count_ = 1;
  v108.digits_[0] = v7;
  v32 = &v108;
  v33 = exp[0];
  v34 = rapidjson110::internal::BigInteger::MultiplyPow5(&v108, exp[0]);
  v35 = v34->count_;
  if ( v18 && v34->digits_[0] | v34->count_ ^ 1 )
  {
    v36 = (unsigned __int64)v18 >> 6;
    v37 = v18 & 0x3F;
    if ( !v37 )
    {
      memmove(&v34->digits_[v35 - 1 + v36], &v34->digits_[v35 - 1], 8 * v35);
      v44 = v36 + v34->count_;
      goto LABEL_49;
    }
    v34->digits_[v35] = 0;
    v38 = v34->count_;
    if ( v38 )
    {
      v39 = 64 - v37;
      if ( v38 > 3
        && (v82 = v38 + v36, v83 = 8 * (v38 - 1), v83 <= (unsigned __int64)&v34->digits_[v38 + v36])
        && is_mul_ok(8u, v38 - 1)
        && (v84 = &v34->digits_[v38], v83 <= (unsigned __int64)v84)
        && is_mul_ok(8u, v38 - 1)
        && v83 <= (unsigned __int64)&v34->digits_[v38 - 1]
        && is_mul_ok(8u, v38 - 1)
        && (v85 = (unsigned __int64)&v34->digits_[v36 + 1],
            v86 = (unsigned __int64)&v34->digits_[v82 + 1],
            v87 = v85 < (unsigned __int64)&v34->digits_[v38 + 1],
            v88 = v85 < (unsigned __int64)v84,
            (unsigned __int64)&v34->digits_[1] >= v86 || !v87)
        && ((unsigned __int64)v34 >= v86 || !v88) )
      {
        v40 = v38 - (v38 & 0xFFFFFFFFFFFFFFFCLL);
        v89 = &v34->digits_[v38 - 4];
        v90 = &v34->digits_[v82 - 1];
        v91 = 0;
        do
        {
          v92 = _mm_or_si128(
                  _mm_srl_epi64(_mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v89[v91]), 78), (__m128i)v39),
                  _mm_sll_epi64(_mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v89[v91 + 1]), 78), (__m128i)v37));
          *(__m128i *)&v90[v91] = _mm_shuffle_epi32(
                                    _mm_or_si128(
                                      _mm_srl_epi64(
                                        _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v89[v91 + 2]), 78),
                                        (__m128i)v39),
                                      _mm_sll_epi64(
                                        _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v89[v91 + 3]), 78),
                                        (__m128i)v37)),
                                    78);
          *(__m128i *)&v90[v91 - 2] = _mm_shuffle_epi32(v92, 78);
          v91 -= 4;
        }
        while ( -(__int64)(v38 & 0xFFFFFFFFFFFFFFFCLL) != v91 );
        if ( v38 == (v38 & 0xFFFFFFFFFFFFFFFCLL) )
          goto LABEL_46;
      }
      else
      {
        v40 = v34->count_;
      }
      v41 = v40;
      if ( (v40 & 1) != 0 )
      {
        v41 = v40 - 1;
        v34->digits_[v40 + v36] = (v34->digits_[v40] << v37) | (v34->digits_[v40 - 1] >> v39);
      }
      if ( v40 != 1 )
      {
        v42 = &v34->digits_[v36];
        do
        {
          v42[v41] = (v34->digits_[v41] << v37) | (v34->digits_[v41 - 1] >> v39);
          v42[v41 - 1] = (v34->digits_[v41 - 1] << v37) | (v34->digits_[v41 - 2] >> v39);
          v41 -= 2LL;
        }
        while ( v41 );
      }
    }
LABEL_46:
    v34->digits_[v36] = v34->digits_[0] << v37;
    v43 = v36 + v34->count_;
    v34->count_ = v43;
    v33 = exp[0];
    if ( !v34->digits_[v43] )
    {
LABEL_50:
      memset(v34, 0, 8 * v36);
      goto LABEL_51;
    }
    v44 = v43 + 1;
LABEL_49:
    v34->count_ = v44;
    goto LABEL_50;
  }
LABEL_51:
  v107.count_ = 1;
  v107.digits_[0] = 1;
  v45 = rapidjson110::internal::BigInteger::MultiplyPow5(&v107, v33);
  v46 = v45->count_;
  if ( v31 && v45->digits_[0] | v45->count_ ^ 1 )
  {
    v47 = (unsigned __int64)v31 >> 6;
    v48 = v31 & 0x3F;
    if ( !v48 )
    {
      memmove(&v45->digits_[v46 - 1 + v47], &v45->digits_[v46 - 1], 8 * v46);
      v55 = v47 + v45->count_;
      goto LABEL_65;
    }
    v45->digits_[v46] = 0;
    v49 = v45->count_;
    if ( v49 )
    {
      v50 = 64 - v48;
      if ( v49 > 3
        && (v93 = v49 + v47, v94 = 8 * (v49 - 1), v94 <= (unsigned __int64)&v45->digits_[v49 + v47])
        && is_mul_ok(8u, v49 - 1)
        && (v95 = &v45->digits_[v49], v94 <= (unsigned __int64)v95)
        && is_mul_ok(8u, v49 - 1)
        && v94 <= (unsigned __int64)&v45->digits_[v49 - 1]
        && is_mul_ok(8u, v49 - 1)
        && (v96 = (unsigned __int64)&v45->digits_[v47 + 1],
            v97 = (unsigned __int64)&v45->digits_[v93 + 1],
            v98 = v96 < (unsigned __int64)&v45->digits_[v49 + 1],
            v99 = v96 < (unsigned __int64)v95,
            (unsigned __int64)&v45->digits_[1] >= v97 || !v98)
        && ((unsigned __int64)v45 >= v97 || !v99) )
      {
        v51 = v49 - (v49 & 0xFFFFFFFFFFFFFFFCLL);
        v100 = &v45->digits_[v49 - 4];
        v101 = &v45->digits_[v93 - 1];
        v102 = 0;
        do
        {
          v103 = _mm_or_si128(
                   _mm_srl_epi64(_mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v100[v102]), 78), (__m128i)v50),
                   _mm_sll_epi64(_mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v100[v102 + 1]), 78), (__m128i)v48));
          *(__m128i *)&v101[v102] = _mm_shuffle_epi32(
                                      _mm_or_si128(
                                        _mm_srl_epi64(
                                          _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v100[v102 + 2]), 78),
                                          (__m128i)v50),
                                        _mm_sll_epi64(
                                          _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v100[v102 + 3]), 78),
                                          (__m128i)v48)),
                                      78);
          *(__m128i *)&v101[v102 - 2] = _mm_shuffle_epi32(v103, 78);
          v102 -= 4;
        }
        while ( -(__int64)(v49 & 0xFFFFFFFFFFFFFFFCLL) != v102 );
        if ( v49 == (v49 & 0xFFFFFFFFFFFFFFFCLL) )
          goto LABEL_62;
      }
      else
      {
        v51 = v45->count_;
      }
      v52 = v51;
      if ( (v51 & 1) != 0 )
      {
        v52 = v51 - 1;
        v45->digits_[v51 + v47] = (v45->digits_[v51] << v48) | (v45->digits_[v51 - 1] >> v50);
      }
      if ( v51 != 1 )
      {
        v53 = &v45->digits_[v47];
        do
        {
          v53[v52] = (v45->digits_[v52] << v48) | (v45->digits_[v52 - 1] >> v50);
          v53[v52 - 1] = (v45->digits_[v52 - 1] << v48) | (v45->digits_[v52 - 2] >> v50);
          v52 -= 2LL;
        }
        while ( v52 );
      }
    }
LABEL_62:
    v45->digits_[v47] = v45->digits_[0] << v48;
    v54 = v47 + v45->count_;
    v45->count_ = v54;
    if ( !v45->digits_[v54] )
    {
LABEL_66:
      memset(v45, 0, 8 * v47);
      goto LABEL_67;
    }
    v55 = v54 + 1;
LABEL_65:
    v45->count_ = v55;
    goto LABEL_66;
  }
LABEL_67:
  v106 = 1;
  v105[0] = 0;
  v56 = dest.count_;
  v57 = dest.count_ < v108.count_;
  if ( dest.count_ == v108.count_ )
  {
    while ( v56 )
    {
      v58 = v107.digits_[v56 + 416];
      v57 = v108.digits_[v56 + 416] < v58;
      v59 = v108.digits_[v56-- + 416] == v58;
      if ( !v59 )
        goto LABEL_70;
    }
    v60 = 0;
  }
  else
  {
LABEL_70:
    v60 = 2 * !v57 - 1;
  }
  v14 = v60 < 0;
  p_dest = &dest;
  if ( v14 )
  {
    p_dest = &v108;
    v32 = &dest;
  }
  v62 = p_dest->count_;
  if ( !v62 )
  {
    v67 = 1;
    v68 = v107.count_ > 1;
    if ( v107.count_ == 1 )
      goto LABEL_82;
    return 2 * (unsigned int)!v68 - 1;
  }
  v63 = v32->count_;
  v64 = 0;
  v65 = 0;
  do
  {
    v66 = p_dest->digits_[v64] - v65;
    if ( v64 < v63 )
      v66 -= v32->digits_[v64];
    v65 = v66 > p_dest->digits_[v64];
    v105[v64++] = v66;
    if ( v66 )
      v106 = v64;
  }
  while ( v62 != v64 );
  v67 = v106;
  v68 = v106 < v107.count_;
  if ( v106 != v107.count_ )
    return 2 * (unsigned int)!v68 - 1;
LABEL_82:
  while ( v67 )
  {
    v69 = *(&v106 + v67);
    v68 = *(_QWORD *)&exp[2 * v67] < v69;
    v59 = *(_QWORD *)&exp[2 * v67--] == v69;
    if ( !v59 )
      return 2 * (unsigned int)!v68 - 1;
  }
  return 0;
}


