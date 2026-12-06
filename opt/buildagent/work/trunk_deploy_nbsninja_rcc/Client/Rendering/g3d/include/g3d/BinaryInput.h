// Address: 0x20f7470 | Name: _ZN3G3D11BinaryInput12readString32Ev
G3D::BinaryInput *__fastcall G3D::BinaryInput::readString32(G3D::BinaryInput *this, __int64 a2)
{
  *(_QWORD *)(a2 + 88) += 4LL;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  return this;
}


// Address: 0x20f7490 | Name: _ZN3G3D11BinaryInput11readVector4Ev
G3D::Vector4 __fastcall G3D::BinaryInput::readVector4(G3D::BinaryInput *this)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  __int64 v5; // rsi
  unsigned int v6; // r10d
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = *((_QWORD *)this + 10);
  v2 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = v2 + 4;
  if ( *((_BYTE *)this + 40) )
  {
    v3 = _byteswap_ulong(*(_DWORD *)(v1 + v2));
    *((_QWORD *)this + 11) = v2 + 8;
    v4 = _byteswap_ulong(*(_DWORD *)(v1 + v2 + 4));
    v5 = v2 + 12;
    *((_QWORD *)this + 11) = v2 + 12;
    v6 = _byteswap_ulong(*(_DWORD *)(v1 + v2 + 8));
    *((_QWORD *)this + 11) = v2 + 16;
    v7 = v2 + 14;
    v8 = v2 + 15;
    v9 = v2 + 13;
  }
  else
  {
    v3 = *(_DWORD *)(v1 + v2);
    *((_QWORD *)this + 11) = v2 + 8;
    v4 = *(_DWORD *)(v1 + v2 + 4);
    v8 = v2 + 12;
    *((_QWORD *)this + 11) = v2 + 12;
    v6 = *(_DWORD *)(v1 + v2 + 8);
    *((_QWORD *)this + 11) = v2 + 16;
    v7 = v2 + 13;
    v5 = v2 + 15;
    v9 = v2 + 14;
  }
  *(_QWORD *)&result.x = _mm_unpacklo_epi32(_mm_cvtsi32_si128(v3), _mm_cvtsi32_si128(v4)).m128i_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_epi32(
                           _mm_cvtsi32_si128(v6),
                           _mm_cvtsi32_si128(
                             (*(unsigned __int8 *)(v1 + v5) << 24)
                           | (*(unsigned __int8 *)(v1 + v9) << 16)
                           | *(unsigned __int8 *)(v1 + v8)
                           | (*(unsigned __int8 *)(v1 + v7) << 8))).m128i_u64[0];
  return result;
}


// Address: 0x20f7560 | Name: _ZN3G3D11BinaryInput11readVector3Ev
G3D::Vector3 __fastcall G3D::BinaryInput::readVector3(G3D::BinaryInput *this)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  unsigned int v3; // r8d
  __int64 v4; // rax
  unsigned int v5; // r9d
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdx
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *((_QWORD *)this + 10);
  v2 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = v2 + 4;
  if ( *((_BYTE *)this + 40) )
  {
    v3 = _byteswap_ulong(*(_DWORD *)(v1 + v2));
    v4 = v2 + 8;
    *((_QWORD *)this + 11) = v2 + 8;
    v5 = _byteswap_ulong(*(_DWORD *)(v1 + v2 + 4));
    *((_QWORD *)this + 11) = v2 + 12;
    v6 = v2 + 10;
    v7 = v2 + 11;
    v8 = v2 + 9;
  }
  else
  {
    v3 = *(_DWORD *)(v1 + v2);
    v7 = v2 + 8;
    *((_QWORD *)this + 11) = v2 + 8;
    v5 = *(_DWORD *)(v1 + v2 + 4);
    *((_QWORD *)this + 11) = v2 + 12;
    v6 = v2 + 9;
    v4 = v2 + 11;
    v8 = v2 + 10;
  }
  *(_QWORD *)&result.x = _mm_unpacklo_epi32(_mm_cvtsi32_si128(v3), _mm_cvtsi32_si128(v5)).m128i_u64[0];
  LODWORD(result.z) = (*(unsigned __int8 *)(v1 + v4) << 24)
                    | (*(unsigned __int8 *)(v1 + v8) << 16)
                    | *(unsigned __int8 *)(v1 + v7)
                    | (*(unsigned __int8 *)(v1 + v6) << 8);
  return result;
}


// Address: 0x20f7600 | Name: _ZN3G3D11BinaryInput11readVector2Ev
G3D::Vector2 __fastcall G3D::BinaryInput::readVector2(G3D::BinaryInput *this)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rsi
  unsigned int v4; // r9d
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 v7; // rdx

  v1 = *((_QWORD *)this + 10);
  v2 = *((_QWORD *)this + 11);
  v3 = v2 + 4;
  *((_QWORD *)this + 11) = v2 + 4;
  if ( *((_BYTE *)this + 40) )
  {
    v4 = _byteswap_ulong(*(_DWORD *)(v1 + v2));
    *((_QWORD *)this + 11) = v2 + 8;
    v5 = v2 + 6;
    v6 = v2 + 4;
    v3 = v2 + 7;
    v7 = v2 + 5;
  }
  else
  {
    v4 = *(_DWORD *)(v1 + v2);
    *((_QWORD *)this + 11) = v2 + 8;
    v5 = v2 + 5;
    v6 = v2 + 7;
    v7 = v2 + 6;
  }
  return (G3D::Vector2)_mm_unpacklo_epi32(
                         _mm_cvtsi32_si128(v4),
                         _mm_cvtsi32_si128(
                           (*(unsigned __int8 *)(v1 + v6) << 24)
                         | (*(unsigned __int8 *)(v1 + v7) << 16)
                         | *(unsigned __int8 *)(v1 + v3)
                         | (*(unsigned __int8 *)(v1 + v5) << 8))).m128i_u64[0];
}


// Address: 0x20f7690 | Name: _ZN3G3D11BinaryInput10readColor4Ev
G3D::Color4 __fastcall G3D::BinaryInput::readColor4(G3D::BinaryInput *this)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  __int64 v5; // rsi
  unsigned int v6; // r10d
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  G3D::Color4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = *((_QWORD *)this + 10);
  v2 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = v2 + 4;
  if ( *((_BYTE *)this + 40) )
  {
    v3 = _byteswap_ulong(*(_DWORD *)(v1 + v2));
    *((_QWORD *)this + 11) = v2 + 8;
    v4 = _byteswap_ulong(*(_DWORD *)(v1 + v2 + 4));
    v5 = v2 + 12;
    *((_QWORD *)this + 11) = v2 + 12;
    v6 = _byteswap_ulong(*(_DWORD *)(v1 + v2 + 8));
    *((_QWORD *)this + 11) = v2 + 16;
    v7 = v2 + 14;
    v8 = v2 + 15;
    v9 = v2 + 13;
  }
  else
  {
    v3 = *(_DWORD *)(v1 + v2);
    *((_QWORD *)this + 11) = v2 + 8;
    v4 = *(_DWORD *)(v1 + v2 + 4);
    v8 = v2 + 12;
    *((_QWORD *)this + 11) = v2 + 12;
    v6 = *(_DWORD *)(v1 + v2 + 8);
    *((_QWORD *)this + 11) = v2 + 16;
    v7 = v2 + 13;
    v5 = v2 + 15;
    v9 = v2 + 14;
  }
  *(_QWORD *)&result.r = _mm_unpacklo_epi32(_mm_cvtsi32_si128(v3), _mm_cvtsi32_si128(v4)).m128i_u64[0];
  *(_QWORD *)&result.b = _mm_unpacklo_epi32(
                           _mm_cvtsi32_si128(v6),
                           _mm_cvtsi32_si128(
                             (*(unsigned __int8 *)(v1 + v5) << 24)
                           | (*(unsigned __int8 *)(v1 + v9) << 16)
                           | *(unsigned __int8 *)(v1 + v8)
                           | (*(unsigned __int8 *)(v1 + v7) << 8))).m128i_u64[0];
  return result;
}


// Address: 0x20f7760 | Name: _ZN3G3D11BinaryInput10readColor3Ev
G3D::Color3 __fastcall G3D::BinaryInput::readColor3(G3D::BinaryInput *this)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  unsigned int v3; // r8d
  __int64 v4; // rax
  unsigned int v5; // r9d
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdx
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *((_QWORD *)this + 10);
  v2 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = v2 + 4;
  if ( *((_BYTE *)this + 40) )
  {
    v3 = _byteswap_ulong(*(_DWORD *)(v1 + v2));
    v4 = v2 + 8;
    *((_QWORD *)this + 11) = v2 + 8;
    v5 = _byteswap_ulong(*(_DWORD *)(v1 + v2 + 4));
    *((_QWORD *)this + 11) = v2 + 12;
    v6 = v2 + 10;
    v7 = v2 + 11;
    v8 = v2 + 9;
  }
  else
  {
    v3 = *(_DWORD *)(v1 + v2);
    v7 = v2 + 8;
    *((_QWORD *)this + 11) = v2 + 8;
    v5 = *(_DWORD *)(v1 + v2 + 4);
    *((_QWORD *)this + 11) = v2 + 12;
    v6 = v2 + 9;
    v4 = v2 + 11;
    v8 = v2 + 10;
  }
  *(_QWORD *)&result.r = _mm_unpacklo_epi32(_mm_cvtsi32_si128(v3), _mm_cvtsi32_si128(v5)).m128i_u64[0];
  LODWORD(result.b) = (*(unsigned __int8 *)(v1 + v4) << 24)
                    | (*(unsigned __int8 *)(v1 + v8) << 16)
                    | *(unsigned __int8 *)(v1 + v7)
                    | (*(unsigned __int8 *)(v1 + v6) << 8);
  return result;
}


