// Address: 0x190f7a0 | Name: _ZN3RBX14NumberSequenceC2Ef
void __fastcall RBX::NumberSequence::NumberSequence(RBX::NumberSequence *this, float a2, float value)
{
  __int64 v3; // rax
  __int64 v4; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  std::vector<RBX::NumberSequenceKeypoint>::__append(this, 2u);
  v3 = *(_QWORD *)this;
  *(_DWORD *)v3 = 0;
  *(_QWORD *)(v3 + 4) = LODWORD(a2);
  v4 = *(_QWORD *)this;
  *(_DWORD *)(v4 + 12) = 1065353216;
  *(_QWORD *)(v4 + 16) = LODWORD(a2);
}


// Address: 0x190f820 | Name: _ZN3RBX14NumberSequenceC2Eff
void __fastcall RBX::NumberSequence::NumberSequence(RBX::NumberSequence *this, float a2, float a, float b)
{
  __int64 v4; // rax
  __int64 v5; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  std::vector<RBX::NumberSequenceKeypoint>::__append(this, 2u);
  v4 = *(_QWORD *)this;
  *(_DWORD *)v4 = 0;
  *(float *)(v4 + 4) = a2;
  *(_DWORD *)(v4 + 8) = 0;
  v5 = *(_QWORD *)this;
  *(_DWORD *)(v5 + 12) = 1065353216;
  *(_QWORD *)(v5 + 16) = LODWORD(a);
}


// Address: 0x190f8b0 | Name: _ZN3RBX14NumberSequenceC2ERKNSt3__16vectorINS_22NumberSequenceKeypointENS1_9allocatorIS3_EEEEb
void __fastcall RBX::NumberSequence::NumberSequence(
        RBX::NumberSequence *this,
        const std::vector<RBX::NumberSequenceKeypoint> *keys,
        bool exc)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __m128i v5; // xmm0
  __int128 v6; // xmm1
  _OWORD v7[3]; // [rsp+0h] [rbp-38h] BYREF

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( RBX::NumberSequence::validate(keys, exc) )
  {
    if ( this != keys )
      std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(
        this,
        *(RBX::NumberSequenceKeypoint **)keys,
        *((RBX::NumberSequenceKeypoint **)keys + 1));
    **(_DWORD **)this = 0;
    *(_DWORD *)(*((_QWORD *)this + 1) - 12LL) = 1065353216;
  }
  else
  {
    memset(v7, 0, 24);
    std::vector<RBX::NumberSequenceKeypoint>::__append((std::vector<RBX::NumberSequenceKeypoint> *)v7, 2u);
    v3 = *(_QWORD *)&v7[0];
    **(_QWORD **)&v7[0] = 0;
    *(_DWORD *)(v3 + 8) = 0;
    v4 = *(_QWORD *)&v7[0];
    *(_QWORD *)(*(_QWORD *)&v7[0] + 12LL) = 1065353216;
    *(_DWORD *)(v4 + 20) = 0;
    v5 = _mm_loadu_si128((const __m128i *)this);
    *(_QWORD *)this = v4;
    v6 = *(_OWORD *)((char *)v7 + 8);
    v7[0] = v5;
    *(_QWORD *)&v7[1] = *((_QWORD *)this + 2);
    *(_OWORD *)((char *)this + 8) = v6;
    if ( v5.m128i_i64[0] )
    {
      *((_QWORD *)&v7[0] + 1) = v5.m128i_i64[0];
      operator delete((void *)v5.m128i_i64[0]);
    }
  }
}


// Address: 0x190f9c0 | Name: _ZN3RBX14NumberSequence8validateERKNSt3__16vectorINS_22NumberSequenceKeypointENS1_9allocatorIS3_EEEEb
bool __fastcall RBX::NumberSequence::validate(const std::vector<RBX::NumberSequenceKeypoint> *keys, bool exc)
{
  float *v2; // rcx
  unsigned __int64 v3; // rdx
  RBX *exception; // rbx
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  float v8; // xmm2_4
  float v9; // xmm0_4
  bool result; // al

  v2 = *(float **)keys;
  v3 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)keys + 1) - *(_QWORD *)keys) >> 2);
  if ( v3 <= 1 )
  {
    if ( exc )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "NumberSequence: requires at least 2 keypoints");
      goto LABEL_28;
    }
    return 0;
  }
  if ( v3 > 0x14 )
  {
    if ( exc )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "NumberSequence: max. number of keypoints exceeded.");
      goto LABEL_28;
    }
    return 0;
  }
  if ( *((_QWORD *)keys + 1) != *(_QWORD *)keys )
  {
    v5 = 1;
    v6 = 0;
    while ( v3 - 1 <= v6 || v2[3 * v6] <= v2[3 * v5] )
    {
      v7 = 3 * v6;
      v8 = v2[v7 + 2];
      if ( v8 < 0.0 )
      {
        if ( exc )
        {
          exception = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(exception, "NumberSequence: envelope must be non-negative", 0.0, NAN);
          goto LABEL_28;
        }
        return 0;
      }
      if ( (float)(fabs(v2[v7 + 1]) - v8) < 0.0 )
      {
        if ( exc )
        {
          exception = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(exception, "NumberSequence: envelope must not exceed the value", 0.0, NAN);
          goto LABEL_28;
        }
        return 0;
      }
      v6 = v5++;
      if ( v3 <= v6 )
        goto LABEL_14;
    }
    if ( exc )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "NumberSequence: all keypoints must be ordered by time", 0.0, NAN);
LABEL_28:
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return 0;
  }
LABEL_14:
  if ( fabs(*v2) > 0.000099999997 )
  {
    if ( exc )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "NumberSequence must start at time=0.0");
      goto LABEL_28;
    }
    return 0;
  }
  v9 = fabs(*(float *)(*((_QWORD *)keys + 1) - 12LL) + -1.0);
  result = v9 <= 0.000099999997;
  if ( v9 > 0.000099999997 && exc )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "NumberSequence must end at time=1.0");
    goto LABEL_28;
  }
  return result;
}


// Address: 0x190fc00 | Name: _ZN3RBX14NumberSequenceC2ERKS0_ff
void __fastcall RBX::NumberSequence::NumberSequence(
        RBX::NumberSequence *this,
        const RBX::NumberSequence *r,
        float a3,
        float min,
        float max)
{
  signed __int64 v6; // rdi
  char *v8; // rbx
  const void *v9; // rsi
  signed __int64 v10; // rcx
  unsigned __int64 v11; // r15
  char *v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  float v16; // xmm3_4
  struct _Unwind_Exception *v17; // rax
  struct _Unwind_Exception *v18; // rbx
  void *v19; // rdi

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v6 = *((_QWORD *)r + 1) - *(_QWORD *)r;
  if ( v6 )
  {
    if ( 0xAAAAAAAAAAAAAAABLL * (v6 >> 2) >= 0x1555555555555556LL )
    {
      std::__vector_base_common<true>::__throw_length_error(this);
      v18 = v17;
      v19 = *(void **)this;
      if ( *(_QWORD *)this )
      {
        *((_QWORD *)this + 1) = v19;
        operator delete(v19);
      }
      _Unwind_Resume(v18);
    }
    v8 = (char *)operator new(v6);
    *((_QWORD *)this + 1) = v8;
    *(_QWORD *)this = v8;
    *((_QWORD *)this + 2) = &v8[4 * (v6 >> 2)];
    v9 = *(const void **)r;
    v10 = *((_QWORD *)r + 1) - *(_QWORD *)r;
    if ( v10 <= 0 )
    {
      v12 = v8;
    }
    else
    {
      v11 = v10 / 0xCuLL;
      memcpy(v8, v9, v10);
      v12 = &v8[12 * v11];
      *((_QWORD *)this + 1) = v12;
    }
  }
  else
  {
    v8 = 0;
    v12 = 0;
  }
  v13 = 0xAAAAAAAAAAAAAAABLL * ((v12 - v8) >> 2);
  if ( (_DWORD)v13 )
  {
    v14 = 12LL * (unsigned int)v13;
    v15 = 0;
    do
    {
      v16 = fminf(min, fmaxf(a3, *(float *)&v8[v15 + 4]));
      *(float *)&v8[v15 + 4] = v16;
      *(float *)&v8[v15 + 8] = fminf(v16, fmaxf(0.0, fminf(min - v16, fmaxf(0.0, *(float *)&v8[v15 + 8]))));
      v15 += 12;
    }
    while ( v14 != v15 );
  }
}


// Address: 0x190fd70 | Name: _ZNK3RBX14NumberSequence8resampleEPN3G3D7Vector2Eiff
void __fastcall RBX::NumberSequence::resample(
        const RBX::NumberSequence *this,
        RBX::Vector2 *result,
        unsigned int numPoints,
        float minV,
        float maxV)
{
  __int64 v5; // r11
  float v6; // xmm2_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  __int64 v9; // r9
  __m128 v10; // xmm3
  int v11; // edx
  __int64 i; // rdi
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rbx
  float *v16; // rax
  float v17; // xmm4_4
  __int64 v18; // rbx
  __m128 v19; // xmm6
  __m128 v20; // xmm4
  __m128 v21; // xmm6

  v5 = *(_QWORD *)this;
  v6 = *(float *)(*(_QWORD *)this + 4LL);
  v7 = *(float *)(*(_QWORD *)this + 8LL);
  result->x = fminf(maxV, fmaxf(minV, v6 - v7));
  result->y = fminf(maxV, fmaxf(minV, v6 + v7));
  if ( (int)numPoints >= 2 )
  {
    v8 = (float)(1.0 / (float)((float)(int)numPoints + -1.0)) + -0.0000099999997;
    v9 = numPoints;
    v10 = 0;
    v11 = 0;
    for ( i = 1; i != v9; ++i )
    {
      v10.m128_f32[0] = v10.m128_f32[0] + v8;
      v13 = v11;
      v14 = 3LL * v11--;
      v15 = (v13 << 32) - 0x100000000LL;
      v16 = (float *)(v5 + 12 + 4 * v14);
      do
      {
        v15 += 0x100000000LL;
        v17 = *v16;
        ++v11;
        v16 += 3;
      }
      while ( v10.m128_f32[0] > v17 );
      v18 = 3 * (v15 >> 32);
      v19 = v10;
      v19.m128_f32[0] = (float)(v10.m128_f32[0] - *(float *)(v5 + 4 * v18)) / (float)(v17 - *(float *)(v5 + 4 * v18));
      v20 = (__m128)*(unsigned __int64 *)(v5 + 4 * v18 + 4);
      v21 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), _mm_sub_ps((__m128)*((unsigned __int64 *)v16 - 1), v20)),
              v20);
      v20.m128_f32[0] = _mm_shuffle_ps(v21, v21, 229).m128_f32[0];
      result[i].x = fminf(maxV, fmaxf(minV, v21.m128_f32[0] - v20.m128_f32[0]));
      result[i].y = fminf(maxV, fmaxf(minV, v20.m128_f32[0] + v21.m128_f32[0]));
    }
  }
}


// Address: 0x190fed0 | Name: _ZNK3RBX22NumberSequenceKeypointeqERKS0_
bool __fastcall RBX::NumberSequenceKeypoint::operator==(
        const RBX::NumberSequenceKeypoint *this,
        const RBX::NumberSequenceKeypoint *b)
{
  return (*(_QWORD *)&b->time ^ *(_QWORD *)&this->time | (unsigned int)(LODWORD(b->envelope) ^ LODWORD(this->envelope))) == 0;
}


// Address: 0x190ff50 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  int v2; // ebx
  void *ptr; // [rsp+8h] [rbp-20h] BYREF
  void *v5; // [rsp+10h] [rbp-18h]

  (*((void (__fastcall **)(void **, RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &ptr,
    this->getset.__ptr_.__value_,
    instance);
  v2 = ((_DWORD)v5 - (_DWORD)ptr) & 0xFFFFFFFC;
  if ( ptr )
  {
    v5 = ptr;
    operator delete(ptr);
  }
  return v2;
}


// Address: 0x190ff90 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  __int128 v4; // [rsp+0h] [rbp-48h] BYREF
  void *v5; // [rsp+10h] [rbp-38h]
  void *ptr[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v5 = 0;
  XmlNameValuePair::getValue(&element->XmlNameValuePair, (std::string *)&v4);
  RBX::fromstr(ptr, &v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *, RBX::Reflection::DescribedBase *, void **))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( (v4 & 1) != 0 )
    operator delete(v5);
}


// Address: 0x1910050 | Name: _ZN3RBXL7fromstrERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE_1
RBX::NumberSequence *__fastcall RBX::fromstr(RBX::NumberSequence *a1, const std::stringbuf::string_type *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // r12
  void *v5; // r15
  signed __int64 v6; // r12
  unsigned __int64 v7; // rbx
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  char *v10; // rax
  char *v11; // rsi
  char *v12; // rbx
  RBX::NumberSequence *v13; // r14
  struct _Unwind_Exception *v15; // rax
  struct _Unwind_Exception *v16; // rbx
  __int64 v17; // [rsp+0h] [rbp-178h] BYREF
  int v18; // [rsp+8h] [rbp-170h] BYREF
  void *src[2]; // [rsp+10h] [rbp-168h] BYREF
  char *v20; // [rsp+20h] [rbp-158h]
  RBX::NumberSequence *v21; // [rsp+28h] [rbp-150h]
  __int128 v22; // [rsp+30h] [rbp-148h] BYREF
  _QWORD v23[8]; // [rsp+40h] [rbp-138h] BYREF
  __int128 v24; // [rsp+80h] [rbp-F8h]
  void *ptr[2]; // [rsp+90h] [rbp-E8h]
  int v26; // [rsp+A0h] [rbp-D8h]
  _QWORD v27[18]; // [rsp+A8h] [rbp-D0h] BYREF
  int v28; // [rsp+138h] [rbp-40h]

  *(_OWORD *)src = 0;
  v20 = 0;
  v27[0] = &off_2878EF0;
  v22 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v27, v23);
  v27[17] = 0;
  v28 = -1;
  *(_QWORD *)&v22 = &off_2878E58;
  v27[0] = off_2878E80;
  std::streambuf::basic_streambuf(v23);
  v23[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v24 = 0;
  v26 = 8;
  std::stringbuf::str((std::stringbuf *)v23, a2);
  v21 = a1;
  while ( 1 )
  {
    v17 = 0;
    v18 = 0;
    v2 = std::istream::operator>>(&v22, &v17);
    v3 = std::istream::operator>>(v2, (char *)&v17 + 4);
    std::istream::operator>>(v3, &v18);
    if ( (*((_BYTE *)&v23[2] + *(_QWORD *)(v22 - 24)) & 2) != 0 )
      break;
    v4 = src[1];
    if ( src[1] == v20 )
    {
      v5 = src[0];
      v6 = (char *)src[1] - (char *)src[0];
      v7 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
      if ( v7 + 1 > 0x1555555555555555LL )
      {
        std::__vector_base_common<true>::__throw_length_error(src);
        v16 = v15;
        *(_QWORD *)&v22 = &off_2878E58;
        v27[0] = off_2878E80;
        v23[0] = &off_28753A8;
        if ( (v24 & 1) != 0 )
          operator delete(ptr[0]);
        std::streambuf::~streambuf();
        std::istream::~istream(&v22, off_2878E98);
        std::ios::~ios();
        if ( src[0] )
        {
          src[1] = src[0];
          operator delete(src[0]);
        }
        _Unwind_Resume(v16);
      }
      v8 = 0x1555555555555555LL;
      if ( 0xAAAAAAAAAAAAAAABLL * ((v20 - (char *)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
        goto LABEL_10;
      v9 = 0x5555555555555556LL * ((v20 - (char *)src[0]) >> 2);
      if ( v9 < v7 + 1 )
        v9 = v7 + 1;
      v8 = v9;
      if ( v9 )
      {
LABEL_10:
        v10 = (char *)operator new(12 * v8);
      }
      else
      {
        v8 = 0;
        v10 = 0;
      }
      v11 = &v10[4 * (v6 >> 2)];
      v12 = &v10[12 * v8];
      *((_DWORD *)v11 + 2) = v18;
      *(_QWORD *)v11 = v17;
      if ( v6 > 0 )
        memcpy(&v11[12 * (v6 / -12)], v5, v6);
      src[0] = &v11[12 * (v6 / -12)];
      src[1] = v11 + 12;
      v20 = v12;
      if ( v5 )
        operator delete(v5);
    }
    else
    {
      *((_DWORD *)src[1] + 2) = v18;
      *v4 = v17;
      src[1] = (char *)src[1] + 12;
    }
  }
  v13 = v21;
  RBX::NumberSequence::NumberSequence(v21, (const std::vector<RBX::NumberSequenceKeypoint> *)src, 0);
  *(_QWORD *)&v22 = &off_2878E58;
  v27[0] = off_2878E80;
  v23[0] = &off_28753A8;
  if ( (v24 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::istream::~istream(&v22, off_2878E98);
  std::ios::~ios();
  if ( src[0] )
  {
    src[1] = src[0];
    operator delete(src[0]);
  }
  return v13;
}


// Address: 0x1910460 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  void *v4; // rbx
  _BYTE v5[16]; // [rsp+0h] [rbp-58h] BYREF
  void *v6; // [rsp+10h] [rbp-48h]
  _BYTE v7[16]; // [rsp+18h] [rbp-40h] BYREF
  void *v8; // [rsp+28h] [rbp-30h]
  void *ptr[5]; // [rsp+30h] [rbp-28h] BYREF

  (*((void (__fastcall **)(void **, RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    ptr,
    this->getset.__ptr_.__value_,
    instance);
  RBX::tostr((RBX *)v7, (const RBX::NumberSequence *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  std::string::basic_string(v5, v7);
  XmlNameValuePair::clearValue(&element->XmlNameValuePair);
  v4 = operator new(0x18u);
  std::string::basic_string(v4, v5);
  element->int64Value = (int64_t)v4;
  *(_DWORD *)element->gap8 = 2;
  if ( (v5[0] & 1) != 0 )
    operator delete(v6);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
}


// Address: 0x1910570 | Name: _ZN3RBXL5tostrERKNS_14NumberSequenceE
RBX *__fastcall RBX::tostr(RBX *this, const RBX::NumberSequence *a2)
{
  __int64 v2; // rax
  int v3; // ecx
  __int64 v4; // r14
  __int64 v5; // r15
  __int64 i; // r12
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  std::ostream *v10; // rax
  std::ostream *v11; // rax
  __int64 (__fastcall **v13)(); // [rsp+10h] [rbp-138h] BYREF
  _QWORD v14[8]; // [rsp+18h] [rbp-130h] BYREF
  __int128 v15; // [rsp+58h] [rbp-F0h]
  void *ptr[2]; // [rsp+68h] [rbp-E0h]
  int v17; // [rsp+78h] [rbp-D0h]
  _QWORD v18[18]; // [rsp+80h] [rbp-C8h] BYREF
  int v19; // [rsp+110h] [rbp-38h]

  v18[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v18, v14);
  v18[17] = 0;
  v19 = -1;
  v13 = &off_2876AC8;
  v18[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v14);
  v14[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v15 = 0;
  v17 = 16;
  v2 = *(_QWORD *)a2;
  v3 = -1431655765 * ((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 2);
  if ( v3 > 0 )
  {
    v4 = v3;
    v5 = 0;
    for ( i = 1; ; ++i )
    {
      v7 = (std::ostream *)std::ostream::operator<<(&v13, *(float *)(v2 + v5));
      v8 = std::__put_character_sequence<char,std::char_traits<char>>(v7, " ", 1u);
      v9 = (std::ostream *)std::ostream::operator<<(v8, *(float *)(*(_QWORD *)a2 + v5 + 4));
      v10 = std::__put_character_sequence<char,std::char_traits<char>>(v9, " ", 1u);
      v11 = (std::ostream *)std::ostream::operator<<(v10, *(float *)(*(_QWORD *)a2 + v5 + 8));
      std::__put_character_sequence<char,std::char_traits<char>>(v11, " ", 1u);
      if ( i >= v4 )
        break;
      v2 = *(_QWORD *)a2;
      v5 += 12;
    }
  }
  std::stringbuf::str((__int64)this, (__int64)v14);
  v13 = &off_2876AC8;
  v18[0] = off_2876AF0;
  v14[0] = &off_28753A8;
  if ( (v15 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v13, data);
  std::ios::~ios();
  return this;
}


// Address: 0x19107e0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence> *this)
{
  return 1;
}


// Address: 0x19107f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEE14getStringValueEPKNS0_13DescribedBaseE
RBX *__fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::getStringValue(RBX *this, __int64 a2)
{
  void *ptr[5]; // [rsp+0h] [rbp-28h] BYREF

  (*(void (__fastcall **)(void **))(**(_QWORD **)(a2 + 80) + 32LL))(ptr);
  RBX::tostr(this, (const RBX::NumberSequence *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return this;
}


// Address: 0x1910860 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  void *ptr[6]; // [rsp+8h] [rbp-30h] BYREF

  RBX::fromstr((RBX::NumberSequence *)ptr, text);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *, RBX::Reflection::DescribedBase *, void **))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return 1;
}


// Address: 0x19108d0 | Name: _ZN3RBX10Reflection7Variant7convertINS_14NumberSequenceEEERT_v
RBX::NumberSequence *__fastcall RBX::Reflection::Variant::convert<RBX::NumberSequence>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::NumberSequence>(this);
}


// Address: 0x19108e0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_14NumberSequenceEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::NumberSequence>()
{
  if ( !(_BYTE)byte_2A5D6A8 && __cxa_guard_acquire(&byte_2A5D6A8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5D670,
      "NumberSequence",
      RBX::Reflection::ReflectionType::ReflectionType_NumberSequence,
      0,
      0,
      0);
    stru_2A5D670._vptr$Descriptor = (int (**)(void))&off_29093D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D670, &dso_handle);
    __cxa_guard_release(&byte_2A5D6A8);
  }
  return &stru_2A5D670;
}


// Address: 0x1910980 | Name: _ZN3RBX10Reflection7Variant7convertINS_22NumberSequenceKeypointEEERT_v
RBX::NumberSequenceKeypoint *__fastcall RBX::Reflection::Variant::convert<RBX::NumberSequenceKeypoint>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::NumberSequenceKeypoint>(this);
}


// Address: 0x1910990 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_22NumberSequenceKeypointEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::NumberSequenceKeypoint>()
{
  if ( !(_BYTE)byte_2A5D6E8 && __cxa_guard_acquire(&byte_2A5D6E8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5D6B0,
      "NumberSequenceKeypoint",
      RBX::Reflection::ReflectionType::ReflectionType_NumberSequenceKeypoint,
      0,
      0,
      0);
    stru_2A5D6B0._vptr$Descriptor = (int (**)(void))&off_2909418;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D6B0, &dso_handle);
    __cxa_guard_release(&byte_2A5D6E8);
  }
  return &stru_2A5D6B0;
}


// Address: 0x1910a30 | Name: _ZN3RBX15StringConverterINS_14NumberSequenceEE15convertToStringERKS1_
RBX *__fastcall RBX::StringConverter<RBX::NumberSequence>::convertToString(RBX *a1, const RBX::NumberSequence *a2)
{
  RBX::tostr(a1, a2);
  return a1;
}


// Address: 0x1910a40 | Name: _ZN3RBX15StringConverterINS_14NumberSequenceEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::NumberSequence>::convertToValue(
        const std::string *text,
        RBX::NumberSequence *value)
{
  unsigned __int64 v2; // rcx
  RBX::NumberSequenceKeypoint *__first; // [rsp+0h] [rbp-28h] BYREF
  RBX::NumberSequenceKeypoint *__last; // [rsp+8h] [rbp-20h]

  v2 = *(unsigned __int8 *)text;
  if ( (v2 & 1) == 0 )
  {
    if ( v2 >> 1 )
      goto LABEL_3;
    return 0;
  }
  if ( !*((_QWORD *)text + 1) )
    return 0;
LABEL_3:
  RBX::fromstr((RBX::NumberSequence *)&__first, text);
  if ( &__first != (RBX::NumberSequenceKeypoint **)value )
    std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(value, __first, __last);
  if ( __first )
  {
    __last = __first;
    operator delete(__first);
  }
  return 1;
}


// Address: 0x1910ad0 | Name: _ZN3RBX15StringConverterINS_22NumberSequenceKeypointEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::NumberSequenceKeypoint>::convertToValue(
        const std::string *text,
        RBX::NumberSequenceKeypoint *value)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int128 v6; // [rsp+0h] [rbp-148h] BYREF
  _QWORD v7[8]; // [rsp+10h] [rbp-138h] BYREF
  __int128 v8; // [rsp+50h] [rbp-F8h]
  void *ptr[2]; // [rsp+60h] [rbp-E8h]
  int v10; // [rsp+70h] [rbp-D8h]
  _QWORD v11[18]; // [rsp+78h] [rbp-D0h] BYREF
  int v12; // [rsp+108h] [rbp-40h]

  v2 = *(unsigned __int8 *)text;
  if ( (v2 & 1) == 0 )
  {
    if ( v2 >> 1 )
      goto LABEL_3;
    return 0;
  }
  if ( !*((_QWORD *)text + 1) )
    return 0;
LABEL_3:
  v11[0] = &off_2878EF0;
  v6 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v11, v7);
  v11[17] = 0;
  v12 = -1;
  *(_QWORD *)&v6 = &off_2878E58;
  v11[0] = off_2878E80;
  std::streambuf::basic_streambuf(v7);
  v7[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v8 = 0;
  v10 = 8;
  std::stringbuf::str((std::stringbuf *)v7, text);
  v3 = std::istream::operator>>(&v6, value);
  v4 = std::istream::operator>>(v3, &value->value);
  std::istream::operator>>(v4, &value->envelope);
  *(_QWORD *)&v6 = &off_2878E58;
  v11[0] = off_2878E80;
  v7[0] = &off_28753A8;
  if ( (v8 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::istream::~istream(&v6, off_2878E98);
  std::ios::~ios();
  return 1;
}


// Address: 0x1910c80 | Name: _ZN3RBX15StringConverterINS_22NumberSequenceKeypointEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::NumberSequenceKeypoint>::convertToString(__int64 a1, float *a2)
{
  std::ostream *v2; // rax
  std::ostream *v3; // rax
  std::ostream *v4; // rax
  std::ostream *v5; // rax
  std::ostream *v6; // rax
  __int64 (__fastcall **v8)(); // [rsp+0h] [rbp-138h] BYREF
  _QWORD v9[8]; // [rsp+8h] [rbp-130h] BYREF
  __int128 v10; // [rsp+48h] [rbp-F0h]
  void *ptr[2]; // [rsp+58h] [rbp-E0h]
  int v12; // [rsp+68h] [rbp-D0h]
  _QWORD v13[18]; // [rsp+70h] [rbp-C8h] BYREF
  int v14; // [rsp+100h] [rbp-38h]

  v13[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v13, v9);
  v13[17] = 0;
  v14 = -1;
  v8 = &off_2876AC8;
  v13[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v9);
  v9[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v10 = 0;
  v12 = 16;
  v2 = (std::ostream *)std::ostream::operator<<(&v8, *a2);
  v3 = std::__put_character_sequence<char,std::char_traits<char>>(v2, " ", 1u);
  v4 = (std::ostream *)std::ostream::operator<<(v3, a2[1]);
  v5 = std::__put_character_sequence<char,std::char_traits<char>>(v4, " ", 1u);
  v6 = (std::ostream *)std::ostream::operator<<(v5, a2[2]);
  std::__put_character_sequence<char,std::char_traits<char>>(v6, " ", 1u);
  std::stringbuf::str(a1, (__int64)v9);
  v8 = &off_2876AC8;
  v13[0] = off_2876AF0;
  v9[0] = &off_28753A8;
  if ( (v10 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v8, data);
  std::ios::~ios();
  return a1;
}


// Address: 0x1911720 | Name: _GLOBAL__sub_I_NumberSequence.cpp
void __cdecl GLOBAL__sub_I_NumberSequence_cpp()
{
  qword_2A5D658 = (__int64)boost::system::generic_category();
  qword_2A5D660 = (__int64)boost::system::generic_category();
  qword_2A5D668 = (__int64)boost::system::system_category();
}


