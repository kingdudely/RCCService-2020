// Address: 0xf395b0 | Name: _ZN3RBX7Network10Compressor16writeTranslationERNS0_13NetworkStreamERKN3G3D7Vector3E
void __fastcall RBX::Network::Compressor::writeTranslation(
        RBX::Network::NetworkStream *bitStream,
        const RBX::Vector3 *translation)
{
  __m128i si128; // xmm2
  __m128i v3; // xmm1
  float v4; // xmm0_4
  int v5; // ecx
  int v6; // r15d
  float v7; // xmm0_4
  __m128 v8; // xmm1
  __m128 v9; // xmm3
  __m128 v10; // xmm7
  int v11; // r12d
  __m128 v12; // xmm1
  unsigned int v13; // ebx
  __m128 v14; // xmm4
  int v15; // ebp
  uint32_t v16; // edx
  __m128 v17; // xmm2
  float v18; // xmm5_4
  __m128 v19; // xmm6
  unsigned int v20; // r12d
  __m128 v21; // xmm6
  __m128 v22; // xmm5
  __m128 v23; // xmm7
  __m128 v24; // xmm1
  unsigned int v25; // r12d
  __m128 v26; // xmm5
  __m128 v27; // xmm6
  unsigned int v28; // ebp
  __m128 v29; // xmm3
  __m128 v30; // xmm1
  int inByteArray; // [rsp+Ch] [rbp-3Ch] BYREF
  int exponent; // [rsp+10h] [rbp-38h] BYREF
  unsigned __int8 outByteArray[52]; // [rsp+14h] [rbp-34h] BYREF

  si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v3 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)translation), si128);
  v4 = fmaxf(
         *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(translation->z)), si128).m128i_i32,
         fmaxf(*(float *)_mm_shuffle_epi32(v3, 229).m128i_i32, *(float *)v3.m128i_i32));
  exponent = 0;
  frexpf(v4, &exponent);
  v5 = 0;
  if ( exponent >= 0 )
    v5 = exponent;
  v6 = 31;
  if ( v5 < 32 )
    v6 = v5;
  exponent = v6;
  v7 = ldexpf(1.0, v6);
  if ( v6 > 4 )
  {
    v17.m128_i32[0] = LODWORD(translation->x);
    v18 = fminf(fmaxf(translation->x / v7, -1.0), 1.0);
    v19 = _mm_cmple_ss((__m128)0LL, v17);
    if ( v6 > 10 )
    {
      v25 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v19, (__m128)0xBF000000).m128_u32[0] | v19.m128_i32[0] & 0x3F000000)
                       + (float)(v18 * 2097151.0));
      v26.m128_i32[0] = LODWORD(translation->y);
      v27 = _mm_cmple_ss((__m128)0LL, v26);
      v28 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v27, (__m128)0xBF000000).m128_u32[0] | v27.m128_i32[0] & 0x3F000000)
                       + (float)(fminf(fmaxf(v26.m128_f32[0] / v7, -1.0), 1.0) * 2097151.0));
      v29.m128_i32[0] = LODWORD(translation->z);
      v30 = _mm_cmple_ss((__m128)0LL, v29);
      v30.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v30, (__m128)0xBF000000).m128_u32[0] | v30.m128_i32[0] & 0x3F000000)
                      + (float)(fminf(fmaxf(v29.m128_f32[0] / v7, -1.0), 1.0) * 2097151.0);
      LOBYTE(inByteArray) = (((int)v30.m128_f32[0] & 0x200000) != 0) | (v28 >> 20) & 2 | (((v25 >> 19) & 4) + 8 * v6);
      RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
      inByteArray = (v25 << 11) | (v28 >> 10) & 0x7FF;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
      inByteArray = (int)v30.m128_f32[0] & 0x1FFFFF | (v28 << 21) & 0x7FE00000;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
      v16 = 4;
    }
    else
    {
      v20 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v19, (__m128)0xBF000000).m128_u32[0] | v19.m128_i32[0] & 0x3F000000)
                       + (float)(v18 * 65535.0));
      v21.m128_i32[0] = LODWORD(translation->y);
      v22.m128_i32[0] = LODWORD(translation->z);
      v23 = _mm_cmple_ss((__m128)0LL, v21);
      v23.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v23, (__m128)0xBF000000).m128_u32[0] | v23.m128_i32[0] & 0x3F000000)
                      + (float)(fminf(fmaxf(v21.m128_f32[0] / v7, -1.0), 1.0) * 65535.0);
      v24 = _mm_cmple_ss((__m128)0LL, v22);
      v24.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v24, (__m128)0xBF000000).m128_u32[0] | v24.m128_i32[0] & 0x3F000000)
                      + (float)(fminf(fmaxf(v22.m128_f32[0] / v7, -1.0), 1.0) * 65535.0);
      LOBYTE(inByteArray) = ((unsigned int)(int)v24.m128_f32[0] >> 16) & 1
                          | ((unsigned int)(int)v23.m128_f32[0] >> 15) & 2
                          | (((v20 >> 14) & 4) + 8 * v6);
      RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
      LOWORD(inByteArray) = v20;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 2u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 2u);
      LOWORD(inByteArray) = (int)v23.m128_f32[0];
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 2u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 2u);
      LOWORD(inByteArray) = (int)v24.m128_f32[0];
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 2u);
      v16 = 2;
    }
  }
  else
  {
    v8.m128_i32[0] = LODWORD(translation->x);
    v9.m128_i32[0] = LODWORD(translation->y);
    v10 = _mm_cmple_ss((__m128)0LL, v8);
    v11 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v10, (__m128)0xBF000000).m128_u32[0] | v10.m128_i32[0] & 0x3F000000)
                     + (float)(fminf(fmaxf(translation->x / v7, -1.0), 1.0) * 1023.0));
    v12 = _mm_cmple_ss((__m128)0LL, v9);
    v13 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v12, (__m128)0xBF000000).m128_u32[0] | v12.m128_i32[0] & 0x3F000000)
                     + (float)(fminf(fmaxf(v9.m128_f32[0] / v7, -1.0), 1.0) * 1023.0));
    v12.m128_i32[0] = LODWORD(translation->z);
    v14 = _mm_cmple_ss((__m128)0LL, v12);
    v14.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v14, (__m128)0xBF000000).m128_u32[0] | v14.m128_i32[0] & 0x3F000000)
                    + (float)(fminf(fmaxf(v12.m128_f32[0] / v7, -1.0), 1.0) * 1023.0);
    v15 = (int)v14.m128_f32[0] & 0x3FF;
    LOBYTE(inByteArray) = (((int)v14.m128_f32[0] & 0x400) != 0) | (v13 >> 9) & 2 | ((BYTE1(v11) & 4) + 8 * v6);
    RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
    inByteArray = v15 | (v11 << 20) & 0x3FF00000 | (v13 << 10) & 0xFFC00;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    v16 = 4;
  }
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, v16);
}


// Address: 0xf39a70 | Name: _ZN3RBX7Network10Compressor15readTranslationERNS0_13NetworkStreamERN3G3D7Vector3E
void __fastcall RBX::Network::Compressor::readTranslation(
        RBX::Network::NetworkStream *bitStream,
        RBX::Vector3 *translation)
{
  int v2; // r15d
  int v3; // r14d
  int v4; // r13d
  int v5; // r12d
  int v6; // ebp
  int v7; // ebx
  float v8; // xmm0_4
  float v9; // xmm2_4
  RBX::Vector3 *v10; // rax
  float v11; // xmm1_4
  float v12; // xmm3_4
  int v13; // r12d
  int v14; // ebp
  int v15; // ebx
  float v16; // xmm1_4
  int v17; // r14d
  uint8_t result; // [rsp+Fh] [rbp-49h] BYREF
  uint32_t v19; // [rsp+10h] [rbp-48h] BYREF
  int exponent; // [rsp+14h] [rbp-44h]
  uint16_t v21[2]; // [rsp+18h] [rbp-40h] BYREF
  uint16_t v22; // [rsp+1Eh] [rbp-3Ah] BYREF
  RBX::Vector3 *v23; // [rsp+20h] [rbp-38h]

  RBX::Network::readFastT<unsigned char>(bitStream, &result);
  v2 = result;
  v3 = result >> 2;
  v4 = result >> 1;
  v23 = translation;
  exponent = result >> 3;
  if ( result > 0x27u )
  {
    if ( result > 0x57u )
    {
      RBX::Network::readFastT<unsigned int>(bitStream, &v19);
      RBX::Network::readFastT<unsigned int>(bitStream, (uint32_t *)v21);
      v17 = (int)(__PAIR64__(v3, v19) >> 1) >> 10;
      v14 = (int)((v4 << 31) | (((v19 << 10) & 0x1FFC00 | (*(_DWORD *)v21 >> 21)) << 10)) >> 10;
      v15 = ((v2 << 31) | (*(_DWORD *)v21 << 10) & 0x7FFFFC00) >> 10;
      v8 = ldexpf(1.0, exponent);
      v16 = (float)v17;
      v9 = 2097151.0;
    }
    else
    {
      RBX::Network::readFastT<unsigned short>(bitStream, (uint16_t *)&v19);
      RBX::Network::readFastT<unsigned short>(bitStream, v21);
      RBX::Network::readFastT<unsigned short>(bitStream, &v22);
      v13 = ((v3 << 31) | ((unsigned __int16)v19 << 15)) >> 15;
      v14 = ((v4 << 31) | (v21[0] << 15)) >> 15;
      v15 = ((v2 << 31) | (v22 << 15)) >> 15;
      v8 = ldexpf(1.0, exponent);
      v16 = (float)v13;
      v9 = 65535.0;
    }
    v10 = v23;
    v23->x = (float)(v16 / v9) * v8;
    v11 = (float)((float)v14 / v9) * v8;
    v12 = (float)v15;
  }
  else
  {
    RBX::Network::readFastT<unsigned int>(bitStream, &v19);
    v5 = (int)((v3 << 31) | (2 * v19)) >> 21;
    v6 = (int)((v4 << 31) | (v19 << 11) & 0x7FE00000) >> 21;
    v7 = (int)((v2 << 31) | (v19 << 21) & 0x7FE00000) >> 21;
    v8 = ldexpf(1.0, exponent);
    v9 = 1023.0;
    v10 = v23;
    v23->x = (float)((float)v5 / 1023.0) * v8;
    v11 = (float)((float)v6 / 1023.0) * v8;
    v12 = (float)v7;
  }
  v10->y = v11;
  v10->z = (float)(v12 / v9) * v8;
}


// Address: 0xf39c80 | Name: _ZN3RBX7Network10Compressor13writeRotationERNS0_13NetworkStreamERKN3G3D7Matrix3E
void __fastcall RBX::Network::Compressor::writeRotation(
        RBX::Network::NetworkStream *bitStream,
        const RBX::Matrix3 *rotation)
{
  __m128 v2; // xmm1
  float v3; // xmm2_4
  __m128 v4; // xmm1
  RBX::Quaternion v5; // xmm1
  _BOOL8 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r12
  __m128 v9; // xmm2
  __m128 v10; // xmm5
  int v11; // eax
  __m128 v12; // xmm6
  int v13; // ebp
  __m128 v14; // xmm0
  int v15; // ebx
  unsigned __int8 inByteArray[4]; // [rsp+Ch] [rbp-5Ch] BYREF
  __m128 v17; // [rsp+10h] [rbp-58h]
  unsigned __int8 outByteArray[4]; // [rsp+2Ch] [rbp-3Ch] BYREF
  RBX::Quaternion v19; // [rsp+30h] [rbp-38h] BYREF

  RBX::Quaternion::Quaternion(&v19, rotation);
  v2 = _mm_mul_ps((__m128)v19, (__m128)v19);
  v3 = fsqrt(
         _mm_shuffle_ps(v2, v2, 231).m128_f32[0]
       + (float)(_mm_movehl_ps(v2, v2).m128_f32[0] + (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] + v2.m128_f32[0])));
  v4 = (__m128)0x3F800000u;
  v4.m128_f32[0] = 1.0 / v3;
  v5 = (RBX::Quaternion)_mm_mul_ps(_mm_shuffle_ps(v4, v4, 0), (__m128)v19);
  v17 = (__m128)v5;
  v6 = fabs(_mm_shuffle_ps((__m128)v5, (__m128)v5, 229).m128_f32[0]) > COERCE_FLOAT(LODWORD(v5.x) & 0x7FFFFFFF);
  v7 = 2;
  if ( fabs(_mm_movehl_ps((__m128)v5, (__m128)v5).m128_f32[0]) <= fabs(v17.m128_f32[v6]) )
    v7 = v6;
  v19 = v5;
  v8 = 3;
  if ( fabs(_mm_shuffle_ps((__m128)v5, (__m128)v5, 231).m128_f32[0]) <= fabs(v17.m128_f32[v7]) )
    v8 = (unsigned int)v7;
  if ( v17.m128_f32[v8] < 0.0 )
    v17 = _mm_xor_ps((__m128)v5, *(__m128 *)&stru_3E4970.x);
  v9.m128_i32[0] = v17.m128_i32[dword_49DAD0[3 * v8]];
  v10 = _mm_cmple_ss((__m128)0LL, v9);
  v11 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v10, (__m128)0xBF000000).m128_u32[0] | v10.m128_i32[0] & 0x3F000000)
                   + (float)((float)(v9.m128_f32[0] / *(float *)&dword_29FD428) * 16383.0));
  v10.m128_i32[0] = v17.m128_i32[dword_49DAD0[3 * v8 + 1]];
  v12 = _mm_cmple_ss((__m128)0LL, v10);
  v13 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v12, (__m128)0xBF000000).m128_u32[0] | v12.m128_i32[0] & 0x3F000000)
                   + (float)((float)(v10.m128_f32[0] / *(float *)&dword_29FD428) * 16383.0));
  v10.m128_i32[0] = v17.m128_i32[dword_49DAD0[3 * v8 + 2]];
  v14 = _mm_cmple_ss((__m128)0LL, v10);
  v15 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v14, (__m128)0xBF000000).m128_u32[0] | v14.m128_i32[0] & 0x3F000000)
                   + (float)((float)(v10.m128_f32[0] / *(float *)&dword_29FD428) * 16383.0))
      & 0x7FFF;
  *(_WORD *)inByteArray = v11 & 0x7FFF;
  RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 2u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 2u);
  *(_DWORD *)inByteArray = v15 | ((_DWORD)v8 << 30) | (v13 << 15) & 0x3FFF8000;
  RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
}


// Address: 0xf39e90 | Name: _ZN3RBX7Network10Compressor12readRotationERNS0_13NetworkStreamERN3G3D7Matrix3E
void __fastcall RBX::Network::Compressor::readRotation(RBX::Network::NetworkStream *bitStream, RBX::Matrix3 *rotation)
{
  unsigned __int64 v2; // rax
  float v3; // xmm1_4
  float v4; // xmm3_4
  float v5; // xmm4_4
  __int64 v6; // rdi
  __int64 v7; // rcx
  __m128 v8; // xmm0
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm2_4
  float v12; // xmm3_4
  uint16_t result; // [rsp+Ah] [rbp-3Eh] BYREF
  uint32_t v14; // [rsp+Ch] [rbp-3Ch] BYREF
  __m128 v15; // [rsp+10h] [rbp-38h]
  RBX::Quaternion v16; // [rsp+20h] [rbp-28h] BYREF

  RBX::Network::readFastT<unsigned short>(bitStream, &result);
  RBX::Network::readFastT<unsigned int>(bitStream, &v14);
  v2 = (unsigned __int64)v14 >> 30;
  v3 = (float)((float)(result << 17 >> 17) / 16383.0) * *(float *)&dword_29FD428;
  v4 = (float)((float)((int)(4 * v14) >> 17) / 16383.0) * *(float *)&dword_29FD428;
  v5 = (float)((float)((int)(v14 << 17) >> 17) / 16383.0) * *(float *)&dword_29FD428;
  v6 = dword_49DAD0[3 * v2 + 1];
  v7 = dword_49DAD0[3 * v2 + 2];
  v15.m128_f32[dword_49DAD0[3 * v2]] = v3;
  v15.m128_f32[v6] = v4;
  v15.m128_f32[v7] = v5;
  v8 = (__m128)0x3F800000u;
  v15.m128_f32[v2] = fsqrt(fmaxf(1.0 - (float)((float)(v5 * v5) + (float)((float)(v4 * v4) + (float)(v3 * v3))), 0.0));
  v9 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
  v10 = _mm_movehl_ps(v15, v15).m128_f32[0];
  v11 = (float)(v10 * v10) + (float)((float)(v9 * v9) + (float)(v15.m128_f32[0] * v15.m128_f32[0]));
  v12 = _mm_shuffle_ps(v15, v15, 231).m128_f32[0];
  v8.m128_f32[0] = 1.0 / fsqrt((float)(v12 * v12) + v11);
  v16 = (RBX::Quaternion)_mm_mul_ps(_mm_shuffle_ps(v8, v8, 0), v15);
  RBX::Quaternion::toRotationMatrix(&v16, rotation);
}


// Address: 0xf39fe0 | Name: _ZN3RBX7Network10Compressor20writeRotationCompactERNS0_13NetworkStreamERKN3G3D7Matrix3E
void __fastcall RBX::Network::Compressor::writeRotationCompact(
        RBX::Network::NetworkStream *bitStream,
        const RBX::Matrix3 *rotation)
{
  __m128 v2; // xmm1
  float v3; // xmm2_4
  __m128 v4; // xmm1
  RBX::Quaternion v5; // xmm1
  _BOOL8 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __m128 v9; // xmm2
  __m128 v10; // xmm5
  int v11; // ecx
  __m128 v12; // xmm6
  __m128 v13; // xmm0
  __m128 v14; // [rsp+0h] [rbp-48h]
  unsigned __int8 inByteArray[4]; // [rsp+18h] [rbp-30h] BYREF
  unsigned __int8 outByteArray[4]; // [rsp+1Ch] [rbp-2Ch] BYREF
  RBX::Quaternion v17; // [rsp+20h] [rbp-28h] BYREF

  RBX::Quaternion::Quaternion(&v17, rotation);
  v2 = _mm_mul_ps((__m128)v17, (__m128)v17);
  v3 = fsqrt(
         _mm_shuffle_ps(v2, v2, 231).m128_f32[0]
       + (float)(_mm_movehl_ps(v2, v2).m128_f32[0] + (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] + v2.m128_f32[0])));
  v4 = (__m128)0x3F800000u;
  v4.m128_f32[0] = 1.0 / v3;
  v5 = (RBX::Quaternion)_mm_mul_ps(_mm_shuffle_ps(v4, v4, 0), (__m128)v17);
  v14 = (__m128)v5;
  v6 = fabs(_mm_shuffle_ps((__m128)v5, (__m128)v5, 229).m128_f32[0]) > COERCE_FLOAT(LODWORD(v5.x) & 0x7FFFFFFF);
  v7 = 2;
  if ( fabs(_mm_movehl_ps((__m128)v5, (__m128)v5).m128_f32[0]) <= fabs(v14.m128_f32[v6]) )
    v7 = v6;
  v17 = v5;
  v8 = 3;
  if ( fabs(_mm_shuffle_ps((__m128)v5, (__m128)v5, 231).m128_f32[0]) <= fabs(v14.m128_f32[v7]) )
    v8 = (unsigned int)v7;
  if ( v14.m128_f32[v8] < 0.0 )
    v14 = _mm_xor_ps((__m128)v5, *(__m128 *)&stru_3E4970.x);
  v9.m128_i32[0] = v14.m128_i32[dword_49DAD0[3 * v8]];
  v10 = _mm_cmple_ss((__m128)0LL, v9);
  v11 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v10, (__m128)0xBF000000).m128_u32[0] | v10.m128_i32[0] & 0x3F000000)
                   + (float)((float)(v9.m128_f32[0] / *(float *)&dword_29FD428) * 511.0));
  v10.m128_i32[0] = v14.m128_i32[dword_49DAD0[3 * v8 + 1]];
  v12 = _mm_cmple_ss((__m128)0LL, v10);
  v12.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v12, (__m128)0xBF000000).m128_u32[0] | v12.m128_i32[0] & 0x3F000000)
                  + (float)((float)(v10.m128_f32[0] / *(float *)&dword_29FD428) * 511.0);
  v10.m128_i32[0] = v14.m128_i32[dword_49DAD0[3 * v8 + 2]];
  v13 = _mm_cmple_ss((__m128)0LL, v10);
  *(_DWORD *)inByteArray = (int)(float)(COERCE_FLOAT(
                                          _mm_andnot_ps(v13, (__m128)0xBF000000).m128_u32[0]
                                        | v13.m128_i32[0] & 0x3F000000)
                                      + (float)((float)(v10.m128_f32[0] / *(float *)&dword_29FD428) * 511.0))
                         & 0x3FF
                         | ((_DWORD)v8 << 30)
                         | (v11 << 20) & 0x3FF00000
                         | ((int)v12.m128_f32[0] << 10) & 0xFFC00;
  RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
}


// Address: 0xf3a1b0 | Name: _ZN3RBX7Network10Compressor19readRotationCompactERNS0_13NetworkStreamERN3G3D7Matrix3E
void __fastcall RBX::Network::Compressor::readRotationCompact(
        RBX::Network::NetworkStream *bitStream,
        RBX::Matrix3 *rotation)
{
  unsigned __int64 v2; // rax
  float v3; // xmm0_4
  float v4; // xmm3_4
  float v5; // xmm4_4
  __int64 v6; // rdi
  __int64 v7; // rcx
  uint32_t result; // [rsp+Ch] [rbp-2Ch] BYREF
  RBX::Quaternion v9; // [rsp+10h] [rbp-28h]
  RBX::Quaternion v10; // [rsp+20h] [rbp-18h] BYREF

  RBX::Network::readFastT<unsigned int>(bitStream, &result);
  v2 = (unsigned __int64)result >> 30;
  v3 = (float)((float)((int)(4 * result) >> 22) / 511.0) * *(float *)&dword_29FD428;
  v4 = (float)((float)((int)(result << 12) >> 22) / 511.0) * *(float *)&dword_29FD428;
  v5 = (float)((float)((int)(result << 22) >> 22) / 511.0) * *(float *)&dword_29FD428;
  v6 = dword_49DAD0[3 * v2 + 1];
  v7 = dword_49DAD0[3 * v2 + 2];
  *(&v9.x + dword_49DAD0[3 * v2]) = v3;
  *(&v9.x + v6) = v4;
  *(&v9.x + v7) = v5;
  *(&v9.x + v2) = fsqrt(fmaxf(1.0 - (float)((float)(v5 * v5) + (float)((float)(v4 * v4) + (float)(v3 * v3))), 0.0));
  v10 = v9;
  RBX::Quaternion::toRotationMatrix(&v10, rotation);
}


// Address: 0xf3a2a0 | Name: _ZN3RBX7Network10Compressor13writeVelocityERNS0_13NetworkStreamERKN3G3D7Vector3E
void __fastcall RBX::Network::Compressor::writeVelocity(
        RBX::Network::NetworkStream *bitStream,
        const RBX::Vector3 *velocity)
{
  __m128i si128; // xmm2
  __m128i v3; // xmm1
  float v4; // xmm0_4
  unsigned __int8 *v5; // rsi
  uint32_t v6; // edx
  int v7; // ecx
  int v8; // r15d
  float v9; // xmm0_4
  __m128 v10; // xmm1
  __m128 v11; // xmm3
  __m128 v12; // xmm7
  int v13; // r12d
  __m128 v14; // xmm1
  int v15; // ebp
  __m128 v16; // xmm4
  unsigned int v17; // ebx
  char v18; // [rsp+2h] [rbp-36h] BYREF
  char inByteArray; // [rsp+3h] [rbp-35h] BYREF
  int exponent; // [rsp+4h] [rbp-34h] BYREF
  unsigned __int8 v21[4]; // [rsp+8h] [rbp-30h] BYREF
  unsigned __int8 outByteArray[44]; // [rsp+Ch] [rbp-2Ch] BYREF

  si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v3 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)velocity), si128);
  v4 = fmaxf(
         *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(velocity->z)), si128).m128i_i32,
         fmaxf(*(float *)_mm_shuffle_epi32(v3, 229).m128i_i32, *(float *)v3.m128i_i32));
  if ( v4 >= 0.001 )
  {
    exponent = 0;
    frexpf(v4, &exponent);
    v7 = 0;
    if ( exponent >= 0 )
      v7 = exponent;
    v8 = 14;
    if ( v7 < 15 )
      v8 = v7;
    v9 = ldexpf(1.0, v8);
    v10.m128_i32[0] = LODWORD(velocity->x);
    v11.m128_i32[0] = LODWORD(velocity->y);
    v12 = _mm_cmple_ss((__m128)0LL, v10);
    v13 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v12, (__m128)0xBF000000).m128_u32[0] | v12.m128_i32[0] & 0x3F000000)
                     + (float)(fminf(fmaxf(velocity->x / v9, -1.0), 1.0) * 2047.0));
    v14 = _mm_cmple_ss((__m128)0LL, v11);
    v15 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v14, (__m128)0xBF000000).m128_u32[0] | v14.m128_i32[0] & 0x3F000000)
                     + (float)(fminf(fmaxf(v11.m128_f32[0] / v9, -1.0), 1.0) * 2047.0));
    v14.m128_i32[0] = LODWORD(velocity->z);
    v16 = _mm_cmple_ss((__m128)0LL, v14);
    v17 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v16, (__m128)0xBF000000).m128_u32[0] | v16.m128_i32[0] & 0x3F000000)
                     + (float)(fminf(fmaxf(v14.m128_f32[0] / v9, -1.0), 1.0) * 2047.0));
    inByteArray = (v17 & 0xF) + 16 * v8 + 16;
    RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
    *(_DWORD *)v21 = (v13 << 20) | (v15 << 8) & 0xFFF00 | (unsigned __int8)(v17 >> 4);
    RBX::Network::NetworkStream::ReverseBytes(v21, outByteArray, 4u);
    v6 = 4;
    v5 = outByteArray;
  }
  else
  {
    v18 = 0;
    v5 = (unsigned __int8 *)&v18;
    v6 = 1;
  }
  RBX::Network::NetworkStream::writeBytes(bitStream, v5, v6);
}


// Address: 0xf3a470 | Name: _ZN3RBX7Network10Compressor12readVelocityERNS0_13NetworkStreamERN3G3D7Vector3E
void __fastcall RBX::Network::Compressor::readVelocity(RBX::Network::NetworkStream *bitStream, RBX::Vector3 *velocity)
{
  __int64 v2; // rax
  int v3; // r15d
  int v4; // ebp
  int v5; // ebx
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm3_4
  _QWORD v10[5]; // [rsp-2h] [rbp-28h] BYREF

  v10[0] = v2;
  RBX::Network::readFastT<unsigned char>(bitStream, (uint8_t *)v10 + 3);
  if ( BYTE3(v10[0]) )
  {
    RBX::Network::readFastT<unsigned int>(bitStream, (uint32_t *)v10 + 1);
    v3 = SHIDWORD(v10[0]) >> 20;
    v4 = (int)(HIDWORD(v10[0]) << 12) >> 20;
    v5 = ((HIDWORD(v10[0]) << 24) | ((BYTE3(v10[0]) & 0xF) << 20)) >> 20;
    v6 = ldexpf(1.0, (BYTE3(v10[0]) >> 4) - 1);
    v7 = (float)((float)v3 / 2047.0) * v6;
    v8 = (float)((float)v4 / 2047.0) * v6;
    v9 = (float)((float)v5 / 2047.0) * v6;
  }
  else
  {
    v7 = 0.0;
    v8 = 0.0;
    v9 = 0.0;
  }
  velocity->x = v7;
  velocity->y = v8;
  velocity->z = v9;
}


// Address: 0xf3a530 | Name: _GLOBAL__sub_I_Compressor.cpp
void __cdecl GLOBAL__sub_I_Compressor_cpp()
{
  qword_29FD3C8 = (__int64)boost::system::generic_category();
  qword_29FD3D0 = (__int64)boost::system::generic_category();
  qword_29FD3D8 = (__int64)boost::system::system_category();
  qword_29FD3E0 = 0x400000004LL;
  dword_29FD3E8 = 4;
  qword_29FD3EC = 0x600000006LL;
  dword_29FD3F4 = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FD3F8);
  qword_29FD418 = -1;
  word_29FD420 = -1;
  dword_29FD428 = 1060439283;
}


