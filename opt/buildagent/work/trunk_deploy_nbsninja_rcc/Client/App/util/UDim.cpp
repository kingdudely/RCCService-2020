// Address: 0x1354e60 | Name: _ZN3RBX15StringConverterINS_4UDimEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::UDim>::convertToString(__int64 a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  _BYTE *v10; // rsi
  unsigned __int64 v11; // rdx
  char v13; // [rsp+0h] [rbp-38h]
  char v14; // [rsp+0h] [rbp-38h]
  unsigned __int8 v15; // [rsp+8h] [rbp-30h] BYREF
  _BYTE v16[15]; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  RBX::StringConverter<float>::convertToString(a1, a2, a3, a4, a5, a6, v13);
  std::string::append(a1, ", ");
  RBX::StringConverter<int>::convertToString((int)&v15, a2 + 4, v6, v7, v8, v9, v14);
  if ( (v15 & 1) != 0 )
  {
    v10 = ptr;
    v11 = *(_QWORD *)&v16[7];
  }
  else
  {
    v11 = (unsigned __int64)v15 >> 1;
    v10 = v16;
  }
  std::string::append(a1, v10, v11);
  if ( (v15 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1354f20 | Name: _ZN3RBX15StringConverterINS_4UDimEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::UDim>::convertToValue(const std::string *text, RBX::UDim *value)
{
  unsigned __int64 v4; // rcx
  char *v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // rsi
  char v8; // bl
  char *v9; // rsi
  int v10; // ebx
  const char *v11; // rdi
  float v12; // xmm0_4
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  const char *v16; // rdi
  char v17; // [rsp+8h] [rbp-30h] BYREF
  char nptr[15]; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v4 = *(unsigned __int8 *)text;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)text + 2);
    v6 = *((_QWORD *)text + 1);
    if ( !v6 )
      return 0;
  }
  else
  {
    v5 = (char *)text + 1;
    v6 = v4 >> 1;
    if ( !v6 )
      return 0;
  }
  v7 = 0;
  while ( 1 )
  {
    v8 = v5[v7];
    if ( v8 == 59 || v8 == 44 )
      break;
    if ( v6 == ++v7 )
    {
      v9 = &v5[v6];
      goto LABEL_11;
    }
  }
  v9 = &v5[v7];
LABEL_11:
  v10 = -1;
  if ( v9 != &v5[v6] )
    v10 = (_DWORD)v9 - (_DWORD)v5;
  if ( v10 < 0 )
    return 0;
  std::string::basic_string(&v17, text, 0, v10, text);
  if ( (v17 & 1) != 0 )
    v11 = (const char *)ptr;
  else
    v11 = nptr;
  v12 = strtod(v11, 0);
  value->scale = v12;
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  v13 = *(unsigned __int8 *)text;
  if ( (v13 & 1) != 0 )
  {
    LODWORD(v14) = *((_DWORD *)text + 2);
    if ( v10 >= (int)v14 )
      return 0;
  }
  else
  {
    v14 = v13 >> 1;
    if ( v10 >= (int)v14 )
      return 0;
  }
  std::string::basic_string(&v17, text, v10 + 1, (int)v14 - (v10 + 1), text);
  if ( (v17 & 1) != 0 )
    v16 = (const char *)ptr;
  else
    v16 = nptr;
  value->offset = strtol(v16, 0, 10);
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1355060 | Name: _ZN3RBX15StringConverterINS_5UDim2EE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::UDim2>::convertToString(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // rax
  char *v14; // rsi
  unsigned __int64 v15; // rdx
  char v17[16]; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  int v19[4]; // [rsp+20h] [rbp-48h] BYREF
  void *v20; // [rsp+30h] [rbp-38h]
  _BYTE v21[16]; // [rsp+38h] [rbp-30h] BYREF
  void *v22; // [rsp+48h] [rbp-20h]

  RBX::StringConverter<RBX::UDim>::convertToString((__int64)v19, a2, a3, a4, a5, a6);
  v6 = std::string::insert(v19, 0, "{");
  ptr = *(void **)(v6 + 16);
  *(_OWORD *)v17 = *(_OWORD *)v6;
  *(_OWORD *)v6 = 0;
  *(_QWORD *)(v6 + 16) = 0;
  v7 = std::string::append(v17, "}");
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v7 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v7;
  *(_OWORD *)v7 = 0;
  *(_QWORD *)(v7 + 16) = 0;
  if ( (v17[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v19[0] & 1) != 0 )
    operator delete(v20);
  std::string::append(a1, ", ");
  RBX::StringConverter<RBX::UDim>::convertToString((__int64)v21, a2 + 8, v8, v9, v10, v11);
  v12 = std::string::insert(v21, 0, "{");
  v20 = *(void **)(v12 + 16);
  *(_OWORD *)v19 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  v13 = std::string::append(v19, "}");
  ptr = *(void **)(v13 + 16);
  *(_OWORD *)v17 = *(_OWORD *)v13;
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 0;
  if ( (v17[0] & 1) != 0 )
  {
    v14 = (char *)ptr;
    v15 = *(_QWORD *)&v17[8];
  }
  else
  {
    v15 = (unsigned __int64)(unsigned __int8)v17[0] >> 1;
    v14 = &v17[1];
  }
  std::string::append(a1, v14, v15);
  if ( (v17[0] & 1) == 0 )
  {
    if ( (v19[0] & 1) == 0 )
      goto LABEL_10;
LABEL_14:
    operator delete(v20);
    if ( (v21[0] & 1) == 0 )
      return a1;
    goto LABEL_11;
  }
  operator delete(ptr);
  if ( (v19[0] & 1) != 0 )
    goto LABEL_14;
LABEL_10:
  if ( (v21[0] & 1) != 0 )
LABEL_11:
    operator delete(v22);
  return a1;
}


// Address: 0x13552b0 | Name: _ZN3RBX15StringConverterINS_5UDim2EE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::UDim2>::convertToValue(const std::string *text, RBX::UDim2 *value)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r15
  bool v8; // bp
  bool v9; // bl
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // eax
  bool v13; // al
  unsigned __int64 v14; // rcx
  char *v15; // r13
  char *v16; // rax
  unsigned __int64 v17; // rcx
  char *v18; // rdx
  __int64 v19; // rsi
  char v20; // bl
  char *v21; // rsi
  __int64 v22; // rdi
  bool v23; // zf
  __int64 v24; // rsi
  unsigned __int64 v25; // rsi
  bool v26; // cc
  unsigned __int64 v27; // rcx
  char *v28; // rsi
  __int64 v29; // r15
  bool v30; // bp
  unsigned __int64 v31; // r15
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rcx
  char v35; // bl
  char *v36; // rcx
  _BYTE v38[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v4 = std::string::find(text, 123, 0);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v6 = std::string::find(text, 125, (int)v4);
    v7 = v6;
    v8 = 0;
    if ( (int)v6 < 0 )
      return v8;
    std::string::basic_string(v38, text, ((v5 << 32) + 0x100000000LL) >> 32, (int)v6 + ~(_DWORD)v5, text);
    v9 = RBX::StringConverter<RBX::UDim>::convertToValue((const std::string *)v38, &value->x);
    if ( (v38[0] & 1) != 0 )
      operator delete(ptr);
    if ( v9 )
    {
      v10 = std::string::find(text, 123, ((v7 << 32) + 0x100000000LL) >> 32);
      v11 = v10;
      if ( (int)v10 >= 0 )
      {
        v12 = std::string::find(text, 125, (int)v10);
        if ( v12 >= 0 )
        {
          std::string::basic_string(v38, text, ((v11 << 32) + 0x100000000LL) >> 32, ~(_DWORD)v11 + v12, text);
          v13 = RBX::StringConverter<RBX::UDim>::convertToValue((const std::string *)v38, &value->y);
          goto LABEL_9;
        }
      }
    }
    return 0;
  }
  v14 = *(unsigned __int8 *)text;
  v15 = (char *)text + 1;
  if ( (v14 & 1) != 0 )
  {
    v16 = (char *)*((_QWORD *)text + 2);
    v17 = *((_QWORD *)text + 1);
    if ( !v17 )
      return 0;
  }
  else
  {
    v17 = v14 >> 1;
    v16 = (char *)text + 1;
    if ( !v17 )
      return 0;
  }
  v18 = &v16[v17];
  v19 = 0;
  while ( 1 )
  {
    v20 = v16[v19];
    if ( v20 == 59 || v20 == 44 )
      break;
    if ( v17 == ++v19 )
    {
      v21 = &v16[v17];
      goto LABEL_21;
    }
  }
  v21 = &v16[v19];
LABEL_21:
  v22 = v21 - v16;
  v23 = v21 == v18;
  v24 = -1;
  if ( !v23 )
    v24 = v22;
  if ( (int)v24 < 0 )
    return 0;
  v25 = ((v24 << 32) + 0x100000000LL) >> 32;
  v26 = v17 <= v25;
  v27 = v17 - v25;
  if ( v26 )
    return 0;
  v28 = &v16[v25];
  while ( *v28 != 59 && *v28 != 44 )
  {
    ++v28;
    if ( !--v27 )
    {
      v28 = v18;
      break;
    }
  }
  v29 = -1;
  if ( v28 != v18 )
    v29 = v28 - v16;
  if ( (int)v29 < 0 )
    return 0;
  std::string::basic_string(v38, text, 0, (int)v29, text);
  v30 = RBX::StringConverter<RBX::UDim>::convertToValue((const std::string *)v38, &value->x);
  if ( (v38[0] & 1) != 0 )
    operator delete(ptr);
  if ( !v30 )
    return 0;
  v31 = ((v29 << 32) + 0x100000000LL) >> 32;
  v32 = *(unsigned __int8 *)text;
  if ( (v32 & 1) != 0 )
  {
    v15 = (char *)*((_QWORD *)text + 2);
    v33 = *((_QWORD *)text + 1);
    if ( v33 <= v31 )
      return 0;
  }
  else
  {
    v33 = v32 >> 1;
    if ( v33 <= v31 )
      return 0;
  }
  v34 = v31;
  while ( 1 )
  {
    v35 = v15[v34];
    if ( v35 == 59 || v35 == 44 )
      break;
    if ( v33 == ++v34 )
    {
      v36 = &v15[v33];
      goto LABEL_48;
    }
  }
  v36 = &v15[v34];
LABEL_48:
  v8 = 0;
  if ( v36 != &v15[v33] && (int)v36 - (int)v15 >= 0 )
  {
    std::string::basic_string(v38, text, v31, -1, text);
    v13 = RBX::StringConverter<RBX::UDim>::convertToValue((const std::string *)v38, &value->y);
LABEL_9:
    v8 = v13;
    if ( (v38[0] & 1) != 0 )
      operator delete(ptr);
  }
  return v8;
}


// Address: 0x13555c0 | Name: _ZNK3RBX4UDim9transformEi
G3D::int32 __fastcall RBX::UDim::transform(const RBX::UDim *this, G3D::int32 rhs)
{
  return this->offset + (int)(float)((float)rhs * this->scale);
}


// Address: 0x13555d0 | Name: _ZNK3RBX4UDimmlEi
RBX::UDim __fastcall RBX::UDim::operator*(const RBX::UDim *this, const G3D::int32 rhs)
{
  __m128i v2; // xmm0

  *(float *)v2.m128i_i32 = (float)rhs * this->scale;
  return (RBX::UDim)(((unsigned __int64)(unsigned int)(this->offset * rhs) << 32) | (unsigned int)_mm_cvtsi128_si32(v2));
}


// Address: 0x13555f0 | Name: _ZNK3RBX4UDim9transformEf
float __fastcall RBX::UDim::transform(const RBX::UDim *this, float a2, const float value)
{
  return (float)(a2 * this->scale) + (float)this->offset;
}


// Address: 0x1355600 | Name: _ZNK3RBX4UDim4lerpERKS0_f
unsigned __int64 __fastcall RBX::UDim::lerp(const RBX::UDim *this, const RBX::UDim *other, float a3, float alpha)
{
  return ((unsigned __int64)(unsigned int)(int)roundf(
                                                 (float)(a3 * (float)((float)other->offset - (float)this->offset))
                                               + (float)this->offset) << 32)
       | (unsigned int)_mm_cvtsi128_si32(_mm_cvtsi32_si128(COERCE_UNSIGNED_INT((float)((float)(other->scale - this->scale)
                                                                                     * a3) + this->scale)));
}


// Address: 0x1355650 | Name: _ZNK3RBX4UDimmlEf
unsigned __int64 __fastcall RBX::UDim::operator*(const RBX::UDim *this, float a2, float rhs)
{
  __m128i scale_low; // xmm2

  scale_low = (__m128i)LODWORD(this->scale);
  *(float *)scale_low.m128i_i32 = *(float *)scale_low.m128i_i32 * a2;
  return ((unsigned __int64)(unsigned int)(int)(float)((float)this->offset * a2) << 32)
       | (unsigned int)_mm_cvtsi128_si32(scale_low);
}


// Address: 0x1355680 | Name: _ZNK3RBX4UDimplERKS0_
RBX::UDim __fastcall RBX::UDim::operator+(const RBX::UDim *this, const RBX::UDim *v)
{
  __m128i scale_low; // xmm0

  scale_low = (__m128i)LODWORD(this->scale);
  *(float *)scale_low.m128i_i32 = *(float *)scale_low.m128i_i32 + v->scale;
  return (RBX::UDim)(((unsigned __int64)(unsigned int)(this->offset + v->offset) << 32)
                   | (unsigned int)_mm_cvtsi128_si32(scale_low));
}


// Address: 0x13556a0 | Name: _ZNK3RBX4UDimmiERKS0_
RBX::UDim __fastcall RBX::UDim::operator-(const RBX::UDim *this, const RBX::UDim *v)
{
  __m128i scale_low; // xmm0

  scale_low = (__m128i)LODWORD(this->scale);
  *(float *)scale_low.m128i_i32 = *(float *)scale_low.m128i_i32 - v->scale;
  return (RBX::UDim)(((unsigned __int64)(unsigned int)(this->offset - v->offset) << 32)
                   | (unsigned int)_mm_cvtsi128_si32(scale_low));
}


// Address: 0x13556c0 | Name: _ZNK3RBX4UDimngEv
RBX::UDim __fastcall RBX::UDim::operator-(const RBX::UDim *this)
{
  return (RBX::UDim)(((unsigned __int64)(unsigned int)-this->offset << 32) | LODWORD(this->scale) ^ 0x80000000);
}


// Address: 0x13556f0 | Name: _ZNK3RBX5UDim2mlEN3G3D12Vector2int16E
__int64 __fastcall RBX::UDim2::operator*(const RBX::UDim2 *this, const G3D::Vector2int16 rhs)
{
  return ((this->y.offset + (int)(float)((float)rhs.y * this->y.scale)) << 16)
       | (unsigned int)(unsigned __int16)(LOWORD(this->x.offset) + (int)(float)((float)rhs.x * this->x.scale));
}


// Address: 0x1355730 | Name: _ZNK3RBX5UDim2mlEN3G3D7Vector2E
__m128 __fastcall RBX::UDim2::operator*(const RBX::UDim2 *this, __m128 rhs, __m128 a3)
{
  __m128 v3; // xmm2

  a3.m128_f32[0] = (float)this->x.offset + (float)(this->x.scale * rhs.m128_f32[0]);
  v3 = 0;
  v3.m128_f32[0] = (float)this->y.offset + (float)(_mm_shuffle_ps(rhs, rhs, 229).m128_f32[0] * this->y.scale);
  return _mm_unpacklo_ps(a3, v3);
}


// Address: 0x1355760 | Name: _ZNK3RBX5UDim2mlEf
unsigned __int64 __fastcall RBX::UDim2::operator*(const RBX::UDim2 *this, float a2, float v)
{
  __m128i scale_low; // xmm1

  scale_low = (__m128i)LODWORD(this->x.scale);
  *(float *)scale_low.m128i_i32 = *(float *)scale_low.m128i_i32 * a2;
  return ((unsigned __int64)(unsigned int)(int)(float)((float)this->x.offset * a2) << 32)
       | (unsigned int)_mm_cvtsi128_si32(scale_low);
}


// Address: 0x13557b0 | Name: _ZNK3RBX5UDim2plERKS0_
RBX::UDim2 __fastcall RBX::UDim2::operator+(const RBX::UDim2 *this, const RBX::UDim2 *v)
{
  __m128i scale_low; // xmm0
  __m128i v3; // xmm1
  RBX::UDim2 result; // 0:rax.16

  scale_low = (__m128i)LODWORD(this->x.scale);
  v3 = (__m128i)LODWORD(this->y.scale);
  *(float *)scale_low.m128i_i32 = *(float *)scale_low.m128i_i32 + v->x.scale;
  *(float *)v3.m128i_i32 = *(float *)v3.m128i_i32 + v->y.scale;
  result.x = (RBX::UDim)(((unsigned __int64)(unsigned int)(this->x.offset + v->x.offset) << 32)
                       | (unsigned int)_mm_cvtsi128_si32(scale_low));
  result.y = (RBX::UDim)(((unsigned __int64)(unsigned int)(this->y.offset + v->y.offset) << 32)
                       | (unsigned int)_mm_cvtsi128_si32(v3));
  return result;
}


// Address: 0x13557f0 | Name: _ZNK3RBX5UDim2miERKS0_
RBX::UDim2 __fastcall RBX::UDim2::operator-(const RBX::UDim2 *this, const RBX::UDim2 *v)
{
  __m128i scale_low; // xmm0
  unsigned int v3; // eax
  __m128i v4; // xmm0
  RBX::UDim2 result; // 0:rax.16

  scale_low = (__m128i)LODWORD(this->x.scale);
  *(float *)scale_low.m128i_i32 = *(float *)scale_low.m128i_i32 - v->x.scale;
  v3 = _mm_cvtsi128_si32(scale_low);
  v4 = (__m128i)LODWORD(this->y.scale);
  *(float *)v4.m128i_i32 = *(float *)v4.m128i_i32 - v->y.scale;
  result.x = (RBX::UDim)(((unsigned __int64)(unsigned int)(this->x.offset - v->x.offset) << 32) | v3);
  result.y = (RBX::UDim)(((unsigned __int64)(unsigned int)(this->y.offset - v->y.offset) << 32)
                       | (unsigned int)_mm_cvtsi128_si32(v4));
  return result;
}


// Address: 0x1355830 | Name: _ZNK3RBX5UDim2ngEv
RBX::UDim2 __fastcall RBX::UDim2::operator-(const RBX::UDim2 *this)
{
  RBX::UDim2 result; // 0:rax.16

  result.x = (RBX::UDim)(((unsigned __int64)(unsigned int)-this->x.offset << 32) | LODWORD(this->x.scale) ^ 0x80000000);
  result.y = (RBX::UDim)(((unsigned __int64)(unsigned int)-this->y.offset << 32) | LODWORD(this->y.scale) ^ 0x80000000);
  return result;
}


// Address: 0x1355860 | Name: _GLOBAL__sub_I_UDim.cpp
void __cdecl GLOBAL__sub_I_UDim_cpp()
{
  qword_2A1B770 = (__int64)boost::system::generic_category();
  qword_2A1B778 = (__int64)boost::system::generic_category();
  qword_2A1B780 = (__int64)boost::system::system_category();
}


