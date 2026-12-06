// Address: 0x1546600 | Name: _ZN3RBX13ColorSequenceC2EN3G3D6Color3E
void __fastcall RBX::ColorSequence::ColorSequence(RBX::ColorSequence *this, __m128 a2, float a3, RBX::Color3 constant)
{
  float *v4; // rax
  unsigned __int32 v5; // xmm0_4

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v4 = (float *)operator new(0x28u);
  *(_QWORD *)this = v4;
  *(__m128i *)((char *)this + 8) = _mm_add_epi64(
                                     _mm_shuffle_epi32((__m128i)(unsigned __int64)v4, 68),
                                     (__m128i)xmmword_3E5490);
  *v4 = 0.0;
  v4[1] = a2.m128_f32[0];
  v5 = _mm_shuffle_ps(a2, a2, 77).m128_u32[0];
  *((_DWORD *)v4 + 2) = v5;
  v4[3] = a3;
  *((_QWORD *)v4 + 2) = 0x3F80000000000000LL;
  v4[6] = a2.m128_f32[0];
  *((_DWORD *)v4 + 7) = v5;
  *((_QWORD *)v4 + 4) = LODWORD(a3);
}


// Address: 0x15466a0 | Name: _ZN3RBX13ColorSequenceC2EN3G3D6Color3ES2_
void __fastcall RBX::ColorSequence::ColorSequence(
        RBX::ColorSequence *this,
        __m128 a2,
        float a3,
        __m128 a,
        float a5,
        RBX::Color3 b)
{
  float *v6; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v6 = (float *)operator new(0x28u);
  *(_QWORD *)this = v6;
  *(__m128i *)((char *)this + 8) = _mm_add_epi64(
                                     _mm_shuffle_epi32((__m128i)(unsigned __int64)v6, 68),
                                     (__m128i)xmmword_3E5490);
  *v6 = 0.0;
  v6[1] = a2.m128_f32[0];
  *((_DWORD *)v6 + 2) = _mm_shuffle_ps(a2, a2, 77).m128_u32[0];
  v6[3] = a3;
  *((_QWORD *)v6 + 2) = 0x3F80000000000000LL;
  v6[6] = a.m128_f32[0];
  *((_DWORD *)v6 + 7) = _mm_shuffle_ps(a, a, 77).m128_u32[0];
  *((_QWORD *)v6 + 4) = LODWORD(a5);
}


// Address: 0x1546750 | Name: _ZN3RBX13ColorSequenceC2ERKNSt3__16vectorINS_21ColorSequenceKeypointENS1_9allocatorIS3_EEEEb
void __fastcall RBX::ColorSequence::ColorSequence(
        RBX::ColorSequence *this,
        const std::vector<RBX::ColorSequenceKeypoint> *keys,
        bool exceptions)
{
  _OWORD *v4; // rax
  void *v5; // rdi

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( RBX::ColorSequence::validate(keys, exceptions) )
  {
    if ( this != keys )
      std::vector<RBX::ColorSequenceKeypoint>::assign<RBX::ColorSequenceKeypoint*>(
        this,
        *(RBX::ColorSequenceKeypoint **)keys,
        *((RBX::ColorSequenceKeypoint **)keys + 1));
    **(_DWORD **)this = 0;
    *(_DWORD *)(*((_QWORD *)this + 1) - 20LL) = 1065353216;
  }
  else
  {
    v4 = operator new(0x28u);
    *v4 = xmmword_3E8280;
    v4[1] = xmmword_3E8280;
    *((_QWORD *)v4 + 4) = 1065353216;
    v5 = *(void **)this;
    *(_QWORD *)this = v4;
    *((_QWORD *)this + 1) = (char *)v4 + 40;
    *((_QWORD *)this + 2) = (char *)v4 + 40;
    if ( v5 )
      operator delete(v5);
  }
}


// Address: 0x1546810 | Name: _ZN3RBX13ColorSequence8validateERKNSt3__16vectorINS_21ColorSequenceKeypointENS1_9allocatorIS3_EEEEb
bool __fastcall RBX::ColorSequence::validate(const std::vector<RBX::ColorSequenceKeypoint> *keys, bool exc)
{
  float *v2; // rcx
  unsigned __int64 v3; // rdx
  RBX *exception; // rbx
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  float v8; // xmm3_4
  float v9; // xmm0_4
  bool result; // al

  v2 = *(float **)keys;
  v3 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)keys + 1) - *(_QWORD *)keys) >> 2);
  if ( v3 <= 1 )
  {
    if ( exc )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "ColorSequence: requires at least 2 keypoints");
      goto LABEL_26;
    }
    return 0;
  }
  if ( v3 > 0x14 )
  {
    if ( exc )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "NumberSequence: max number of keypoints exceeded.");
      goto LABEL_26;
    }
    return 0;
  }
  if ( *((_QWORD *)keys + 1) != *(_QWORD *)keys )
  {
    v5 = 1;
    v6 = 0;
    while ( v3 - 1 <= v6 || v2[5 * v6] <= v2[5 * v5] )
    {
      v7 = 5 * v6;
      v8 = v2[v7 + 1];
      if ( fminf(v2[v7 + 3], fminf(v2[v7 + 2], v8)) < 0.0 || fmaxf(v2[v7 + 3], fmaxf(v2[v7 + 2], v8)) > 1.0 )
      {
        if ( exc )
        {
          exception = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(exception, "ColorSequence: color value out of range", 0.0, COERCE_DOUBLE(1065353216));
          goto LABEL_26;
        }
        return 0;
      }
      v6 = v5++;
      if ( v3 <= v6 )
        goto LABEL_14;
    }
    if ( !exc )
      return 0;
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(
      exception,
      "ColorSequence: all keypoints must be ordered by time",
      0.0,
      COERCE_DOUBLE(1065353216));
LABEL_26:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
LABEL_14:
  if ( fabs(*v2) > 0.000099999997 )
  {
    if ( exc )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "ColorSequence must start at time=0.0");
      goto LABEL_26;
    }
    return 0;
  }
  v9 = fabs(*(float *)(*((_QWORD *)keys + 1) - 20LL) + -1.0);
  result = v9 <= 0.000099999997;
  if ( v9 > 0.000099999997 && exc )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "ColorSequence must end at time=1.0");
    goto LABEL_26;
  }
  return result;
}


// Address: 0x1546a30 | Name: _ZN3RBX13ColorSequenceC2ERKS0_
void __fastcall RBX::ColorSequence::ColorSequence(RBX::ColorSequence *this, const RBX::ColorSequence *r)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __m128i v7; // xmm1
  float v8; // xmm2_4

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( this == r )
  {
    v2 = 0;
    v3 = 0;
  }
  else
  {
    std::vector<RBX::ColorSequenceKeypoint>::assign<RBX::ColorSequenceKeypoint*>(
      this,
      *(RBX::ColorSequenceKeypoint **)r,
      *((RBX::ColorSequenceKeypoint **)r + 1));
    v2 = *(_QWORD *)this;
    v3 = *((_QWORD *)this + 1);
  }
  v4 = -858993459 * ((v3 - v2) >> 2);
  if ( v4 )
  {
    v5 = 20LL * v4;
    v6 = 0;
    do
    {
      *(float *)(v2 + v6) = fminf(1.0, fmaxf(0.0, *(float *)(v2 + v6)));
      v7 = (__m128i)*(unsigned __int64 *)(v2 + v6 + 4);
      v8 = fminf(1.0, fmaxf(0.0, *(float *)(v2 + v6 + 12)));
      *(float *)(v2 + v6 + 4) = fminf(1.0, fmaxf(0.0, *(float *)v7.m128i_i32));
      *(float *)(v2 + v6 + 8) = fminf(1.0, fmaxf(0.0, *(float *)_mm_shuffle_epi32(v7, 229).m128i_i32));
      *(float *)(v2 + v6 + 12) = v8;
      *(_DWORD *)(v2 + v6 + 16) = 0;
      v6 += 20;
    }
    while ( v5 != v6 );
  }
}


// Address: 0x1546b40 | Name: _ZNK3RBX13ColorSequence8resampleEPN3G3D7Vector3ES3_i
void __fastcall RBX::ColorSequence::resample(
        const RBX::ColorSequence *this,
        G3D::Vector3 *min,
        G3D::Vector3 *max,
        int numPoints)
{
  float v6; // xmm2_4
  int v7; // r15d
  __int64 v8; // r12
  __m128 v9; // xmm2
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  float *v14; // rcx
  float v15; // xmm0_4
  __int64 v16; // rdx
  float v17; // xmm1_4
  __m128 v18; // xmm1
  float v19; // xmm4_4
  float v20; // xmm3_4
  __int64 v21; // rax
  G3D::Vector3 v22; // [rsp+8h] [rbp-60h] BYREF
  float v23; // [rsp+18h] [rbp-50h]
  float v24; // [rsp+1Ch] [rbp-4Ch]
  const RBX::ColorSequence *v25; // [rsp+20h] [rbp-48h]
  G3D::Color3 v; // [rsp+28h] [rbp-40h] BYREF

  v25 = this;
  G3D::Vector3::Vector3(&v22, (const G3D::Color3 *)(*(_QWORD *)this + 4LL));
  *max = v22;
  *min = v22;
  if ( numPoints >= 2 )
  {
    v24 = (float)(1.0 / (float)((float)numPoints + -1.0)) + -0.0000099999997;
    v6 = 0.0;
    v7 = 0;
    v8 = 1;
    do
    {
      v9.m128_f32[0] = v6 + v24;
      v10 = *(_QWORD *)v25;
      v11 = v7;
      v12 = 5LL * v7--;
      v13 = (v11 << 32) - 0x100000000LL;
      v14 = (float *)(*(_QWORD *)v25 + 4 * v12 + 20);
      do
      {
        v13 += 0x100000000LL;
        v15 = *v14;
        ++v7;
        v14 += 5;
      }
      while ( v9.m128_f32[0] > v15 );
      v16 = 5 * (v13 >> 32);
      v17 = *(float *)(v10 + 4 * v16);
      v23 = v9.m128_f32[0];
      v9 = (__m128)v9.m128_u32[0];
      v9.m128_f32[0] = (float)(v9.m128_f32[0] - v17) / (float)(v15 - v17);
      v18 = (__m128)*(unsigned __int64 *)(v10 + 4 * v16 + 4);
      v19 = *(float *)(v10 + 4 * v16 + 12);
      v20 = (float)(*(v14 - 2) - v19) * v9.m128_f32[0];
      _mm_storel_ps(
        (double *)&v.r,
        _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), _mm_sub_ps((__m128)*((unsigned __int64 *)v14 - 2), v18)),
          v18));
      v.b = v20 + v19;
      G3D::Vector3::Vector3(&v22, &v);
      v6 = v23;
      v21 = v8;
      min[v21] = v22;
      max[v21] = v22;
      ++v8;
    }
    while ( v8 != numPoints );
  }
}


// Address: 0x1546d00 | Name: _ZNK3RBX21ColorSequenceKeypointeqERKS0_
bool __fastcall RBX::ColorSequenceKeypoint::operator==(
        const RBX::ColorSequenceKeypoint *this,
        const RBX::ColorSequenceKeypoint *r)
{
  return _mm_movemask_epi8(
           _mm_and_si128(
             _mm_cmpeq_epi8(_mm_cvtsi32_si128(LODWORD(r->envelope)), _mm_cvtsi32_si128(LODWORD(this->envelope))),
             _mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)r), _mm_loadu_si128((const __m128i *)this)))) == 0xFFFF;
}


// Address: 0x1546da0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  int v2; // ebx
  void *ptr; // [rsp+8h] [rbp-20h] BYREF
  void *v5; // [rsp+10h] [rbp-18h]

  (*((void (__fastcall **)(void **, RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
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


// Address: 0x1546de0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence> *this,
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
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *, RBX::Reflection::DescribedBase *, void **))this->getset.__ptr_.__value_->_vptr$GetSet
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


// Address: 0x1546ea0 | Name: _ZN3RBXL7fromstrERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::ColorSequence *__fastcall RBX::fromstr(RBX::ColorSequence *a1, const std::stringbuf::string_type *a2)
{
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __m128i *v7; // rbx
  void *v8; // r13
  signed __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rax
  char *v12; // rax
  __m128i *v13; // rsi
  char *v14; // r14
  RBX::ColorSequence *v15; // r14
  struct _Unwind_Exception *v17; // rax
  struct _Unwind_Exception *v18; // r14
  __m128i v19; // [rsp+0h] [rbp-188h] BYREF
  __int32 v20[4]; // [rsp+10h] [rbp-178h] BYREF
  void *src[2]; // [rsp+20h] [rbp-168h] BYREF
  char *v22; // [rsp+30h] [rbp-158h]
  RBX::ColorSequence *v23; // [rsp+38h] [rbp-150h]
  __int128 v24; // [rsp+40h] [rbp-148h] BYREF
  _QWORD v25[8]; // [rsp+50h] [rbp-138h] BYREF
  __int128 v26; // [rsp+90h] [rbp-F8h]
  void *ptr[2]; // [rsp+A0h] [rbp-E8h]
  int v28; // [rsp+B0h] [rbp-D8h]
  _QWORD v29[18]; // [rsp+B8h] [rbp-D0h] BYREF
  int v30; // [rsp+148h] [rbp-40h]

  *(_OWORD *)src = 0;
  v22 = 0;
  v29[0] = &off_2878EF0;
  v24 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v29, v25);
  v29[17] = 0;
  v30 = -1;
  *(_QWORD *)&v24 = &off_2878E58;
  v29[0] = off_2878E80;
  std::streambuf::basic_streambuf(v25);
  v25[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v26 = 0;
  v28 = 8;
  std::stringbuf::str((std::stringbuf *)v25, a2);
  v23 = a1;
  v2 = 0xCCCCCCCCCCCCCCCLL;
  while ( 1 )
  {
    v19 = 0;
    v20[0] = 0;
    v3 = std::istream::operator>>(&v24, &v19);
    v4 = std::istream::operator>>(v3, (char *)v19.m128i_i64 + 4);
    v5 = std::istream::operator>>(v4, &v19.m128i_u64[1]);
    v6 = std::istream::operator>>(v5, (char *)&v19.m128i_u64[1] + 4);
    std::istream::operator>>(v6, v20);
    if ( (*((_BYTE *)&v25[2] + *(_QWORD *)(v24 - 24)) & 2) != 0 )
      break;
    v7 = (__m128i *)src[1];
    if ( src[1] == v22 )
    {
      v8 = src[0];
      v9 = (char *)src[1] - (char *)src[0];
      v10 = 0xCCCCCCCCCCCCCCCDLL * (((char *)src[1] - (char *)src[0]) >> 2);
      if ( v10 + 1 > 0xCCCCCCCCCCCCCCCLL )
      {
        std::__vector_base_common<true>::__throw_length_error(src);
        v18 = v17;
        *(_QWORD *)&v24 = &off_2878E58;
        v29[0] = off_2878E80;
        v25[0] = &off_28753A8;
        if ( (v26 & 1) != 0 )
          operator delete(ptr[0]);
        std::streambuf::~streambuf(v25);
        std::istream::~istream(&v24, off_2878E98);
        std::ios::~ios(v29);
        if ( src[0] )
        {
          src[1] = src[0];
          operator delete(src[0]);
        }
        _Unwind_Resume(v18);
      }
      if ( 0xCCCCCCCCCCCCCCCDLL * ((v22 - (char *)src[0]) >> 2) > 0x666666666666665LL )
        goto LABEL_10;
      v11 = 0x999999999999999ALL * ((v22 - (char *)src[0]) >> 2);
      if ( v11 < v10 + 1 )
        v11 = v10 + 1;
      v2 = v11;
      if ( v11 )
      {
LABEL_10:
        v12 = (char *)operator new(20 * v2);
      }
      else
      {
        v2 = 0;
        v12 = 0;
      }
      v13 = (__m128i *)&v12[4 * (v9 >> 2)];
      v14 = &v12[20 * v2];
      v13[1].m128i_i32[0] = v20[0];
      *v13 = _mm_load_si128(&v19);
      if ( v9 > 0 )
        memcpy((char *)v13 + 20 * (v9 / -20), v8, v9);
      src[0] = (char *)v13 + 20 * (v9 / -20);
      src[1] = (char *)v13[1].m128i_i64 + 4;
      v22 = v14;
      v2 = 0xCCCCCCCCCCCCCCCLL;
      if ( v8 )
        operator delete(v8);
    }
    else
    {
      *((_DWORD *)src[1] + 4) = v20[0];
      *v7 = _mm_load_si128(&v19);
      src[1] = (char *)src[1] + 20;
    }
  }
  v15 = v23;
  RBX::ColorSequence::ColorSequence(v23, (const std::vector<RBX::ColorSequenceKeypoint> *)src, 0);
  *(_QWORD *)&v24 = &off_2878E58;
  v29[0] = off_2878E80;
  v25[0] = &off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v25);
  std::istream::~istream(&v24, off_2878E98);
  std::ios::~ios(v29);
  if ( src[0] )
  {
    src[1] = src[0];
    operator delete(src[0]);
  }
  return v15;
}


// Address: 0x15472e0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  void *v4; // rbx
  _BYTE v5[16]; // [rsp+0h] [rbp-58h] BYREF
  void *v6; // [rsp+10h] [rbp-48h]
  _BYTE v7[16]; // [rsp+18h] [rbp-40h] BYREF
  void *v8; // [rsp+28h] [rbp-30h]
  void *ptr[5]; // [rsp+30h] [rbp-28h] BYREF

  (*((void (__fastcall **)(void **, RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    ptr,
    this->getset.__ptr_.__value_,
    instance);
  RBX::tostr((RBX *)v7, (const RBX::ColorSequence *)ptr);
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


// Address: 0x15473f0 | Name: _ZN3RBXL5tostrERKNS_13ColorSequenceE
RBX *__fastcall RBX::tostr(RBX *this, const RBX::ColorSequence *a2)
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
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rax
  __int64 (__fastcall **v17)(); // [rsp+10h] [rbp-138h] BYREF
  _QWORD v18[8]; // [rsp+18h] [rbp-130h] BYREF
  __int128 v19; // [rsp+58h] [rbp-F0h]
  void *ptr[2]; // [rsp+68h] [rbp-E0h]
  int v21; // [rsp+78h] [rbp-D0h]
  _QWORD v22[18]; // [rsp+80h] [rbp-C8h] BYREF
  int v23; // [rsp+110h] [rbp-38h]

  v22[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v22, v18);
  v22[17] = 0;
  v23 = -1;
  v17 = &off_2876AC8;
  v22[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v18);
  v18[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v19 = 0;
  v21 = 16;
  v2 = *(_QWORD *)a2;
  v3 = -858993459 * ((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 2);
  if ( v3 > 0 )
  {
    v4 = v3;
    v5 = 0;
    for ( i = 1; ; ++i )
    {
      v7 = (std::ostream *)std::ostream::operator<<(&v17, *(float *)(v2 + v5));
      v8 = std::__put_character_sequence<char,std::char_traits<char>>(v7, " ", 1u);
      v9 = (std::ostream *)std::ostream::operator<<(v8, *(float *)(*(_QWORD *)a2 + v5 + 4));
      v10 = std::__put_character_sequence<char,std::char_traits<char>>(v9, " ", 1u);
      v11 = (std::ostream *)std::ostream::operator<<(v10, *(float *)(*(_QWORD *)a2 + v5 + 8));
      v12 = std::__put_character_sequence<char,std::char_traits<char>>(v11, " ", 1u);
      v13 = (std::ostream *)std::ostream::operator<<(v12, *(float *)(*(_QWORD *)a2 + v5 + 12));
      v14 = std::__put_character_sequence<char,std::char_traits<char>>(v13, " ", 1u);
      v15 = (std::ostream *)std::ostream::operator<<(v14, *(float *)(*(_QWORD *)a2 + v5 + 16));
      std::__put_character_sequence<char,std::char_traits<char>>(v15, " ", 1u);
      if ( i >= v4 )
        break;
      v2 = *(_QWORD *)a2;
      v5 += 20;
    }
  }
  std::stringbuf::str((__int64)this, (__int64)v18);
  v17 = &off_2876AC8;
  v22[0] = off_2876AF0;
  v18[0] = &off_28753A8;
  if ( (v19 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v18);
  std::ostream::~ostream(&v17, data);
  std::ios::~ios(v22);
  return this;
}


// Address: 0x15476a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence> *this)
{
  return 1;
}


// Address: 0x15476b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEE14getStringValueEPKNS0_13DescribedBaseE
RBX *__fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::getStringValue(RBX *this, __int64 a2)
{
  void *ptr[5]; // [rsp+0h] [rbp-28h] BYREF

  (*(void (__fastcall **)(void **))(**(_QWORD **)(a2 + 80) + 32LL))(ptr);
  RBX::tostr(this, (const RBX::ColorSequence *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return this;
}


// Address: 0x1547720 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  void *ptr[6]; // [rsp+8h] [rbp-30h] BYREF

  RBX::fromstr((RBX::ColorSequence *)ptr, text);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *, RBX::Reflection::DescribedBase *, void **))this->getset.__ptr_.__value_->_vptr$GetSet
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


// Address: 0x1547790 | Name: _ZN3RBX10Reflection7Variant7convertINS_13ColorSequenceEEERT_v
RBX::ColorSequence *__fastcall RBX::Reflection::Variant::convert<RBX::ColorSequence>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::ColorSequence>(this);
}


// Address: 0x15477a0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_13ColorSequenceEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ColorSequence>()
{
  if ( !(_BYTE)byte_2A2A870 && __cxa_guard_acquire(&byte_2A2A870) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A2A838,
      "ColorSequence",
      RBX::Reflection::ReflectionType::ReflectionType_ColorSequence,
      0,
      0,
      0);
    stru_2A2A838._vptr$Descriptor = (int (**)(void))&off_28C1678;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A2A838, &dso_handle);
    __cxa_guard_release(&byte_2A2A870);
  }
  return &stru_2A2A838;
}


// Address: 0x1547840 | Name: _ZN3RBX10Reflection7Variant7convertINS_21ColorSequenceKeypointEEERT_v
RBX::ColorSequenceKeypoint *__fastcall RBX::Reflection::Variant::convert<RBX::ColorSequenceKeypoint>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::ColorSequenceKeypoint>(this);
}


// Address: 0x1547850 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_21ColorSequenceKeypointEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ColorSequenceKeypoint>()
{
  if ( !(_BYTE)byte_2A2A8B0 && __cxa_guard_acquire(&byte_2A2A8B0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A2A878,
      "ColorSequenceKeypoint",
      RBX::Reflection::ReflectionType::ReflectionType_ColorSequenceKeypoint,
      0,
      0,
      0);
    stru_2A2A878._vptr$Descriptor = (int (**)(void))&off_28C16B8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A2A878, &dso_handle);
    __cxa_guard_release(&byte_2A2A8B0);
  }
  return &stru_2A2A878;
}


// Address: 0x15478f0 | Name: _ZN3RBX15StringConverterINS_13ColorSequenceEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::ColorSequence>::convertToValue(
        const std::string *text,
        RBX::ColorSequence *value)
{
  unsigned __int64 v2; // rcx
  RBX::ColorSequenceKeypoint *__first; // [rsp+0h] [rbp-28h] BYREF
  RBX::ColorSequenceKeypoint *__last; // [rsp+8h] [rbp-20h]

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
  RBX::fromstr((RBX::ColorSequence *)&__first, text);
  if ( &__first != (RBX::ColorSequenceKeypoint **)value )
    std::vector<RBX::ColorSequenceKeypoint>::assign<RBX::ColorSequenceKeypoint*>(value, __first, __last);
  if ( __first )
  {
    __last = __first;
    operator delete(__first);
  }
  return 1;
}


// Address: 0x1547980 | Name: _ZN3RBX15StringConverterINS_13ColorSequenceEE15convertToStringERKS1_
RBX *__fastcall RBX::StringConverter<RBX::ColorSequence>::convertToString(RBX *a1, const RBX::ColorSequence *a2)
{
  RBX::tostr(a1, a2);
  return a1;
}


// Address: 0x1547990 | Name: _ZN3RBX15StringConverterINS_21ColorSequenceKeypointEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::ColorSequenceKeypoint>::convertToValue(
        const std::string *text,
        RBX::ColorSequenceKeypoint *value)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int128 v8; // [rsp+0h] [rbp-148h] BYREF
  _QWORD v9[8]; // [rsp+10h] [rbp-138h] BYREF
  __int128 v10; // [rsp+50h] [rbp-F8h]
  void *ptr[2]; // [rsp+60h] [rbp-E8h]
  int v12; // [rsp+70h] [rbp-D8h]
  _QWORD v13[18]; // [rsp+78h] [rbp-D0h] BYREF
  int v14; // [rsp+108h] [rbp-40h]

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
  v13[0] = &off_2878EF0;
  v8 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v13, v9);
  v13[17] = 0;
  v14 = -1;
  *(_QWORD *)&v8 = &off_2878E58;
  v13[0] = off_2878E80;
  std::streambuf::basic_streambuf(v9);
  v9[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v10 = 0;
  v12 = 8;
  std::stringbuf::str((std::stringbuf *)v9, text);
  v3 = std::istream::operator>>(&v8, value);
  v4 = std::istream::operator>>(v3, &value->value);
  v5 = std::istream::operator>>(v4, &value->value.g);
  v6 = std::istream::operator>>(v5, &value->value.b);
  std::istream::operator>>(v6, &value->envelope);
  *(_QWORD *)&v8 = &off_2878E58;
  v13[0] = off_2878E80;
  v9[0] = &off_28753A8;
  if ( (v10 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v9);
  std::istream::~istream(&v8, off_2878E98);
  std::ios::~ios(v13);
  return 1;
}


// Address: 0x1547b60 | Name: _ZN3RBX15StringConverterINS_21ColorSequenceKeypointEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::ColorSequenceKeypoint>::convertToString(__int64 a1, float *a2)
{
  std::ostream *v2; // rax
  std::ostream *v3; // rax
  std::ostream *v4; // rax
  std::ostream *v5; // rax
  std::ostream *v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  std::ostream *v10; // rax
  __int64 (__fastcall **v12)(); // [rsp+0h] [rbp-138h] BYREF
  _QWORD v13[8]; // [rsp+8h] [rbp-130h] BYREF
  __int128 v14; // [rsp+48h] [rbp-F0h]
  void *ptr[2]; // [rsp+58h] [rbp-E0h]
  int v16; // [rsp+68h] [rbp-D0h]
  _QWORD v17[18]; // [rsp+70h] [rbp-C8h] BYREF
  int v18; // [rsp+100h] [rbp-38h]

  v17[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v17, v13);
  v17[17] = 0;
  v18 = -1;
  v12 = &off_2876AC8;
  v17[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v13);
  v13[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  v16 = 16;
  v2 = (std::ostream *)std::ostream::operator<<(&v12, *a2);
  v3 = std::__put_character_sequence<char,std::char_traits<char>>(v2, " ", 1u);
  v4 = (std::ostream *)std::ostream::operator<<(v3, a2[1]);
  v5 = std::__put_character_sequence<char,std::char_traits<char>>(v4, " ", 1u);
  v6 = (std::ostream *)std::ostream::operator<<(v5, a2[2]);
  v7 = std::__put_character_sequence<char,std::char_traits<char>>(v6, " ", 1u);
  v8 = (std::ostream *)std::ostream::operator<<(v7, a2[3]);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " ", 1u);
  v10 = (std::ostream *)std::ostream::operator<<(v9, a2[4]);
  std::__put_character_sequence<char,std::char_traits<char>>(v10, " ", 1u);
  std::stringbuf::str(a1, (__int64)v13);
  v12 = &off_2876AC8;
  v17[0] = off_2876AF0;
  v13[0] = &off_28753A8;
  if ( (v14 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v13);
  std::ostream::~ostream(&v12, data);
  std::ios::~ios(v17);
  return a1;
}


// Address: 0x15484c0 | Name: _GLOBAL__sub_I_ColorSequence.cpp
void __cdecl GLOBAL__sub_I_ColorSequence_cpp()
{
  qword_2A2A820 = (__int64)boost::system::generic_category();
  qword_2A2A828 = (__int64)boost::system::generic_category();
  qword_2A2A830 = (__int64)boost::system::system_category();
}


