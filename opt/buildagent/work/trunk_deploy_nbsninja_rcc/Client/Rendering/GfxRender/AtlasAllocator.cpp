// Address: 0x1ff1ac0 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocator14invalidChartIdEv
RBX::Graphics::Shadows::AtlasChartId __cdecl RBX::Graphics::Shadows::AtlasAllocator::invalidChartId()
{
  return -1;
}


// Address: 0x1ff1ad0 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocatorC2Ev
void __fastcall RBX::Graphics::Shadows::AtlasAllocator::AtlasAllocator(RBX::Graphics::Shadows::AtlasAllocator *this)
{
  void *Aligned; // r14
  void *v3; // rdi
  void *v4; // r14
  void *v5; // rdi
  unsigned __int64 i; // r8
  __int128 v7; // rdi
  __m128i v8; // xmm0
  unsigned __int64 v9; // rcx
  __int64 j; // rdx
  unsigned __int64 v11; // rsi
  __int128 v12; // rt0

  *(_QWORD *)this = 0;
  *(_OWORD *)((char *)this + 524296) = 0;
  *((_QWORD *)this + 65539) = 0;
  *(_OWORD *)((char *)&stru_80028.r_offset + (_QWORD)this) = 0;
  *((_OWORD *)this + 32773) = 0;
  *(_OWORD *)((char *)&stru_80040.r_offset + (_QWORD)this) = 0;
  *((_QWORD *)this + 65540) = 1;
  *((_WORD *)this + 262172) = 1;
  *((_DWORD *)this + 131087) = 0;
  Aligned = RBX::Memory::allocateAligned(0x800u, 0x10u);
  memset(Aligned, 0, 0x800u);
  v3 = *(void **)this;
  *(_QWORD *)this = Aligned;
  if ( v3 )
    RBX::Memory::deallocateAligned(v3);
  v4 = RBX::Memory::allocateAligned(0x40000u, 0x10u);
  memset(v4, 0, 0x40000u);
  v5 = *(void **)((char *)&stru_80058.r_offset + (_QWORD)this);
  *(unsigned __int64 *)((char *)&stru_80058.r_offset + (_QWORD)this) = (unsigned __int64)v4;
  if ( v5 )
    RBX::Memory::deallocateAligned(v5);
  for ( i = 0; i != 128; ++i )
  {
    if ( (_DWORD)i == 64 )
    {
      *(_QWORD *)&v7 = 0;
      *((_QWORD *)&v7 + 1) = 1;
    }
    else if ( (_DWORD)i )
    {
      if ( i > 0x3F )
      {
        if ( i == 64 )
        {
          v7 = 0u;
        }
        else
        {
          *((_QWORD *)&v7 + 1) = 1LL << ((unsigned __int8)i - 64);
          *(_QWORD *)&v7 = 0;
        }
      }
      else
      {
        *((_QWORD *)&v7 + 1) = 1uLL >> (64 - (unsigned __int8)i);
        *(_QWORD *)&v7 = 1LL << i;
      }
    }
    else
    {
      v7 = 1u;
    }
    v8 = _mm_unpacklo_epi64((__m128i)((v7 - (unsigned __int128)1uLL) >> 64), (__m128i)(unsigned __int64)(v7 - 1));
    v9 = *(unsigned __int64 *)((char *)&stru_80058.r_offset + (_QWORD)this) + (i << 11) + 16;
    for ( j = 0; j != 2048; j += 32 )
    {
      *(__m128i *)(v9 + j - 16) = v8;
      *((_QWORD *)&v12 + 1) = v8.m128i_i64[0];
      *(_QWORD *)&v12 = _mm_shuffle_epi32(v8, 78).m128i_u64[0];
      v11 = v12 >> 63;
      *(__m128i *)(v9 + j) = _mm_unpacklo_epi64((__m128i)v11, (__m128i)(unsigned __int64)(2 * v12));
      v8 = _mm_unpacklo_epi64(
             (__m128i)((((unsigned __int64)v12 >> 62) & 1) + 2 * v11),
             (__m128i)(unsigned __int64)(4 * v12));
    }
  }
}


// Address: 0x1ff1d60 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocatorD2Ev
void __fastcall RBX::Graphics::Shadows::AtlasAllocator::~AtlasAllocator(RBX::Graphics::Shadows::AtlasAllocator *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi

  v2 = *(void **)((char *)&stru_80058.r_offset + (_QWORD)this);
  *(unsigned __int64 *)((char *)&stru_80058.r_offset + (_QWORD)this) = 0;
  if ( v2 )
    RBX::Memory::deallocateAligned(v2);
  v3 = *(void **)((char *)&stru_80040.r_offset + (_QWORD)this);
  if ( v3 )
  {
    *((_QWORD *)this + 65545) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 65537);
  if ( v4 )
  {
    *(unsigned __int64 *)((char *)&stru_80010.r_offset + (_QWORD)this) = (unsigned __int64)v4;
    operator delete(v4);
  }
  v5 = *(void **)this;
  *(_QWORD *)this = 0;
  if ( v5 )
    RBX::Memory::deallocateAligned(v5);
}


// Address: 0x1ff1de0 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocator10initializeEjj
void __fastcall RBX::Graphics::Shadows::AtlasAllocator::initialize(
        RBX::Graphics::Shadows::AtlasAllocator *this,
        uint32_t _width,
        uint32_t _height)
{
  *(_DWORD *)((char *)&stru_80028.r_offset + (_QWORD)this) = _width;
  *((_DWORD *)this + 131083) = _height;
  *((_DWORD *)this + 131084) = _width >> 5;
  *((_DWORD *)this + 131085) = _height >> 5;
  *((_QWORD *)this + 65540) = 1;
  *((_WORD *)this + 262172) = 1;
  RBX::Graphics::Shadows::AtlasAllocator::clear(this);
}


// Address: 0x1ff1e20 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocator5clearEv
void __fastcall RBX::Graphics::Shadows::AtlasAllocator::clear(RBX::Graphics::Shadows::AtlasAllocator *this)
{
  __int64 v1; // rax
  void *v3; // rdi
  _WORD **v4; // r14
  _WORD *v5; // r15
  signed __int64 v6; // r13
  char *v7; // r12
  unsigned __int64 v8; // rax
  int i; // ebp
  _OWORD *v10; // rbx
  unsigned __int16 __x[25]; // [rsp+0h] [rbp-32h] BYREF

  __x[0] = HIWORD(v1);
  v3 = *(void **)this;
  ++*((_WORD *)this + 262172);
  memset(v3, 0, 0x800u);
  v4 = (_WORD **)((char *)this + 524296);
  v5 = (_WORD *)*((_QWORD *)this + 65537);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 65539) - (_QWORD)v5) >> 1) <= 0x3FFF )
  {
    v6 = *(unsigned __int64 *)((char *)&stru_80010.r_offset + (_QWORD)this) - (_QWORD)v5;
    v7 = (char *)operator new(0x8000u);
    v8 = (unsigned __int64)&v7[v6];
    if ( v6 > 0 )
    {
      memcpy(v7, v5, v6);
      v8 = (unsigned __int64)&v7[v6];
    }
    *((_QWORD *)this + 65537) = v7;
    *(unsigned __int64 *)((char *)&stru_80010.r_offset + (_QWORD)this) = v8;
    *((_QWORD *)this + 65539) = v7 + 0x8000;
    if ( v5 )
    {
      operator delete(v5);
      v5 = *v4;
    }
    else
    {
      v5 = v7;
    }
  }
  *(unsigned __int64 *)((char *)&stru_80010.r_offset + (_QWORD)this) = (unsigned __int64)v5;
  for ( i = 0x3FFF; ; --i )
  {
    __x[0] = i;
    if ( (unsigned __int64)v5 >= *((_QWORD *)this + 65539) )
      break;
    *v5 = i;
    *(unsigned __int64 *)((char *)&stru_80010.r_offset + (_QWORD)this) = (unsigned __int64)(v5 + 1);
    if ( !i )
      goto LABEL_13;
LABEL_8:
    v5 = *(_WORD **)((char *)&stru_80010.r_offset + (_QWORD)this);
  }
  std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
    (RBX::Graphics::Shadows::AtlasAllocator *)((char *)this + 524296),
    __x);
  if ( i )
    goto LABEL_8;
LABEL_13:
  v10 = (_OWORD *)((char *)this + 8);
  do
  {
    *(_OWORD *)((char *)v10 + 11) = 0;
    *v10 = 0;
    *(_OWORD *)((char *)v10 + 43) = 0;
    v10[2] = 0;
    *(_OWORD *)((char *)v10 + 75) = 0;
    v10[4] = 0;
    *(_OWORD *)((char *)v10 + 107) = 0;
    v10[6] = 0;
    *(_OWORD *)((char *)v10 + 139) = 0;
    v10[8] = 0;
    *(_OWORD *)((char *)v10 + 171) = 0;
    v10[10] = 0;
    *(_OWORD *)((char *)v10 + 203) = 0;
    v10[12] = 0;
    *(_OWORD *)((char *)v10 + 235) = 0;
    v10[14] = 0;
    *(_OWORD *)((char *)v10 + 267) = 0;
    v10[16] = 0;
    *(_OWORD *)((char *)v10 + 299) = 0;
    v10[18] = 0;
    *(_OWORD *)((char *)v10 + 331) = 0;
    v10[20] = 0;
    *(_OWORD *)((char *)v10 + 363) = 0;
    v10[22] = 0;
    *(_OWORD *)((char *)v10 + 395) = 0;
    v10[24] = 0;
    *(_OWORD *)((char *)v10 + 427) = 0;
    v10[26] = 0;
    *(_OWORD *)((char *)v10 + 459) = 0;
    v10[28] = 0;
    *(_OWORD *)((char *)v10 + 491) = 0;
    v10[30] = 0;
    v10 += 32;
  }
  while ( v10 != (_OWORD *)v4 );
}


// Address: 0x1ff2030 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocator14alignChartSizeEj
uint32_t __fastcall RBX::Graphics::Shadows::AtlasAllocator::alignChartSize(uint32_t v)
{
  return (v + 31) & 0xFFFFFFE0;
}


// Address: 0x1ff2040 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocator12allocateImplEjj
RBX::Graphics::Shadows::AtlasChartId __fastcall RBX::Graphics::Shadows::AtlasAllocator::allocateImpl(
        RBX::Graphics::Shadows::AtlasAllocator *this,
        uint32_t width,
        uint32_t height)
{
  RBX::Graphics::Shadows::AtlasChartId v3; // r9d
  __int64 v5; // r11
  unsigned int v6; // r14d
  __int64 v7; // rcx
  uint32_t v8; // r10d
  unsigned int v9; // r13d
  int v10; // eax
  unsigned int v11; // r12d
  unsigned __int64 v12; // r11
  __int64 v13; // rdx
  __m128i si128; // xmm0
  int v15; // ebx
  int v16; // ebp
  int v17; // r15d
  int v18; // r15d
  __int64 v19; // r9
  __int64 v20; // rbp
  uint32_t v21; // r11d
  unsigned int v22; // ebp
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rbp
  __int64 v26; // rax
  int v27; // r9d
  __int16 v28; // cx

  v3 = -1;
  if ( ((width + 31) & 0xFFFFFFE0) > *(_DWORD *)((char *)&stru_80028.r_offset + (_QWORD)this) )
    return v3;
  if ( ((height + 31) & 0xFFFFFFE0) > *((_DWORD *)this + 131083) )
    return v3;
  v5 = (width + 31) >> 5;
  v6 = *((_DWORD *)this + 131084) - v5 + 1;
  if ( *((_DWORD *)this + 131084) - (_DWORD)v5 == -1 )
    return v3;
  v7 = *(_QWORD *)this;
  v8 = (height + 31) >> 5;
  v9 = *((_DWORD *)this + 131085) + 1 - v8;
  v10 = *((_DWORD *)this + 131087);
  v11 = 0;
  v12 = *(unsigned __int64 *)((char *)&stru_80058.r_offset + (_QWORD)this) + (v5 << 11);
  while ( 1 )
  {
    v13 = (v10 + v11) % v6;
    if ( v9 )
      break;
LABEL_13:
    ++v11;
    v10 = *((_DWORD *)this + 131087);
    if ( v11 >= v6 )
      return v3;
  }
  si128 = _mm_load_si128((const __m128i *)(16 * v13 + v12));
  v15 = 0;
  while ( 2 )
  {
    if ( v8 )
    {
      v16 = 0;
      while ( 1 )
      {
        v17 = v15 + v16;
        if ( _mm_movemask_epi8(
               _mm_cmpeq_epi8(
                 _mm_and_si128(_mm_load_si128((const __m128i *)(v7 + 16LL * (unsigned int)(v15 + v16))), si128),
                 (__m128i)0LL)) != 0xFFFF )
          break;
        if ( ++v16 >= v8 )
        {
          v18 = v16 + v15;
          v19 = v8 & 3;
          if ( (unsigned __int64)v8 - 1 >= 3 )
          {
            v21 = v18 - v8;
            v20 = 0;
            do
            {
              *(__m128i *)(v7 + 16LL * (v21 + (unsigned int)v20)) = _mm_or_si128(
                                                                      _mm_load_si128((const __m128i *)(v7 + 16LL * (v21 + (unsigned int)v20))),
                                                                      si128);
              *(__m128i *)(v7 + 16LL * (v21 + (unsigned int)v20 + 1)) = _mm_or_si128(
                                                                          _mm_load_si128((const __m128i *)(v7 + 16LL * (v21 + (unsigned int)v20 + 1))),
                                                                          si128);
              *(__m128i *)(v7 + 16LL * (v21 + (unsigned int)v20 + 2)) = _mm_or_si128(
                                                                          _mm_load_si128((const __m128i *)(v7 + 16LL * (v21 + (unsigned int)v20 + 2))),
                                                                          si128);
              *(__m128i *)(v7 + 16LL * (v21 + (unsigned int)v20 + 3)) = _mm_or_si128(
                                                                          _mm_load_si128((const __m128i *)(v7 + 16LL * (v21 + (unsigned int)v20 + 3))),
                                                                          si128);
              v20 += 4;
            }
            while ( v8 - v19 != v20 );
          }
          else
          {
            LODWORD(v20) = 0;
          }
          v15 = v18 - v8;
          if ( (v8 & 3) != 0 )
          {
            v22 = v18 + v20 - v8;
            v23 = -v19;
            do
            {
              *(__m128i *)(v7 + 16LL * v22) = _mm_or_si128(_mm_load_si128((const __m128i *)(v7 + 16LL * v22)), si128);
              ++v22;
              ++v23;
            }
            while ( v23 );
          }
          goto LABEL_23;
        }
      }
      v15 = v17 + 1;
      if ( v17 + 1 < v9 )
        continue;
      goto LABEL_13;
    }
    break;
  }
LABEL_23:
  v24 = *(unsigned __int64 *)((char *)&stru_80010.r_offset + (_QWORD)this);
  v25 = *(unsigned __int16 *)(v24 - 2);
  *(unsigned __int64 *)((char *)&stru_80010.r_offset + (_QWORD)this) = v24 - 2;
  v26 = 32 * v25;
  *(_DWORD *)((char *)this + v26 + 8) = 32 * v13;
  *(_DWORD *)((char *)this + v26 + 12) = 32 * v15;
  *(_DWORD *)((char *)this + v26 + 16) = width;
  *(_DWORD *)((char *)this + v26 + 20) = height;
  v27 = *((_DWORD *)this + 131086);
  *(_WORD *)((char *)this + v26 + 32) = v27;
  *(_QWORD *)((char *)this + v26 + 24) = *((_QWORD *)this + 65540);
  *((_BYTE *)this + v26 + 34) = 1;
  v28 = 1;
  if ( (__int16)(v27 + 1) >= 0 )
    v28 = v27 + 1;
  *((_WORD *)this + 262172) = v28;
  *((_DWORD *)this + 131087) = v13;
  return v25 | (v27 << 16);
}


// Address: 0x1ff22d0 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocator13allocateBatchERKNSt3__16vectorINS2_9ChartSizeENS3_9allocatorIS5_EEEERNS4_IiNS6_IiEEEE
void __fastcall RBX::Graphics::Shadows::AtlasAllocator::allocateBatch(
        RBX::Graphics::Shadows::AtlasAllocator *this,
        const std::vector<RBX::Graphics::Shadows::AtlasAllocator::ChartSize> *chartSizes,
        std::vector<int> *result)
{
  unsigned __int64 v3; // rax
  std::vector<int> *v4; // r14
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  const RBX::Graphics::Shadows::AtlasAllocator::ChartSize *v10; // rsi
  RBX::Graphics::Shadows::AtlasAllocator::ChartSize *v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rbx
  unsigned __int64 v14; // rbp
  RBX::Graphics::Shadows::AtlasChartId v15; // eax
  unsigned __int64 v16[7]; // [rsp+0h] [rbp-38h] BYREF

  v16[0] = v3;
  v4 = result;
  *((_QWORD *)this + 65545) = *(unsigned __int64 *)((char *)&stru_80040.r_offset + (_QWORD)this);
  *((_QWORD *)result + 1) = *(_QWORD *)result;
  v6 = *(_QWORD *)chartSizes;
  v7 = *((_QWORD *)chartSizes + 1);
  v8 = v7 - *(_QWORD *)chartSizes;
  if ( v8 )
  {
    std::vector<int>::__append(result, v8 >> 3);
    v6 = *(_QWORD *)chartSizes;
    v7 = *((_QWORD *)chartSizes + 1);
  }
  v16[0] = 0;
  if ( v7 != v6 )
  {
    v9 = 0;
    do
    {
      v10 = (const RBX::Graphics::Shadows::AtlasAllocator::ChartSize *)(v6 + 8 * v9);
      v11 = (RBX::Graphics::Shadows::AtlasAllocator::ChartSize *)*((_QWORD *)this + 65545);
      if ( (unsigned __int64)v11 >= *((_QWORD *)this + 65546) )
      {
        std::vector<RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize>::__emplace_back_slow_path<RBX::Graphics::Shadows::AtlasAllocator::ChartSize const&,unsigned long &>(
          (std::vector<RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize> *)((char *)&stru_80040 + (_QWORD)this),
          v10,
          v16);
      }
      else
      {
        *v11 = *v10;
        v11[1] = (RBX::Graphics::Shadows::AtlasAllocator::ChartSize)v9;
        *((_QWORD *)this + 65545) += 16LL;
      }
      v9 = v16[0] + 1;
      v16[0] = v9;
      v6 = *(_QWORD *)chartSizes;
      result = (std::vector<int> *)((__int64)(*((_QWORD *)chartSizes + 1) - *(_QWORD *)chartSizes) >> 3);
    }
    while ( v9 < (unsigned __int64)result );
  }
  std::__sort<RBX::Graphics::Shadows::AtlasAllocator::allocateBatch(std::vector<RBX::Graphics::Shadows::AtlasAllocator::ChartSize> const&,std::vector<int> &)::$_0 &,RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize *>(
    *(RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize **)((char *)&stru_80040.r_offset + (_QWORD)this),
    *((RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize **)this + 65545),
    (struct {_BYTE gap0;} *)result);
  v12 = *(unsigned __int64 *)((char *)&stru_80040.r_offset + (_QWORD)this);
  if ( *((_QWORD *)this + 65545) != v12 )
  {
    v13 = 0;
    v14 = 0;
    do
    {
      v15 = RBX::Graphics::Shadows::AtlasAllocator::allocate(
              this,
              (const RBX::Graphics::Shadows::AtlasAllocator::ChartSize *)(v13 + v12));
      v12 = *(unsigned __int64 *)((char *)&stru_80040.r_offset + (_QWORD)this);
      *(_DWORD *)(*(_QWORD *)v4 + 4LL * *(_QWORD *)(v12 + v13 + 8)) = v15;
      ++v14;
      v13 += 16;
    }
    while ( v14 < (*((_QWORD *)this + 65545) - v12) >> 4 );
  }
}


// Address: 0x1ff2420 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocator8allocateERKNS2_9ChartSizeE
RBX::Graphics::Shadows::AtlasChartId __fastcall RBX::Graphics::Shadows::AtlasAllocator::allocate(
        RBX::Graphics::Shadows::AtlasAllocator *this,
        const RBX::Graphics::Shadows::AtlasAllocator::ChartSize *chartSize)
{
  __int64 v2; // rax
  uint32_t width; // r15d
  uint32_t height; // r14d
  RBX::Graphics::Shadows::AtlasChartId result; // eax
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int128 v8; // xmm2
  int v9; // r12d
  __int64 v10; // rdx
  char *v11; // rax
  unsigned int v12; // ecx
  __m128 v13; // xmm0
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __m128 *v16; // rsi
  _WORD *v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // r15d
  unsigned int v20; // r14d
  __int64 v21; // rcx
  unsigned __int16 __x[25]; // [rsp+0h] [rbp-32h] BYREF

  __x[0] = HIWORD(v2);
  width = chartSize->width;
  height = chartSize->height;
  result = RBX::Graphics::Shadows::AtlasAllocator::allocateImpl(this, chartSize->width, height);
  if ( result < 0
    || (v6 = 32LL * (unsigned __int16)result, *(_WORD *)((char *)this + v6 + 32) != HIWORD(result))
    || !*((_BYTE *)this + v6 + 34) )
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = 32 * v7;
      if ( *((_BYTE *)this + 32 * v7 + 34) && *((_QWORD *)this + 65540) - *(_QWORD *)((char *)this + v10 + 24) >= 2u )
      {
        v11 = (char *)this + v10 + 8;
        v12 = (unsigned int)(*(_DWORD *)((char *)this + v10 + 20) + 31) >> 5;
        if ( v12 )
        {
          v13 = _mm_xor_ps(
                  *(__m128 *)(((*(_DWORD *)v11 >> 1) & 0x7FFFFFF0)
                            + *(unsigned __int64 *)((char *)&stru_80058.r_offset + (_QWORD)this)
                            + ((unsigned __int64)((unsigned int)(*(_DWORD *)((char *)this + v10 + 16) + 31) >> 5) << 11)),
                  (__m128)xmmword_3E7740);
          v14 = (unsigned __int64)*(unsigned int *)((char *)this + v10 + 12) >> 5;
          v15 = (unsigned int)v14 + v12;
          v16 = (__m128 *)(*(_QWORD *)this + 16 * v14);
          do
          {
            *v16 = _mm_and_ps(*v16, v13);
            ++v14;
            ++v16;
          }
          while ( v14 < v15 );
        }
        *(_OWORD *)(v11 + 11) = v8;
        *(_OWORD *)v11 = v8;
        __x[0] = v7;
        v17 = *(_WORD **)((char *)&stru_80010.r_offset + (_QWORD)this);
        if ( (unsigned __int64)v17 >= *((_QWORD *)this + 65539) )
        {
          std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
            (RBX::Graphics::Shadows::AtlasAllocator *)((char *)this + 524296),
            __x);
          v8 = 0;
        }
        else
        {
          *v17 = v7;
          *(unsigned __int64 *)((char *)&stru_80010.r_offset + (_QWORD)this) = (unsigned __int64)(v17 + 1);
        }
        ++v9;
      }
      ++v7;
    }
    while ( v7 != 0x4000 );
    if ( v9 <= 0
      || (result = RBX::Graphics::Shadows::AtlasAllocator::allocateImpl(this, width, height), result < 0)
      || (v18 = 32LL * (unsigned __int16)result, *(_WORD *)((char *)this + v18 + 32) != HIWORD(result))
      || !*((_BYTE *)this + v18 + 34) )
    {
      v19 = (width + 31) & 0xFFFFFFE0;
      result = -1;
      if ( v19 >= 0x40 )
      {
        v20 = (height + 31) & 0xFFFFFFE0;
        if ( v20 >= 0x40 )
        {
          result = RBX::Graphics::Shadows::AtlasAllocator::allocateImpl(this, v19 >> 1, v20 >> 1);
          if ( result < 0 )
            return -1;
          v21 = 32LL * (unsigned __int16)result;
          if ( *(_WORD *)((char *)this + v21 + 32) != HIWORD(result) || !*((_BYTE *)this + v21 + 34) )
            return -1;
        }
      }
    }
  }
  return result;
}


// Address: 0x1ff2600 | Name: _ZNK3RBX8Graphics7Shadows14AtlasAllocator7isValidEi
bool __fastcall RBX::Graphics::Shadows::AtlasAllocator::isValid(
        const RBX::Graphics::Shadows::AtlasAllocator *this,
        RBX::Graphics::Shadows::AtlasChartId allocationId)
{
  __int64 v2; // rax

  if ( allocationId < 0 )
    return 0;
  v2 = 32LL * (unsigned __int16)allocationId;
  return *(_WORD *)((char *)this + v2 + 32) == HIWORD(allocationId) && *((_BYTE *)this + v2 + 34) != 0;
}


// Address: 0x1ff2630 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocator8freeImplEtRNS2_5ChartE
void __fastcall RBX::Graphics::Shadows::AtlasAllocator::freeImpl(
        RBX::Graphics::Shadows::AtlasAllocator *this,
        RBX::Graphics::Shadows::AtlasAllocator::chartId_t id,
        RBX::Graphics::Shadows::AtlasAllocator::Chart *chart)
{
  __int64 v3; // rax
  unsigned int v4; // r8d
  __m128i v5; // xmm0
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx
  __m128i *v8; // rax
  RBX::Graphics::Shadows::AtlasAllocator::chartId_t *v9; // rax
  unsigned __int16 __x; // [rsp+0h] [rbp-2h] BYREF

  __x = HIWORD(v3);
  v4 = (unsigned int)(chart->r.height + 31) >> 5;
  if ( v4 )
  {
    v5 = _mm_xor_si128(
           (__m128i)-1LL,
           *(__m128i *)((((unsigned int)chart->r.x >> 1) & 0x7FFFFFF0)
                      + *(unsigned __int64 *)((char *)&stru_80058.r_offset + (_QWORD)this)
                      + ((unsigned __int64)((unsigned int)(chart->r.width + 31) >> 5) << 11)));
    v6 = v4 + ((unsigned int)chart->r.y >> 5);
    v7 = (unsigned __int64)(unsigned int)chart->r.y >> 5;
    v8 = (__m128i *)(*(_QWORD *)this + 16 * v7);
    do
    {
      *v8 = _mm_and_si128(_mm_load_si128(v8), v5);
      ++v7;
      ++v8;
    }
    while ( v7 < v6 );
  }
  *(_OWORD *)((char *)&chart->r.width + 3) = 0;
  chart->r = 0;
  __x = id;
  v9 = *(RBX::Graphics::Shadows::AtlasAllocator::chartId_t **)((char *)&stru_80010.r_offset + (_QWORD)this);
  if ( (unsigned __int64)v9 >= *((_QWORD *)this + 65539) )
  {
    std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
      (RBX::Graphics::Shadows::AtlasAllocator *)((char *)this + 524296),
      &__x);
  }
  else
  {
    *v9 = id;
    *(unsigned __int64 *)((char *)&stru_80010.r_offset + (_QWORD)this) = (unsigned __int64)(v9 + 1);
  }
}


// Address: 0x1ff26f0 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocator4freeEi
void __fastcall RBX::Graphics::Shadows::AtlasAllocator::free(
        RBX::Graphics::Shadows::AtlasAllocator *this,
        RBX::Graphics::Shadows::AtlasChartId allocationId)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  _OWORD *v4; // r8
  unsigned int v5; // ecx
  __m128i v6; // xmm0
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __m128i *v9; // rdx
  _WORD *v10; // rax
  unsigned __int16 __x; // [rsp+0h] [rbp-2h] BYREF

  __x = HIWORD(v2);
  v3 = 32LL * (unsigned __int16)allocationId;
  v4 = (_OWORD *)((char *)this + v3 + 8);
  v5 = (unsigned int)(*(_DWORD *)((char *)this + v3 + 20) + 31) >> 5;
  if ( v5 )
  {
    v6 = _mm_xor_si128(
           (__m128i)-1LL,
           *(__m128i *)(((*(_DWORD *)((char *)this + v3 + 8) >> 1) & 0x7FFFFFF0)
                      + *(unsigned __int64 *)((char *)&stru_80058.r_offset + (_QWORD)this)
                      + ((unsigned __int64)((unsigned int)(*(_DWORD *)((char *)this + v3 + 16) + 31) >> 5) << 11)));
    v7 = (unsigned __int64)*(unsigned int *)((char *)this + v3 + 12) >> 5;
    v8 = (unsigned int)v7 + v5;
    v9 = (__m128i *)(*(_QWORD *)this + 16 * v7);
    do
    {
      *v9 = _mm_and_si128(_mm_load_si128(v9), v6);
      ++v7;
      ++v9;
    }
    while ( v7 < v8 );
  }
  *(_OWORD *)((char *)v4 + 11) = 0;
  *v4 = 0;
  __x = allocationId;
  v10 = *(_WORD **)((char *)&stru_80010.r_offset + (_QWORD)this);
  if ( (unsigned __int64)v10 >= *((_QWORD *)this + 65539) )
  {
    std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
      (RBX::Graphics::Shadows::AtlasAllocator *)((char *)this + 524296),
      &__x);
  }
  else
  {
    *v10 = allocationId;
    *(unsigned __int64 *)((char *)&stru_80010.r_offset + (_QWORD)this) = (unsigned __int64)(v10 + 1);
  }
}


// Address: 0x1ff27b0 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocator9nextFrameEv
void __fastcall RBX::Graphics::Shadows::AtlasAllocator::nextFrame(RBX::Graphics::Shadows::AtlasAllocator *this)
{
  ++*((_QWORD *)this + 65540);
}


// Address: 0x1ff27c0 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocator5touchEi
void __fastcall RBX::Graphics::Shadows::AtlasAllocator::touch(
        RBX::Graphics::Shadows::AtlasAllocator *this,
        RBX::Graphics::Shadows::AtlasChartId allocationId)
{
  *((_QWORD *)this + 4 * (unsigned __int16)allocationId + 3) = *((_QWORD *)this + 65540);
}


// Address: 0x1ff27e0 | Name: _ZNK3RBX8Graphics7Shadows14AtlasAllocator20debugSaveBitmapToPngEPKc
void __fastcall RBX::Graphics::Shadows::AtlasAllocator::debugSaveBitmapToPng(
        const RBX::Graphics::Shadows::AtlasAllocator *this,
        const char *fileName)
{
  const RBX::Graphics::Shadows::AtlasAllocator *v2; // rbx
  G3D::GImage *v3; // r13
  __int64 v4; // rdx
  int v5; // r12d
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  unsigned int v11; // ebp
  unsigned int i; // r15d
  unsigned int j; // r14d
  size_t v14; // r8
  const void *v15; // r9
  size_t v16; // rax
  size_t v17; // r15
  char *v18; // rbp
  size_t v19; // rbx
  boost::filesystem::path *v20; // rax
  char *v21; // rbp
  FILE *v22; // rbx
  int v23; // ebp
  __int128 dest; // [rsp+0h] [rbp-268h] BYREF
  void *v25; // [rsp+10h] [rbp-258h]
  char v26; // [rsp+20h] [rbp-248h] BYREF
  char v27; // [rsp+21h] [rbp-247h] BYREF
  char *v28; // [rsp+30h] [rbp-238h]
  char *s; // [rsp+38h] [rbp-230h]
  const RBX::Graphics::Shadows::AtlasAllocator *v30; // [rsp+40h] [rbp-228h]
  __int64 v31; // [rsp+48h] [rbp-220h]
  __int64 v32; // [rsp+50h] [rbp-218h]
  __int64 v33; // [rsp+58h] [rbp-210h]
  __int64 v34; // [rsp+60h] [rbp-208h]
  _BYTE v35[16]; // [rsp+68h] [rbp-200h] BYREF
  void *v36; // [rsp+78h] [rbp-1F0h]
  __m128i v37; // [rsp+80h] [rbp-1E8h]
  _BYTE v38[48]; // [rsp+90h] [rbp-1D8h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-1A8h]
  int v40; // [rsp+C8h] [rbp-1A0h]
  int v41; // [rsp+D8h] [rbp-190h]
  __int64 (__fastcall **v42)(); // [rsp+E8h] [rbp-180h] BYREF
  _QWORD v43[15]; // [rsp+F0h] [rbp-178h] BYREF
  FILE *stream; // [rsp+168h] [rbp-100h]
  int v45; // [rsp+188h] [rbp-E0h]
  _QWORD v46[18]; // [rsp+198h] [rbp-D0h] BYREF
  int v47; // [rsp+228h] [rbp-40h]
  unsigned __int64 v48; // [rsp+230h] [rbp-38h]

  s = (char *)fileName;
  v2 = this;
  v48 = __readfsqword(0x28u);
  v3 = (G3D::GImage *)operator new(0x20u);
  G3D::GImage::GImage(v3, 4096, 4096, 3);
  v31 = *(unsigned __int64 *)((char *)&stru_80058.r_offset + (_QWORD)this);
  v4 = 0;
  v30 = this;
  do
  {
    v37 = *(__m128i *)(*(_QWORD *)v2 + 16 * v4);
    v34 = (unsigned int)(32 * v4);
    v5 = 0;
    v6 = 0;
    v32 = v4;
    do
    {
      v7 = 16 * v6;
      v33 = v6;
      v8 = 16 * (((_BYTE)v6 + (_BYTE)v4) & 1);
      v9 = v8 + 239;
      v10 = v8 ^ 0x10;
      if ( _mm_movemask_epi8(
             _mm_cmpeq_epi8(
               _mm_and_si128(_mm_load_si128((const __m128i *)(v31 + v7 + 2048)), v37),
               (__m128i)xmmword_3E5050)) != 0xFFFF )
        v10 = v9;
      v11 = (v10 << 16) | v10 | (v10 << 8) | 0xFF000000;
      for ( i = 0; i < 0x20; ++i )
      {
        for ( j = 0; j < 0x20; ++j )
          G3D::GImage::setPixel(v3, v5 + j, i + v34, (G3D::Color4uint8)v11);
      }
      v6 = v33 + 1;
      v5 += 32;
      LOBYTE(v4) = v32;
    }
    while ( (unsigned __int64)(v33 + 1) < 0x80 );
    v4 = v32 + 1;
    v2 = v30;
  }
  while ( (unsigned __int64)(v32 + 1) < 0x80 );
  G3D::BinaryOutput::BinaryOutput((G3D::BinaryOutput *)v38);
  G3D::GImage::encode(v3, G3D::GImage::Format::PNG, (G3D::BinaryOutput *)v38);
  RBX::FileSystem::getUserDirectory((soap *)v35, 1, 1, 0, v14, v15);
  dest = 0;
  v25 = 0;
  v16 = strlen(s);
  if ( v16 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(&dest);
  v17 = v16;
  if ( v16 >= 0x17 )
  {
    v19 = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v18 = (char *)operator new(v19);
    v25 = v18;
    *(_QWORD *)&dest = v19 | 1;
    *((_QWORD *)&dest + 1) = v17;
    goto LABEL_16;
  }
  LOBYTE(dest) = 2 * v16;
  v18 = (char *)&dest + 1;
  if ( v16 )
LABEL_16:
    memcpy(v18, s, v17);
  v18[v17] = 0;
  std::string::basic_string(&v42, v35);
  v20 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v42, (const boost::filesystem::path *)&dest);
  std::string::basic_string(&v26, v20);
  if ( ((unsigned __int8)v42 & 1) != 0 )
  {
    operator delete((void *)v43[1]);
    if ( (dest & 1) == 0 )
    {
LABEL_19:
      if ( (v35[0] & 1) == 0 )
        goto LABEL_20;
LABEL_24:
      operator delete(v36);
      if ( (v26 & 1) != 0 )
        goto LABEL_21;
LABEL_25:
      v21 = &v27;
      goto LABEL_26;
    }
  }
  else if ( (dest & 1) == 0 )
  {
    goto LABEL_19;
  }
  operator delete(v25);
  if ( (v35[0] & 1) != 0 )
    goto LABEL_24;
LABEL_20:
  if ( (v26 & 1) == 0 )
    goto LABEL_25;
LABEL_21:
  v21 = v28;
LABEL_26:
  v42 = (__int64 (__fastcall **)())&off_2879458;
  v46[0] = &off_2879480;
  std::ios_base::init((std::ios_base *)v46, v43);
  v46[17] = 0;
  v47 = -1;
  v42 = &off_28793E0;
  v46[0] = off_2879408;
  std::filebuf::basic_filebuf((std::filebuf *)v43);
  if ( stream || (stream = fopen(v21, "wb")) == 0 )
    std::ios_base::clear(
      (std::ios_base *)((char *)&v43[-1] + (_QWORD)*(v42 - 3)),
      *(_DWORD *)((char *)&v43[3] + (_QWORD)*(v42 - 3)) | 4);
  else
    v45 = 20;
  std::ostream::write(&v42, v39, v40 + (__int64)v41);
  v22 = stream;
  if ( !stream || (v23 = (*(__int64 (__fastcall **)(_QWORD *))(v43[0] + 48LL))(v43), fclose(v22)) || (stream = 0, v23) )
    std::ios_base::clear(
      (std::ios_base *)((char *)&v43[-1] + (_QWORD)*(v42 - 3)),
      *(_DWORD *)((char *)&v43[3] + (_QWORD)*(v42 - 3)) | 4);
  v42 = &off_28793E0;
  v46[0] = off_2879408;
  std::filebuf::~filebuf((std::filebuf *)v43);
  std::ostream::~ostream(&v42, off_2879428);
  std::ios::~ios();
  if ( (v26 & 1) != 0 )
    operator delete(v28);
  G3D::BinaryOutput::~BinaryOutput((G3D::BinaryOutput *)v38);
  (*((void (__fastcall **)(G3D::GImage *))v3->_vptr$GImage + 1))(v3);
}


// Address: 0x1ff2d90 | Name: _ZNK3RBX8Graphics7Shadows14AtlasAllocator15debugGetTimeNowEv
uint64_t __fastcall RBX::Graphics::Shadows::AtlasAllocator::debugGetTimeNow(
        const RBX::Graphics::Shadows::AtlasAllocator *this)
{
  return *((_QWORD *)this + 65540);
}


// Address: 0x1ff2da0 | Name: _ZNK3RBX8Graphics7Shadows14AtlasAllocator22debugGetAllValidChartsERNSt3__16vectorIiNS3_9allocatorIiEEEE
void __fastcall RBX::Graphics::Shadows::AtlasAllocator::debugGetAllValidCharts(
        const RBX::Graphics::Shadows::AtlasAllocator *this,
        std::vector<int> *outCharts)
{
  __int64 v2; // rax
  _BYTE *v3; // r12
  __int64 i; // rbx
  int v5; // eax
  int *v6; // rcx
  int __args[9]; // [rsp+0h] [rbp-24h] BYREF

  __args[0] = HIDWORD(v2);
  v3 = (char *)this + 34;
  for ( i = 0; i != 0x4000; ++i )
  {
    if ( *v3 )
    {
      v5 = (*(_DWORD *)(v3 - 2) << 16) | i;
      __args[0] = v5;
      v6 = (int *)*((_QWORD *)outCharts + 1);
      if ( (unsigned __int64)v6 >= *((_QWORD *)outCharts + 2) )
      {
        std::vector<int>::__emplace_back_slow_path<int &>(outCharts, __args);
      }
      else
      {
        *v6 = v5;
        *((_QWORD *)outCharts + 1) = v6 + 1;
      }
    }
    v3 += 32;
  }
}


// Address: 0x1ff2e20 | Name: _ZNK3RBX8Graphics7Shadows14AtlasAllocator8getChartEi
const RBX::Graphics::Shadows::AtlasAllocator::Chart *__fastcall RBX::Graphics::Shadows::AtlasAllocator::getChart(
        const RBX::Graphics::Shadows::AtlasAllocator *this,
        RBX::Graphics::Shadows::AtlasChartId allocationId)
{
  return (const RBX::Graphics::Shadows::AtlasAllocator::Chart *)((char *)this + 32 * (unsigned __int16)allocationId + 8);
}


// Address: 0x1ff3580 | Name: _ZNSt3__17__sort4IRZN3RBX8Graphics7Shadows14AtlasAllocator13allocateBatchERKNS_6vectorINS4_9ChartSizeENS_9allocatorIS6_EEEERNS5_IiNS7_IiEEEEE3$_0PNS4_15SortedChartSizeEEEjT0_SJ_SJ_SJ_T_
__int64 __fastcall std::__sort4<RBX::Graphics::Shadows::AtlasAllocator::allocateBatch(std::vector<RBX::Graphics::Shadows::AtlasAllocator::ChartSize> const&,std::vector<int> &)::$_0 &,RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize *>(
        RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize *__x1,
        RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize *__x2,
        RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize *__x3,
        RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize *__x4,
        struct {_BYTE gap0;} *__c)
{
  uint32_t v5; // r8d
  uint32_t v6; // r9d
  __int64 result; // rax
  RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize v8; // [rsp+0h] [rbp-18h]
  RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize v9; // [rsp+0h] [rbp-18h]
  RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize v10; // [rsp+0h] [rbp-18h]
  RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize v11; // [rsp+0h] [rbp-18h]
  RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize v12; // [rsp+0h] [rbp-18h]
  RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize v13; // [rsp+0h] [rbp-18h]
  RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize v14; // [rsp+0h] [rbp-18h]
  RBX::Graphics::Shadows::AtlasAllocator::SortedChartSize v15; // [rsp+0h] [rbp-18h]

  v5 = __x2->size.width + __x2->size.height;
  v6 = __x3->size.width + __x3->size.height;
  if ( v5 <= __x1->size.width + __x1->size.height )
  {
    result = 0;
    if ( v6 > v5 )
    {
      v9 = *__x2;
      *__x2 = *__x3;
      *__x3 = v9;
      result = 1;
      if ( __x2->size.width + __x2->size.height > __x1->size.width + __x1->size.height )
      {
        v10 = *__x1;
        *__x1 = *__x2;
        *__x2 = v10;
LABEL_9:
        result = 2;
      }
    }
  }
  else
  {
    if ( v6 > v5 )
    {
      v8 = *__x1;
      *__x1 = *__x3;
      *__x3 = v8;
      result = 1;
      goto LABEL_10;
    }
    v11 = *__x1;
    *__x1 = *__x2;
    *__x2 = v11;
    result = 1;
    if ( __x3->size.width + __x3->size.height > __x2->size.width + __x2->size.height )
    {
      v12 = *__x2;
      *__x2 = *__x3;
      *__x3 = v12;
      goto LABEL_9;
    }
  }
LABEL_10:
  if ( __x4->size.width + __x4->size.height > __x3->size.width + __x3->size.height )
  {
    v13 = *__x3;
    *__x3 = *__x4;
    *__x4 = v13;
    if ( __x3->size.width + __x3->size.height <= __x2->size.width + __x2->size.height )
    {
      return (unsigned int)(result + 1);
    }
    else
    {
      v14 = *__x2;
      *__x2 = *__x3;
      *__x3 = v14;
      if ( __x2->size.width + __x2->size.height <= __x1->size.width + __x1->size.height )
      {
        return (unsigned int)(result + 2);
      }
      else
      {
        v15 = *__x1;
        *__x1 = *__x2;
        *__x2 = v15;
        return (unsigned int)(result + 3);
      }
    }
  }
  return result;
}


// Address: 0x1ff3dd0 | Name: _GLOBAL__sub_I_AtlasAllocator.cpp
void __cdecl GLOBAL__sub_I_AtlasAllocator_cpp()
{
  qword_2AB93A8 = (__int64)boost::system::generic_category();
  qword_2AB93B0 = (__int64)boost::system::generic_category();
  qword_2AB93B8 = (__int64)boost::system::system_category();
}


