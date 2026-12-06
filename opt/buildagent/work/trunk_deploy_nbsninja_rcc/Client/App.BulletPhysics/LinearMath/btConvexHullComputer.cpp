// Address: 0x1d63400 | Name: _ZNK20btConvexHullInternal6Int128mlEl
btConvexHullInternal::Int128 __fastcall btConvexHullInternal::Int128::operator*(
        const btConvexHullInternal::Int128 *this,
        int64_t b)
{
  uint64_t low; // rcx
  signed __int64 high; // rax
  uint64_t v4; // r10
  char v5; // r8
  unsigned __int64 v6; // rdx
  char v7; // r9
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rsi
  uint64_t v10; // rcx
  uint64_t v11; // rdi
  __int128 v12; // rax
  unsigned __int64 v13; // rbx
  btConvexHullInternal::Int128 result; // rax

  low = this->low;
  high = this->high;
  if ( high < 0 )
  {
    v4 = (low == 0) + ~high;
    low = -(__int64)low;
  }
  else
  {
    v4 = this->high;
  }
  v5 = high < 0;
  v6 = -b;
  if ( -b < 1 )
    v6 = b;
  v7 = b < 0;
  v8 = (unsigned int)v6 * (unsigned __int64)(unsigned int)low;
  v9 = HIDWORD(v6) * (unsigned int)low;
  v10 = HIDWORD(low);
  v11 = v10 * (unsigned int)v6;
  *(_QWORD *)&v12 = (unsigned int)v9 + (unsigned __int64)(unsigned int)v11;
  v13 = DWORD1(v12);
  *(_QWORD *)&v12 = (_QWORD)v12 << 32;
  *((_QWORD *)&v12 + 1) = HIDWORD(v11) + HIDWORD(v9) + HIDWORD(v6) * v10 + v4 * v6;
  result = (btConvexHullInternal::Int128)(__PAIR128__(v13, v8) + v12);
  if ( v7 != v5 )
  {
    result.high = (result.low == 0) + ~result.high;
    result.low = -result.low;
  }
  return result;
}


// Address: 0x1d634b0 | Name: _ZN20btConvexHullInternal6Int1283mulEmm
btConvexHullInternal::Int128 __fastcall btConvexHullInternal::Int128::mul(uint64_t a, uint64_t b)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // r8
  uint64_t v4; // rsi
  uint64_t v5; // rdx
  uint64_t v6; // rdi
  uint64_t v7; // rcx
  __int128 v8; // rax
  uint64_t v9; // rcx

  v2 = (unsigned int)b;
  v3 = (unsigned int)a * (unsigned __int64)(unsigned int)b;
  v4 = HIDWORD(b);
  v5 = v4 * (unsigned int)a;
  v6 = HIDWORD(a);
  v7 = v6 * v2;
  *(_QWORD *)&v8 = (unsigned int)v5 + (unsigned __int64)(unsigned int)v7;
  v9 = v4 * v6 + HIDWORD(v5) + HIDWORD(v7);
  *((_QWORD *)&v8 + 1) = DWORD1(v8);
  *(_QWORD *)&v8 = (_QWORD)v8 << 32;
  return (btConvexHullInternal::Int128)(__PAIR128__(v9, v3) + v8);
}


// Address: 0x1d63500 | Name: _ZN20btConvexHullInternal6Int1283mulEll
btConvexHullInternal::Int128 __fastcall btConvexHullInternal::Int128::mul(int64_t a, int64_t b)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rdx
  char v4; // r8
  char v5; // r9
  __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  __int128 v13; // rax
  unsigned __int64 v14; // rsi
  btConvexHullInternal::Int128 result; // rax

  v2 = -b;
  if ( -b < 1 )
    v2 = b;
  v3 = -a;
  if ( -a < 1 )
    v3 = a;
  v4 = a < 0;
  v5 = b < 0;
  v6 = (unsigned int)v2;
  v7 = (unsigned int)v3 * (unsigned __int64)(unsigned int)v2;
  v8 = HIDWORD(v2);
  v9 = v8 * (unsigned int)v3;
  v10 = HIDWORD(v3);
  v11 = v10 * v6;
  v12 = v8 * v10;
  *(_QWORD *)&v13 = (unsigned int)v9 + (unsigned __int64)(unsigned int)v11;
  v14 = v12 + HIDWORD(v9) + HIDWORD(v11);
  *((_QWORD *)&v13 + 1) = DWORD1(v13);
  *(_QWORD *)&v13 = (_QWORD)v13 << 32;
  result = (btConvexHullInternal::Int128)(__PAIR128__(v14, v7) + v13);
  if ( v4 != v5 )
  {
    result.high = (result.low == 0) + ~result.high;
    result.low = -result.low;
  }
  return result;
}


// Address: 0x1d63590 | Name: _ZNK20btConvexHullInternal10Rational647compareERKS0_
int __fastcall btConvexHullInternal::Rational64::compare(
        const btConvexHullInternal::Rational64 *this,
        const btConvexHullInternal::Rational64 *b)
{
  int sign; // r8d
  int result; // eax
  uint64_t m_numerator; // r9
  uint64_t m_denominator; // rdx
  uint64_t v6; // rsi
  uint64_t v7; // rax
  __int64 v8; // rcx
  unsigned __int128 v9; // kr00_16
  unsigned __int128 v10; // kr10_16
  int v11; // eax

  sign = this->sign;
  result = sign - b->sign;
  if ( !result )
  {
    if ( sign )
    {
      m_numerator = b->m_numerator;
      m_denominator = b->m_denominator;
      v6 = this->m_numerator;
      v7 = this->m_denominator;
      v8 = (unsigned int)this->m_numerator;
      v9 = __PAIR128__(
             ((unsigned int)(HIDWORD(m_denominator) * v8) + (unsigned __int64)(unsigned int)(HIDWORD(v6) * m_denominator)) >> 32,
             v8 * (unsigned __int64)(unsigned int)m_denominator)
         + __PAIR128__(
             HIDWORD(m_denominator) * HIDWORD(v6)
           + ((unsigned __int64)(HIDWORD(m_denominator) * v8) >> 32)
           + ((HIDWORD(v6) * (unsigned int)m_denominator) >> 32),
             ((unsigned int)(HIDWORD(m_denominator) * v8) + (unsigned __int64)(unsigned int)(HIDWORD(v6) * m_denominator)) << 32);
      v10 = __PAIR128__(
              HIDWORD(m_numerator) * HIDWORD(v7)
            + ((HIDWORD(m_numerator) * (unsigned int)v7) >> 32)
            + ((HIDWORD(v7) * (unsigned int)m_numerator) >> 32),
              (unsigned int)v7 * (unsigned __int64)(unsigned int)m_numerator)
          + __PAIR128__(
              ((unsigned int)(HIDWORD(m_numerator) * v7) + (unsigned __int64)(unsigned int)(HIDWORD(v7) * m_numerator)) >> 32,
              ((unsigned int)(HIDWORD(m_numerator) * v7) + (unsigned __int64)(unsigned int)(HIDWORD(v7) * m_numerator)) << 32);
      v11 = -1;
      if ( (__PAIR128__(
              ((unsigned int)(HIDWORD(m_denominator) * v8)
             + (unsigned __int64)(unsigned int)(HIDWORD(v6) * m_denominator)) >> 32,
              v8 * (unsigned __int64)(unsigned int)m_denominator)
          + __PAIR128__(
              HIDWORD(m_denominator) * HIDWORD(v6)
            + ((unsigned __int64)(HIDWORD(m_denominator) * v8) >> 32)
            + ((HIDWORD(v6) * (unsigned int)m_denominator) >> 32),
              ((unsigned int)(HIDWORD(m_denominator) * v8)
             + (unsigned __int64)(unsigned int)(HIDWORD(v6) * m_denominator)) << 32)) >> 64 >= *((_QWORD *)&v10 + 1) )
      {
        v11 = 1;
        if ( *((_QWORD *)&v9 + 1) <= *((_QWORD *)&v10 + 1) )
        {
          v11 = -1;
          if ( (unsigned __int64)v9 >= (unsigned __int64)v10 )
            v11 = (unsigned __int64)v9 > (unsigned __int64)v10;
        }
      }
      return sign * v11;
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0x1d63670 | Name: _ZNK20btConvexHullInternal11Rational1287compareERKS0_
int __fastcall btConvexHullInternal::Rational128::compare(
        const btConvexHullInternal::Rational128 *this,
        const btConvexHullInternal::Rational128 *b)
{
  __int64 sign; // rax
  int v3; // ecx
  btConvexHullInternal::Int128 v7; // rdi
  int v8; // eax
  btConvexHullInternal::Int128 v9; // [rsp+8h] [rbp-50h] BYREF
  btConvexHullInternal::Int128 v10; // [rsp+18h] [rbp-40h] BYREF
  btConvexHullInternal::Int128 resHigh; // [rsp+28h] [rbp-30h] BYREF
  btConvexHullInternal::Int128 resLow; // [rsp+38h] [rbp-20h] BYREF

  sign = this->sign;
  v3 = b->sign;
  if ( (_DWORD)sign != v3 )
    return sign - v3;
  if ( !(_DWORD)sign )
    return 0;
  if ( this->isInt64 )
    return -btConvexHullInternal::Rational128::compare(b, this->numerator.low * sign);
  v7.low = this->numerator.low;
  v7.high = this->numerator.high;
  btConvexHullInternal::DMul<btConvexHullInternal::Int128,unsigned long>::mul(v7, b->denominator, &resLow, &resHigh);
  btConvexHullInternal::DMul<btConvexHullInternal::Int128,unsigned long>::mul(
    this->denominator,
    b->numerator,
    &v10,
    &v9);
  if ( resHigh.high >= v9.high )
  {
    v8 = 1;
    if ( resHigh.high > v9.high )
      return this->sign * v8;
    if ( resHigh.low >= v9.low )
    {
      if ( resHigh.low > v9.low )
        return this->sign * v8;
      if ( resLow.high >= v10.high )
      {
        if ( resLow.high <= v10.high )
        {
          v8 = -1;
          if ( resLow.low >= v10.low )
            v8 = resLow.low > v10.low;
        }
        return this->sign * v8;
      }
    }
  }
  v8 = -1;
  return this->sign * v8;
}


// Address: 0x1d63750 | Name: _ZNK20btConvexHullInternal11Rational1287compareEl
int __fastcall btConvexHullInternal::Rational128::compare(const btConvexHullInternal::Rational128 *this, int64_t b)
{
  int64_t v2; // rax
  int v3; // ecx
  bool v4; // cc
  int result; // eax
  int sign; // r11d
  uint64_t low; // rdx
  signed __int64 high; // rax
  uint64_t v9; // r8
  bool v10; // r9
  unsigned __int64 v11; // rax
  unsigned __int128 v12; // kr00_16
  int v13; // ecx

  if ( !this->isInt64 )
  {
    if ( b <= 0 )
    {
      sign = this->sign;
      if ( b >= 0 )
        return sign;
      result = 1;
      if ( sign >= 0 )
        return result;
      b = -b;
    }
    else
    {
      sign = this->sign;
      if ( sign <= 0 )
        return -1;
    }
    low = this->denominator.low;
    high = this->denominator.high;
    if ( high < 0 )
    {
      v9 = (low == 0) + ~high;
      low = -(__int64)low;
    }
    else
    {
      v9 = this->denominator.high;
    }
    v10 = high < 0;
    v11 = -b;
    if ( -b < 1 )
      v11 = b;
    v12 = __PAIR128__(
            ((unsigned int)(HIDWORD(v11) * low) + (unsigned __int64)(unsigned int)(HIDWORD(low) * v11)) >> 32,
            (unsigned int)v11 * (unsigned __int64)(unsigned int)low)
        + __PAIR128__(
            ((HIDWORD(low) * (unsigned int)v11) >> 32)
          + ((HIDWORD(v11) * (unsigned int)low) >> 32)
          + HIDWORD(v11) * HIDWORD(low)
          + v9 * v11,
            ((unsigned int)(HIDWORD(v11) * low) + (unsigned __int64)(unsigned int)(HIDWORD(low) * v11)) << 32);
    if ( b < 0 != v10 )
      v12 = __PAIR128__((unsigned __int64)((_QWORD)v12 == 0) + ~*((_QWORD *)&v12 + 1), -(__int64)v12);
    v13 = -1;
    if ( this->numerator.high >= *((_QWORD *)&v12 + 1) )
    {
      v13 = 1;
      if ( this->numerator.high <= *((_QWORD *)&v12 + 1) )
      {
        v13 = -1;
        if ( this->numerator.low >= (unsigned __int64)v12 )
          v13 = this->numerator.low > (unsigned __int64)v12;
      }
    }
    sign *= v13;
    return sign;
  }
  v2 = this->numerator.low * this->sign;
  v3 = -(v2 < b);
  v4 = v2 <= b;
  result = 1;
  if ( v4 )
    return v3;
  return result;
}


// Address: 0x1d63890 | Name: _ZN20btConvexHullInternal11newEdgePairEPNS_6VertexES1_
btConvexHullInternal::Edge *__fastcall btConvexHullInternal::newEdgePair(
        btConvexHullInternal *this,
        btConvexHullInternal::Vertex *from,
        btConvexHullInternal::Vertex *to)
{
  btConvexHullInternal::Edge *freeObjects; // r13
  __int128 v7; // xmm0
  btConvexHullInternal::Edge *v8; // r9
  int mergeStamp; // eax
  int usedEdgePairs; // ecx
  btConvexHullInternal::PoolArray<btConvexHullInternal::Edge> *nextArray; // rbx
  btConvexHullInternal::PoolArray<btConvexHullInternal::Edge> *v13; // rbx
  __int64 arraySize; // rax
  int size; // eax
  int v16; // ecx
  int v17; // esi
  btConvexHullInternal::Edge *array; // rdx
  btConvexHullInternal::Edge *v19; // rdx
  int v20; // esi
  btConvexHullInternal::Edge *v21; // rbx
  btConvexHullInternal::Edge *v22; // rdi
  btConvexHullInternal::Edge *v23; // rbx
  btConvexHullInternal::Edge *v24; // rbx
  int v25; // edi
  int v26; // esi
  btConvexHullInternal::Edge *v27; // rdx
  int v28; // ecx
  btConvexHullInternal::Edge *v29; // rdi
  __int64 v30; // rax
  int v31; // ecx
  int v32; // edx
  int v33; // edi
  btConvexHullInternal::Edge *v34; // rsi
  btConvexHullInternal::Edge *v35; // rsi
  int v36; // edi
  btConvexHullInternal::Edge *v37; // rbx
  btConvexHullInternal::Edge *v38; // rax
  btConvexHullInternal::Edge *v39; // rbx
  btConvexHullInternal::Edge *v40; // rbx
  int v41; // eax
  int v42; // edi
  btConvexHullInternal::Edge *v43; // rsi
  int v44; // edx
  btConvexHullInternal::Edge *v45; // rax

  freeObjects = this->edgePool.freeObjects;
  if ( !freeObjects )
  {
    nextArray = this->edgePool.nextArray;
    if ( nextArray )
    {
      this->edgePool.nextArray = nextArray->next;
    }
    else
    {
      ++gNumAlignedAllocs;
      nextArray = (btConvexHullInternal::PoolArray<btConvexHullInternal::Edge> *)sAlignedAllocFunc(0x18u, 16);
      arraySize = this->edgePool.arraySize;
      nextArray->size = arraySize;
      nextArray->next = 0;
      ++gNumAlignedAllocs;
      nextArray->array = (btConvexHullInternal::Edge *)sAlignedAllocFunc(48 * arraySize, 16);
      nextArray->next = this->edgePool.arrays;
      this->edgePool.arrays = nextArray;
    }
    freeObjects = nextArray->array;
    size = nextArray->size;
    if ( size > 0 )
    {
      v16 = nextArray->size & 3;
      v17 = 0;
      array = nextArray->array;
      if ( (unsigned int)(size - 1) >= 3 )
      {
        v19 = freeObjects + 2;
        v20 = 2;
        do
        {
          v21 = v19 - 1;
          if ( v20 - 1 >= size )
            v21 = 0;
          v19[-2].next = v21;
          v22 = 0;
          if ( v20 < size )
            v22 = v19;
          v23 = v19 + 1;
          if ( v20 + 1 >= size )
            v23 = 0;
          v19[-1].next = v22;
          v19->next = v23;
          v24 = v19 + 2;
          if ( v20 + 2 >= size )
            v24 = 0;
          v19[1].next = v24;
          v25 = v16 - size + v20 + 4;
          v20 += 4;
          v19 += 4;
        }
        while ( v25 != 2 );
        v17 = v20 - 2;
        array = v19 - 2;
      }
      if ( (size & 3) != 0 )
      {
        v26 = v17 + 1;
        v27 = array + 1;
        v28 = -v16;
        do
        {
          v29 = 0;
          if ( v26 < size )
            v29 = v27;
          v27[-1].next = v29;
          ++v26;
          ++v27;
          ++v28;
        }
        while ( v28 );
      }
    }
  }
  this->edgePool.freeObjects = freeObjects->next;
  v7 = 0;
  *(_OWORD *)&freeObjects->face = 0;
  *(_OWORD *)&freeObjects->reverse = 0;
  *(_OWORD *)&freeObjects->next = 0;
  v8 = this->edgePool.freeObjects;
  if ( !v8 )
  {
    v13 = this->edgePool.nextArray;
    if ( v13 )
    {
      this->edgePool.nextArray = v13->next;
    }
    else
    {
      ++gNumAlignedAllocs;
      v13 = (btConvexHullInternal::PoolArray<btConvexHullInternal::Edge> *)sAlignedAllocFunc(0x18u, 16);
      v30 = this->edgePool.arraySize;
      v13->size = v30;
      v13->next = 0;
      ++gNumAlignedAllocs;
      v7 = 0;
      v13->array = (btConvexHullInternal::Edge *)sAlignedAllocFunc(48 * v30, 16);
      v13->next = this->edgePool.arrays;
      this->edgePool.arrays = v13;
    }
    v8 = v13->array;
    v31 = v13->size;
    if ( v31 > 0 )
    {
      v32 = v13->size & 3;
      v33 = 0;
      v34 = v13->array;
      if ( (unsigned int)(v31 - 1) >= 3 )
      {
        v35 = v8 + 2;
        v36 = 2;
        do
        {
          v37 = v35 - 1;
          if ( v36 - 1 >= v31 )
            v37 = 0;
          v35[-2].next = v37;
          v38 = 0;
          if ( v36 < v31 )
            v38 = v35;
          v39 = v35 + 1;
          if ( v36 + 1 >= v31 )
            v39 = 0;
          v35[-1].next = v38;
          v35->next = v39;
          v40 = v35 + 2;
          if ( v36 + 2 >= v31 )
            v40 = 0;
          v35[1].next = v40;
          v41 = v32 - v31 + v36 + 4;
          v36 += 4;
          v35 += 4;
        }
        while ( v41 != 2 );
        v33 = v36 - 2;
        v34 = v35 - 2;
      }
      if ( (v31 & 3) != 0 )
      {
        v42 = v33 + 1;
        v43 = v34 + 1;
        v44 = -v32;
        do
        {
          v45 = 0;
          if ( v42 < v31 )
            v45 = v43;
          v43[-1].next = v45;
          ++v42;
          ++v43;
          ++v44;
        }
        while ( v44 );
      }
    }
  }
  this->edgePool.freeObjects = v8->next;
  *(_OWORD *)&v8->face = v7;
  *(_OWORD *)&v8->reverse = v7;
  *(_OWORD *)&v8->next = v7;
  freeObjects->reverse = v8;
  v8->reverse = freeObjects;
  mergeStamp = this->mergeStamp;
  freeObjects->copy = mergeStamp;
  v8->copy = mergeStamp;
  freeObjects->target = to;
  v8->target = from;
  freeObjects->face = 0;
  v8->face = 0;
  usedEdgePairs = this->usedEdgePairs;
  this->usedEdgePairs = usedEdgePairs + 1;
  if ( usedEdgePairs >= this->maxUsedEdgePairs )
    this->maxUsedEdgePairs = usedEdgePairs + 1;
  return freeObjects;
}


// Address: 0x1d63bc0 | Name: _ZN20btConvexHullInternal15mergeProjectionERNS_16IntermediateHullES1_RPNS_6VertexES4_
bool __fastcall btConvexHullInternal::mergeProjection(
        btConvexHullInternal *this,
        btConvexHullInternal::IntermediateHull *h0,
        btConvexHullInternal::IntermediateHull *h1,
        btConvexHullInternal::Vertex **c0,
        btConvexHullInternal::Vertex **c1)
{
  btConvexHullInternal::Vertex *maxYx; // rdi
  btConvexHullInternal::Vertex *minYx; // r15
  btConvexHullInternal::Vertex *prev; // rax
  btConvexHullInternal::Vertex *next; // rdi
  int32_t x; // ebp
  btConvexHullInternal::Vertex *v10; // rbx
  int32_t v11; // ebp
  btConvexHullInternal::Edge *edges; // rax
  bool result; // al
  btConvexHullInternal::Vertex *maxXy; // rdi
  btConvexHullInternal::Vertex *v15; // r14
  btConvexHullInternal::Vertex *v16; // r12
  int v17; // r11d
  int i; // r13d
  int32_t v19; // ecx
  int v20; // r8d
  btConvexHullInternal::Vertex *v21; // r9
  int32_t v22; // ebx
  int v23; // r10d
  int32_t v24; // eax
  int v25; // ecx
  btConvexHullInternal::Vertex *v26; // rdx
  int32_t v27; // ebp
  bool v28; // cc
  int v29; // ebp
  int v30; // esi
  int v31; // edx
  int v32; // esi
  int32_t v33; // eax
  btConvexHullInternal::Vertex *v34; // rdx
  btConvexHullInternal::Vertex *v35; // rbx
  int32_t v36; // edx
  btConvexHullInternal::Vertex *v37; // rax
  int32_t y; // r9d
  btConvexHullInternal::Vertex *v39; // rax
  btConvexHullInternal::Vertex *v40; // rdx
  int v41; // ecx
  int32_t v42; // ebx
  int v43; // r10d
  int v44; // edx
  int v45; // esi
  int32_t v46; // esi
  int v47; // esi
  int32_t v48; // ebx
  int v49; // ebx
  btConvexHullInternal::Vertex *minXy; // [rsp+0h] [rbp-70h]
  btConvexHullInternal::Vertex *v51; // [rsp+8h] [rbp-68h]
  btConvexHullInternal::Vertex *v52; // [rsp+10h] [rbp-60h]
  btConvexHullInternal::Vertex **v56; // [rsp+30h] [rbp-40h]
  btConvexHullInternal::Vertex *v57; // [rsp+38h] [rbp-38h]

  maxYx = h0->maxYx;
  minYx = h1->minYx;
  if ( *(_QWORD *)&maxYx->point.x == *(_QWORD *)&minYx->point.x )
  {
    prev = minYx->prev;
    if ( prev == minYx )
    {
      *c0 = maxYx;
      edges = minYx->edges;
      if ( edges )
        minYx = edges->target;
      result = 0;
      goto LABEL_68;
    }
    next = minYx->next;
    prev->next = minYx->next;
    next->prev = prev;
    if ( minYx == h1->minXy )
    {
      x = prev->point.x;
      v10 = next;
      if ( next->point.x >= x )
      {
        if ( next->point.x != x || (v10 = next, next->point.y >= prev->point.y) )
          v10 = prev;
      }
      h1->minXy = v10;
    }
    if ( minYx == h1->maxXy )
    {
      v11 = prev->point.x;
      if ( next->point.x > v11 || next->point.x == v11 && next->point.y > prev->point.y )
        h1->maxXy = next;
      else
        h1->maxXy = prev;
    }
  }
  v56 = c1;
  minXy = h0->minXy;
  maxXy = h0->maxXy;
  v57 = h1->minXy;
  v15 = h1->maxXy;
  v16 = 0;
  v17 = 1;
  v51 = maxXy;
  v52 = v15;
  minYx = 0;
  for ( i = 0; i != 2; ++i )
  {
    v19 = maxXy->point.x;
    v20 = v17 * (v15->point.x - v19);
    if ( v20 <= 0 )
    {
      if ( v20 < 0 )
      {
LABEL_45:
        y = v15->point.y;
        v39 = (btConvexHullInternal::Vertex *)*((_QWORD *)&v15->next + (i != 0));
        v40 = maxXy;
        while ( 1 )
        {
          maxXy = v40;
          v41 = v20;
          v42 = v40->point.y;
          v43 = y - v42;
          if ( v39 != v15 )
          {
            v44 = v39->point.y - y;
            if ( v44 >= 0 )
            {
              v45 = v17 * (v39->point.x - v15->point.x);
              if ( !v45 || v45 < 0 && v20 * v44 <= v43 * v45 )
              {
                v20 = v17 * (v39->point.x - maxXy->point.x);
                v15 = (btConvexHullInternal::Vertex *)*((_QWORD *)&v15->next + (i != 0));
                goto LABEL_45;
              }
            }
          }
          v40 = (btConvexHullInternal::Vertex *)*((_QWORD *)&maxXy->next + (i != 0));
          if ( v40 == maxXy )
            break;
          v46 = v40->point.y;
          v28 = v46 <= v42;
          v47 = v46 - v42;
          if ( v28 )
            break;
          v48 = v40->point.x;
          v20 = v17 * (v15->point.x - v48);
          if ( v20 >= 0 )
            break;
          v49 = v17 * (v48 - maxXy->point.x);
          if ( v49 )
          {
            if ( v49 >= 0 || v41 * v47 >= v43 * v49 )
              break;
          }
        }
        v21 = v15;
      }
      else
      {
        v33 = maxXy->point.y;
        v34 = maxXy;
        do
        {
          v35 = v34;
          v34 = (btConvexHullInternal::Vertex *)*((_QWORD *)&v34->next + (i == 0));
          if ( v34 == maxXy )
            break;
          if ( v34->point.x != v19 )
            break;
          v28 = v34->point.y <= v33;
          v33 = v34->point.y;
        }
        while ( v28 );
        v36 = v15->point.y;
        v37 = v15;
        do
        {
          v21 = v37;
          v37 = (btConvexHullInternal::Vertex *)*((_QWORD *)&v37->next + (i != 0));
          if ( v37 == v15 )
            break;
          if ( v37->point.x != v19 )
            break;
          v28 = v37->point.y < v36;
          v36 = v37->point.y;
        }
        while ( !v28 );
        maxXy = v35;
      }
    }
    else
    {
      while ( 1 )
      {
        v21 = v15;
        v22 = v15->point.y;
        v23 = v20;
        while ( 1 )
        {
          v24 = maxXy->point.y;
          v25 = v22 - v24;
          v26 = (btConvexHullInternal::Vertex *)*((_QWORD *)&maxXy->next + (i == 0));
          if ( v26 == maxXy )
            break;
          v27 = v26->point.y;
          v28 = v27 <= v24;
          v29 = v27 - v24;
          if ( !v28 )
            break;
          v30 = v17 * (v26->point.x - maxXy->point.x);
          if ( v30 )
          {
            if ( v30 >= 0 || v23 * v29 > v25 * v30 )
              break;
          }
          v23 = v17 * (v15->point.x - v26->point.x);
          maxXy = (btConvexHullInternal::Vertex *)*((_QWORD *)&maxXy->next + (i == 0));
        }
        v15 = (btConvexHullInternal::Vertex *)*((_QWORD *)&v15->next + (i == 0));
        if ( v15 == v21 )
          break;
        v31 = v15->point.y - v22;
        if ( v31 >= 0 )
          break;
        v20 = v17 * (v15->point.x - maxXy->point.x);
        if ( v20 <= 0 )
          break;
        v32 = v17 * (v15->point.x - v21->point.x);
        if ( v32 )
        {
          if ( v32 >= 0 || v23 * v31 >= v25 * v32 )
            break;
        }
      }
    }
    v17 = i == 0 ? -1 : v17;
    if ( !i )
    {
      minYx = v21;
      v16 = maxXy;
    }
    v15 = v21;
    if ( !i )
    {
      v15 = v57;
      maxXy = minXy;
    }
  }
  maxXy->prev = v15;
  v15->next = maxXy;
  v16->next = minYx;
  minYx->prev = v16;
  if ( v57->point.x < minXy->point.x )
    h0->minXy = v57;
  c1 = v56;
  if ( v52->point.x >= v51->point.x )
    h0->maxXy = v52;
  h0->maxYx = h1->maxYx;
  *c0 = v16;
  result = 1;
LABEL_68:
  *c1 = minYx;
  return result;
}


// Address: 0x1d63f60 | Name: _ZN20btConvexHullInternal15computeInternalEiiRNS_16IntermediateHullE
void __fastcall btConvexHullInternal::computeInternal(
        btConvexHullInternal *this,
        int start,
        int end,
        btConvexHullInternal::IntermediateHull *result)
{
  int v5; // eax
  btConvexHullInternal::Vertex *v7; // rbx
  int32_t y; // eax
  int32_t v9; // edx
  int v10; // ecx
  int v12; // edx
  __int64 v13; // rbx
  btConvexHullInternal::Vertex **m_data; // rax
  btConvexHullInternal::Vertex *v15; // rdi
  int32_t x; // ecx
  int32_t v17; // r10d
  int32_t z; // r8d
  btConvexHullInternal::Vertex *v19; // rdi
  btConvexHullInternal::Vertex *v20; // r12
  int v21; // eax
  bool v22; // di
  bool v23; // cl
  bool v24; // zf
  btConvexHullInternal::Vertex *v25; // rdx
  btConvexHullInternal::Vertex *v26; // rdi
  btConvexHullInternal::Vertex *v27; // rax
  btConvexHullInternal::Vertex *v28; // rcx
  btConvexHullInternal::Edge *v29; // rax
  btConvexHullInternal::Edge *reverse; // rax
  btConvexHullInternal::IntermediateHull v31[2]; // [rsp+0h] [rbp-48h] BYREF

  v5 = end - start;
  if ( end == start )
  {
    *(_OWORD *)&result->minYx = 0;
    *(_OWORD *)&result->minXy = 0;
    return;
  }
  if ( v5 == 2 )
  {
    v7 = this->originalVertices.m_data[start];
    y = v7->point.y;
    v9 = v7[1].point.y;
    v10 = v7->point.x - v7[1].point.x;
    if ( !v10 && y == v9 )
    {
      v9 = v7->point.y;
      if ( v7->point.z == v7[1].point.z )
        goto LABEL_9;
    }
    v20 = v7 + 1;
    v21 = y - v9;
    if ( v10 | v21 )
    {
      v22 = v7->point.x == v7[1].point.x;
      v23 = v10 < 0;
      v24 = !v23 && (!v22 || v21 >= 0);
      v25 = v7 + 1;
      if ( v23 || v22 && v21 < 0 )
        v25 = v7;
      v26 = v7;
      if ( !v24 )
        v26 = v7 + 1;
      v7->next = v20;
      v7->prev = v20;
      v7[1].next = v7;
      v7[1].prev = v7;
      result->minXy = v25;
      result->maxXy = v26;
      if ( v21 < 0 || v21 == 0 && v23 )
      {
        result->minYx = v7;
        v27 = v7 + 1;
      }
      else
      {
        result->minYx = v20;
        v27 = v7;
      }
    }
    else
    {
      v28 = v7 + 1;
      if ( v7->point.z > v7[1].point.z )
      {
        v28 = this->originalVertices.m_data[start];
        ++v7;
      }
      v7->next = v7;
      v7->prev = v7;
      result->minXy = v7;
      result->maxXy = v7;
      result->minYx = v7;
      v27 = v7;
      v20 = v28;
    }
    result->maxYx = v27;
    v29 = btConvexHullInternal::newEdgePair(this, v7, v20);
    v29->next = v29;
    v29->prev = v29;
    v7->edges = v29;
    reverse = v29->reverse;
    reverse->next = reverse;
    reverse->prev = reverse;
    v20->edges = reverse;
  }
  else
  {
    if ( v5 == 1 )
    {
      v7 = this->originalVertices.m_data[start];
LABEL_9:
      v7->edges = 0;
      v7->next = v7;
      v7->prev = v7;
      result->minXy = v7;
      result->maxXy = v7;
      result->minYx = v7;
      result->maxYx = v7;
      return;
    }
    v12 = start + v5 / 2;
    LODWORD(v13) = v12;
    if ( v12 < end )
    {
      m_data = this->originalVertices.m_data;
      v13 = v12;
      v15 = m_data[v12 - 1];
      x = v15->point.x;
      v17 = v15->point.y;
      z = v15->point.z;
      do
      {
        v19 = m_data[v13];
        if ( v19->point.x != x )
          break;
        if ( v19->point.y != v17 )
          break;
        if ( v19->point.z != z )
          break;
        ++v13;
      }
      while ( v13 < end );
    }
    btConvexHullInternal::computeInternal(this, start, v12, result);
    memset(v31, 0, 32);
    btConvexHullInternal::computeInternal(this, v13, end, v31);
    btConvexHullInternal::merge(this, result, v31);
  }
}


// Address: 0x1d64170 | Name: _ZN20btConvexHullInternal5mergeERNS_16IntermediateHullES1_
void __fastcall btConvexHullInternal::merge(
        btConvexHullInternal *this,
        btConvexHullInternal::IntermediateHull *h0,
        btConvexHullInternal::IntermediateHull *h1)
{
  __int64 x; // rbp
  __int64 v5; // r8
  __int64 y; // rbx
  __int64 v7; // r9
  btConvexHullInternal::Vertex *z; // rdx
  __int64 v9; // r13
  __int64 v10; // r10
  btConvexHullInternal::Edge *edges; // r15
  __int64 v12; // r11
  uint64_t v13; // r12
  const btConvexHullInternal::Edge *v14; // rbp
  int *target; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  const btConvexHullInternal::Edge *v19; // rdi
  __int64 v20; // rbx
  uint64_t v21; // r13
  __int64 v22; // r12
  btConvexHullInternal::Orientation Orientation; // eax
  __int128 v24; // xmm0
  btConvexHullInternal::Vertex *v25; // rdx
  int32_t v26; // eax
  int v27; // eax
  btConvexHullInternal::Vertex *v28; // rbp
  btConvexHullInternal::Edge *v29; // r15
  __int64 v30; // r9
  uint64_t v31; // rdi
  const btConvexHullInternal::Edge *v32; // rbp
  int *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  uint64_t v37; // rbx
  __int64 v38; // r12
  btConvexHullInternal::Orientation v39; // eax
  __int128 v40; // xmm0
  btConvexHullInternal::Vertex *v41; // r13
  btConvexHullInternal::Vertex *v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rdi
  __int64 v46; // r9
  __int64 v47; // rbp
  __int64 v48; // rdx
  unsigned __int64 v49; // rcx
  btConvexHullInternal::Edge *MaxAngle; // r15
  btConvexHullInternal::Edge *v51; // rbp
  int v52; // edx
  btConvexHullInternal::Edge *v53; // r12
  btConvexHullInternal::Edge *v54; // rax
  btConvexHullInternal::Edge *reverse; // rax
  btConvexHullInternal::Edge *v56; // rbx
  btConvexHullInternal::Edge *v57; // rsi
  btConvexHullInternal::Edge *v58; // r9
  btConvexHullInternal::Edge **p_next; // r10
  int v60; // r13d
  btConvexHullInternal::Edge *v61; // rax
  btConvexHullInternal::Edge *v62; // r8
  btConvexHullInternal::Edge *v63; // r11
  btConvexHullInternal::Edge *v64; // rcx
  btConvexHullInternal::Edge *next; // rdx
  btConvexHullInternal::Edge *v66; // rsi
  btConvexHullInternal::Edge *v67; // rax
  btConvexHullInternal::Edge *v68; // rax
  btConvexHullInternal::Edge **p_prev; // rdi
  btConvexHullInternal::Edge *v70; // rax
  btConvexHullInternal::Vertex *v71; // rcx
  btConvexHullInternal::Edge *v72; // r10
  btConvexHullInternal::Edge *v73; // r11
  btConvexHullInternal::Edge *v74; // r8
  btConvexHullInternal::Edge *v75; // r13
  btConvexHullInternal::Edge *prev; // rcx
  btConvexHullInternal::Edge **v77; // rdi
  btConvexHullInternal::Edge *v78; // rbp
  btConvexHullInternal::Edge *v79; // rdx
  btConvexHullInternal::Edge *v80; // rsi
  btConvexHullInternal::Edge *v81; // rax
  btConvexHullInternal::Edge **v82; // rbp
  btConvexHullInternal::Edge *v83; // rax
  btConvexHullInternal::Edge *v84; // rax
  btConvexHullInternal::Vertex *v85; // rdx
  btConvexHullInternal::Edge *v86; // r9
  btConvexHullInternal::Vertex *v87; // rcx
  btConvexHullInternal::Edge *v88; // rsi
  btConvexHullInternal::Edge *v89; // rax
  btConvexHullInternal::Edge **v90; // rsi
  btConvexHullInternal::Edge *v91; // rdi
  btConvexHullInternal::Edge *v92; // rcx
  btConvexHullInternal::Edge *v93; // rdx
  btConvexHullInternal::Edge *v94; // rbp
  btConvexHullInternal::Edge **v95; // rdi
  btConvexHullInternal::Edge *v96; // rax
  btConvexHullInternal::Edge *v97; // rcx
  btConvexHullInternal::Edge *v98; // rdx
  btConvexHullInternal::Edge *v99; // rsi
  btConvexHullInternal::Edge *v100; // rdi
  btConvexHullInternal::Edge **v101; // rsi
  signed __int64 v102; // [rsp+10h] [rbp-158h]
  btConvexHullInternal::Edge *v103; // [rsp+10h] [rbp-158h]
  int v104; // [rsp+10h] [rbp-158h]
  __int64 v105; // [rsp+18h] [rbp-150h]
  btConvexHullInternal::Edge *v106; // [rsp+18h] [rbp-150h]
  btConvexHullInternal::Edge *v107; // [rsp+20h] [rbp-148h]
  btConvexHullInternal::Edge *v108; // [rsp+20h] [rbp-148h]
  __int64 v109; // [rsp+28h] [rbp-140h]
  btConvexHullInternal::Edge **v110; // [rsp+28h] [rbp-140h]
  btConvexHullInternal::Edge *v111; // [rsp+30h] [rbp-138h]
  __int64 v112; // [rsp+38h] [rbp-130h]
  btConvexHullInternal::Edge *v113; // [rsp+38h] [rbp-130h]
  btConvexHullInternal::Edge *v114; // [rsp+38h] [rbp-130h]
  btConvexHullInternal::Vertex *to; // [rsp+40h] [rbp-128h]
  btConvexHullInternal::Vertex *toa; // [rsp+40h] [rbp-128h]
  btConvexHullInternal::Edge *v117; // [rsp+48h] [rbp-120h]
  btConvexHullInternal::Vertex *from; // [rsp+50h] [rbp-118h]
  btConvexHullInternal::Vertex *froma; // [rsp+50h] [rbp-118h]
  btConvexHullInternal::Vertex *v120; // [rsp+58h] [rbp-110h] BYREF
  __int64 v121; // [rsp+60h] [rbp-108h]
  __int64 v122; // [rsp+68h] [rbp-100h]
  btConvexHullInternal::Edge *v123; // [rsp+70h] [rbp-F8h]
  int v124; // [rsp+7Ch] [rbp-ECh]
  btConvexHullInternal::Vertex *v125; // [rsp+80h] [rbp-E8h]
  __int64 v126; // [rsp+88h] [rbp-E0h]
  btConvexHullInternal::Vertex *start; // [rsp+90h] [rbp-D8h] BYREF
  btConvexHullInternal::Vertex *v128; // [rsp+98h] [rbp-D0h]
  btConvexHullInternal::Rational64 b; // [rsp+A0h] [rbp-C8h] BYREF
  btConvexHullInternal::Rational64 minCot; // [rsp+C0h] [rbp-A8h] BYREF
  btConvexHullInternal::Edge *v131; // [rsp+E0h] [rbp-88h] BYREF
  btConvexHullInternal::Edge *v132; // [rsp+E8h] [rbp-80h] BYREF
  btConvexHullInternal::Point64 t; // [rsp+F0h] [rbp-78h] BYREF
  btConvexHullInternal::Point64 s; // [rsp+110h] [rbp-58h] BYREF
  btConvexHullInternal::Point32 v135; // [rsp+128h] [rbp-40h] BYREF

  if ( !h1->maxXy )
    return;
  if ( !h0->maxXy )
  {
    v24 = *(_OWORD *)&h1->minXy;
    *(_OWORD *)&h0->minYx = *(_OWORD *)&h1->minYx;
    *(_OWORD *)&h0->minXy = v24;
    return;
  }
  --this->mergeStamp;
  start = 0;
  v120 = 0;
  if ( btConvexHullInternal::mergeProjection(this, h0, h1, &start, &v120) )
  {
    x = v120->point.x;
    v5 = start->point.x;
    y = start->point.y;
    v105 = v120->point.y;
    v7 = v105 - y;
    v125 = v120;
    z = (btConvexHullInternal::Vertex *)start->point.z;
    v123 = (btConvexHullInternal::Edge *)v120->point.z;
    from = z;
    HIDWORD(s.x) = v105 - y;
    LODWORD(s.x) = x - v5;
    s.y = (unsigned int)((_DWORD)v123 - (_DWORD)z) | 0xFFFFFFFF00000000LL;
    v9 = v5 - x;
    to = (btConvexHullInternal::Vertex *)((v5 - x) * ((char *)z - (char *)v123));
    v10 = (v5 - x) * ((int)x - (int)v5) - v7 * v7;
    v128 = start;
    edges = start->edges;
    minCot.m_numerator = 0;
    v12 = x;
    v122 = x;
    v121 = v10;
    v102 = ((char *)v123 - (char *)z) * (v105 - y);
    if ( edges )
    {
      v112 = y - v105;
      v13 = 0;
      v14 = edges;
      v126 = v9;
      v109 = y;
      do
      {
        target = (int *)v14->target;
        v16 = target[26] - v5;
        v17 = target[27] - y;
        if ( v9 * v17 == v16 * v112 )
        {
          v18 = v10 * (target[28] - (_QWORD)from);
          if ( !(((__int64)to * v16 + v102 * v17 + v18 < 0) ^ __OFADD__((_QWORD)to * v16 + v102 * v17, v18)
               | ((_QWORD)to * v16 + v102 * v17 + v18 == 0)) )
          {
            if ( !v13 )
              goto LABEL_10;
            *(_OWORD *)&t.x = xmmword_3E76C0;
            v19 = (const btConvexHullInternal::Edge *)v13;
            v20 = v5;
            v21 = v13;
            v22 = v7;
            Orientation = btConvexHullInternal::getOrientation(
                            v19,
                            v14,
                            (const btConvexHullInternal::Point32 *)&s,
                            (const btConvexHullInternal::Point32 *)&t);
            v10 = v121;
            v7 = v22;
            v13 = v21;
            v5 = v20;
            y = v109;
            v9 = v126;
            v12 = v122;
            if ( Orientation == btConvexHullInternal::Orientation::CLOCKWISE )
LABEL_10:
              v13 = (uint64_t)v14;
          }
        }
        v14 = v14->next;
      }
      while ( v14 != edges );
      minCot.m_numerator = v13;
    }
    else
    {
      v13 = 0;
    }
    v25 = v125;
    v28 = v128;
    v29 = v125->edges;
    b.m_numerator = 0;
    if ( v29 )
    {
      v30 = -v7;
      v31 = 0;
      v32 = v29;
      v113 = v29;
      do
      {
        v33 = (int *)v32->target;
        v34 = v33[26] - v12;
        v35 = v33[27] - v105;
        if ( v9 * v35 == v34 * v30 )
        {
          v36 = v10 * (v33[28] - (_QWORD)v123);
          if ( !(((__int64)to * v34 + v102 * v35 + v36 < 0) ^ __OFADD__((_QWORD)to * v34 + v102 * v35, v36)
               | ((_QWORD)to * v34 + v102 * v35 + v36 == 0)) )
          {
            if ( !v31 )
              goto LABEL_22;
            *(_OWORD *)&t.x = xmmword_3E76C0;
            v37 = v13;
            v38 = v30;
            v39 = btConvexHullInternal::getOrientation(
                    (const btConvexHullInternal::Edge *)v31,
                    v32,
                    (const btConvexHullInternal::Point32 *)&s,
                    (const btConvexHullInternal::Point32 *)&t);
            v10 = v121;
            v30 = v38;
            v13 = v37;
            v29 = v113;
            v12 = v122;
            if ( v39 == btConvexHullInternal::Orientation::COUNTER_CLOCKWISE )
LABEL_22:
              v31 = (uint64_t)v32;
          }
        }
        v32 = v32->next;
      }
      while ( v32 != v29 );
      b.m_numerator = v31;
      v25 = v125;
      v28 = v128;
      if ( !(v31 | v13) )
        goto LABEL_32;
    }
    else if ( !v13 )
    {
LABEL_32:
      LODWORD(v122) = v25->point.x;
      LODWORD(v121) = v25->point.y;
      v27 = v25->point.z + 1;
      LODWORD(v126) = v27;
      goto LABEL_33;
    }
    btConvexHullInternal::findEdgeForCoplanarFaces(
      this,
      v28,
      v25,
      (btConvexHullInternal::Edge **)&minCot,
      (btConvexHullInternal::Edge **)&b,
      0,
      0);
    if ( minCot.m_numerator )
    {
      v28 = *(btConvexHullInternal::Vertex **)(minCot.m_numerator + 24);
      start = v28;
    }
    if ( b.m_numerator )
    {
      v25 = *(btConvexHullInternal::Vertex **)(b.m_numerator + 24);
      v120 = v25;
    }
    else
    {
      v25 = v125;
    }
    goto LABEL_32;
  }
  v25 = v120;
  v26 = v120->point.x;
  LODWORD(v121) = v120->point.y;
  LODWORD(v126) = v120->point.z;
  v27 = v26 + 1;
  LODWORD(v122) = v27;
  v28 = start;
LABEL_33:
  LOBYTE(v27) = 1;
  v124 = v27;
  v111 = 0;
  v40 = 0;
  v128 = v28;
  v41 = v28;
  v125 = v25;
  v42 = v25;
  v106 = 0;
  v103 = 0;
  v110 = 0;
  v107 = 0;
  v117 = 0;
  v114 = 0;
  v123 = 0;
  while ( 1 )
  {
    toa = v42;
    v43 = v41->point.x;
    v44 = v42->point.x - v43;
    v45 = v41->point.y;
    v46 = v42->point.y - v45;
    v47 = v41->point.z;
    v48 = v42->point.z - v47;
    v49 = (v42->point.z - v47) | 0xFFFFFFFF00000000LL;
    v135.y = v46;
    v135.x = v44;
    *(_QWORD *)&v135.z = v49;
    s.x = ((int)v121 - (int)v45) * (int)v48 - ((int)v126 - (int)v47) * (int)v46;
    s.y = (int)v44 * ((int)v126 - (int)v47) - ((int)v122 - (int)v43) * (int)v48;
    s.z = (int)v46 * ((int)v122 - (int)v43) - (int)v44 * ((int)v121 - (int)v45);
    t.x = v46 * s.z - v48 * s.y;
    t.y = s.x * v48 - v44 * s.z;
    t.z = s.y * v44 - s.x * v46;
    *(_OWORD *)&minCot.m_numerator = v40;
    minCot.sign = 0;
    MaxAngle = btConvexHullInternal::findMaxAngle(this, 0, v41, &v135, &s, &t, &minCot);
    memset(&b, 0, 20);
    v51 = btConvexHullInternal::findMaxAngle(this, 1, toa, &v135, &s, &t, &b);
    if ( !((unsigned __int64)v51 | (unsigned __int64)MaxAngle) )
    {
      v54 = btConvexHullInternal::newEdgePair(this, v41, toa);
      v54->next = v54;
      v54->prev = v54;
      v41->edges = v54;
      reverse = v54->reverse;
      reverse->next = reverse;
      reverse->prev = reverse;
      toa->edges = reverse;
      return;
    }
    froma = v41;
    v52 = 2 * (MaxAngle == 0) - 1;
    if ( MaxAngle )
    {
      v53 = v103;
      if ( v51 )
        v52 = btConvexHullInternal::Rational64::compare(&minCot, &b);
      if ( (v124 & 1) != 0 )
        goto LABEL_49;
    }
    else
    {
      v53 = v103;
      if ( (v124 & 1) != 0 )
        goto LABEL_49;
    }
    if ( v52 < 0 )
    {
      if ( minCot.sign < 0 && !minCot.m_denominator )
      {
LABEL_48:
        v56 = v111;
        v57 = v107;
        v58 = v117;
        v40 = 0;
        p_next = v110;
        goto LABEL_54;
      }
    }
    else if ( b.sign < 0 && !b.m_denominator )
    {
      goto LABEL_48;
    }
LABEL_49:
    v60 = v52;
    v57 = btConvexHullInternal::newEdgePair(this, froma, toa);
    v58 = v57;
    if ( v107 )
    {
      v107->prev = v57;
      v58 = v117;
    }
    v57->next = v107;
    v56 = v57->reverse;
    v61 = v56;
    v40 = 0;
    p_next = v110;
    if ( v111 )
    {
      v111->next = v56;
      v61 = v106;
    }
    v56->prev = v111;
    v106 = v61;
    v52 = v60;
LABEL_54:
    v132 = MaxAngle;
    v131 = v51;
    v62 = v51;
    if ( v52 )
    {
      if ( v52 < 0 )
        goto LABEL_70;
    }
    else
    {
      v108 = v58;
      btConvexHullInternal::findEdgeForCoplanarFaces(this, froma, toa, &v132, &v131, 0, 0);
      v52 = 0;
      p_next = v110;
      v58 = v108;
      v40 = 0;
      v62 = v131;
    }
    if ( !v62 )
    {
LABEL_70:
      v111 = v56;
      goto LABEL_77;
    }
    v104 = v52;
    v63 = v57;
    if ( p_next )
    {
      v64 = *p_next;
      if ( *p_next != v51 )
      {
        do
        {
          next = v64->next;
          v66 = v64->reverse;
          if ( v64->next == v64 )
          {
            v67 = 0;
          }
          else
          {
            next->prev = v64->prev;
            v64->prev->next = next;
            v67 = next;
          }
          v66->target->edges = v67;
          v68 = v66->next;
          if ( v66->next == v66 )
          {
            v64->target->edges = 0;
            p_prev = &v66->prev;
          }
          else
          {
            p_prev = &v66->prev;
            v68->prev = v66->prev;
            v66->prev->next = v68;
            v64->target->edges = v68;
          }
          *(_OWORD *)&v64->target = v40;
          *(_OWORD *)&v64->prev = v40;
          v64->next = this->edgePool.freeObjects;
          this->edgePool.freeObjects = v64;
          *((_OWORD *)p_prev + 1) = v40;
          *(_OWORD *)p_prev = v40;
          v66->next = this->edgePool.freeObjects;
          this->edgePool.freeObjects = v66;
          --this->usedEdgePairs;
          v64 = next;
        }
        while ( next != v51 );
      }
    }
    if ( v56 )
    {
      if ( p_next )
      {
        v70 = v106;
        *p_next = v106;
      }
      else
      {
        p_next = &v51->prev->next;
        v70 = v106;
        *p_next = v106;
        v53 = v106;
      }
      v71 = toa;
      v57 = v63;
      v52 = v104;
      v70->prev = (btConvexHullInternal::Edge *)p_next;
      v56->next = v51;
      v51->prev = v56;
      v106 = 0;
    }
    else
    {
      if ( !p_next )
        v53 = v51;
      v71 = toa;
      v57 = v63;
      v52 = v104;
    }
    LODWORD(v122) = v71->point.x;
    LODWORD(v121) = v71->point.y;
    LODWORD(v126) = v71->point.z;
    v120 = v62->target;
    v110 = &v62->reverse->next;
    v111 = 0;
LABEL_77:
    v72 = v114;
    v73 = v123;
    if ( v52 <= 0 && (v74 = v132) != 0 )
    {
      v75 = v57;
      if ( v123 )
      {
        prev = v123->prev;
        if ( prev != MaxAngle )
        {
          do
          {
            v77 = &prev->prev;
            v78 = prev->next;
            v79 = prev->prev;
            v80 = prev->reverse;
            if ( prev->next == prev )
            {
              v78 = 0;
            }
            else
            {
              v78->prev = v79;
              (*v77)->next = v78;
            }
            v80->target->edges = v78;
            v81 = v80->next;
            if ( v80->next == v80 )
            {
              prev->target->edges = 0;
              v82 = &v80->prev;
            }
            else
            {
              v82 = &v80->prev;
              v81->prev = v80->prev;
              v80->prev->next = v81;
              prev->target->edges = v81;
            }
            *(_OWORD *)&prev->target = v40;
            *(_OWORD *)v77 = v40;
            prev->next = this->edgePool.freeObjects;
            this->edgePool.freeObjects = prev;
            *((_OWORD *)v82 + 1) = v40;
            *(_OWORD *)v82 = v40;
            v80->next = this->edgePool.freeObjects;
            this->edgePool.freeObjects = v80;
            --this->usedEdgePairs;
            prev = v79;
          }
          while ( v79 != MaxAngle );
        }
      }
      if ( v75 )
      {
        if ( v73 )
        {
          v83 = v58;
          v73->prev = v58;
        }
        else
        {
          v73 = MaxAngle->next;
          v83 = v58;
          MaxAngle->next->prev = v58;
          v72 = v58;
        }
        v83->next = v73;
        MaxAngle->next = v75;
        v75->prev = MaxAngle;
        v88 = 0;
        v87 = froma;
      }
      else
      {
        if ( !v73 )
          v72 = MaxAngle;
        v87 = froma;
        v88 = v58;
      }
      v86 = v106;
      LODWORD(v122) = v87->point.x;
      LODWORD(v121) = v87->point.y;
      LODWORD(v126) = v87->point.z;
      v85 = v74->target;
      start = v85;
      v73 = v74->reverse;
      v84 = 0;
      v117 = v88;
    }
    else
    {
      v84 = v57;
      v117 = v58;
      v85 = froma;
      v86 = v106;
    }
    v107 = v84;
    if ( v85 == v128 && v120 == v125 )
      break;
    v124 = 0;
    v123 = v73;
    v114 = v72;
    v106 = v86;
    v103 = v53;
    v42 = v120;
    v41 = start;
  }
  if ( v73 )
  {
    v89 = v73->prev;
    if ( v89 != v72 )
    {
      do
      {
        v90 = &v89->prev;
        v91 = v89->next;
        v92 = v89->prev;
        v93 = v89->reverse;
        if ( v89->next == v89 )
        {
          v91 = 0;
        }
        else
        {
          v91->prev = v92;
          (*v90)->next = v91;
        }
        v93->target->edges = v91;
        v94 = v93->next;
        if ( v93->next == v93 )
        {
          v89->target->edges = 0;
          v95 = &v93->prev;
        }
        else
        {
          v95 = &v93->prev;
          v94->prev = v93->prev;
          v93->prev->next = v94;
          v89->target->edges = v94;
        }
        *(_OWORD *)&v89->target = v40;
        *(_OWORD *)v90 = v40;
        v89->next = this->edgePool.freeObjects;
        this->edgePool.freeObjects = v89;
        *((_OWORD *)v95 + 1) = v40;
        *(_OWORD *)v95 = v40;
        v93->next = this->edgePool.freeObjects;
        this->edgePool.freeObjects = v93;
        --this->usedEdgePairs;
        v89 = v92;
      }
      while ( v92 != v72 );
    }
    if ( v107 )
    {
      v117->next = v73;
      v73->prev = v117;
      v72->next = v107;
      v107->prev = v72;
    }
  }
  else
  {
    v117->next = v84;
    v84->prev = v117;
    v85->edges = v84;
  }
  if ( v110 )
  {
    v96 = *v110;
    if ( *v110 != v53 )
    {
      do
      {
        v97 = v96->next;
        v98 = v96->reverse;
        if ( v96->next == v96 )
        {
          v99 = 0;
        }
        else
        {
          v97->prev = v96->prev;
          v96->prev->next = v97;
          v99 = v97;
        }
        v98->target->edges = v99;
        v100 = v98->next;
        if ( v98->next == v98 )
        {
          v96->target->edges = 0;
          v101 = &v98->prev;
        }
        else
        {
          v101 = &v98->prev;
          v100->prev = v98->prev;
          v98->prev->next = v100;
          v96->target->edges = v100;
        }
        *(_OWORD *)&v96->target = v40;
        *(_OWORD *)&v96->prev = v40;
        v96->next = this->edgePool.freeObjects;
        this->edgePool.freeObjects = v96;
        *((_OWORD *)v101 + 1) = v40;
        *(_OWORD *)v101 = v40;
        v98->next = this->edgePool.freeObjects;
        this->edgePool.freeObjects = v98;
        --this->usedEdgePairs;
        v96 = v97;
      }
      while ( v97 != v53 );
    }
    if ( v111 )
    {
      *v110 = v86;
      v86->prev = (btConvexHullInternal::Edge *)v110;
      v111->next = v53;
      v53->prev = v111;
    }
  }
  else
  {
    v111->next = v86;
    v86->prev = v111;
    v120->edges = v111;
  }
}


// Address: 0x1d64e90 | Name: _ZN20btConvexHullInternal14getOrientationEPKNS_4EdgeES2_RKNS_7Point32ES5_
btConvexHullInternal::Orientation __fastcall btConvexHullInternal::getOrientation(
        const btConvexHullInternal::Edge *prev,
        const btConvexHullInternal::Edge *next,
        const btConvexHullInternal::Point32 *s,
        const btConvexHullInternal::Point32 *t)
{
  btConvexHullInternal::Edge *v4; // r8
  btConvexHullInternal::Orientation result; // eax
  int32_t x; // r10d
  int32_t y; // r8d
  int32_t z; // r9d
  int32_t v9; // ecx
  int32_t v10; // r11d
  int32_t v11; // edx
  __int64 v12; // r14
  __int64 v13; // r9
  __int64 v14; // r8
  btConvexHullInternal::Vertex *target; // rcx
  btConvexHullInternal::Vertex *v16; // rdi
  btConvexHullInternal::Vertex *v17; // rax
  int32_t v18; // ebx
  int32_t v19; // edx

  v4 = prev->prev;
  if ( prev->next != next )
    return v4 == next;
  result = btConvexHullInternal::Orientation::COUNTER_CLOCKWISE;
  if ( v4 == next )
  {
    x = t->x;
    y = t->y;
    z = s->z;
    v9 = t->z;
    v10 = s->x;
    v11 = s->y;
    v12 = y * z - v9 * v11;
    v13 = v10 * v9 - x * z;
    v14 = v11 * x - y * v10;
    target = prev->target;
    v16 = next->target;
    v17 = next->reverse->target;
    v18 = v17->point.x;
    v19 = v17->point.y;
    LODWORD(v17) = v17->point.z;
    return (v13
          * ((v16->point.x - v18) * (target->point.z - (int)v17) - (target->point.x - v18) * (v16->point.z - (int)v17))
          + v12
          * ((target->point.y - v19) * (v16->point.z - (int)v17) - (target->point.z - (int)v17) * (v16->point.y - v19))
          + v14 * ((target->point.x - v18) * (v16->point.y - v19) - (target->point.y - v19) * (v16->point.x - v18)) > 0)
         + 1;
  }
  return result;
}


// Address: 0x1d64f80 | Name: _ZN20btConvexHullInternal12findMaxAngleEbPKNS_6VertexERKNS_7Point32ERKNS_7Point64ES8_RNS_10Rational64E
btConvexHullInternal::Edge *__fastcall btConvexHullInternal::findMaxAngle(
        btConvexHullInternal *this,
        int ccw,
        const btConvexHullInternal::Vertex *start,
        btConvexHullInternal::Point32 *s,
        const btConvexHullInternal::Point64 *rxs,
        const btConvexHullInternal::Point64 *sxrxs,
        btConvexHullInternal::Rational64 *minCot)
{
  btConvexHullInternal::Edge *edges; // rax
  const btConvexHullInternal::Edge *v9; // r10
  btConvexHullInternal::Edge *v10; // r15
  int *target; // rax
  __int64 v12; // rdx
  __int64 v13; // rbp
  __int64 v14; // rax
  int64_t v15; // rbx
  int64_t v16; // rcx
  signed __int64 v17; // rax
  char v18; // cc
  signed __int64 v19; // rcx
  int v20; // ebp
  int v21; // edx
  const btConvexHullInternal::Edge *v22; // rbx
  int v23; // eax
  uint64_t v24; // rax
  btConvexHullInternal::Orientation Orientation; // eax
  const btConvexHullInternal::Point64 *v27; // [rsp+0h] [rbp-78h]
  const btConvexHullInternal::Point64 *v28; // [rsp+8h] [rbp-70h]
  btConvexHullInternal::Rational64 v29; // [rsp+10h] [rbp-68h] BYREF
  int v30; // [rsp+2Ch] [rbp-4Ch]
  btConvexHullInternal::Point32 *v31; // [rsp+30h] [rbp-48h]
  btConvexHullInternal::Point32 t; // [rsp+38h] [rbp-40h] BYREF

  v31 = s;
  v30 = ccw;
  edges = start->edges;
  if ( edges )
  {
    v9 = 0;
    v10 = start->edges;
    v28 = sxrxs;
    v27 = rxs;
    while ( v10->copy <= this->mergeStamp )
    {
LABEL_27:
      v10 = v10->next;
      if ( v10 == edges )
        return (btConvexHullInternal::Edge *)v9;
    }
    target = (int *)v10->target;
    v12 = target[26] - (__int64)start->point.x;
    v13 = target[27] - (__int64)start->point.y;
    v14 = target[28] - (__int64)start->point.z;
    t.y = v13;
    t.x = v12;
    *(_QWORD *)&t.z = v14 | 0xFFFFFFFF00000000LL;
    v15 = v12 * sxrxs->x + v13 * sxrxs->y;
    v16 = v14 * sxrxs->z;
    v17 = rxs->x * v12 + rxs->y * v13 + rxs->z * v14;
    v18 = (v15 + v16 < 0) ^ __OFADD__(v15, v16) | (v15 + v16 == 0);
    v19 = v15 + v16;
    if ( v18 )
    {
      if ( v19 < 0 )
      {
        v29.sign = -1;
        v19 = -v19;
        v20 = 1;
        v21 = -1;
      }
      else
      {
        v29.sign = 0;
        v19 = 0;
        v21 = 0;
        v20 = 0;
      }
    }
    else
    {
      v29.sign = 1;
      v20 = -1;
      v21 = 1;
    }
    v29.m_numerator = v19;
    if ( v17 <= 0 )
    {
      if ( v17 < 0 )
      {
        v29.sign = v20;
        v24 = -v17;
        v21 = v20;
      }
      else
      {
        v24 = 0;
      }
      v29.m_denominator = v24;
      if ( !v21 && !v24 )
        goto LABEL_26;
    }
    else
    {
      v29.m_denominator = v17;
    }
    if ( v9 )
    {
      v22 = v9;
      v23 = btConvexHullInternal::Rational64::compare(&v29, minCot);
      if ( v23 < 0 )
      {
        *minCot = v29;
        v9 = v10;
      }
      else
      {
        if ( v23 )
        {
          sxrxs = v28;
          rxs = v27;
          v9 = v22;
LABEL_26:
          edges = start->edges;
          goto LABEL_27;
        }
        Orientation = btConvexHullInternal::getOrientation(v22, v10, v31, &t);
        v9 = v22;
        if ( (unsigned __int8)v30 == (Orientation == btConvexHullInternal::Orientation::COUNTER_CLOCKWISE) )
          v9 = v10;
      }
      sxrxs = v28;
      rxs = v27;
      goto LABEL_26;
    }
    *minCot = v29;
    v9 = v10;
    goto LABEL_26;
  }
  return 0;
}


// Address: 0x1d65180 | Name: _ZN20btConvexHullInternal24findEdgeForCoplanarFacesEPNS_6VertexES1_RPNS_4EdgeES4_S1_S1_
void __fastcall btConvexHullInternal::findEdgeForCoplanarFaces(
        btConvexHullInternal *this,
        btConvexHullInternal::Vertex *c0,
        btConvexHullInternal::Vertex *c1,
        btConvexHullInternal::Edge **e0,
        btConvexHullInternal::Edge **e1,
        btConvexHullInternal::Vertex *stop0,
        btConvexHullInternal::Vertex *stop1)
{
  btConvexHullInternal::Edge *v7; // rbp
  btConvexHullInternal::Edge *v8; // rbx
  btConvexHullInternal::Vertex *target; // rax
  int32_t y; // edi
  __int64 v11; // r11
  btConvexHullInternal::Vertex *v12; // r14
  __int64 x; // r15
  __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // r13
  __int64 v17; // r10
  __int64 v18; // rcx
  btConvexHullInternal::Edge *v19; // rdx
  btConvexHullInternal::Vertex *v20; // rdx
  int v21; // esi
  int v22; // edi
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // r10
  __int64 v27; // r15
  __int64 v28; // r10
  __int64 v29; // r9
  int32_t v30; // r13d
  btConvexHullInternal::Edge *prev; // rdi
  int *v32; // rcx
  __int64 v33; // rbp
  __int64 v34; // rsi
  __int64 v35; // rdx
  btConvexHullInternal::Vertex **p_target; // r14
  __int64 v37; // rcx
  btConvexHullInternal::Vertex *v38; // rax
  int *v39; // rdx
  btConvexHullInternal::Edge *v40; // rcx
  __int64 v41; // r12
  btConvexHullInternal::Edge *v42; // r14
  btConvexHullInternal::Edge *next; // r11
  int *v44; // rax
  __int64 v45; // rbp
  __int64 v46; // rcx
  __int64 v47; // rdx
  btConvexHullInternal::Vertex **v48; // r8
  __int64 v49; // rbx
  btConvexHullInternal::Edge *v50; // rax
  int *v51; // rdx
  char v52; // cc
  signed __int64 v53; // r12
  btConvexHullInternal::Edge **v54; // r10
  __int64 v55; // rbx
  int v56; // r15d
  int32_t v57; // r9d
  int32_t v58; // r8d
  int32_t v59; // esi
  int32_t v60; // edi
  int32_t v61; // ebp
  btConvexHullInternal::Vertex *v62; // rax
  signed __int64 v63; // rax
  btConvexHullInternal::Edge *v64; // r12
  int v65; // r14d
  uint64_t v66; // r8
  btConvexHullInternal::Edge **v67; // r11
  btConvexHullInternal::Edge *v68; // r13
  btConvexHullInternal::Vertex *v69; // rax
  int32_t v70; // edx
  int32_t v71; // ebp
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rsi
  uint64_t v75; // rax
  uint64_t v76; // rcx
  __int64 v77; // rax
  int v78; // edx
  int v79; // eax
  uint64_t v80; // rcx
  __int64 v81; // rdx
  uint64_t v82; // rcx
  int v83; // eax
  btConvexHullInternal::Edge *v84; // rax
  btConvexHullInternal::Edge *v85; // r13
  __int64 v86; // r12
  uint64_t v87; // r10
  btConvexHullInternal::Vertex *v88; // rax
  int32_t v89; // ebp
  int32_t v90; // ebx
  int32_t v91; // edi
  __int64 v92; // r8
  __int64 v93; // rdx
  uint64_t v94; // rax
  __int64 v95; // rsi
  __int64 v96; // rbx
  signed __int64 v97; // rbx
  __int64 v98; // rcx
  int v99; // edx
  int v100; // eax
  signed __int64 v101; // rcx
  int v102; // eax
  btConvexHullInternal::Edge **v103; // r9
  int v104; // r10d
  int v105; // r11d
  int v106; // r8d
  int32_t v107; // ebp
  int32_t v108; // esi
  int32_t v109; // eax
  int32_t v110; // ecx
  int32_t v111; // r13d
  btConvexHullInternal::Edge *reverse; // rbx
  int32_t v113; // edx
  btConvexHullInternal::Edge *v114; // rdi
  btConvexHullInternal::Vertex *v115; // rax
  int v116; // r13d
  btConvexHullInternal::Vertex *v117; // rax
  int32_t v118; // edi
  int32_t v119; // r15d
  __int64 v120; // rdx
  uint64_t v121; // rax
  uint64_t v122; // rcx
  __int64 v123; // rax
  int v124; // edx
  btConvexHullInternal::Edge *v125; // rdx
  int v126; // eax
  uint64_t v127; // rcx
  uint64_t v128; // rcx
  int v129; // eax
  btConvexHullInternal::Edge *v130; // rax
  btConvexHullInternal::Edge *v131; // r15
  btConvexHullInternal::Vertex *v132; // rax
  int32_t v133; // edi
  int32_t v134; // r8d
  int32_t v135; // ebx
  __int64 v136; // rbp
  __int64 v137; // rdx
  uint64_t v138; // rax
  __int64 v139; // rbx
  __int64 v140; // rcx
  int v141; // edx
  int v142; // eax
  uint64_t v143; // rcx
  int v144; // eax
  int32_t v145; // [rsp+0h] [rbp-108h]
  int32_t v146; // [rsp+0h] [rbp-108h]
  int32_t v147; // [rsp+0h] [rbp-108h]
  int32_t v148; // [rsp+4h] [rbp-104h]
  int32_t v149; // [rsp+4h] [rbp-104h]
  int32_t v150; // [rsp+4h] [rbp-104h]
  int32_t v151; // [rsp+8h] [rbp-100h]
  int32_t v152; // [rsp+8h] [rbp-100h]
  int32_t v153; // [rsp+8h] [rbp-100h]
  int32_t v154; // [rsp+Ch] [rbp-FCh]
  int32_t i; // [rsp+Ch] [rbp-FCh]
  int32_t z; // [rsp+10h] [rbp-F8h]
  int32_t v157; // [rsp+10h] [rbp-F8h]
  __int64 v158; // [rsp+18h] [rbp-F0h]
  __int64 v159; // [rsp+20h] [rbp-E8h]
  __int64 v160; // [rsp+28h] [rbp-E0h]
  btConvexHullInternal::Rational64 b; // [rsp+30h] [rbp-D8h] BYREF
  btConvexHullInternal::Rational64 v162; // [rsp+48h] [rbp-C0h] BYREF
  btConvexHullInternal::Edge *v163; // [rsp+60h] [rbp-A8h]
  btConvexHullInternal::Edge **v164; // [rsp+68h] [rbp-A0h]
  signed __int64 v165; // [rsp+70h] [rbp-98h]
  __int64 v166; // [rsp+78h] [rbp-90h]
  int32_t v167; // [rsp+84h] [rbp-84h]
  __int64 v168; // [rsp+88h] [rbp-80h]
  __int64 v169; // [rsp+90h] [rbp-78h]
  btConvexHullInternal::Edge **v170; // [rsp+98h] [rbp-70h]
  __int64 v171; // [rsp+A0h] [rbp-68h]
  btConvexHullInternal *v172; // [rsp+A8h] [rbp-60h]
  __int64 v173; // [rsp+B0h] [rbp-58h]
  btConvexHullInternal::Edge *v174; // [rsp+B8h] [rbp-50h]
  __int64 v175; // [rsp+C0h] [rbp-48h]
  btConvexHullInternal::Vertex *v176; // [rsp+C8h] [rbp-40h]
  btConvexHullInternal::Edge *v177; // [rsp+D0h] [rbp-38h]

  v176 = stop0;
  v172 = this;
  v164 = e0;
  v7 = *e0;
  v170 = e1;
  v8 = *e1;
  target = c0;
  if ( v7 )
    target = v7->target;
  y = target->point.y;
  LODWORD(v163) = target->point.x;
  v145 = y;
  v11 = y;
  z = target->point.z;
  v12 = c1;
  if ( v8 )
    v12 = v8->target;
  x = c0->point.x;
  v14 = c1->point.x - x;
  v15 = c0->point.y;
  v16 = c1->point.y - v15;
  v17 = c0->point.z;
  v18 = c1->point.z - v17;
  v19 = v8;
  if ( v7 )
    v19 = v7;
  v20 = v19->target;
  v21 = v20->point.x - x;
  v22 = v20->point.y - v15;
  v174 = v8;
  v177 = v7;
  v23 = (int)v18 * v22 - (int)v16 * (v20->point.z - (int)v17);
  v24 = (int)v14 * (v20->point.z - (int)v17) - (int)v18 * v21;
  v25 = (int)v16 * v21 - (int)v14 * v22;
  v26 = v23 * x + v25 * v17;
  v27 = v25;
  v28 = v24 * v15 + v26;
  v166 = v18;
  v173 = v14;
  v168 = v24;
  v171 = v16;
  v169 = v23;
  v160 = v16 * v25 - v18 * v24;
  v159 = v23 * v18 - v14 * v25;
  v158 = v24 * v14 - v23 * v16;
  v29 = v160 * (int)v163 + v159 * v11 + v158 * z;
  v151 = v12->point.x;
  v148 = v12->point.y;
  v30 = v12->point.z;
  if ( !v7 || v7->target == v176 )
  {
    v40 = v174;
  }
  else
  {
    prev = v7->reverse->prev;
    v32 = (int *)prev->target;
    v33 = v32[26];
    v34 = v32[27];
    v35 = v32[28];
    if ( v169 * v33 + v168 * v34 + v27 * v35 >= v28 )
    {
      p_target = &prev->target;
      do
      {
        if ( prev->copy == v172->mergeStamp )
          break;
        v37 = v160 * v33 + v159 * v34 + v158 * v35;
        if ( v37 <= v29 )
          break;
        *v164 = prev;
        v38 = *p_target;
        LODWORD(v163) = (*p_target)->point.x;
        v145 = v38->point.y;
        z = v38->point.z;
        if ( v38 == v176 )
        {
          v29 = v160 * v33 + v159 * v34 + v158 * v35;
          break;
        }
        prev = prev->reverse->prev;
        p_target = &prev->target;
        v39 = (int *)prev->target;
        v33 = v39[26];
        v34 = v39[27];
        v35 = v39[28];
        v29 = v37;
      }
      while ( v169 * v33 + v168 * v34 + v27 * v35 >= v28 );
    }
    v40 = *v170;
  }
  v41 = v160 * v151 + v159 * v148 + v158 * v30;
  if ( !v40 )
  {
    v42 = 0;
    goto LABEL_29;
  }
  if ( v40->target == stop1 )
  {
    v42 = v40;
    v52 = v41 <= v29;
    v53 = v41 - v29;
    if ( v52 )
      goto LABEL_84;
    goto LABEL_30;
  }
  v42 = v40;
  next = v40->reverse->next;
  v44 = (int *)next->target;
  v45 = v44[26];
  v46 = v44[27];
  v47 = v44[28];
  if ( v169 * v45 + v168 * v46 + v27 * v47 < v28 )
  {
LABEL_29:
    v52 = v41 <= v29;
    v53 = v41 - v29;
    if ( v52 )
      goto LABEL_84;
    goto LABEL_30;
  }
  v48 = &next->target;
  while ( 1 )
  {
    if ( next->copy == v172->mergeStamp )
      goto LABEL_29;
    v49 = v160 * v45 + v159 * v46 + v158 * v47;
    if ( v49 <= v41 )
      goto LABEL_29;
    v50 = next;
    *v170 = next;
    v151 = (*v48)->point.x;
    v148 = (*v48)->point.y;
    v30 = (*v48)->point.z;
    if ( *v48 == stop1 )
      break;
    next = next->reverse->next;
    v48 = &next->target;
    v51 = (int *)next->target;
    v45 = v51[26];
    v46 = v51[27];
    v47 = v51[28];
    v41 = v49;
    v42 = v50;
    if ( v169 * v45 + v168 * v46 + v27 * v47 < v28 )
      goto LABEL_29;
  }
  v42 = next;
  v53 = v49 - v29;
  if ( v49 <= v29 )
  {
LABEL_84:
    v175 = v27;
    v103 = v164;
    v104 = v173;
    v105 = v171;
    if ( v53 >= 0 )
      return;
    v175 = -v175;
    v106 = v166;
    v107 = (int)v163;
    v108 = z;
    v109 = v151;
    v110 = v148;
LABEL_92:
    v113 = v145;
    v114 = v42;
    v153 = v109;
    v150 = v110;
    for ( i = v30; ; v30 = i )
    {
      v145 = v113;
      v116 = v104 * (v109 - v107) + v105 * (v110 - v113) + v106 * (v30 - v108);
      if ( v114 )
      {
        if ( v114->target != stop1 )
        {
          reverse = v114->prev->reverse;
          if ( reverse->copy > v172->mergeStamp )
          {
            v163 = v114;
            v117 = reverse->target;
            v118 = v117->point.x;
            v167 = v117->point.y;
            v119 = v117->point.z;
            v120 = v167 - v150;
            v122 = v119 - i;
            v121 = v122 * v158;
            LODWORD(v122) = v104 * (v118 - v153) + v105 * v120 + v106 * v122;
            v123 = (v118 - v153) * v160 + v120 * v159 + v121;
            if ( v123 )
            {
              if ( v123 < 0 )
              {
                v122 = (int)v122;
                if ( (int)v122 <= 0 )
                {
                  if ( (v122 & 0x80000000) != 0LL )
                  {
                    v162.sign = -1;
                    v122 = -(__int64)(int)v122;
                    v124 = 1;
                  }
                  else
                  {
                    v162.sign = 0;
                    v122 = 0;
                    v124 = 0;
                  }
                }
                else
                {
                  v162.sign = 1;
                  v124 = -1;
                }
                v162.m_numerator = v122;
                v162.sign = v124;
                v162.m_denominator = -v123;
                if ( v116 <= 0 )
                {
                  if ( v116 < 0 )
                  {
                    b.sign = -1;
                    v127 = -(__int64)v116;
                    v126 = 1;
                  }
                  else
                  {
                    b.sign = 0;
                    v127 = 0;
                    v126 = 0;
                  }
                }
                else
                {
                  b.sign = 1;
                  v126 = -1;
                  v127 = v116;
                }
                LODWORD(v165) = v118;
                b.m_numerator = v127;
                v128 = v53;
                if ( v53 <= 0 )
                {
                  if ( v53 < 0 )
                  {
                    b.sign = v126;
                    v128 = -v53;
                  }
                  else
                  {
                    v128 = 0;
                  }
                }
                b.m_denominator = v128;
                v129 = btConvexHullInternal::Rational64::compare(&v162, &b);
                v103 = v164;
                v104 = v173;
                v105 = v171;
                v106 = v166;
                v125 = v163;
                v118 = v165;
                if ( v129 <= 0 )
                {
LABEL_89:
                  v111 = v167;
                  v53 = v160 * (v118 - v107) + v159 * (v167 - v145) + v158 * (v119 - v108);
                  if ( v125 == v174 )
                    reverse = 0;
                  *v170 = reverse;
                  v42 = reverse;
                  v109 = v118;
                  v110 = v111;
                  v30 = v119;
                  goto LABEL_92;
                }
              }
            }
            else
            {
              v125 = v163;
              if ( (int)v122 > 0 )
                goto LABEL_89;
            }
          }
        }
      }
      v130 = *v103;
      if ( !*v103 )
        return;
      if ( v130->target == v176 )
        return;
      v131 = v130->reverse->prev;
      if ( v131->copy <= v172->mergeStamp )
        return;
      v132 = v131->target;
      v133 = v132->point.x;
      v134 = v132->point.y;
      v135 = v132->point.z;
      v136 = v133 - v107;
      v137 = v134 - v145;
      v138 = v135 - v108;
      if ( v169 * v136 + v168 * v137 != v138 * v175 )
        return;
      v139 = v160 * (v153 - v133) + v159 * (v150 - v134) + v158 * (i - v135);
      if ( v139 >= 0 )
        return;
      v140 = v136 * v160 + v137 * v159 + v138 * v158;
      LODWORD(v138) = v104 * v136 + v105 * v137 + v166 * v138;
      if ( v140 )
      {
        if ( v140 >= 0 )
          return;
        v138 = (int)v138;
        if ( (int)v138 <= 0 )
        {
          if ( (v138 & 0x80000000) != 0LL )
          {
            v162.sign = -1;
            v138 = -(__int64)(int)v138;
            v141 = 1;
          }
          else
          {
            v162.sign = 0;
            v138 = 0;
            v141 = 0;
          }
        }
        else
        {
          v162.sign = 1;
          v141 = -1;
        }
        v162.m_numerator = v138;
        v162.sign = v141;
        v162.m_denominator = -v140;
        if ( v116 <= 0 )
        {
          if ( v116 < 0 )
          {
            b.sign = -1;
            v143 = -(__int64)v116;
            v142 = 1;
          }
          else
          {
            b.sign = 0;
            v143 = 0;
            v142 = 0;
          }
        }
        else
        {
          b.sign = 1;
          v142 = -1;
          v143 = v116;
        }
        b.m_numerator = v143;
        if ( v53 <= 0 )
        {
          if ( v53 < 0 )
          {
            b.sign = v142;
            v53 = -v53;
          }
          else
          {
            v53 = 0;
          }
        }
        b.m_denominator = v53;
        v144 = btConvexHullInternal::Rational64::compare(&v162, &b);
        v103 = v164;
        v104 = v173;
        v105 = v171;
        if ( v144 >= 0 )
          return;
      }
      else if ( (int)v138 <= 0 )
      {
        return;
      }
      *v103 = v131;
      v115 = v131->target;
      v107 = v115->point.x;
      v113 = v115->point.y;
      v108 = v115->point.z;
      v114 = *v170;
      v53 = v139;
      v106 = v166;
      v109 = v153;
      v110 = v150;
    }
  }
LABEL_30:
  v175 = -v27;
  v54 = v164;
  v55 = v171;
  v56 = (int)v163;
  v57 = v145;
  v58 = z;
  v59 = v151;
  v60 = v148;
  v61 = v30;
  while ( 1 )
  {
    v165 = v53;
    v152 = v59;
    v149 = v60;
    v154 = v61;
    while ( 1 )
    {
      v157 = v58;
      v65 = v173 * (v59 - v56) + v55 * (v60 - v57) + v166 * (v61 - v58);
      v66 = v65;
      v67 = v54;
      v68 = *v54;
      if ( !*v54 )
        break;
      if ( v68->target == v176 )
        break;
      v64 = v68->next->reverse;
      if ( v64->copy <= v172->mergeStamp )
        break;
      v69 = v64->target;
      v70 = v69->point.y;
      LODWORD(v163) = v69->point.x;
      LODWORD(v174) = v70;
      v71 = v69->point.z;
      v72 = (int)v163 - v56;
      v73 = v70 - v57;
      v74 = v72 * v160 + v73 * v159;
      v167 = v71;
      v76 = v71 - v157;
      LODWORD(v73) = v173 * v72 + v55 * v73;
      v75 = v76 * v158;
      LODWORD(v76) = v73 + v166 * v76;
      v77 = v74 + v75;
      if ( v77 )
      {
        if ( v77 >= 0 )
          break;
        v76 = (int)v76;
        if ( (int)v76 <= 0 )
        {
          if ( (v76 & 0x80000000) != 0LL )
          {
            v162.sign = -1;
            v76 = -(__int64)(int)v76;
            v78 = 1;
          }
          else
          {
            v162.sign = 0;
            v76 = 0;
            v78 = 0;
          }
        }
        else
        {
          v162.sign = 1;
          v78 = -1;
        }
        v162.m_numerator = v76;
        v162.sign = v78;
        v162.m_denominator = -v77;
        v146 = v57;
        if ( v65 <= 0 )
        {
          v81 = v165;
          if ( v65 < 0 )
          {
            b.sign = -1;
            v80 = -(__int64)v65;
            v79 = 1;
          }
          else
          {
            b.sign = 0;
            v80 = 0;
            v79 = 0;
          }
        }
        else
        {
          b.sign = 1;
          v79 = -1;
          v80 = v65;
          v81 = v165;
        }
        b.m_numerator = v80;
        v82 = v81;
        if ( v81 <= 0 )
        {
          if ( v81 < 0 )
          {
            b.sign = v79;
            v82 = -v81;
          }
          else
          {
            v82 = 0;
          }
        }
        b.m_denominator = v82;
        v83 = btConvexHullInternal::Rational64::compare(&v162, &b);
        v67 = v164;
        v55 = v171;
        v57 = v146;
        v66 = v65;
        if ( v83 < 0 )
          break;
      }
      else if ( (v76 & 0x80000000) == 0LL )
      {
        break;
      }
      v59 = v152;
      v56 = (int)v163;
      v60 = v149;
      v57 = (int)v174;
      v61 = v154;
      v58 = v167;
      v165 = v160 * (v152 - (int)v163) + v159 * (v149 - (int)v174) + v158 * (v154 - v167);
      if ( v68 == v177 )
        v64 = 0;
      v54 = v67;
      *v67 = v64;
    }
    v147 = v57;
    v84 = *v170;
    if ( !*v170 )
      break;
    if ( v84->target == stop1 )
      break;
    v85 = v84->reverse->next;
    if ( v85->copy <= v172->mergeStamp )
      break;
    v86 = v55;
    v87 = v66;
    v88 = v85->target;
    v89 = v88->point.x;
    v90 = v88->point.y;
    v91 = v88->point.z;
    v92 = v89 - v152;
    v93 = v90 - v149;
    v94 = v91 - v154;
    if ( v169 * v92 + v168 * v93 != v94 * v175 )
      break;
    v95 = v160 * (v89 - v56) + v159 * (v90 - v57);
    v96 = v158 * (v91 - v157);
    v52 = (v95 + v96 < 0) ^ __OFADD__(v95, v96) | (v95 + v96 == 0);
    v97 = v95 + v96;
    if ( v52 )
      break;
    v98 = v92 * v160 + v93 * v159 + v94 * v158;
    LODWORD(v94) = v173 * v92 + v86 * v93 + v166 * v94;
    if ( !v98 )
    {
      if ( (v94 & 0x80000000) != 0LL )
        goto LABEL_31;
      return;
    }
    if ( v98 >= 0 )
      return;
    v94 = (int)v94;
    if ( (int)v94 <= 0 )
    {
      if ( (v94 & 0x80000000) != 0LL )
      {
        v162.sign = -1;
        v94 = -(__int64)(int)v94;
        v99 = 1;
      }
      else
      {
        v162.sign = 0;
        v94 = 0;
        v99 = 0;
      }
    }
    else
    {
      v162.sign = 1;
      v99 = -1;
    }
    v162.m_numerator = v94;
    v162.sign = v99;
    v162.m_denominator = -v98;
    if ( v65 <= 0 )
    {
      v101 = v165;
      if ( v65 < 0 )
      {
        b.sign = -1;
        v87 = -(__int64)v87;
        v100 = 1;
      }
      else
      {
        b.sign = 0;
        v87 = 0;
        v100 = 0;
      }
    }
    else
    {
      b.sign = 1;
      v100 = -1;
      v101 = v165;
    }
    b.m_numerator = v87;
    if ( v101 <= 0 )
    {
      if ( v101 < 0 )
      {
        b.sign = v100;
        v101 = -v101;
      }
      else
      {
        v101 = 0;
      }
    }
    b.m_denominator = v101;
    v102 = btConvexHullInternal::Rational64::compare(&v162, &b);
    v67 = v164;
    v86 = v171;
    if ( v102 <= 0 )
      return;
LABEL_31:
    *v170 = v85;
    v62 = v85->target;
    v59 = v62->point.x;
    v60 = v62->point.y;
    v61 = v62->point.z;
    v57 = v147;
    v58 = v157;
    v63 = v97;
    v54 = v67;
    v55 = v86;
    v53 = v63;
  }
}


// Address: 0x1d65f70 | Name: _ZN20btConvexHullInternal7computeEPKvbii
void __fastcall btConvexHullInternal::compute(
        btConvexHullInternal *this,
        const void *coords,
        bool doubleCoords,
        int stride,
        int count)
{
  __int64 v5; // r14
  __m128d *v8; // rsi
  __m128 si128; // xmm3
  __m128 v10; // xmm2
  float v11; // ebx
  float v12; // eax
  int v13; // edi
  __m128 v14; // xmm1
  __m128 v15; // xmm0
  __m128i v16; // xmm5
  __m128 v17; // xmm4
  int v18; // ebp
  __m128 v19; // xmm1
  __m128 v20; // xmm1
  __m128i v21; // xmm1
  __m128 v22; // xmm0
  __m128 v23; // xmm4
  __m128i v24; // xmm0
  float *v25; // rsi
  __m128i v26; // xmm3
  __m128i v27; // xmm2
  int v28; // edi
  __m128i v29; // xmm4
  __m128 v30; // xmm1
  __m128 v31; // xmm0
  __m128 v32; // xmm1
  __m128i v33; // xmm1
  __m128i v34; // xmm0
  __m128i v35; // xmm4
  __m128 v36; // xmm0
  __m128 v37; // xmm2
  __m128 v38; // xmm6
  float v39; // xmm5_4
  float v40; // xmm1_4
  float v41; // xmm3_4
  _BOOL8 v42; // rbx
  int v43; // ebp
  int v44; // edi
  unsigned int v45; // eax
  int v46; // edi
  __m128 v47; // xmm6
  float v48; // xmm4_4
  __m128 v49; // xmm7
  float v50; // xmm5_4
  __m128 v51; // xmm4
  __m128 v52; // xmm0
  __m128 v53; // xmm2
  int v54; // ebx
  btConvexHullInternal::Point32 *v55; // rax
  __int64 v56; // rax
  __int64 v57; // rdi
  __int64 v58; // rbp
  __int64 v59; // rdi
  __int64 v60; // rax
  __m128 v61; // xmm0
  float v62; // xmm1_4
  __int64 medAxis; // r9
  __int64 maxAxis; // rdx
  __int64 minAxis; // rdi
  int *p_index; // rsi
  double *v67; // r13
  __int64 v68; // rax
  float v69; // xmm3_4
  __m128 v70; // xmm4
  __int64 v71; // r9
  __int64 v72; // rsi
  __int64 v73; // rdi
  __m128 v74; // xmm0
  float v75; // xmm1_4
  int *v76; // rdx
  float *v77; // r13
  __int64 v78; // rax
  __m128 v79; // xmm2
  int m_size; // r12d
  btConvexHullInternal::Vertex **v81; // rbx
  int v82; // eax
  btConvexHullInternal::Vertex ***p_m_data; // rbp
  __int64 v84; // rdx
  unsigned __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rax
  btConvexHullInternal::Vertex **m_data; // rdi
  __int64 v91; // rax
  __int64 v92; // rsi
  __int64 v93; // r12
  __int128 v94; // xmm1
  __int64 v95; // r14
  btConvexHullInternal::PoolArray<btConvexHullInternal::Vertex> *nextArray; // rbx
  __int64 arraySize; // rdi
  btConvexHullInternal::Vertex *freeObjects; // r9
  int size; // ecx
  int v100; // edx
  int v101; // edi
  btConvexHullInternal::Vertex *array; // rsi
  btConvexHullInternal::Vertex *v103; // rsi
  int v104; // edi
  btConvexHullInternal::Vertex *v105; // rbx
  btConvexHullInternal::Vertex *v106; // rbp
  btConvexHullInternal::Vertex *v107; // rax
  btConvexHullInternal::Vertex *v108; // rbp
  int v109; // eax
  int v110; // edi
  btConvexHullInternal::Vertex *v111; // rsi
  int v112; // edx
  btConvexHullInternal::Vertex *v113; // rax
  int v114; // ebx
  btAlignedObjectArray<btConvexHullInternal::Point32> v115; // [rsp+0h] [rbp-A8h] BYREF
  btConvexHullInternal::IntermediateHull CompareFunc; // [rsp+20h] [rbp-88h] BYREF
  _BOOL4 v117; // [rsp+4Ch] [rbp-5Ch]
  int end[4]; // [rsp+50h] [rbp-58h]
  __m128 v119; // [rsp+60h] [rbp-48h]

  v5 = (unsigned int)count;
  if ( doubleCoords )
  {
    if ( count > 0 )
    {
      v8 = (__m128d *)((char *)coords + 16);
      si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E9640);
      v10 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E8980);
      v11 = -1.0e30;
      v12 = 1.0e30;
      v13 = count;
      do
      {
        v14 = _mm_cvtpd_ps(v8[-1]);
        v15 = _mm_cmplt_ps((__m128)_mm_shuffle_epi32((__m128i)v10, 232), v14);
        v16 = (__m128i)*(unsigned __int64 *)&v8->m128d_f64[0];
        *(float *)v16.m128i_i32 = *(double *)v16.m128i_i64;
        v17 = _mm_shuffle_ps(v14, v14, 212);
        v18 = _mm_cvtsi128_si32(v16);
        v19 = _mm_cmplt_ps(v14, (__m128)_mm_shuffle_epi32((__m128i)si128, 232));
        v20 = _mm_unpacklo_ps(v19, (__m128)_mm_srai_epi32((__m128i)v19, 0x1Fu));
        v21 = (__m128i)_mm_or_ps(_mm_andnot_ps(v20, si128), _mm_and_ps(v17, v20));
        if ( v12 > *(float *)v16.m128i_i32 )
          v12 = *(float *)&v18;
        v22 = _mm_unpacklo_ps(v15, (__m128)_mm_srai_epi32((__m128i)v15, 0x1Fu));
        v23 = _mm_and_ps(v17, v22);
        if ( *(float *)v16.m128i_i32 > v11 )
          v11 = *(float *)&v18;
        v24 = (__m128i)_mm_or_ps(_mm_andnot_ps(v22, v10), v23);
        v8 = (__m128d *)((char *)v8 + stride);
        v10 = (__m128)v24;
        si128 = (__m128)v21;
        --v13;
      }
      while ( v13 );
      goto LABEL_19;
    }
LABEL_18:
    v21 = _mm_load_si128((const __m128i *)&xmmword_3E9640);
    v24 = _mm_load_si128((const __m128i *)&xmmword_3E8980);
    v12 = 1.0e30;
    v11 = -1.0e30;
    goto LABEL_19;
  }
  if ( count <= 0 )
    goto LABEL_18;
  v25 = (float *)((char *)coords + 8);
  v26 = _mm_load_si128((const __m128i *)&xmmword_3E9640);
  v27 = _mm_load_si128((const __m128i *)&xmmword_3E8980);
  v11 = -1.0e30;
  v12 = 1.0e30;
  v28 = count;
  do
  {
    v29 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)(v25 - 2)), 212);
    v30 = (__m128)_mm_shuffle_epi32(v29, 232);
    v31 = _mm_cmplt_ps((__m128)_mm_shuffle_epi32(v27, 232), v30);
    v32 = _mm_cmplt_ps(v30, (__m128)_mm_shuffle_epi32(v26, 232));
    v33 = (__m128i)_mm_unpacklo_ps(v32, (__m128)_mm_srai_epi32((__m128i)v32, 0x1Fu));
    v21 = _mm_or_si128(_mm_andnot_si128(v33, v26), _mm_and_si128(v29, v33));
    if ( v12 > *v25 )
      v12 = *v25;
    v34 = (__m128i)_mm_unpacklo_ps(v31, (__m128)_mm_srai_epi32((__m128i)v31, 0x1Fu));
    v35 = _mm_and_si128(v29, v34);
    if ( *v25 > v11 )
      v11 = *v25;
    v24 = _mm_or_si128(_mm_andnot_si128(v34, v27), v35);
    v25 = (float *)((char *)v25 + stride);
    v27 = v24;
    v26 = v21;
    --v28;
  }
  while ( v28 );
LABEL_19:
  v36 = (__m128)_mm_shuffle_epi32(v24, 232);
  v37 = (__m128)_mm_shuffle_epi32(v21, 232);
  v38 = _mm_sub_ps(v36, v37);
  v39 = _mm_shuffle_ps(v38, v38, 229).m128_f32[0];
  v40 = v11;
  v41 = v12;
  v42 = (float)(v11 - v12) > v39;
  v43 = 2 * ((float)(v40 - v12) > v38.m128_f32[0]);
  v44 = 2 * ((float)(v40 - v12) <= v38.m128_f32[0]);
  v45 = 2 - v42;
  if ( v39 > v38.m128_f32[0] )
    v43 = v42 + 1;
  this->maxAxis = v43;
  if ( v39 > v38.m128_f32[0] )
    v45 = v44;
  if ( v45 == v43 )
    v45 = (unsigned __int8)(v43 + 1) % 3u;
  this->minAxis = v45;
  v46 = (v43 ^ 3) - v45;
  this->medAxis = v46;
  v47 = _mm_mul_ps(v38, (__m128)xmmword_3E7AB0);
  v48 = (float)(v40 - v41) * 0.00009788567;
  v49 = 0;
  v49.m128_f32[0] = v48;
  if ( v46 - 3 * ((v46 + 1) / 3) + 1 != v43 )
  {
    v47 = _mm_xor_ps(v47, *(__m128 *)&stru_3E4970.x);
    v49.m128_f32[0] = -v48;
  }
  this->scaling = (btVector3)_mm_movelh_ps(v47, v49);
  if ( v47.m128_f32[0] != 0.0 )
    v47.m128_f32[0] = 1.0 / v47.m128_f32[0];
  v50 = _mm_shuffle_ps(v47, v47, 229).m128_f32[0];
  if ( v50 != 0.0 )
  {
    v51 = (__m128)0x3F800000u;
    v51.m128_f32[0] = 1.0 / v50;
    v47 = _mm_shuffle_ps(_mm_shuffle_ps(v51, v47, 0), v47, 226);
  }
  if ( v49.m128_f32[0] != 0.0 )
    v49.m128_f32[0] = 1.0 / v49.m128_f32[0];
  v52 = _mm_mul_ps(_mm_add_ps(v36, v37), *(__m128 *)&stru_3EB1B0.x);
  v53 = 0;
  v53.m128_f32[0] = (float)(v40 + v41) * 0.5;
  this->center = (btVector3)_mm_movelh_ps(v52, v53);
  v115.m_ownsMemory = 1;
  v115.m_data = 0;
  *(_QWORD *)&v115.m_size = 0;
  if ( count > 0 )
  {
    v117 = doubleCoords;
    ++gNumAlignedAllocs;
    v54 = stride;
    *(__m128 *)end = v47;
    v119 = v49;
    v55 = (btConvexHullInternal::Point32 *)sAlignedAllocFunc(16LL * count, 16);
    stride = v54;
    v115.m_ownsMemory = 1;
    v115.m_data = v55;
    v115.m_capacity = v5;
    *v55 = *(btConvexHullInternal::Point32 *)&CompareFunc.minXy;
    doubleCoords = v117;
    if ( (_DWORD)v5 != 1 )
    {
      v56 = ((_BYTE)v5 - 1) & 3;
      if ( (unsigned __int64)((int)v5 - 2LL) < 3 )
      {
        v57 = 1;
        if ( (((_BYTE)v5 - 1) & 3) == 0 )
          goto LABEL_43;
        goto LABEL_41;
      }
      v57 = 1;
      v58 = 0;
      do
      {
        v115.m_data[v58 + 1] = *(btConvexHullInternal::Point32 *)&CompareFunc.minXy;
        v115.m_data[v58 + 2] = *(btConvexHullInternal::Point32 *)&CompareFunc.minXy;
        v115.m_data[v58 + 3] = *(btConvexHullInternal::Point32 *)&CompareFunc.minXy;
        v115.m_data[v58 + 4] = *(btConvexHullInternal::Point32 *)&CompareFunc.minXy;
        v57 += 4;
        v58 += 4;
      }
      while ( (int)v5 - v56 != v57 );
      if ( (((_BYTE)v5 - 1) & 3) != 0 )
      {
LABEL_41:
        v59 = v57;
        v60 = -v56;
        do
        {
          v115.m_data[v59++] = *(btConvexHullInternal::Point32 *)&CompareFunc.minXy;
          ++v60;
        }
        while ( v60 );
      }
    }
  }
LABEL_43:
  v115.m_size = v5;
  if ( doubleCoords )
  {
    if ( (int)v5 <= 0 )
      goto LABEL_53;
    v61 = (__m128)*(unsigned __int64 *)this->center.m_floats;
    v62 = this->center.m_floats[2];
    medAxis = this->medAxis;
    maxAxis = this->maxAxis;
    minAxis = this->minAxis;
    p_index = &v115.m_data->index;
    v67 = (double *)((char *)coords + 16);
    v68 = 0;
    do
    {
      v69 = *v67;
      v70 = 0;
      v70.m128_f32[0] = (float)(v69 - v62) * v49.m128_f32[0];
      *(__m128 *)&CompareFunc.minXy = _mm_movelh_ps(
                                        _mm_mul_ps(_mm_sub_ps(_mm_cvtpd_ps(*(__m128d *)(v67 - 2)), v61), v47),
                                        v70);
      *(p_index - 3) = (int)*((float *)&CompareFunc.minXy + medAxis);
      *(p_index - 2) = (int)*((float *)&CompareFunc.minXy + maxAxis);
      *(p_index - 1) = (int)*((float *)&CompareFunc.minXy + minAxis);
      *p_index = v68++;
      p_index += 4;
      v67 = (double *)((char *)v67 + stride);
    }
    while ( (unsigned int)v5 != v68 );
  }
  else
  {
    if ( (int)v5 <= 0 )
      goto LABEL_53;
    v71 = this->medAxis;
    v72 = this->maxAxis;
    v73 = this->minAxis;
    v74 = (__m128)*(unsigned __int64 *)this->center.m_floats;
    v75 = this->center.m_floats[2];
    v76 = &v115.m_data->index;
    v77 = (float *)((char *)coords + 8);
    v78 = 0;
    do
    {
      *(float *)&CompareFunc.minXy = *(v77 - 2);
      v79 = 0;
      v79.m128_f32[0] = (float)(*v77 - v75) * v49.m128_f32[0];
      *(__m128 *)&CompareFunc.minXy = _mm_movelh_ps(
                                        _mm_mul_ps(
                                          _mm_sub_ps(
                                            (__m128)_mm_unpacklo_epi32(
                                                      _mm_cvtsi32_si128((unsigned int)CompareFunc.minXy),
                                                      _mm_cvtsi32_si128(*((_DWORD *)v77 - 1))),
                                            v74),
                                          v47),
                                        v79);
      *(v76 - 3) = (int)*((float *)&CompareFunc.minXy + v71);
      *(v76 - 2) = (int)*((float *)&CompareFunc.minXy + v72);
      *(v76 - 1) = (int)*((float *)&CompareFunc.minXy + v73);
      *v76 = v78++;
      v76 += 4;
      v77 = (float *)((char *)v77 + stride);
    }
    while ( (unsigned int)v5 != v78 );
  }
  if ( (int)v5 >= 2 )
    btAlignedObjectArray<btConvexHullInternal::Point32>::quickSortInternal<pointCmp>(
      &v115,
      (const pointCmp *)&CompareFunc,
      0,
      v5 - 1);
LABEL_53:
  this->vertexPool.nextArray = this->vertexPool.arrays;
  this->vertexPool.freeObjects = 0;
  this->vertexPool.arraySize = v5;
  m_size = this->originalVertices.m_size;
  if ( m_size >= (int)v5 )
    goto LABEL_78;
  if ( this->originalVertices.m_capacity < (int)v5 )
  {
    if ( (_DWORD)v5 )
    {
      ++gNumAlignedAllocs;
      v81 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * (int)v5, 16);
    }
    else
    {
      v81 = 0;
    }
    v82 = this->originalVertices.m_size;
    p_m_data = &this->originalVertices.m_data;
    if ( v82 <= 0 )
      goto LABEL_68;
    v84 = v82;
    v85 = v82 - 1LL;
    v86 = v82 & 3;
    if ( v85 >= 3 )
    {
      v88 = v84 - v86;
      v87 = 0;
      do
      {
        v81[v87] = (*p_m_data)[v87];
        v81[v87 + 1] = (*p_m_data)[v87 + 1];
        v81[v87 + 2] = (*p_m_data)[v87 + 2];
        v81[v87 + 3] = (*p_m_data)[v87 + 3];
        v87 += 4;
      }
      while ( v88 != v87 );
      if ( !v86 )
        goto LABEL_68;
    }
    else
    {
      v87 = 0;
      if ( !v86 )
      {
LABEL_68:
        m_data = this->originalVertices.m_data;
        if ( m_data )
        {
          if ( this->originalVertices.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(m_data);
          }
          *p_m_data = 0;
        }
        this->originalVertices.m_ownsMemory = 1;
        this->originalVertices.m_data = v81;
        this->originalVertices.m_capacity = v5;
        goto LABEL_73;
      }
    }
    v89 = -v86;
    do
    {
      v81[v87] = (*p_m_data)[v87];
      ++v87;
      ++v89;
    }
    while ( v89 );
    goto LABEL_68;
  }
  p_m_data = &this->originalVertices.m_data;
LABEL_73:
  v91 = m_size;
  if ( (((_BYTE)v5 - (_BYTE)m_size) & 7) != 0 )
  {
    v92 = -(__int64)(((_BYTE)v5 - (_BYTE)m_size) & 7);
    do
    {
      (*p_m_data)[v91++] = 0;
      ++v92;
    }
    while ( v92 );
  }
  if ( (unsigned __int64)((int)v5 + ~(__int64)m_size) >= 7 )
  {
    do
    {
      (*p_m_data)[v91] = 0;
      (*p_m_data)[v91 + 1] = 0;
      (*p_m_data)[v91 + 2] = 0;
      (*p_m_data)[v91 + 3] = 0;
      (*p_m_data)[v91 + 4] = 0;
      (*p_m_data)[v91 + 5] = 0;
      (*p_m_data)[v91 + 6] = 0;
      (*p_m_data)[v91 + 7] = 0;
      v91 += 8;
    }
    while ( (int)v5 != v91 );
  }
LABEL_78:
  this->originalVertices.m_size = v5;
  *(_QWORD *)end = v5;
  if ( (int)v5 > 0 )
  {
    v93 = end[0];
    v94 = 0;
    v95 = 0;
    do
    {
      freeObjects = this->vertexPool.freeObjects;
      if ( !freeObjects )
      {
        nextArray = this->vertexPool.nextArray;
        if ( nextArray )
        {
          this->vertexPool.nextArray = nextArray->next;
        }
        else
        {
          ++gNumAlignedAllocs;
          nextArray = (btConvexHullInternal::PoolArray<btConvexHullInternal::Vertex> *)sAlignedAllocFunc(0x18u, 16);
          arraySize = this->vertexPool.arraySize;
          nextArray->size = arraySize;
          nextArray->next = 0;
          ++gNumAlignedAllocs;
          nextArray->array = (btConvexHullInternal::Vertex *)sAlignedAllocFunc(arraySize << 7, 16);
          nextArray->next = this->vertexPool.arrays;
          this->vertexPool.arrays = nextArray;
          v94 = 0;
        }
        freeObjects = nextArray->array;
        size = nextArray->size;
        if ( size > 0 )
        {
          v100 = nextArray->size & 3;
          v101 = 0;
          array = nextArray->array;
          if ( (unsigned int)(size - 1) >= 3 )
          {
            v103 = freeObjects + 2;
            v104 = 2;
            do
            {
              v105 = v103 - 1;
              if ( v104 - 1 >= size )
                v105 = 0;
              v103[-2].next = v105;
              v106 = 0;
              if ( v104 < size )
                v106 = v103;
              v107 = v103 + 1;
              if ( v104 + 1 >= size )
                v107 = 0;
              v103[-1].next = v106;
              v103->next = v107;
              v108 = v103 + 2;
              if ( v104 + 2 >= size )
                v108 = 0;
              v103[1].next = v108;
              v109 = v100 - size + v104 + 4;
              v104 += 4;
              v103 += 4;
            }
            while ( v109 != 2 );
            v101 = v104 - 2;
            array = v103 - 2;
          }
          if ( (size & 3) != 0 )
          {
            v110 = v101 + 1;
            v111 = array + 1;
            v112 = -v100;
            do
            {
              v113 = 0;
              if ( v110 < size )
                v113 = v111;
              v111[-1].next = v113;
              ++v110;
              ++v111;
              ++v112;
            }
            while ( v112 );
          }
        }
      }
      this->vertexPool.freeObjects = freeObjects->next;
      *(_OWORD *)&freeObjects->edges = v94;
      *(_OWORD *)&freeObjects->next = v94;
      freeObjects->lastNearbyFace = 0;
      freeObjects->copy = -1;
      freeObjects->edges = 0;
      freeObjects->point = v115.m_data[v95];
      freeObjects->copy = -1;
      this->originalVertices.m_data[v95++] = freeObjects;
    }
    while ( v95 < v93 );
  }
  v114 = end[0];
  if ( v115.m_data )
  {
    if ( v115.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v115.m_data);
    }
    v115.m_data = 0;
  }
  v115.m_ownsMemory = 1;
  v115.m_data = 0;
  *(_QWORD *)&v115.m_size = 0;
  this->edgePool.nextArray = this->edgePool.arrays;
  this->edgePool.freeObjects = 0;
  this->edgePool.arraySize = 6 * v114;
  *(_QWORD *)&this->usedEdgePairs = 0;
  this->mergeStamp = -3;
  memset(&CompareFunc, 0, sizeof(CompareFunc));
  btConvexHullInternal::computeInternal(this, 0, v114, &CompareFunc);
  this->vertexList = CompareFunc.minXy;
  if ( v115.m_data )
  {
    if ( v115.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v115.m_data);
    }
  }
}


// Address: 0x1d66ae0 | Name: _ZN20btConvexHullInternal10toBtVectorERKNS_7Point32E
btVector3 __fastcall btConvexHullInternal::toBtVector(
        btConvexHullInternal *this,
        const btConvexHullInternal::Point32 *v)
{
  btVector3 result; // xmm1_8:xmm0_8
  unsigned __int64 v6; // [rsp+0h] [rbp-10h]
  float v7; // [rsp+8h] [rbp-8h]

  *((float *)&v6 + this->medAxis) = (float)v->x;
  *((float *)&v6 + this->maxAxis) = (float)v->y;
  *((float *)&v6 + this->minAxis) = (float)v->z;
  *(_QWORD *)result.m_floats = _mm_mul_ps((__m128)*(unsigned __int64 *)this->scaling.m_floats, (__m128)v6).m128_u64[0];
  result.m_floats[3] = 0.0;
  result.m_floats[2] = v7 * this->scaling.m_floats[2];
  return result;
}


// Address: 0x1d66b40 | Name: _ZN20btConvexHullInternal11getBtNormalEPNS_4FaceE
btVector3 __fastcall btConvexHullInternal::getBtNormal(btConvexHullInternal *this, btConvexHullInternal::Face *face)
{
  __int64 medAxis; // rax
  __int64 maxAxis; // rcx
  __int64 minAxis; // rdx
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  __m128 v7; // xmm3
  __m128 v8; // xmm2
  __m128 v9; // xmm0
  __m128 v10; // xmm5
  __m128 v11; // xmm1
  __m128 v12; // xmm3
  __m128 v13; // xmm1
  __m128 v14; // xmm4
  __m128 v15; // xmm0
  __m128 v16; // xmm4
  __m128 v17; // xmm2
  __m128 v18; // xmm0
  btVector3 result; // xmm1_8:xmm0_8
  _BYTE v23[12]; // [rsp+0h] [rbp-10h]

  medAxis = this->medAxis;
  *(float *)&v23[4 * medAxis] = (float)face->dir0.x;
  maxAxis = this->maxAxis;
  *(float *)&v23[4 * maxAxis] = (float)face->dir0.y;
  minAxis = this->minAxis;
  *(float *)&v23[4 * minAxis] = (float)face->dir0.z;
  v5 = (__m128)*(unsigned __int64 *)v23;
  v6 = (__m128)*(unsigned __int64 *)this->scaling.m_floats;
  v7 = (__m128)LODWORD(this->scaling.m_floats[2]);
  v8 = (__m128)*(unsigned int *)&v23[8];
  *(float *)&v23[4 * medAxis] = (float)face->dir1.x;
  *(float *)&v23[4 * maxAxis] = (float)face->dir1.y;
  v9 = _mm_mul_ps(v5, v6);
  v8.m128_f32[0] = v8.m128_f32[0] * v7.m128_f32[0];
  *(float *)&v23[4 * minAxis] = (float)face->dir1.z;
  v10 = (__m128)*(unsigned int *)v23;
  v10.m128_f32[0] = *(float *)v23 * v6.m128_f32[0];
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v6, 229);
  v12 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v7, v11, 0), v11, 226), (__m128)*(unsigned __int64 *)&v23[4]);
  v13 = v8;
  v14 = _mm_mul_ps(v9, v12);
  v13.m128_f32[0] = (float)(v8.m128_f32[0] * v10.m128_f32[0])
                  - (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] * v9.m128_f32[0]);
  v15 = _mm_shuffle_ps(v9, v9, 229);
  v16 = _mm_sub_ps(v14, _mm_mul_ps(_mm_unpacklo_ps(v10, v12), _mm_shuffle_ps(_mm_shuffle_ps(v8, v15, 0), v15, 226)));
  v17 = _mm_mul_ps(v16, v16);
  v17.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] + (float)(v13.m128_f32[0] * v13.m128_f32[0]))
                    + v17.m128_f32[0]);
  v18 = _mm_shuffle_ps(v16, v16, 229);
  v18.m128_f32[0] = v18.m128_f32[0] * v17.m128_f32[0];
  v13.m128_f32[0] = v13.m128_f32[0] * v17.m128_f32[0];
  *(_QWORD *)result.m_floats = _mm_unpacklo_ps(v18, v13).m128_u64[0];
  result.m_floats[3] = 0.0;
  result.m_floats[2] = v17.m128_f32[0] * v16.m128_f32[0];
  return result;
}


// Address: 0x1d66c60 | Name: _ZN20btConvexHullInternal14getCoordinatesEPKNS_6VertexE
btVector3 __fastcall btConvexHullInternal::getCoordinates(
        btConvexHullInternal *this,
        const btConvexHullInternal::Vertex *v)
{
  int index; // eax
  float x; // xmm0_4
  float z; // xmm0_4
  btScalar v5; // xmm0_4
  bool v6; // sf
  btVector3 result; // xmm1_8:xmm0_8
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float v13; // [rsp+Ch] [rbp-2Ch]
  unsigned __int64 v14; // [rsp+10h] [rbp-28h]
  float v15; // [rsp+18h] [rbp-20h]

  index = v->point.index;
  if ( index < 0 )
  {
    v11 = btConvexHullInternal::Int128::toScalar(&v->point128.x);
    x = v11 / btConvexHullInternal::Int128::toScalar(&v->point128.denominator);
    index = v->point.index;
  }
  else
  {
    x = (float)v->point.x;
  }
  *((float *)&v14 + this->medAxis) = x;
  if ( index < 0 )
  {
    v12 = btConvexHullInternal::Int128::toScalar(&v->point128.y);
    v5 = btConvexHullInternal::Int128::toScalar(&v->point128.denominator);
    v6 = v->point.index < 0;
    *((float *)&v14 + this->maxAxis) = v12 / v5;
    if ( v6 )
    {
      v13 = btConvexHullInternal::Int128::toScalar(&v->point128.z);
      z = v13 / btConvexHullInternal::Int128::toScalar(&v->point128.denominator);
    }
    else
    {
      z = (float)v->point.z;
    }
  }
  else
  {
    *((float *)&v14 + this->maxAxis) = (float)v->point.y;
    z = (float)v->point.z;
  }
  *((float *)&v14 + this->minAxis) = z;
  *(_QWORD *)result.m_floats = _mm_add_ps(
                                 (__m128)*(unsigned __int64 *)this->center.m_floats,
                                 _mm_mul_ps((__m128)*(unsigned __int64 *)this->scaling.m_floats, (__m128)v14)).m128_u64[0];
  result.m_floats[3] = 0.0;
  result.m_floats[2] = (float)(v15 * this->scaling.m_floats[2]) + this->center.m_floats[2];
  return result;
}


// Address: 0x1d66d90 | Name: _ZN20btConvexHullInternal6shrinkEff
btScalar __fastcall btConvexHullInternal::shrink(
        btConvexHullInternal *this,
        __m128 a2,
        btScalar amount,
        btScalar clampAmount)
{
  btConvexHullInternal::Vertex *vertexList; // rax
  int v5; // r14d
  btConvexHullInternal::Vertex **v6; // rax
  btConvexHullInternal::Vertex *v7; // rcx
  btConvexHullInternal::Vertex **v8; // r8
  int v9; // eax
  __int64 v10; // r13
  const __m128i *v11; // rsi
  btConvexHullInternal::Edge *edges; // r12
  __int64 v13; // rbx
  btConvexHullInternal::Vertex *target; // rax
  int v15; // eax
  int v16; // edx
  __int64 v17; // r13
  int v18; // ebx
  btConvexHullInternal::Vertex **v19; // rbp
  btConvexHullInternal::Vertex **v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  __int64 v23; // rsi
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  btConvexHullInternal::Vertex **v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // rsi
  __int64 v30; // rdi
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int64 v35; // rdi
  btConvexHullInternal::Vertex **v36; // rsi
  __int64 v37; // rdx
  unsigned __int64 v38; // rbx
  __int128 v39; // xmm1
  _QWORD *v40; // rcx
  __int64 array; // rbp
  btConvexHullInternal::PoolArray<btConvexHullInternal::Face> *v42; // rcx
  btConvexHullInternal::PoolArray<btConvexHullInternal::Face> *v43; // rcx
  __int64 arraySize; // rax
  btConvexHullInternal::PoolArray<btConvexHullInternal::Face> *v45; // rbp
  btConvexHullInternal::Face *v46; // rax
  int size; // eax
  int v48; // ecx
  int v49; // esi
  _QWORD *v50; // rdx
  __int64 v51; // r9
  __int64 v52; // r10
  _QWORD *v53; // rdx
  int v54; // esi
  _QWORD *v55; // rbx
  _QWORD *v56; // rbp
  _QWORD *v57; // rbx
  _QWORD *v58; // rbx
  int v59; // ebp
  int v60; // esi
  _QWORD *v61; // rdx
  int v62; // ecx
  _QWORD *v63; // rdi
  btConvexHullInternal::Vertex *v64; // rax
  btConvexHullInternal::Vertex *v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rsi
  unsigned __int64 v68; // rcx
  unsigned __int64 v69; // rsi
  btConvexHullInternal::Face *lastNearbyFace; // rcx
  bool v71; // zf
  __int64 *p_nextWithSameNearbyVertex; // rcx
  __int32 m_data; // ecx
  __int32 v74; // edx
  _QWORD *v75; // rax
  __int64 v76; // rax
  unsigned __int64 v77; // rcx
  unsigned __int64 v78; // rdx
  __int64 v79; // rsi
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rsi
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 v86; // rdx
  __int64 v87; // rsi
  __int64 v88; // rdi
  __int128 v89; // xmm1
  __int128 v90; // xmm1
  __int128 v91; // xmm1
  __int128 v92; // xmm1
  __int64 v93; // rdi
  char *v94; // rsi
  __int64 v95; // rdx
  __int64 v96; // rbp
  __int128 v97; // xmm1
  btConvexHullInternal::Vertex *v98; // rax
  __int64 v99; // r13
  btConvexHullInternal::Edge *prev; // rsi
  _DWORD *v101; // rcx
  int32_t v102; // edx
  int v103; // ebx
  int v104; // r10d
  int v105; // ecx
  int v106; // r11d
  int32_t v107; // r12d
  int v108; // edx
  int32_t v109; // eax
  __int64 v110; // rcx
  __int64 v111; // rdi
  __int64 v112; // rbp
  uint64_t high; // rbx
  bool v114; // cf
  uint64_t v115; // rdi
  int v116; // r11d
  __int64 v117; // rdx
  __int64 v118; // rdi
  uint64_t v119; // rbx
  uint64_t v120; // rdx
  uint64_t v121; // rdi
  __int128 v122; // rax
  __int64 v123; // rax
  uint64_t v124; // rdx
  uint64_t v125; // rcx
  btScalar result; // xmm0_4
  int *v127; // rbx
  float v128; // xmm0_4
  __m128 v129; // xmm14
  __m128 v130; // xmm3
  __m128i v131; // xmm9
  __m128i v132; // xmm10
  __m128 v133; // xmm12
  __m128 v134; // xmm14
  float v135; // xmm13_4
  float v136; // xmm15_4
  int v137; // esi
  __int64 v138; // rax
  __int64 v139; // rcx
  __int64 v140; // rdx
  __m128 v141; // xmm11
  float v142; // xmm4_4
  __int64 v143; // rdi
  int *v144; // rbp
  float v145; // xmm1_4
  __m128 v146; // xmm5
  __m128 v147; // xmm4
  __m128 v148; // xmm5
  __m128 v149; // xmm0
  __m128 v150; // xmm2
  __m128 v151; // xmm7
  __m128 v152; // xmm0
  __m128 v153; // xmm5
  float v154; // xmm6_4
  __m128 v155; // xmm7
  __m128 v156; // xmm2
  __m128 v157; // xmm0
  __m128 v158; // xmm5
  __int128 v159; // xmm0
  __int64 v160; // r9
  unsigned int v161; // ecx
  __int64 v162; // rsi
  __int64 v163; // r10
  __int64 v164; // rax
  __int64 v165; // rdx
  unsigned int v166; // ett
  __int64 v167; // rax
  __int64 v168; // rdx
  __int64 v169; // rax
  __int64 v170; // rcx
  __int64 m_data_low; // rbx
  __int64 v172; // rbp
  unsigned int v173; // ecx
  __int64 v174; // rsi
  btConvexHullInternal::Face *v175; // rsi
  bool v176; // r12
  btAlignedObjectArray<btConvexHullInternal::Vertex *> v177; // [rsp+0h] [rbp-178h]
  _QWORD *v178; // [rsp+20h] [rbp-158h]
  btConvexHullInternal::Vertex **v179; // [rsp+28h] [rbp-150h]
  btConvexHullInternal::Vertex **v180; // [rsp+28h] [rbp-150h]
  btConvexHullInternal::Vertex **v181; // [rsp+28h] [rbp-150h]
  int v182; // [rsp+30h] [rbp-148h]
  _BYTE v184[12]; // [rsp+40h] [rbp-138h]
  __int32 v185; // [rsp+50h] [rbp-128h]
  int v186; // [rsp+54h] [rbp-124h]
  void *ptr; // [rsp+58h] [rbp-120h]
  int v188; // [rsp+64h] [rbp-114h]
  btConvexHullInternal::Vertex **v189; // [rsp+68h] [rbp-110h]
  btConvexHullInternal::Int128 v190; // [rsp+70h] [rbp-108h] BYREF
  unsigned __int32 v191; // [rsp+80h] [rbp-F8h]
  float v192; // [rsp+84h] [rbp-F4h]
  unsigned __int32 v193; // [rsp+88h] [rbp-F0h]
  __int64 v194; // [rsp+94h] [rbp-E4h]
  void *v195; // [rsp+A0h] [rbp-D8h]
  char v196; // [rsp+A8h] [rbp-D0h]
  btScalar v197[4]; // [rsp+B0h] [rbp-C8h]
  void *v198; // [rsp+C0h] [rbp-B8h]
  unsigned __int64 v199; // [rsp+C8h] [rbp-B0h]
  void *v200; // [rsp+D0h] [rbp-A8h]
  btConvexHullInternal::Vertex *v201; // [rsp+D8h] [rbp-A0h]
  float v202; // [rsp+E0h] [rbp-98h]
  int32_t z; // [rsp+E4h] [rbp-94h]
  int32_t y; // [rsp+E8h] [rbp-90h]
  int32_t x; // [rsp+ECh] [rbp-8Ch]
  int32_t v206; // [rsp+F0h] [rbp-88h]
  int32_t v207; // [rsp+F4h] [rbp-84h]
  int32_t v208; // [rsp+F8h] [rbp-80h]
  int32_t v209; // [rsp+FCh] [rbp-7Ch]
  btConvexHullInternal::Int128 v210; // [rsp+100h] [rbp-78h] BYREF
  btConvexHullInternal::Int128 v211; // [rsp+110h] [rbp-68h] BYREF
  btConvexHullInternal::Int128 v212; // [rsp+120h] [rbp-58h] BYREF
  __int64 v213; // [rsp+138h] [rbp-40h]
  btConvexHullInternal::Edge *v214; // [rsp+140h] [rbp-38h]

  *(__m128 *)v197 = a2;
  vertexList = this->vertexList;
  if ( !vertexList )
    return 0.0;
  v202 = amount;
  v5 = this->mergeStamp - 1;
  this->mergeStamp = v5;
  vertexList->copy = v5;
  ++gNumAlignedAllocs;
  v6 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8u, 16);
  *v6 = this->vertexList;
  v7 = this->vertexList;
  x = v7->point.x;
  y = v7->point.y;
  z = v7->point.z;
  v212 = 0;
  v211 = 0;
  v210 = 0;
  v190 = 0;
  v8 = v6;
  ptr = v6;
  v189 = v6;
  v186 = 1;
  v9 = 1;
  v199 = 0;
  *(_QWORD *)&v177.m_capacity = 0;
  v200 = 0;
  v198 = 0;
  v10 = 0;
  v185 = 0;
  v177.m_data = 0;
  v11 = (const __m128i *)this;
  v188 = v5;
  do
  {
    v182 = v9 - 1;
    v201 = v8[v9 - 1];
    edges = v201->edges;
    if ( edges )
    {
      v13 = *(_QWORD *)&v177.m_capacity;
      while ( 1 )
      {
        target = edges->target;
        if ( target->copy == v5 )
          goto LABEL_41;
        target->copy = v5;
        v15 = v182;
        *(_QWORD *)&v177.m_ownsMemory = v10;
        if ( v182 != v186 )
          break;
        v16 = 2 * v182;
        if ( !v182 )
          v16 = 1;
        v17 = v13;
        if ( v182 >= v16 )
        {
          v186 = v182;
          goto LABEL_14;
        }
        v179 = v8;
        if ( v16 )
        {
          v18 = v16;
          ++gNumAlignedAllocs;
          v19 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v16, 16);
          v8 = v179;
          v15 = v182;
          v16 = v18;
        }
        else
        {
          v19 = 0;
        }
        v186 = v16;
        if ( v15 > 0 )
        {
          if ( (unsigned int)v15 < 4 || v19 < &v8[v15] && ptr < &v19[v15] )
          {
            v21 = 0;
            goto LABEL_21;
          }
          v21 = v15 & 0xFFFFFFFFFFFFFFFCLL;
          v28 = ((unsigned __int8)((v21 - 4) >> 2) + 1) & 3;
          if ( v21 - 4 >= 0xC )
          {
            v30 = v28 - ((((v15 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
            v29 = 0;
            do
            {
              v31 = *(_OWORD *)&v8[v29 + 2];
              *(_OWORD *)&v19[v29] = *(_OWORD *)&v8[v29];
              *(_OWORD *)&v19[v29 + 2] = v31;
              v32 = *(_OWORD *)&v8[v29 + 6];
              *(_OWORD *)&v19[v29 + 4] = *(_OWORD *)&v8[v29 + 4];
              *(_OWORD *)&v19[v29 + 6] = v32;
              v33 = *(_OWORD *)&v8[v29 + 10];
              *(_OWORD *)&v19[v29 + 8] = *(_OWORD *)&v8[v29 + 8];
              *(_OWORD *)&v19[v29 + 10] = v33;
              v34 = *(_OWORD *)&v8[v29 + 14];
              *(_OWORD *)&v19[v29 + 12] = *(_OWORD *)&v8[v29 + 12];
              *(_OWORD *)&v19[v29 + 14] = v34;
              v29 += 16;
              v30 += 4;
            }
            while ( v30 );
            if ( (((unsigned __int8)(((v15 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
              goto LABEL_36;
          }
          else
          {
            v29 = 0;
            if ( (((unsigned __int8)(((v15 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
              goto LABEL_38;
LABEL_36:
            v35 = (__int64)&v8[v29 + 2];
            v36 = &v19[v29 + 2];
            v37 = 32 * v28;
            v38 = 0;
            do
            {
              v39 = *(_OWORD *)(v35 + v38);
              *(_OWORD *)&v36[v38 / 8 - 2] = *(_OWORD *)(v35 + v38 - 16);
              *(_OWORD *)&v36[v38 / 8] = v39;
              v38 += 32LL;
            }
            while ( v37 != v38 );
          }
LABEL_38:
          if ( v21 != v15 )
          {
LABEL_21:
            v22 = v15 + ~v21;
            if ( (((_BYTE)v182 - (_BYTE)v21) & 7) != 0 )
            {
              v23 = -(__int64)(((_BYTE)v182 - (_BYTE)v21) & 7);
              do
              {
                v19[v21] = v8[v21];
                ++v21;
                ++v23;
              }
              while ( v23 );
            }
            if ( v22 >= 7 )
            {
              v24 = v15 - v21;
              v25 = (__int64)&v8[v21 + 7];
              v26 = &v19[v21 + 7];
              v27 = 0;
              do
              {
                v26[v27 - 7] = *(btConvexHullInternal::Vertex **)(v25 + 8 * v27 - 56);
                v26[v27 - 6] = *(btConvexHullInternal::Vertex **)(v25 + 8 * v27 - 48);
                v26[v27 - 5] = *(btConvexHullInternal::Vertex **)(v25 + 8 * v27 - 40);
                v26[v27 - 4] = *(btConvexHullInternal::Vertex **)(v25 + 8 * v27 - 32);
                v26[v27 - 3] = *(btConvexHullInternal::Vertex **)(v25 + 8 * v27 - 24);
                v26[v27 - 2] = *(btConvexHullInternal::Vertex **)(v25 + 8 * v27 - 16);
                v26[v27 - 1] = *(btConvexHullInternal::Vertex **)(v25 + 8 * v27 - 8);
                v26[v27] = *(btConvexHullInternal::Vertex **)(v25 + 8 * v27);
                v27 += 8;
              }
              while ( v24 != v27 );
            }
          }
LABEL_39:
          ++gNumAlignedFree;
          sAlignedFreeFunc(ptr);
          ptr = v19;
          v20 = v19;
          v11 = (const __m128i *)this;
          goto LABEL_40;
        }
        if ( v8 )
          goto LABEL_39;
        ptr = v19;
        v20 = v19;
        v11 = (const __m128i *)this;
LABEL_40:
        v20[v182++] = edges->target;
        v189 = v19;
        v8 = v20;
        v13 = v17;
        v10 = *(_QWORD *)&v177.m_ownsMemory;
LABEL_41:
        if ( edges->copy != v5 )
        {
          array = v11[7].m128i_i64[0];
          v180 = v8;
          if ( !array )
          {
            v42 = (btConvexHullInternal::PoolArray<btConvexHullInternal::Face> *)v11[6].m128i_i64[1];
            if ( v42 )
            {
              v11[6].m128i_i64[1] = (__int64)v42->next;
            }
            else
            {
              ++gNumAlignedAllocs;
              v43 = (btConvexHullInternal::PoolArray<btConvexHullInternal::Face> *)sAlignedAllocFunc(0x18u, 16);
              arraySize = this->facePool.arraySize;
              v43->size = arraySize;
              v43->next = 0;
              ++gNumAlignedAllocs;
              v45 = v43;
              v46 = (btConvexHullInternal::Face *)sAlignedAllocFunc(72 * arraySize, 16);
              v42 = v45;
              v45->array = v46;
              v11 = (const __m128i *)this;
              v45->next = this->facePool.arrays;
              this->facePool.arrays = v45;
            }
            array = (__int64)v42->array;
            size = v42->size;
            if ( size > 0 )
            {
              v48 = v42->size & 3;
              v49 = 0;
              v50 = (_QWORD *)array;
              if ( (unsigned int)(size - 1) >= 3 )
              {
                v51 = v13;
                v52 = array;
                v53 = (_QWORD *)(array + 144);
                v54 = 2;
                do
                {
                  v55 = v53 - 9;
                  if ( v54 - 1 >= size )
                    v55 = 0;
                  *(v53 - 18) = v55;
                  v56 = 0;
                  if ( v54 < size )
                    v56 = v53;
                  v57 = v53 + 9;
                  if ( v54 + 1 >= size )
                    v57 = 0;
                  *(v53 - 9) = v56;
                  *v53 = v57;
                  v58 = v53 + 18;
                  if ( v54 + 2 >= size )
                    v58 = 0;
                  v53[9] = v58;
                  v59 = v48 - size + v54 + 4;
                  v54 += 4;
                  v53 += 36;
                }
                while ( v59 != 2 );
                v49 = v54 - 2;
                v50 = v53 - 18;
                v13 = v51;
                array = v52;
              }
              if ( (size & 3) != 0 )
              {
                v60 = v49 + 1;
                v61 = v50 + 9;
                v62 = -v48;
                do
                {
                  v63 = 0;
                  if ( v60 < size )
                    v63 = v61;
                  *(v61 - 9) = v63;
                  ++v60;
                  v61 += 9;
                  ++v62;
                }
                while ( v62 );
              }
              v11 = (const __m128i *)this;
            }
          }
          v11[7].m128i_i64[0] = *(_QWORD *)array;
          *(_OWORD *)array = 0;
          *(_QWORD *)(array + 16) = 0;
          v64 = edges->target;
          v65 = edges->reverse->prev->target;
          *(_QWORD *)(array + 8) = v64;
          *(btConvexHullInternal::Point32 *)(array + 24) = v64->point;
          v66 = (unsigned int)(v65->point.x - v64->point.x);
          v67 = (unsigned int)(v65->point.y - v64->point.y);
          v68 = (unsigned int)(v65->point.z - v64->point.z) | 0xFFFFFFFF00000000LL;
          *(_QWORD *)(array + 40) = (v67 << 32) | v66;
          *(_QWORD *)(array + 48) = v68;
          v69 = (unsigned int)(v201->point.z - v64->point.z) | 0xFFFFFFFF00000000LL;
          *(_QWORD *)(array + 56) = ((unsigned __int64)(unsigned int)(v201->point.y - v64->point.y) << 32)
                                  | (unsigned int)(v201->point.x - v64->point.x);
          *(_QWORD *)(array + 64) = v69;
          lastNearbyFace = v64->lastNearbyFace;
          v71 = lastNearbyFace == 0;
          p_nextWithSameNearbyVertex = (__int64 *)&lastNearbyFace->nextWithSameNearbyVertex;
          if ( v71 )
            p_nextWithSameNearbyVertex = (__int64 *)&v64->firstNearbyFace;
          *p_nextWithSameNearbyVertex = array;
          v64->lastNearbyFace = (btConvexHullInternal::Face *)array;
          m_data = (__int32)v177.m_data;
          if ( LODWORD(v177.m_data) == v185 )
          {
            v74 = 2 * LODWORD(v177.m_data);
            if ( !LODWORD(v177.m_data) )
              v74 = 1;
            if ( SLODWORD(v177.m_data) < v74 )
            {
              v185 = v74;
              if ( v74 )
              {
                ++gNumAlignedAllocs;
                v75 = sAlignedAllocFunc(8LL * v74, 16);
                m_data = (__int32)v177.m_data;
                v178 = v75;
                if ( SLODWORD(v177.m_data) > 0 )
                {
LABEL_74:
                  v76 = m_data;
                  if ( (unsigned int)m_data < 4
                    || (unsigned __int64)v178 < v13 + 8LL * m_data && v199 < (unsigned __int64)&v178[m_data] )
                  {
                    v77 = 0;
                    goto LABEL_78;
                  }
                  v85 = array;
                  v77 = m_data & 0xFFFFFFFFFFFFFFFCLL;
                  v86 = ((unsigned __int8)(((v76 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
                  if ( (v76 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
                  {
                    v88 = v86 - ((((v76 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
                    v87 = 0;
                    do
                    {
                      v89 = *(_OWORD *)(v13 + 8 * v87 + 16);
                      *(_OWORD *)&v178[v87] = *(_OWORD *)(v13 + 8 * v87);
                      *(_OWORD *)&v178[v87 + 2] = v89;
                      v90 = *(_OWORD *)(v13 + 8 * v87 + 48);
                      *(_OWORD *)&v178[v87 + 4] = *(_OWORD *)(v13 + 8 * v87 + 32);
                      *(_OWORD *)&v178[v87 + 6] = v90;
                      v91 = *(_OWORD *)(v13 + 8 * v87 + 80);
                      *(_OWORD *)&v178[v87 + 8] = *(_OWORD *)(v13 + 8 * v87 + 64);
                      *(_OWORD *)&v178[v87 + 10] = v91;
                      v92 = *(_OWORD *)(v13 + 8 * v87 + 112);
                      *(_OWORD *)&v178[v87 + 12] = *(_OWORD *)(v13 + 8 * v87 + 96);
                      *(_OWORD *)&v178[v87 + 14] = v92;
                      v87 += 16;
                      v88 += 4;
                    }
                    while ( v88 );
                    if ( (((unsigned __int8)(((v76 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
                      goto LABEL_98;
                  }
                  else
                  {
                    v87 = 0;
                    if ( (((unsigned __int8)(((v76 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
                    {
LABEL_98:
                      array = v85;
                      if ( v77 != v76 )
                      {
LABEL_78:
                        v78 = v76 + ~v77;
                        if ( ((LOBYTE(v177.m_data) - (_BYTE)v77) & 7) != 0 )
                        {
                          v79 = -(__int64)((LOBYTE(v177.m_data) - (_BYTE)v77) & 7);
                          do
                          {
                            v178[v77] = *(_QWORD *)(v13 + 8 * v77);
                            ++v77;
                            ++v79;
                          }
                          while ( v79 );
                        }
                        if ( v78 >= 7 )
                        {
                          v80 = v76 - v77;
                          v81 = v13 + 8 * v77 + 56;
                          v82 = (__int64)&v178[v77 + 7];
                          v83 = 0;
                          do
                          {
                            *(_QWORD *)(v82 + 8 * v83 - 56) = *(_QWORD *)(v81 + 8 * v83 - 56);
                            *(_QWORD *)(v82 + 8 * v83 - 48) = *(_QWORD *)(v81 + 8 * v83 - 48);
                            *(_QWORD *)(v82 + 8 * v83 - 40) = *(_QWORD *)(v81 + 8 * v83 - 40);
                            *(_QWORD *)(v82 + 8 * v83 - 32) = *(_QWORD *)(v81 + 8 * v83 - 32);
                            *(_QWORD *)(v82 + 8 * v83 - 24) = *(_QWORD *)(v81 + 8 * v83 - 24);
                            *(_QWORD *)(v82 + 8 * v83 - 16) = *(_QWORD *)(v81 + 8 * v83 - 16);
                            *(_QWORD *)(v82 + 8 * v83 - 8) = *(_QWORD *)(v81 + 8 * v83 - 8);
                            *(_QWORD *)(v82 + 8 * v83) = *(_QWORD *)(v81 + 8 * v83);
                            v83 += 8;
                          }
                          while ( v80 != v83 );
                        }
                      }
LABEL_99:
                      ++gNumAlignedFree;
                      sAlignedFreeFunc(v200);
                      v198 = v178;
                      v200 = v178;
                      v199 = (unsigned __int64)v178;
                      v84 = (__int64)v178;
                      m_data = (__int32)v177.m_data;
                      goto LABEL_100;
                    }
                  }
                  v93 = v13 + 8 * v87 + 16;
                  v94 = (char *)&v178[v87 + 2];
                  v95 = 32 * v86;
                  v96 = 0;
                  do
                  {
                    v97 = *(_OWORD *)(v93 + v96);
                    *(_OWORD *)&v94[v96 - 16] = *(_OWORD *)(v93 + v96 - 16);
                    *(_OWORD *)&v94[v96] = v97;
                    v96 += 32;
                  }
                  while ( v95 != v96 );
                  goto LABEL_98;
                }
              }
              else
              {
                v178 = 0;
                if ( SLODWORD(v177.m_data) > 0 )
                  goto LABEL_74;
              }
              if ( v13 )
                goto LABEL_99;
              v198 = v178;
              v200 = v178;
              v199 = (unsigned __int64)v178;
              v84 = (__int64)v178;
              m_data = (__int32)v177.m_data;
LABEL_100:
              *(_QWORD *)&v177.m_capacity = v84;
              *(_QWORD *)(v84 + 8LL * m_data) = array;
              v98 = 0;
              v99 = 0;
              prev = edges;
              v214 = edges;
              v213 = array;
              do
              {
                v101 = (_DWORD *)v99;
                v99 = (__int64)v98;
                if ( v98 && v101 )
                {
                  v102 = v201->point.y;
                  v207 = v201->point.x;
                  v209 = v102;
                  v208 = v201->point.z;
                  v103 = v101[26];
                  v104 = v101[27];
                  v105 = v101[28];
                  v106 = v105 + z + v208;
                  v107 = v98->point.y;
                  v108 = v107 + v104 + y + v102;
                  v206 = v98->point.z;
                  *(_QWORD *)&v177.m_ownsMemory = v98;
                  v109 = v98->point.x;
                  v110 = ((v109 - x) * (v105 - z) - (v103 - x) * (v206 - z)) * (__int64)(v209 - y)
                       + ((v104 - y) * (v206 - z) - (v105 - z) * (v107 - y)) * (__int64)(v207 - x)
                       + ((v103 - x) * (v107 - y) - (v104 - y) * (v109 - x)) * (__int64)(v208 - z);
                  v111 = v110 * (v109 + v103 + x + v207);
                  v112 = v111 >> 63;
                  high = v212.high;
                  v114 = __CFADD__(v212.low, v111);
                  v115 = v212.low + v111;
                  if ( v114 )
                    high = ++v212.high;
                  v116 = v206 + v106;
                  v212.low = v115;
                  v212.high = v112 + high;
                  v117 = v110 * v108;
                  v118 = v117 >> 63;
                  v119 = v211.high;
                  v114 = __CFADD__(v211.low, v117);
                  v120 = v211.low + v117;
                  if ( v114 )
                    v119 = ++v211.high;
                  v5 = v188;
                  edges = v214;
                  array = v213;
                  v99 = *(_QWORD *)&v177.m_ownsMemory;
                  v211.low = v120;
                  v211.high = v118 + v119;
                  v122 = v110 * v116;
                  v121 = v210.high;
                  v114 = __CFADD__(v210.low, (_QWORD)v122);
                  *(_QWORD *)&v122 = v210.low + v122;
                  if ( v114 )
                    v121 = ++v210.high;
                  v210.low = v122;
                  v210.high = *((_QWORD *)&v122 + 1) + v121;
                  v123 = v110 >> 63;
                  v124 = v190.high;
                  v114 = __CFADD__(v190.low, v110);
                  v125 = v190.low + v110;
                  if ( v114 )
                    v124 = ++v190.high;
                  v190.low = v125;
                  v190.high = v123 + v124;
                }
                prev->copy = v5;
                prev->face = (btConvexHullInternal::Face *)array;
                v98 = prev->target;
                prev = prev->reverse->prev;
              }
              while ( prev != edges );
              v177.m_data = (btConvexHullInternal::Vertex **)(unsigned int)(LODWORD(v177.m_data) + 1);
              v40 = v178;
              v10 = (__int64)v178;
              v13 = *(_QWORD *)&v177.m_capacity;
              v8 = v180;
              v11 = (const __m128i *)this;
              goto LABEL_114;
            }
            v185 = (__int32)v177.m_data;
          }
          v178 = (_QWORD *)v10;
          v84 = v13;
          goto LABEL_100;
        }
        v40 = (_QWORD *)v10;
        *(_QWORD *)&v177.m_capacity = v13;
LABEL_114:
        edges = edges->next;
        if ( edges == v201->edges )
          goto LABEL_117;
      }
      v17 = v13;
LABEL_14:
      v19 = v189;
      v20 = v8;
      goto LABEL_40;
    }
    v40 = (_QWORD *)v10;
LABEL_117:
    v10 = (__int64)v40;
    v9 = v182;
  }
  while ( v182 > 0 );
  result = 0.0;
  v181 = v8;
  if ( (v190.high & 0x8000000000000000LL) != 0LL || v190 == 0u )
    goto LABEL_147;
  v127 = (int *)v11;
  *((btScalar *)&v191 + v11[10].m128i_i32[2]) = btConvexHullInternal::Int128::toScalar(&v212);
  *((btScalar *)&v191 + v11[10].m128i_i32[3]) = btConvexHullInternal::Int128::toScalar(&v211);
  *((btScalar *)&v191 + v11[10].m128i_i32[1]) = btConvexHullInternal::Int128::toScalar(&v210);
  v128 = btConvexHullInternal::Int128::toScalar(&v190) * 4.0;
  v129 = (__m128)0x3F800000u;
  v129.m128_f32[0] = 1.0 / v128;
  v130 = (__m128)_mm_loadl_epi64(v11);
  v131 = _mm_shuffle_epi32((__m128i)v130, 229);
  v132 = _mm_cvtsi32_si128(v11->m128i_u32[2]);
  v133 = (__m128)_mm_unpacklo_epi32(v132, (__m128i)v130);
  v134 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v129, v129, 224), _mm_unpacklo_ps((__m128)v193, (__m128)v191)), v133);
  v191 = _mm_shuffle_ps(v134, v134, 229).m128_u32[0];
  v135 = (float)(v192 * (float)(1.0 / v128)) * *(float *)v131.m128i_i32;
  v192 = v135;
  v193 = v134.m128_i32[0];
  v136 = v202;
  v137 = (int)v177.m_data;
  if ( v202 <= 0.0 )
  {
    v8 = v181;
    if ( SLODWORD(v177.m_data) > 0 )
      goto LABEL_131;
    goto LABEL_146;
  }
  v8 = v181;
  if ( SLODWORD(v177.m_data) <= 0 )
  {
    v142 = 3.4028235e38;
  }
  else
  {
    v138 = v127[42];
    v139 = v127[43];
    v140 = v127[41];
    v141 = (__m128)_mm_unpacklo_epi32(v131, v132);
    v142 = 3.4028235e38;
    v143 = 0;
    do
    {
      v144 = *(int **)(*(_QWORD *)&v177.m_capacity + 8 * v143);
      *(float *)&v184[4 * v138] = (float)v144[10];
      *(float *)&v184[4 * v139] = (float)v144[11];
      v145 = v142;
      *(float *)&v184[4 * v140] = (float)v144[12];
      v146 = (__m128)*(unsigned __int64 *)v184;
      v147 = (__m128)*(unsigned int *)&v184[8];
      *(float *)&v184[4 * v138] = (float)v144[14];
      *(float *)&v184[4 * v139] = (float)v144[15];
      v148 = _mm_mul_ps(v146, v130);
      v147.m128_f32[0] = v147.m128_f32[0] * *(float *)v132.m128i_i32;
      *(float *)&v184[4 * v140] = (float)v144[16];
      v149 = (__m128)*(unsigned int *)v184;
      v149.m128_f32[0] = *(float *)v184 * v130.m128_f32[0];
      v150 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v184[4], v141);
      v151 = _mm_mul_ps(v148, v150);
      v152 = _mm_unpacklo_ps(v149, v150);
      v150.m128_f32[0] = _mm_shuffle_ps(v150, v150, 229).m128_f32[0] * v148.m128_f32[0];
      v153 = _mm_shuffle_ps(v148, v148, 229);
      v154 = (float)(v147.m128_f32[0] * (float)(*(float *)v184 * v130.m128_f32[0])) - v150.m128_f32[0];
      v155 = _mm_sub_ps(v151, _mm_mul_ps(v152, _mm_shuffle_ps(_mm_shuffle_ps(v147, v153, 0), v153, 226)));
      v156 = _mm_mul_ps(v155, v155);
      v157 = (__m128)0x3F800000u;
      *(float *)&v184[4 * v138] = (float)v144[6];
      *(float *)&v184[4 * v139] = (float)v144[7];
      v157.m128_f32[0] = 1.0
                       / fsqrt(
                           (float)(_mm_shuffle_ps(v156, v156, 229).m128_f32[0] + (float)(v154 * v154))
                         + v156.m128_f32[0]);
      *(float *)&v184[4 * v140] = (float)v144[8];
      v158 = _mm_mul_ps(
               _mm_sub_ps(
                 _mm_mul_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)&v184[8], (__m128)*(unsigned int *)v184), v133),
                 v134),
               _mm_mul_ps(_mm_shuffle_ps(v157, v157, 224), v155));
      v142 = fminf(
               (float)(_mm_shuffle_ps(v158, v158, 229).m128_f32[0]
                     + (float)((float)((float)(*(float *)&v184[4] * *(float *)v131.m128i_i32) - v135)
                             * (float)(v154 * v157.m128_f32[0])))
             + v158.m128_f32[0],
               v145);
      ++v143;
    }
    while ( LODWORD(v177.m_data) != v143 );
    result = 0.0;
    v137 = (int)v177.m_data;
    if ( v142 <= 0.0 )
      goto LABEL_147;
  }
  v159 = *(_OWORD *)v197;
  *(float *)&v159 = fminf(v197[0], v142 * v136);
  *(_OWORD *)v197 = v159;
  if ( v137 <= 0 )
    goto LABEL_146;
LABEL_131:
  v160 = v137 & 1;
  if ( v137 == 1 )
  {
    v161 = 243703;
    v162 = 0;
    if ( !v160 )
      goto LABEL_138;
LABEL_137:
    v169 = (int)(v161 % LODWORD(v177.m_data));
    v170 = *(_QWORD *)(*(_QWORD *)&v177.m_capacity + 8 * v162);
    *(_QWORD *)(*(_QWORD *)&v177.m_capacity + 8 * v162) = *(_QWORD *)(*(_QWORD *)&v177.m_capacity + 8 * v169);
    *(_QWORD *)(*(_QWORD *)&v177.m_capacity + 8 * v169) = v170;
    goto LABEL_138;
  }
  v163 = (unsigned int)v137 - v160;
  v161 = 243703;
  v162 = 0;
  do
  {
    v164 = (int)(v161 % LODWORD(v177.m_data));
    v165 = *(_QWORD *)(*(_QWORD *)&v177.m_capacity + 8 * v162);
    *(_QWORD *)(*(_QWORD *)&v177.m_capacity + 8 * v162) = *(_QWORD *)(*(_QWORD *)&v177.m_capacity + 8 * v164);
    *(_QWORD *)(*(_QWORD *)&v177.m_capacity + 8 * v164) = v165;
    v166 = 1664525 * v161 + 1013904223;
    v167 = (int)(v166 % LODWORD(v177.m_data));
    v168 = *(_QWORD *)(*(_QWORD *)&v177.m_capacity + 8 * v162 + 8);
    *(_QWORD *)(*(_QWORD *)&v177.m_capacity + 8 * v162 + 8) = *(_QWORD *)(*(_QWORD *)&v177.m_capacity + 8 * v167);
    *(_QWORD *)(*(_QWORD *)&v177.m_capacity + 8 * v167) = v168;
    v162 += 2;
    v161 = 1664525 * v166 + 1013904223;
  }
  while ( v163 != v162 );
  if ( v160 )
    goto LABEL_137;
LABEL_138:
  if ( SLODWORD(v177.m_data) <= 0 )
  {
LABEL_146:
    result = v197[0];
    goto LABEL_147;
  }
  m_data_low = SLODWORD(v177.m_data);
  v172 = 0;
  v173 = v182;
  v174 = *(_QWORD *)&v177.m_capacity;
  while ( 1 )
  {
    v175 = *(btConvexHullInternal::Face **)(v174 + 8 * v172);
    v196 = 1;
    v195 = 0;
    v194 = v173;
    v176 = btConvexHullInternal::shiftFace(this, v175, v197[0], v177);
    v8 = v181;
    v173 = v182;
    v174 = *(_QWORD *)&v177.m_capacity;
    if ( v195 )
    {
      if ( v196 )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v195);
        v174 = *(_QWORD *)&v177.m_capacity;
        v173 = v182;
        v8 = v181;
      }
      v195 = 0;
    }
    v196 = 1;
    v195 = 0;
    v194 = 0;
    if ( !v176 )
      break;
    if ( ++v172 >= m_data_low )
      goto LABEL_146;
  }
  result = -v197[0];
LABEL_147:
  if ( *(_QWORD *)&v177.m_capacity )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v198);
    v8 = v181;
  }
  if ( v8 )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(ptr);
  }
  return result;
}


// Address: 0x1d67fc0 | Name: _ZN20btConvexHullInternal9shiftFaceEPNS_4FaceEf20btAlignedObjectArrayIPNS_6VertexEE
char __fastcall btConvexHullInternal::shiftFace(
        btConvexHullInternal *this,
        btConvexHullInternal::Face *face,
        __m128i amount,
        __int64 a4)
{
  int32_t x; // r8d
  __int64 medAxis; // rbx
  int32_t y; // r9d
  __int64 maxAxis; // rbp
  int32_t z; // eax
  __int64 minAxis; // rcx
  __m128 v11; // xmm8
  __m128 low_low; // xmm1
  __m128 v13; // xmm5
  __m128 v14; // xmm9
  int32_t v15; // r10d
  int32_t v16; // esi
  __m128 v17; // xmm5
  int32_t v18; // r11d
  __m128 low_high; // xmm7
  __m128 v20; // xmm3
  __m128 v21; // xmm2
  __m128 v22; // xmm6
  __m128 v23; // xmm7
  __m128 v24; // xmm5
  __m128 v25; // xmm6
  float v26; // xmm4_4
  __m128 v27; // xmm4
  __m128i v28; // xmm0
  __m128 v29; // xmm5
  float v30; // xmm0_4
  __m128 v31; // xmm1
  int v32; // ebx
  int v33; // r12d
  int v34; // r15d
  __int64 v35; // rsi
  unsigned __int64 v36; // rbx
  __int64 v37; // rdi
  unsigned __int64 v38; // rcx
  int64_t v39; // rdi
  __int64 v40; // rsi
  int64_t v41; // rbp
  btConvexHullInternal::Vertex *nearbyVertex; // rsi
  btConvexHullInternal::Edge *edges; // r14
  int v44; // eax
  int v45; // r12d
  btConvexHullInternal::Edge *v46; // rbx
  btConvexHullInternal::Edge *v47; // rbp
  int v48; // eax
  btConvexHullInternal::Edge *v49; // r15
  btConvexHullInternal *v50; // r8
  int v51; // r14d
  btConvexHullInternal::Edge *next; // rbx
  int v53; // eax
  int *v55; // r9
  int *v56; // r10
  btConvexHullInternal::Vertex ***v57; // r13
  unsigned __int64 v58; // rsi
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // rax
  btConvexHullInternal::Edge *v61; // r11
  int64_t v62; // r12
  btConvexHullInternal::Edge *prev; // rbp
  btConvexHullInternal::Edge *v64; // rax
  btConvexHullInternal::Edge *v65; // r15
  btConvexHullInternal::Edge *v66; // rax
  btConvexHullInternal::Edge *v67; // r14
  int v68; // eax
  btConvexHullInternal::Edge *v69; // rcx
  btConvexHullInternal::Edge *v70; // rbp
  int v71; // eax
  btConvexHullInternal::Edge *v72; // rax
  btConvexHullInternal::Edge *v73; // rsi
  btConvexHullInternal::Edge *v74; // rcx
  btConvexHullInternal::Edge *v75; // r15
  int v76; // eax
  int *v77; // r9
  btConvexHullInternal::Edge *v78; // rsi
  btConvexHullInternal::Vertex *target; // rcx
  btConvexHullInternal::Edge *v80; // rax
  btConvexHullInternal::Edge *v81; // rcx
  int *v82; // rcx
  int v83; // eax
  int v84; // r9d
  int v85; // ebp
  int v86; // ebx
  int v87; // edx
  int v88; // eax
  __int64 v89; // rbx
  int v90; // edi
  __int64 v91; // r12
  int *v92; // rax
  int v93; // r14d
  int v94; // edx
  int v95; // r10d
  int v96; // ebp
  int v97; // r14d
  int v98; // r15d
  int v99; // ebp
  int v100; // r10d
  int v101; // r14d
  __int64 v102; // rdi
  __int64 v103; // rax
  unsigned __int64 v104; // r8
  __int64 v105; // r11
  __int64 v106; // r11
  unsigned __int64 v107; // r10
  __int64 v108; // rbx
  __int64 v109; // r15
  unsigned __int64 v110; // r9
  __int64 v111; // rcx
  __int64 v112; // r11
  __int64 v113; // r15
  unsigned __int64 v114; // rbx
  unsigned __int64 v115; // rax
  unsigned __int128 v116; // kr20_16
  btConvexHullInternal::Face *v117; // rsi
  btConvexHullInternal *v118; // rbp
  __int64 v119; // r14
  __int64 v120; // rbx
  __int64 v121; // rdx
  btConvexHullInternal::Vertex *freeObjects; // r11
  __int64 v123; // r15
  btConvexHullInternal::PoolArray<btConvexHullInternal::Vertex> *nextArray; // rbp
  btConvexHullInternal *v125; // r9
  __int64 arraySize; // rdi
  int size; // eax
  btConvexHullInternal::Face *v128; // r12
  int v129; // ecx
  int v130; // esi
  btConvexHullInternal::Vertex *array; // rdx
  __int64 v132; // r14
  btConvexHullInternal::Vertex *v133; // rdx
  int v134; // esi
  btConvexHullInternal::Vertex *v135; // rbx
  btConvexHullInternal::Vertex *v136; // rbp
  btConvexHullInternal::Vertex *v137; // rdi
  btConvexHullInternal::Vertex *v138; // rbp
  int v139; // edi
  int v140; // esi
  btConvexHullInternal::Vertex *v141; // rdx
  int v142; // ecx
  btConvexHullInternal::Vertex *v143; // rdi
  __int64 v144; // r14
  __int64 v145; // r15
  __int64 v146; // rsi
  bool v147; // r9
  __int64 v148; // rbp
  unsigned __int64 v149; // rdi
  unsigned __int64 v150; // rsi
  __int128 v151; // rax
  unsigned __int64 v152; // rcx
  unsigned __int64 v153; // rax
  __int64 v154; // rcx
  unsigned __int64 v155; // kr30_8
  __int64 v156; // r15
  unsigned __int64 v157; // rdx
  unsigned __int128 v158; // kr40_16
  __int64 v159; // r12
  __int64 v160; // r10
  __int64 v161; // rsi
  unsigned __int64 v162; // rcx
  __int64 v163; // r9
  bool v164; // cf
  unsigned __int64 v165; // rcx
  __int64 v166; // r10
  unsigned __int64 v167; // rdx
  unsigned __int128 v168; // kr60_16
  unsigned __int64 v169; // r8
  unsigned __int64 v170; // rdi
  unsigned __int64 v171; // r10
  unsigned __int64 v172; // rbx
  unsigned __int64 v173; // rdi
  __int128 v174; // rax
  unsigned __int64 v175; // rsi
  __int64 v176; // rcx
  unsigned __int64 v177; // rdi
  unsigned __int64 v178; // rcx
  __int64 v179; // r11
  __int64 v180; // rdx
  unsigned __int64 v181; // rcx
  __int64 v182; // r14
  __int64 v183; // r11
  unsigned __int64 v184; // rdx
  unsigned __int128 v185; // kr90_16
  __int64 v186; // r12
  __int64 v187; // r9
  __int64 v188; // rdx
  unsigned __int64 v189; // rcx
  __int64 v190; // r11
  bool v191; // cf
  unsigned __int64 v192; // rcx
  __int64 v193; // r9
  unsigned __int64 v194; // rdx
  unsigned __int128 v195; // krB0_16
  unsigned __int64 v196; // r8
  __int64 v197; // rcx
  unsigned __int64 v198; // rax
  unsigned __int128 v199; // krC0_16
  unsigned __int128 v200; // krD0_16
  __int64 v201; // rcx
  __int64 v202; // rdx
  unsigned __int128 v203; // krE0_16
  __int64 v204; // rcx
  unsigned __int64 v205; // rdx
  unsigned __int128 v206; // krF0_16
  __int64 v207; // r15
  __int64 v208; // r10
  __int64 v209; // rdx
  unsigned __int64 v210; // rsi
  __int64 v211; // r12
  bool v212; // cf
  unsigned __int64 v213; // rsi
  __int64 v214; // rax
  unsigned __int128 v215; // kr110_16
  unsigned __int128 v216; // kr120_16
  btConvexHullInternal::Vertex *v217; // rbx
  btScalar v218; // xmm0_4
  btConvexHullInternal::Vertex *v219; // r11
  int v220; // eax
  int v221; // ebx
  btConvexHullInternal::Vertex *v222; // rbp
  btConvexHullInternal::Vertex **v223; // rax
  btConvexHullInternal::Vertex **v224; // rbp
  __int64 v225; // rcx
  __int64 v226; // rdx
  __int64 v227; // rcx
  btConvexHullInternal::Vertex **v228; // rdi
  btConvexHullInternal::Vertex *v229; // r14
  int v230; // eax
  int v231; // r14d
  btConvexHullInternal::Vertex **v232; // rax
  btConvexHullInternal::Vertex **v233; // rbp
  __int64 v234; // rax
  __int64 v235; // rcx
  __int64 v236; // rax
  btConvexHullInternal::Vertex **v237; // rdi
  int v238; // eax
  int v239; // ebx
  btConvexHullInternal::Vertex **v240; // rax
  btConvexHullInternal::Vertex **v241; // rbp
  __int64 v242; // rax
  __int64 v243; // rcx
  __int64 v244; // rax
  btConvexHullInternal::Vertex **v245; // rdi
  btConvexHullInternal::Vertex *v246; // rdx
  btConvexHullInternal::Edge **p_next; // rax
  btConvexHullInternal::Edge *v248; // rax
  btConvexHullInternal::Edge *v249; // rcx
  btConvexHullInternal::Edge *v250; // rcx
  btConvexHullInternal::Edge *v251; // rax
  btConvexHullInternal::Edge *v252; // rdx
  btConvexHullInternal::Edge *v253; // rax
  int v254; // eax
  int v255; // r14d
  btConvexHullInternal::Vertex **v256; // rax
  btConvexHullInternal::Vertex **v257; // rbp
  __int64 v258; // rcx
  __int64 v259; // rdx
  __int64 v260; // rcx
  btConvexHullInternal::Vertex **v261; // rdi
  int v262; // ecx
  int v263; // ecx
  btConvexHullInternal::Edge *v264; // rax
  btConvexHullInternal::Vertex *v265; // rbx
  btConvexHullInternal::Edge *v266; // rdx
  btConvexHullInternal::Edge **v267; // rcx
  btConvexHullInternal::Edge *v268; // rsi
  _OWORD *v269; // rdx
  int v270; // eax
  btConvexHullInternal::Vertex **v271; // rax
  btConvexHullInternal::Vertex **v272; // rbp
  __int64 v273; // rcx
  __int64 v274; // rdx
  __int64 v275; // rcx
  btConvexHullInternal::Vertex **v276; // rdi
  int v277; // ebx
  btConvexHullInternal::Vertex **v278; // rax
  btConvexHullInternal::Vertex **v279; // rbp
  __int64 v280; // rax
  __int64 v281; // rcx
  __int64 v282; // rax
  btConvexHullInternal::Vertex **v283; // rdi
  btConvexHullInternal::Edge *reverse; // rbx
  int v285; // eax
  btConvexHullInternal::Edge ****v286; // rax
  btConvexHullInternal::Edge *v287; // rax
  int *v288; // r9
  int v289; // eax
  int v290; // r14d
  btConvexHullInternal::Vertex **v291; // rax
  btConvexHullInternal::Vertex **v292; // rbp
  __int64 v293; // rcx
  __int64 v294; // rdx
  __int64 v295; // rcx
  btConvexHullInternal::Vertex **v296; // rdi
  int v297; // ecx
  btConvexHullInternal::Edge **v298; // rax
  __int128 v299; // xmm0
  btConvexHullInternal::Vertex *v300; // rbx
  btConvexHullInternal::Edge *v301; // rdx
  btConvexHullInternal::Edge **v302; // rcx
  btConvexHullInternal::Edge *v303; // rsi
  _OWORD *v304; // rdx
  int v305; // eax
  btConvexHullInternal::Vertex **v306; // rax
  btConvexHullInternal::Vertex **v307; // rbp
  __int64 v308; // rcx
  __int64 v309; // rdx
  __int64 v310; // rcx
  btConvexHullInternal::Vertex **v311; // rdi
  int v312; // ebx
  btConvexHullInternal::Vertex **v313; // rax
  btConvexHullInternal::Vertex **v314; // rbp
  __int64 v315; // rax
  __int64 v316; // rcx
  __int64 v317; // rax
  btConvexHullInternal::Vertex **v318; // rdi
  int v319; // ebp
  int64_t v320; // rbx
  __int128 v321; // xmm0
  __int64 v322; // rcx
  btConvexHullInternal::Vertex *v323; // r12
  btConvexHullInternal::Vertex *v324; // r11
  int v325; // esi
  btConvexHullInternal::Face *lastNearbyFace; // rcx
  btConvexHullInternal::Face **v327; // rax
  bool v328; // zf
  btConvexHullInternal::Face **p_nextWithSameNearbyVertex; // rcx
  btConvexHullInternal::Face *v330; // rcx
  btConvexHullInternal::Face *v331; // rcx
  btConvexHullInternal::Vertex **v332; // rbp
  btConvexHullInternal::Edge *v333; // r14
  int v334; // eax
  int v335; // ebx
  btConvexHullInternal::Vertex **v336; // rax
  __int64 v337; // rcx
  __int64 v338; // rdx
  __int64 v339; // rcx
  btConvexHullInternal::Vertex **v340; // rdi
  int v341; // r15d
  btConvexHullInternal::Vertex **v342; // rax
  __int64 v343; // rax
  __int64 v344; // rcx
  __int64 v345; // rax
  btConvexHullInternal::Vertex **v346; // rdi
  btConvexHullInternal::Edge **v347; // rcx
  btConvexHullInternal::Edge *v348; // rdx
  btConvexHullInternal::Edge **v349; // rax
  btConvexHullInternal::Edge *v350; // rsi
  _OWORD *v351; // rdx
  btConvexHullInternal::Vertex **v352; // rbp
  int v353; // eax
  int v354; // r14d
  btConvexHullInternal::Vertex **v355; // rax
  __int64 v356; // rcx
  __int64 v357; // rdx
  __int64 v358; // rcx
  btConvexHullInternal::Vertex **v359; // rdi
  btConvexHullInternal::Vertex **v360; // rdi
  __int64 v361; // rax
  __int64 v362; // rcx
  __int64 v364; // [rsp+10h] [rbp-258h]
  __int64 v365; // [rsp+10h] [rbp-258h]
  __int64 v366; // [rsp+10h] [rbp-258h]
  __int64 v367; // [rsp+10h] [rbp-258h]
  float v368; // [rsp+10h] [rbp-258h]
  float v369; // [rsp+10h] [rbp-258h]
  float v370; // [rsp+10h] [rbp-258h]
  btConvexHullInternal::Edge *v371; // [rsp+10h] [rbp-258h]
  int v372; // [rsp+10h] [rbp-258h]
  int *v373; // [rsp+18h] [rbp-250h]
  int *v374; // [rsp+20h] [rbp-248h]
  _BYTE *v376; // [rsp+28h] [rbp-240h]
  __int64 v377; // [rsp+30h] [rbp-238h]
  __int64 v378; // [rsp+30h] [rbp-238h]
  btConvexHullInternal::Vertex *v379; // [rsp+30h] [rbp-238h]
  __int64 v380; // [rsp+38h] [rbp-230h]
  int *v381; // [rsp+40h] [rbp-228h]
  __int64 v382; // [rsp+40h] [rbp-228h]
  __int64 v383; // [rsp+40h] [rbp-228h]
  btConvexHullInternal::Face **p_firstNearbyFace; // [rsp+40h] [rbp-228h]
  btConvexHullInternal::Edge *v385; // [rsp+48h] [rbp-220h]
  int v386; // [rsp+48h] [rbp-220h]
  bool v387; // [rsp+50h] [rbp-218h]
  __int64 v388; // [rsp+58h] [rbp-210h]
  __int64 v389; // [rsp+58h] [rbp-210h]
  uint64_t v390; // [rsp+58h] [rbp-210h]
  __int64 v391; // [rsp+68h] [rbp-200h]
  btConvexHullInternal::Face *v392; // [rsp+70h] [rbp-1F8h]
  __int64 v393; // [rsp+78h] [rbp-1F0h]
  _BOOL8 v394; // [rsp+80h] [rbp-1E8h]
  bool v395; // [rsp+80h] [rbp-1E8h]
  uint64_t v396; // [rsp+88h] [rbp-1E0h]
  int *v397; // [rsp+90h] [rbp-1D8h]
  unsigned __int64 v398; // [rsp+90h] [rbp-1D8h]
  int64_t v399; // [rsp+98h] [rbp-1D0h]
  int64_t v400; // [rsp+98h] [rbp-1D0h]
  __int64 v401; // [rsp+A0h] [rbp-1C8h]
  int v402; // [rsp+ACh] [rbp-1BCh]
  __int64 v403; // [rsp+B0h] [rbp-1B8h]
  uint64_t v404; // [rsp+B0h] [rbp-1B8h]
  btConvexHullInternal::Edge ***v405; // [rsp+B8h] [rbp-1B0h]
  __int64 v406; // [rsp+C0h] [rbp-1A8h]
  __int64 v407; // [rsp+C0h] [rbp-1A8h]
  __int64 v408; // [rsp+C8h] [rbp-1A0h]
  __int64 v409; // [rsp+D0h] [rbp-198h]
  unsigned __int64 v410; // [rsp+D0h] [rbp-198h]
  __int64 v411; // [rsp+D8h] [rbp-190h]
  int v412; // [rsp+E4h] [rbp-184h]
  unsigned __int64 v413; // [rsp+E8h] [rbp-180h]
  btConvexHullInternal::Edge *v414; // [rsp+F0h] [rbp-178h]
  btConvexHullInternal::Edge *v415; // [rsp+F0h] [rbp-178h]
  btConvexHullInternal::Edge *v416; // [rsp+F8h] [rbp-170h]
  btConvexHullInternal::Rational128 v417; // [rsp+100h] [rbp-168h] BYREF
  btConvexHullInternal::Vertex *v418; // [rsp+130h] [rbp-138h]
  unsigned __int64 v419; // [rsp+138h] [rbp-130h]
  unsigned __int64 v420; // [rsp+140h] [rbp-128h]
  unsigned __int64 v421; // [rsp+148h] [rbp-120h]
  __int64 v422; // [rsp+150h] [rbp-118h]
  unsigned __int64 v423; // [rsp+158h] [rbp-110h]
  __int64 v424; // [rsp+160h] [rbp-108h]
  __m128 v425; // [rsp+168h] [rbp-100h]
  btConvexHullInternal::Point64 b; // [rsp+178h] [rbp-F0h] BYREF
  _BOOL8 v427; // [rsp+190h] [rbp-D8h]
  _BOOL8 v428; // [rsp+198h] [rbp-D0h]
  btConvexHullInternal::Edge *v429; // [rsp+1A0h] [rbp-C8h]
  btConvexHullInternal::Rational128 v430; // [rsp+1A8h] [rbp-C0h] BYREF
  unsigned __int64 v431; // [rsp+1D0h] [rbp-98h]
  __int64 v432; // [rsp+1D8h] [rbp-90h]
  unsigned __int64 v433; // [rsp+1E0h] [rbp-88h]
  __int64 v434; // [rsp+1E8h] [rbp-80h]
  unsigned __int64 v435; // [rsp+1F0h] [rbp-78h]
  unsigned __int64 v436; // [rsp+1F8h] [rbp-70h]
  __int64 v437; // [rsp+200h] [rbp-68h]
  unsigned __int64 v438; // [rsp+208h] [rbp-60h]
  unsigned __int64 v439; // [rsp+210h] [rbp-58h]
  __int64 v440; // [rsp+218h] [rbp-50h]
  unsigned __int64 v441; // [rsp+220h] [rbp-48h]
  btConvexHullInternal::Vertex *v442; // [rsp+228h] [rbp-40h]
  btConvexHullInternal::Edge *v443; // [rsp+230h] [rbp-38h]

  x = face->dir0.x;
  medAxis = this->medAxis;
  *((float *)&v417.numerator.low + medAxis) = (float)x;
  y = face->dir0.y;
  maxAxis = this->maxAxis;
  *((float *)&v417.numerator.low + maxAxis) = (float)y;
  z = face->dir0.z;
  minAxis = this->minAxis;
  *((float *)&v417.numerator.low + minAxis) = (float)z;
  v11 = (__m128)LODWORD(this->scaling.m_floats[0]);
  low_low = (__m128)LODWORD(v417.numerator.low);
  v13 = (__m128)*(unsigned __int64 *)((char *)&v417.numerator.low + 4);
  v14 = (__m128)*(unsigned __int64 *)&this->scaling.m_floats[1];
  v15 = face->dir1.x;
  *((float *)&v417.numerator.low + medAxis) = (float)v15;
  v16 = face->dir1.y;
  low_low.m128_f32[0] = low_low.m128_f32[0] * v11.m128_f32[0];
  v17 = _mm_mul_ps(v13, v14);
  *((float *)&v417.numerator.low + maxAxis) = (float)v16;
  v18 = face->dir1.z;
  *((float *)&v417.numerator.low + minAxis) = (float)v18;
  low_high = (__m128)HIDWORD(v417.numerator.low);
  low_high.m128_f32[0] = *((float *)&v417.numerator.low + 1) * v14.m128_f32[0];
  v20 = (__m128)_mm_shuffle_epi32((__m128i)v14, 229);
  v21 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v11, v20, 0), v20, 226),
          _mm_unpacklo_ps((__m128)LODWORD(v417.numerator.high), (__m128)LODWORD(v417.numerator.low)));
  v22 = _mm_mul_ps(v17, v21);
  v23 = _mm_unpacklo_ps(low_high, v21);
  v21.m128_f32[0] = _mm_shuffle_ps(v21, v21, 229).m128_f32[0] * v17.m128_f32[0];
  v24 = _mm_shuffle_ps(v17, v17, 229);
  v25 = _mm_sub_ps(v22, _mm_mul_ps(v23, _mm_shuffle_ps(_mm_shuffle_ps(low_low, v24, 0), v24, 226)));
  low_low.m128_f32[0] = (float)(low_low.m128_f32[0] * (float)(*((float *)&v417.numerator.low + 1) * v14.m128_f32[0]))
                      - v21.m128_f32[0];
  v26 = _mm_shuffle_ps(v25, v25, 229).m128_f32[0];
  v21.m128_f32[0] = fsqrt(
                      (float)(low_low.m128_f32[0] * low_low.m128_f32[0])
                    + (float)((float)(v26 * v26) + (float)(v25.m128_f32[0] * v25.m128_f32[0])));
  v27 = (__m128)0x3F800000u;
  v27.m128_f32[0] = 1.0 / v21.m128_f32[0];
  v28 = _mm_xor_si128(amount, *(__m128i *)&stru_3E4970.x);
  v29 = _mm_mul_ps((__m128)_mm_shuffle_epi32(v28, 80), _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v25));
  v30 = *(float *)v28.m128i_i32 * (float)(low_low.m128_f32[0] * (float)(1.0 / v21.m128_f32[0]));
  v31 = 0;
  v31.m128_f32[0] = v30;
  v425 = _mm_movelh_ps(v29, v31);
  if ( v11.m128_f32[0] != 0.0 )
    v425.m128_f32[0] = v29.m128_f32[0] / v11.m128_f32[0];
  if ( v14.m128_f32[0] != 0.0 )
    v425.m128_f32[1] = _mm_shuffle_ps(v29, v29, 229).m128_f32[0] / v14.m128_f32[0];
  if ( v20.m128_f32[0] != 0.0 )
    v425.m128_f32[2] = v30 / v20.m128_f32[0];
  v32 = (int)v425.m128_f32[medAxis];
  v33 = (int)v425.m128_f32[maxAxis];
  v34 = (int)v425.m128_f32[minAxis];
  if ( !(v34 | v32 | v33) )
    return 1;
  b.x = y * v18 - z * v16;
  b.y = v15 * z - x * v18;
  b.z = x * v16 - y * v15;
  v35 = face->origin.x;
  v36 = v35 + v32;
  v37 = face->origin.y;
  v38 = v37 + v33;
  v39 = b.x * v35 + b.y * v37;
  v40 = face->origin.z;
  v413 = v36;
  v420 = v38;
  v419 = v40 + v34;
  v41 = v36 * b.x + v38 * b.y + v419 * b.z;
  if ( v41 < v39 + b.z * v40 )
  {
    v392 = face;
    nearbyVertex = face->nearbyVertex;
    edges = nearbyVertex->edges;
    btConvexHullInternal::Vertex::dot(&v417, nearbyVertex, &b);
    v399 = v41;
    v44 = btConvexHullInternal::Rational128::compare(&v417, v41);
    if ( v44 < 0 )
    {
      reverse = edges;
      while ( 1 )
      {
        v49 = edges;
        btConvexHullInternal::Vertex::dot(&v430, edges->target, &b);
        if ( btConvexHullInternal::Rational128::compare(&v430, &v417) > 0 )
        {
          v285 = btConvexHullInternal::Rational128::compare(&v430, v41);
          if ( v285 >= 0 )
          {
            v51 = v285;
            v50 = this;
            if ( !v49 )
              return 1;
            goto LABEL_17;
          }
          v417 = v430;
          edges = edges->reverse;
          reverse = v49->reverse;
        }
        edges = edges->prev;
        if ( edges == reverse )
          return 1;
      }
    }
    v45 = v44;
    v46 = 0;
    v47 = edges;
    while ( 1 )
    {
      btConvexHullInternal::Vertex::dot(&v430, edges->target, &b);
      if ( btConvexHullInternal::Rational128::compare(&v430, &v417) < 0 )
        break;
LABEL_15:
      edges = edges->prev;
      if ( edges == v47 )
        goto LABEL_16;
    }
    v48 = btConvexHullInternal::Rational128::compare(&v430, v399);
    v417 = v430;
    edges = edges->reverse;
    if ( v48 >= 0 )
    {
      v45 = v48;
      v47 = edges;
      goto LABEL_15;
    }
    v46 = edges;
LABEL_16:
    v49 = v46;
    v50 = this;
    v51 = v45;
    if ( v46 )
    {
LABEL_17:
      if ( !v51 )
      {
        next = v49->reverse->next;
        while ( 1 )
        {
          btConvexHullInternal::Vertex::dot(&v430, next->target, &b);
          v53 = btConvexHullInternal::Rational128::compare(&v430, v399);
          v50 = this;
          if ( v53 > 0 )
            break;
          next = next->next;
          if ( next == v49->reverse )
            return 1;
        }
      }
      v432 = v420 << 32;
      v431 = v419 | 0xFFFFFFFF00000000LL;
      v55 = (int *)(a4 + 4);
      v56 = (int *)(a4 + 8);
      v57 = (btConvexHullInternal::Vertex ***)(a4 + 16);
      v376 = (_BYTE *)(a4 + 24);
      v58 = -(__int64)v413;
      if ( (v413 & 0x80000000) == 0LL )
        v58 = v413;
      v440 = (unsigned int)v58;
      v441 = v58;
      v439 = HIDWORD(v58);
      v59 = -(__int64)v420;
      if ( (v420 & 0x80000000) == 0LL )
        v59 = v420;
      v437 = (unsigned int)v59;
      v438 = v59;
      v436 = HIDWORD(v59);
      v60 = -(__int64)v419;
      if ( (v419 & 0x80000000) == 0LL )
        v60 = v419;
      v434 = (unsigned int)v60;
      v435 = v60;
      v433 = HIDWORD(v60);
      v405 = 0;
      v61 = 0;
      v374 = v56;
      v62 = v399;
      prev = v49;
      v429 = 0;
      v373 = v55;
      while ( 1 )
      {
        v385 = v61;
        v412 = v51;
        if ( v51 )
        {
          v65 = prev;
        }
        else
        {
          v66 = prev->reverse;
          v67 = v66->next;
          btConvexHullInternal::Vertex::dot(&v430, v66->next->target, &b);
          v68 = btConvexHullInternal::Rational128::compare(&v430, v62);
          v56 = v374;
          v50 = this;
          v69 = v67;
          v65 = prev;
          if ( v68 < 0 )
          {
            do
            {
              v70 = v69->next;
              if ( v69->next == v67 )
                return 1;
              v65 = v69->reverse;
              btConvexHullInternal::Vertex::dot(&v430, v70->target, &b);
              v71 = btConvexHullInternal::Rational128::compare(&v430, v62);
              v56 = v374;
              v50 = this;
              v69 = v70;
            }
            while ( v71 < 0 );
          }
        }
        v72 = v65;
        v73 = v429;
        v74 = v65;
        v75 = v385;
        v416 = v74;
        if ( v429 )
          break;
LABEL_41:
        v429 = v72;
        prev = v74->reverse;
        do
        {
          prev = prev->reverse->prev;
          btConvexHullInternal::Vertex::dot(&v430, prev->target, &b);
          v76 = btConvexHullInternal::Rational128::compare(&v430, v62);
        }
        while ( v76 < 0 );
        v50 = this;
        v77 = v373;
        v56 = v374;
        v402 = v76;
        if ( v76 )
        {
          v78 = prev->reverse;
          target = prev->target;
          v80 = v78->prev;
          v418 = target;
          if ( v80 == v78 )
          {
            target->edges = 0;
          }
          else
          {
            target->edges = v80;
            v81 = v78->next;
            v80->next = v78->next;
            v81->prev = v80;
            v78->next = v78;
            v78->prev = v78;
          }
          v414 = prev;
          v82 = (int *)prev->face;
          v83 = v82[10];
          v84 = v82[11];
          v85 = v82[12];
          v86 = v82[15];
          v397 = v82;
          v87 = v83 * v82[16];
          v88 = v86 * v83;
          v89 = v84 * v82[16] - v85 * v86;
          v90 = v82[14];
          v364 = v90 * v85 - v87;
          v91 = v88 - v84 * v90;
          v443 = v78;
          v92 = (int *)v78->face;
          v93 = v92[10];
          v94 = v92[11];
          v95 = v92[12];
          v96 = v92[15];
          v381 = v92;
          LODWORD(v82) = v93 * v92[16];
          v97 = v96 * v93;
          v98 = v94 * v92[16] - v95 * v96;
          v99 = v92[14];
          v100 = v99 * v95 - (_DWORD)v82;
          v101 = v97 - v94 * v99;
          v102 = v89 * v392->dir0.x + v364 * v392->dir0.y;
          v103 = v102 + v91 * v392->dir0.z;
          v104 = -v103;
          if ( -v103 < 1 )
            v104 = v102 + v91 * v392->dir0.z;
          v105 = v392->dir1.z;
          v391 = v89 * v392->dir1.x + v364 * v392->dir1.y + v91 * v105;
          v401 = v98 * (__int64)v392->dir0.x + v100 * (__int64)v392->dir0.y + v101 * (__int64)v392->dir0.z;
          v406 = v98;
          v409 = v100;
          v380 = v101;
          v106 = v98 * (__int64)v392->dir1.x + v100 * (__int64)v392->dir1.y + v101 * v105;
          v107 = -v106;
          if ( -v106 < 1 )
            v107 = v106;
          v108 = v89 * (v397[6] - (__int64)(int)v413);
          v377 = v364 * (v397[7] - (__int64)(int)v420);
          v388 = v381[6] - (__int64)(int)v413;
          v365 = v381[7] - (__int64)(int)v420;
          v109 = v397[8] - (__int64)(int)v419;
          v393 = v102 + v91 * v392->dir0.z;
          v408 = v106;
          v423 = HIDWORD(v107);
          v398 = HIDWORD(v104);
          v422 = (unsigned int)v107;
          v424 = (unsigned int)v104;
          v110 = (unsigned int)v104 * v422
               + (((unsigned int)(v104 * HIDWORD(v107)) + (unsigned __int64)(unsigned int)(HIDWORD(v104) * v422)) << 32);
          v111 = v381[8];
          if ( v103 < 0 == v106 < 0 )
          {
            v382 = (__PAIR128__(
                      HIDWORD(v104) * HIDWORD(v107)
                    + (((unsigned int)v104 * HIDWORD(v107)) >> 32)
                    + ((unsigned __int64)(HIDWORD(v104) * v422) >> 32),
                      (unsigned __int64)(unsigned int)v104 * v422)
                  + __PAIR128__(
                      ((unsigned int)(v104 * HIDWORD(v107)) + (unsigned __int64)(unsigned int)(HIDWORD(v104) * v422)) >> 32,
                      ((unsigned int)(v104 * HIDWORD(v107)) + (unsigned __int64)(unsigned int)(HIDWORD(v104) * v422)) << 32)) >> 64;
          }
          else
          {
            v382 = (v110 == 0)
                 + ~((__PAIR128__(
                        HIDWORD(v104) * HIDWORD(v107)
                      + (((unsigned int)v104 * HIDWORD(v107)) >> 32)
                      + ((unsigned __int64)(HIDWORD(v104) * v422) >> 32),
                        (unsigned __int64)(unsigned int)v104 * v422)
                    + __PAIR128__(
                        ((unsigned int)(v104 * HIDWORD(v107)) + (unsigned __int64)(unsigned int)(HIDWORD(v104) * v422)) >> 32,
                        ((unsigned int)(v104 * HIDWORD(v107)) + (unsigned __int64)(unsigned int)(HIDWORD(v104) * v422)) << 32)) >> 64);
            v110 = -(__int64)v110;
          }
          v389 = v406 * v388;
          v366 = v409 * v365;
          v112 = v108 + v377;
          v113 = v91 * v109;
          v114 = -v391;
          if ( -v391 < 1 )
            v114 = v391;
          v115 = -v401;
          if ( -v401 < 1 )
            v115 = v401;
          v421 = HIDWORD(v114);
          v410 = HIDWORD(v115);
          v407 = (unsigned int)v114;
          v411 = (unsigned int)v115;
          v116 = __PAIR128__(
                   ((unsigned int)(HIDWORD(v115) * v114) + (unsigned __int64)(unsigned int)(v411 * HIDWORD(v114))) >> 32,
                   v411 * (unsigned __int64)(unsigned int)v114)
               + __PAIR128__(
                   HIDWORD(v115) * HIDWORD(v114)
                 + ((HIDWORD(v115) * (unsigned int)v114) >> 32)
                 + ((unsigned __int64)(v411 * HIDWORD(v114)) >> 32),
                   ((unsigned int)(HIDWORD(v115) * v114) + (unsigned __int64)(unsigned int)(v411 * HIDWORD(v114))) << 32);
          v117 = v392;
          if ( v401 < 0 != v391 < 0 )
            v116 = __PAIR128__((unsigned __int64)((_QWORD)v116 == 0) + ~*((_QWORD *)&v116 + 1), -(__int64)v116);
          v118 = this;
          v119 = v389 + v366;
          v120 = v380 * (v111 - (int)v419);
          v390 = v110 - v116;
          v383 = (v110 >= (unsigned __int64)v116) + ((_QWORD)v116 == 0) + ~*((_QWORD *)&v116 + 1) + v382;
          v121 = v113 + v112;
          freeObjects = this->vertexPool.freeObjects;
          v378 = v121;
          if ( !freeObjects )
          {
            v123 = v119;
            nextArray = this->vertexPool.nextArray;
            if ( nextArray )
            {
              v125 = this;
              this->vertexPool.nextArray = nextArray->next;
            }
            else
            {
              ++gNumAlignedAllocs;
              nextArray = (btConvexHullInternal::PoolArray<btConvexHullInternal::Vertex> *)sAlignedAllocFunc(0x18u, 16);
              arraySize = this->vertexPool.arraySize;
              nextArray->size = arraySize;
              nextArray->next = 0;
              ++gNumAlignedAllocs;
              v117 = v392;
              nextArray->array = (btConvexHullInternal::Vertex *)sAlignedAllocFunc(arraySize << 7, 16);
              nextArray->next = this->vertexPool.arrays;
              v125 = this;
              this->vertexPool.arrays = nextArray;
            }
            freeObjects = nextArray->array;
            size = nextArray->size;
            if ( size <= 0 )
            {
              v121 = v378;
              v118 = v125;
            }
            else
            {
              v128 = v117;
              v129 = nextArray->size & 3;
              v130 = 0;
              array = nextArray->array;
              if ( (unsigned int)(size - 1) >= 3 )
              {
                v132 = v120;
                v133 = freeObjects + 2;
                v134 = 2;
                do
                {
                  v135 = v133 - 1;
                  if ( v134 - 1 >= size )
                    v135 = 0;
                  v133[-2].next = v135;
                  v136 = 0;
                  if ( v134 < size )
                    v136 = v133;
                  v137 = v133 + 1;
                  if ( v134 + 1 >= size )
                    v137 = 0;
                  v133[-1].next = v136;
                  v133->next = v137;
                  v138 = v133 + 2;
                  if ( v134 + 2 >= size )
                    v138 = 0;
                  v133[1].next = v138;
                  v139 = v129 - size + v134 + 4;
                  v134 += 4;
                  v133 += 4;
                }
                while ( v139 != 2 );
                v130 = v134 - 2;
                array = v133 - 2;
                v120 = v132;
              }
              v118 = v125;
              if ( (size & 3) != 0 )
              {
                v140 = v130 + 1;
                v141 = array + 1;
                v142 = -v129;
                do
                {
                  v143 = 0;
                  if ( v140 < size )
                    v143 = v141;
                  v141[-1].next = v143;
                  ++v140;
                  ++v141;
                  ++v142;
                }
                while ( v142 );
              }
              v121 = v378;
              v119 = v123;
              v117 = v128;
            }
          }
          v144 = v120 + v119;
          v118->vertexPool.freeObjects = freeObjects->next;
          *(_OWORD *)&freeObjects->edges = 0;
          *(_OWORD *)&freeObjects->next = 0;
          freeObjects->lastNearbyFace = 0;
          *(_QWORD *)&freeObjects->point.index = -1;
          v145 = v117->dir0.x;
          v146 = -(v145 * v121);
          if ( v146 < 1 )
            v146 = v145 * v121;
          v147 = v145 * v121 < 0;
          v148 = (unsigned int)v146;
          v149 = v423 * (unsigned int)v146;
          v150 = HIDWORD(v146);
          *(_QWORD *)&v151 = (unsigned int)v149 + (unsigned __int64)(unsigned int)(v422 * v150);
          *((_QWORD *)&v151 + 1) = v423 * v150 + HIDWORD(v149) + ((v422 * v150) >> 32);
          v152 = DWORD1(v151);
          *(_QWORD *)&v151 = (_QWORD)v151 << 32;
          v155 = v422 * v148 + v151;
          v154 = (__PAIR128__(v152, v422 * v148) + v151) >> 64;
          v153 = v155;
          v442 = freeObjects;
          if ( v408 < 0 == v147 )
          {
            v403 = v154;
          }
          else
          {
            v403 = (v155 == 0) + ~v154;
            v153 = -(__int64)v155;
          }
          v156 = v144 * v145;
          v157 = -v156;
          if ( -v156 < 1 )
            v157 = v156;
          v158 = __PAIR128__(
                   v421 * HIDWORD(v157)
                 + ((v421 * (unsigned int)v157) >> 32)
                 + ((unsigned __int64)(v407 * HIDWORD(v157)) >> 32),
                   v407 * (unsigned __int64)(unsigned int)v157)
               + __PAIR128__(
                   ((unsigned int)(v421 * v157) + (unsigned __int64)(unsigned int)(v407 * HIDWORD(v157))) >> 32,
                   ((unsigned int)(v421 * v157) + (unsigned __int64)(unsigned int)(v407 * HIDWORD(v157))) << 32);
          v367 = v144;
          if ( v391 < 0 != v156 < 0 )
            v158 = __PAIR128__((unsigned __int64)((_QWORD)v158 == 0) + ~*((_QWORD *)&v158 + 1), -(__int64)v158);
          v159 = v153 - v158;
          v387 = v153 >= (unsigned __int64)v158;
          v160 = v392->dir1.x;
          v161 = -(v160 * v144);
          if ( v161 < 1 )
            v161 = v160 * v144;
          v163 = (__PAIR128__(
                    v398 * HIDWORD(v161)
                  + ((v398 * (unsigned int)v161) >> 32)
                  + ((unsigned __int64)(v424 * HIDWORD(v161)) >> 32),
                    v424 * (unsigned __int64)(unsigned int)v161)
                + __PAIR128__(
                    ((unsigned int)(v398 * v161) + (unsigned __int64)(unsigned int)(v424 * HIDWORD(v161))) >> 32,
                    ((unsigned int)(v398 * v161) + (unsigned __int64)(unsigned int)(v424 * HIDWORD(v161))) << 32)) >> 64;
          v162 = v424 * (unsigned int)v161
               + (((unsigned int)(v398 * v161) + (unsigned __int64)(unsigned int)(v424 * HIDWORD(v161))) << 32);
          if ( v393 < 0 != v160 * v144 < 0 )
          {
            v163 = (v162 == 0) + ~v163;
            v162 = -(__int64)v162;
          }
          v164 = __CFADD__(v159, v162);
          v165 = v159 + v162;
          v166 = v378 * v160;
          v167 = -v166;
          if ( -v166 < 1 )
            v167 = v166;
          v168 = __PAIR128__(
                   v410 * HIDWORD(v167)
                 + ((v410 * (unsigned int)v167) >> 32)
                 + ((unsigned __int64)(v411 * HIDWORD(v167)) >> 32),
                   v411 * (unsigned __int64)(unsigned int)v167)
               + __PAIR128__(
                   ((unsigned int)(v410 * v167) + (unsigned __int64)(unsigned int)(v411 * HIDWORD(v167))) >> 32,
                   ((unsigned int)(v410 * v167) + (unsigned __int64)(unsigned int)(v411 * HIDWORD(v167))) << 32);
          if ( v401 < 0 != v166 < 0 )
            v168 = __PAIR128__((unsigned __int64)((_QWORD)v168 == 0) + ~*((_QWORD *)&v168 + 1), -(__int64)v168);
          v169 = v165 - v168;
          v394 = v165 >= (unsigned __int64)v168;
          v170 = v390;
          if ( v383 < 0 )
            v170 = -(__int64)v390;
          v171 = v440 * (unsigned int)v170;
          v172 = v439 * (unsigned int)v170;
          v173 = HIDWORD(v170);
          *(_QWORD *)&v174 = (unsigned int)v172 + (unsigned __int64)(unsigned int)(v440 * v173);
          *((_QWORD *)&v174 + 1) = (v440 * v173) >> 32;
          v175 = DWORD1(v174);
          *(_QWORD *)&v174 = (_QWORD)v174 << 32;
          v176 = (__PAIR128__(HIDWORD(v172) + v439 * v173 + v441 * v158, v171) + v174) >> 64;
          v177 = v171 + v174;
          v178 = v175 + v176;
          if ( ((v413 & 0x80000000) != 0LL) != v383 < 0 )
          {
            v178 = (v177 == 0) + ~v178;
            v177 = -(__int64)v177;
          }
          v396 = v169 + v177;
          v404 = (__PAIR128__(
                    v394
                  + ((_QWORD)v168 == 0)
                  + ~*((_QWORD *)&v168 + 1)
                  + v164
                  + v163
                  + v387
                  + (unsigned __int64)((_QWORD)v158 == 0)
                  + ~*((_QWORD *)&v158 + 1)
                  + v403,
                    v169)
                + __PAIR128__(v178, v177)) >> 64;
          v179 = v392->dir0.y;
          v180 = -(v179 * v378);
          if ( v180 < 1 )
            v180 = v179 * v378;
          v182 = (__PAIR128__(
                    v423 * HIDWORD(v180)
                  + ((v423 * (unsigned int)v180) >> 32)
                  + ((unsigned __int64)(v422 * HIDWORD(v180)) >> 32),
                    v422 * (unsigned __int64)(unsigned int)v180)
                + __PAIR128__(
                    ((unsigned int)(v423 * v180) + (unsigned __int64)(unsigned int)(v422 * HIDWORD(v180))) >> 32,
                    ((unsigned int)(v423 * v180) + (unsigned __int64)(unsigned int)(v422 * HIDWORD(v180))) << 32)) >> 64;
          v181 = v422 * (unsigned int)v180
               + (((unsigned int)(v423 * v180) + (unsigned __int64)(unsigned int)(v422 * HIDWORD(v180))) << 32);
          if ( v408 < 0 != v179 * v378 < 0 )
          {
            v182 = (v181 == 0) + ~v182;
            v181 = -(__int64)v181;
          }
          v183 = v367 * v179;
          v184 = -v183;
          if ( -v183 < 1 )
            v184 = v183;
          v185 = __PAIR128__(
                   v421 * HIDWORD(v184)
                 + ((v421 * (unsigned int)v184) >> 32)
                 + ((unsigned __int64)(v407 * HIDWORD(v184)) >> 32),
                   v407 * (unsigned __int64)(unsigned int)v184)
               + __PAIR128__(
                   ((unsigned int)(v421 * v184) + (unsigned __int64)(unsigned int)(v407 * HIDWORD(v184))) >> 32,
                   ((unsigned int)(v421 * v184) + (unsigned __int64)(unsigned int)(v407 * HIDWORD(v184))) << 32);
          if ( v391 < 0 != v183 < 0 )
            v185 = __PAIR128__((unsigned __int64)((_QWORD)v185 == 0) + ~*((_QWORD *)&v185 + 1), -(__int64)v185);
          v186 = v181 - v185;
          v395 = v181 >= (unsigned __int64)v185;
          v187 = v392->dir1.y;
          v188 = -(v187 * v367);
          if ( v188 < 1 )
            v188 = v187 * v367;
          v190 = (__PAIR128__(
                    v398 * HIDWORD(v188)
                  + ((v398 * (unsigned int)v188) >> 32)
                  + ((unsigned __int64)(v424 * HIDWORD(v188)) >> 32),
                    v424 * (unsigned __int64)(unsigned int)v188)
                + __PAIR128__(
                    ((unsigned int)(v398 * v188) + (unsigned __int64)(unsigned int)(v424 * HIDWORD(v188))) >> 32,
                    ((unsigned int)(v398 * v188) + (unsigned __int64)(unsigned int)(v424 * HIDWORD(v188))) << 32)) >> 64;
          v189 = v424 * (unsigned int)v188
               + (((unsigned int)(v398 * v188) + (unsigned __int64)(unsigned int)(v424 * HIDWORD(v188))) << 32);
          if ( v393 < 0 != v187 * v367 < 0 )
          {
            v190 = (v189 == 0) + ~v190;
            v189 = -(__int64)v189;
          }
          v191 = __CFADD__(v186, v189);
          v192 = v186 + v189;
          v193 = v378 * v187;
          v194 = -v193;
          if ( -v193 < 1 )
            v194 = v193;
          v195 = __PAIR128__(
                   v410 * HIDWORD(v194)
                 + ((v410 * (unsigned int)v194) >> 32)
                 + ((unsigned __int64)(v411 * HIDWORD(v194)) >> 32),
                   v411 * (unsigned __int64)(unsigned int)v194)
               + __PAIR128__(
                   ((unsigned int)(v410 * v194) + (unsigned __int64)(unsigned int)(v411 * HIDWORD(v194))) >> 32,
                   ((unsigned int)(v410 * v194) + (unsigned __int64)(unsigned int)(v411 * HIDWORD(v194))) << 32);
          if ( v401 < 0 != v193 < 0 )
            v195 = __PAIR128__((unsigned __int64)((_QWORD)v195 == 0) + ~*((_QWORD *)&v195 + 1), -(__int64)v195);
          v428 = v195 == 0;
          v196 = v192 - v195;
          v427 = v192 >= (unsigned __int64)v195;
          v197 = v383;
          v198 = v390;
          if ( v383 < 0 )
          {
            v198 = -(__int64)v390;
            v197 = (v390 == 0) + ~v383;
          }
          v199 = __PAIR128__(
                   ((unsigned int)(v436 * v198) + (unsigned __int64)(unsigned int)(v437 * HIDWORD(v198))) >> 32,
                   v437 * (unsigned __int64)(unsigned int)v198)
               + __PAIR128__(
                   ((unsigned __int64)(v437 * HIDWORD(v198)) >> 32)
                 + ((v436 * (unsigned int)v198) >> 32)
                 + v436 * HIDWORD(v198)
                 + v438 * v197,
                   ((unsigned int)(v436 * v198) + (unsigned __int64)(unsigned int)(v437 * HIDWORD(v198))) << 32);
          if ( ((v420 & 0x80000000) != 0LL) != v383 < 0 )
            v199 = __PAIR128__((unsigned __int64)((_QWORD)v199 == 0) + ~*((_QWORD *)&v199 + 1), -(__int64)v199);
          v200 = __PAIR128__(
                   v427
                 + v428
                 + ~*((_QWORD *)&v195 + 1)
                 + v191
                 + v190
                 + v395
                 + (unsigned __int64)((_QWORD)v185 == 0)
                 + ~*((_QWORD *)&v185 + 1)
                 + v182,
                   v196)
               + v199;
          v201 = v392->dir0.z;
          v202 = -(v201 * v378);
          if ( v202 < 1 )
            v202 = v201 * v378;
          v203 = __PAIR128__(
                   v423 * HIDWORD(v202)
                 + ((v423 * (unsigned int)v202) >> 32)
                 + ((unsigned __int64)(HIDWORD(v202) * v422) >> 32),
                   v422 * (unsigned __int64)(unsigned int)v202)
               + __PAIR128__(
                   ((unsigned int)(v423 * v202) + (unsigned __int64)(unsigned int)(HIDWORD(v202) * v422)) >> 32,
                   ((unsigned int)(v423 * v202) + (unsigned __int64)(unsigned int)(HIDWORD(v202) * v422)) << 32);
          if ( v408 < 0 != v201 * v378 < 0 )
            v203 = __PAIR128__((unsigned __int64)((_QWORD)v203 == 0) + ~*((_QWORD *)&v203 + 1), -(__int64)v203);
          v204 = v367 * v201;
          v205 = -v204;
          if ( -v204 < 1 )
            v205 = v204;
          v206 = __PAIR128__(
                   v421 * HIDWORD(v205)
                 + ((v421 * (unsigned int)v205) >> 32)
                 + ((unsigned __int64)(HIDWORD(v205) * v407) >> 32),
                   v407 * (unsigned __int64)(unsigned int)v205)
               + __PAIR128__(
                   ((unsigned int)(v421 * v205) + (unsigned __int64)(unsigned int)(HIDWORD(v205) * v407)) >> 32,
                   ((unsigned int)(v421 * v205) + (unsigned __int64)(unsigned int)(HIDWORD(v205) * v407)) << 32);
          if ( v391 < 0 != v204 < 0 )
            v206 = __PAIR128__((unsigned __int64)((_QWORD)v206 == 0) + ~*((_QWORD *)&v206 + 1), -(__int64)v206);
          v207 = v203 - v206;
          v208 = v392->dir1.z;
          v209 = -(v208 * v367);
          if ( v209 < 1 )
            v209 = v208 * v367;
          v211 = (__PAIR128__(
                    v398 * HIDWORD(v209)
                  + ((v398 * (unsigned int)v209) >> 32)
                  + ((unsigned __int64)(HIDWORD(v209) * v424) >> 32),
                    v424 * (unsigned __int64)(unsigned int)v209)
                + __PAIR128__(
                    ((unsigned int)(v398 * v209) + (unsigned __int64)(unsigned int)(HIDWORD(v209) * v424)) >> 32,
                    ((unsigned int)(v398 * v209) + (unsigned __int64)(unsigned int)(HIDWORD(v209) * v424)) << 32)) >> 64;
          v210 = v424 * (unsigned int)v209
               + (((unsigned int)(v398 * v209) + (unsigned __int64)(unsigned int)(HIDWORD(v209) * v424)) << 32);
          if ( v393 < 0 != v208 * v367 < 0 )
          {
            v211 = (v210 == 0) + ~v211;
            v210 = -(__int64)v210;
          }
          v212 = __CFADD__(v207, v210);
          v213 = v207 + v210;
          v214 = -(v208 * v378);
          if ( v214 < 1 )
            v214 = v208 * v378;
          v215 = __PAIR128__(
                   v410 * HIDWORD(v214)
                 + ((v410 * (unsigned int)v214) >> 32)
                 + ((unsigned __int64)(HIDWORD(v214) * v411) >> 32),
                   v411 * (unsigned __int64)(unsigned int)v214)
               + __PAIR128__(
                   ((unsigned int)(v410 * v214) + (unsigned __int64)(unsigned int)(HIDWORD(v214) * v411)) >> 32,
                   ((unsigned int)(v410 * v214) + (unsigned __int64)(unsigned int)(HIDWORD(v214) * v411)) << 32);
          if ( v401 < 0 != v208 * v378 < 0 )
            v215 = __PAIR128__((unsigned __int64)((_QWORD)v215 == 0) + ~*((_QWORD *)&v215 + 1), -(__int64)v215);
          v216 = __PAIR128__(
                   ((unsigned int)(v433 * v215) + (unsigned __int64)(unsigned int)(v434 * DWORD1(v215))) >> 32,
                   v434 * (unsigned __int64)(unsigned int)v215)
               + __PAIR128__(
                   ((unsigned __int64)(v434 * DWORD1(v215)) >> 32)
                 + ((v433 * (unsigned int)v215) >> 32)
                 + v433 * DWORD1(v215)
                 + v435 * v206,
                   ((unsigned int)(v433 * v215) + (unsigned __int64)(unsigned int)(v434 * DWORD1(v215))) << 32);
          if ( ((v419 & 0x80000000) != 0LL) != v383 < 0 )
            v216 = __PAIR128__((unsigned __int64)((_QWORD)v216 == 0) + ~*((_QWORD *)&v216 + 1), -(__int64)v216);
          v217 = v442;
          v442->point128.x.low = v396;
          v217->point128.x.high = v404;
          v217->point128.y.low = v196 + v199;
          v217->point128.y.high = *((_QWORD *)&v200 + 1);
          v217->point128.z = (btConvexHullInternal::Int128)(__PAIR128__(
                                                              (v213 >= (unsigned __int64)v215)
                                                            + ((_QWORD)v215 == 0)
                                                            + ~*((_QWORD *)&v215 + 1)
                                                            + v212
                                                            + v211
                                                            + ((unsigned __int64)v203 >= (unsigned __int64)v206)
                                                            + (unsigned __int64)((_QWORD)v206 == 0)
                                                            + ~*((_QWORD *)&v206 + 1)
                                                            + *((_QWORD *)&v203 + 1),
                                                              v213 - (unsigned __int64)v215)
                                                          + v216);
          v217->point128.denominator.low = v390;
          v217->point128.denominator.high = v383;
          v368 = btConvexHullInternal::Int128::toScalar(&v217->point128.x);
          v217->point.x = (int)(float)(v368 / btConvexHullInternal::Int128::toScalar(&v217->point128.denominator));
          v369 = btConvexHullInternal::Int128::toScalar(&v217->point128.y);
          v217->point.y = (int)(float)(v369 / btConvexHullInternal::Int128::toScalar(&v217->point128.denominator));
          v370 = btConvexHullInternal::Int128::toScalar(&v217->point128.z);
          v218 = btConvexHullInternal::Int128::toScalar(&v217->point128.denominator);
          v219 = v217;
          v217->point.z = (int)(float)(v370 / v218);
          v414->target = v217;
          v217->edges = v443;
          v77 = v373;
          v220 = *v373;
          v56 = v374;
          v221 = *v374;
          if ( *v373 == *v374 )
          {
            v221 = 2 * v220;
            if ( !v220 )
              v221 = 1;
            v50 = this;
            v75 = v385;
            if ( v220 >= v221 )
            {
              v221 = *v373;
            }
            else
            {
              if ( v221 )
              {
                ++gNumAlignedAllocs;
                v222 = v219;
                v223 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v221, 16);
                v219 = v222;
                v56 = v374;
                v77 = v373;
                v50 = this;
                v224 = v223;
                v220 = *v373;
                if ( *v373 <= 0 )
                  goto LABEL_161;
              }
              else
              {
                v224 = 0;
                if ( v220 <= 0 )
                  goto LABEL_161;
              }
              v225 = v220 & 3;
              if ( (unsigned __int64)(v220 - 1LL) >= 3 )
              {
                v226 = 0;
                do
                {
                  v224[v226] = (*v57)[v226];
                  v224[v226 + 1] = (*v57)[v226 + 1];
                  v224[v226 + 2] = (*v57)[v226 + 2];
                  v224[v226 + 3] = (*v57)[v226 + 3];
                  v226 += 4;
                }
                while ( v220 - v225 != v226 );
                if ( (v220 & 3) != 0 )
                  goto LABEL_159;
              }
              else
              {
                v226 = 0;
                if ( (v220 & 3) == 0 )
                  goto LABEL_161;
LABEL_159:
                v227 = -v225;
                do
                {
                  v224[v226] = (*v57)[v226];
                  ++v226;
                  ++v227;
                }
                while ( v227 );
              }
LABEL_161:
              v228 = *v57;
              if ( *v57 )
              {
                if ( *v376 )
                {
                  ++gNumAlignedFree;
                  v229 = v219;
                  sAlignedFreeFunc(v228);
                  v219 = v229;
                  v56 = v374;
                  v77 = v373;
                  v50 = this;
                  v220 = *v373;
                }
                *v57 = 0;
              }
              *v376 = 1;
              *v57 = v224;
              *v56 = v221;
              v75 = v385;
            }
          }
          else
          {
            v50 = this;
            v75 = v385;
          }
          (*v57)[v220] = v219;
          v230 = v220 + 1;
          *v77 = v230;
          if ( v230 == v221 )
          {
            v231 = 2 * v221;
            if ( !v221 )
              v231 = 1;
            if ( v221 >= v231 )
            {
              v231 = v221;
              v230 = v221;
            }
            else
            {
              if ( v231 )
              {
                ++gNumAlignedAllocs;
                v232 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v231, 16);
                v56 = v374;
                v77 = v373;
                v50 = this;
                v233 = v232;
                v221 = *v373;
                if ( *v373 <= 0 )
                  goto LABEL_184;
              }
              else
              {
                v233 = 0;
                if ( v221 <= 0 )
                  goto LABEL_184;
              }
              v234 = v221 & 3;
              if ( (unsigned __int64)(v221 - 1LL) >= 3 )
              {
                v235 = 0;
                do
                {
                  v233[v235] = (*v57)[v235];
                  v233[v235 + 1] = (*v57)[v235 + 1];
                  v233[v235 + 2] = (*v57)[v235 + 2];
                  v233[v235 + 3] = (*v57)[v235 + 3];
                  v235 += 4;
                }
                while ( v221 - v234 != v235 );
                if ( (v221 & 3) != 0 )
                  goto LABEL_182;
              }
              else
              {
                v235 = 0;
                if ( (v221 & 3) == 0 )
                  goto LABEL_184;
LABEL_182:
                v236 = -v234;
                do
                {
                  v233[v235] = (*v57)[v235];
                  ++v235;
                  ++v236;
                }
                while ( v236 );
              }
LABEL_184:
              v237 = *v57;
              if ( *v57 )
              {
                if ( *v376 )
                {
                  ++gNumAlignedFree;
                  sAlignedFreeFunc(v237);
                  v56 = v374;
                  v77 = v373;
                  v50 = this;
                  v221 = *v373;
                }
                *v57 = 0;
              }
              *v376 = 1;
              *v57 = v233;
              *v56 = v231;
              v230 = v221;
              v75 = v385;
            }
          }
          else
          {
            v231 = v221;
          }
          (*v57)[v230] = v418;
          v238 = v230 + 1;
          *v77 = v238;
          if ( v238 == v231 )
          {
            v239 = 2 * v231;
            if ( !v231 )
              v239 = 1;
            if ( v231 >= v239 )
            {
              v238 = v231;
            }
            else
            {
              if ( v239 )
              {
                ++gNumAlignedAllocs;
                v240 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v239, 16);
                v56 = v374;
                v77 = v373;
                v50 = this;
                v241 = v240;
                v231 = *v373;
                if ( *v373 <= 0 )
                  goto LABEL_206;
              }
              else
              {
                v241 = 0;
                if ( v231 <= 0 )
                  goto LABEL_206;
              }
              v242 = v231 & 3;
              if ( (unsigned __int64)(v231 - 1LL) >= 3 )
              {
                v243 = 0;
                do
                {
                  v241[v243] = (*v57)[v243];
                  v241[v243 + 1] = (*v57)[v243 + 1];
                  v241[v243 + 2] = (*v57)[v243 + 2];
                  v241[v243 + 3] = (*v57)[v243 + 3];
                  v243 += 4;
                }
                while ( v231 - v242 != v243 );
                if ( (v231 & 3) != 0 )
                  goto LABEL_204;
              }
              else
              {
                v243 = 0;
                if ( (v231 & 3) == 0 )
                  goto LABEL_206;
LABEL_204:
                v244 = -v242;
                do
                {
                  v241[v243] = (*v57)[v243];
                  ++v243;
                  ++v244;
                }
                while ( v244 );
              }
LABEL_206:
              v245 = *v57;
              if ( *v57 )
              {
                if ( *v376 )
                {
                  ++gNumAlignedFree;
                  sAlignedFreeFunc(v245);
                  v56 = v374;
                  v77 = v373;
                  v50 = this;
                  v231 = *v373;
                }
                *v57 = 0;
              }
              *v376 = 1;
              *v57 = v241;
              *v56 = v239;
              v238 = v231;
              v75 = v385;
            }
          }
          (*v57)[v238] = 0;
          *v77 = v238 + 1;
          v62 = v399;
          prev = v414;
          v76 = v402;
        }
        if ( v412 | v76 )
        {
          v246 = prev->target;
        }
        else
        {
          p_next = &v416->reverse->next;
          v61 = *p_next;
          v246 = prev->target;
          if ( (*p_next)->target == v246 )
            goto LABEL_224;
        }
        v61 = btConvexHullInternal::newEdgePair(v50, v416->target, v246);
        if ( !v412 )
        {
          v248 = v416->reverse;
          v249 = v248->next;
          v61->next = v248->next;
          v249->prev = v61;
          v50 = this;
          v77 = v373;
          v56 = v374;
          goto LABEL_219;
        }
        v50 = this;
        v77 = v373;
        v56 = v374;
        if ( v75 )
        {
          v248 = v416->reverse;
LABEL_219:
          v248->next = v61;
          v61->prev = v248;
        }
        if ( v402 )
        {
          v250 = v61->reverse;
          v251 = prev->reverse;
        }
        else
        {
          v251 = prev->reverse;
          v252 = v251->prev;
          v250 = v61->reverse;
          v252->next = v250;
          v250->prev = v252;
        }
        v250->next = v251;
        v251->prev = v250;
LABEL_224:
        if ( !v75 )
          goto LABEL_30;
        v253 = v75->reverse;
        if ( v412 > 0 )
        {
          v61->next = v253;
          v253->prev = v61;
          goto LABEL_30;
        }
        if ( v61 != v253 )
        {
          v415 = prev;
          v254 = *v77;
          v255 = *v56;
          v371 = v61;
          if ( *v77 == *v56 )
          {
            v255 = 2 * v254;
            if ( !v254 )
              v255 = 1;
            if ( v254 >= v255 )
            {
              v255 = *v77;
            }
            else
            {
              if ( v255 )
              {
                ++gNumAlignedAllocs;
                v256 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v255, 16);
                v61 = v371;
                v56 = v374;
                v77 = v373;
                v50 = this;
                v257 = v256;
                v254 = *v373;
                if ( *v373 <= 0 )
                  goto LABEL_246;
              }
              else
              {
                v257 = 0;
                if ( v254 <= 0 )
                  goto LABEL_246;
              }
              v258 = v254 & 3;
              if ( (unsigned __int64)(v254 - 1LL) >= 3 )
              {
                v259 = 0;
                do
                {
                  v257[v259] = (*v57)[v259];
                  v257[v259 + 1] = (*v57)[v259 + 1];
                  v257[v259 + 2] = (*v57)[v259 + 2];
                  v257[v259 + 3] = (*v57)[v259 + 3];
                  v259 += 4;
                }
                while ( v254 - v258 != v259 );
                if ( (v254 & 3) != 0 )
                  goto LABEL_244;
              }
              else
              {
                v259 = 0;
                if ( (v254 & 3) == 0 )
                  goto LABEL_246;
LABEL_244:
                v260 = -v258;
                do
                {
                  v257[v259] = (*v57)[v259];
                  ++v259;
                  ++v260;
                }
                while ( v260 );
              }
LABEL_246:
              v261 = *v57;
              if ( *v57 )
              {
                if ( *v376 )
                {
                  ++gNumAlignedFree;
                  sAlignedFreeFunc(v261);
                  v61 = v371;
                  v56 = v374;
                  v77 = v373;
                  v50 = this;
                  v254 = *v373;
                }
                *v57 = 0;
              }
              *v376 = 1;
              *v57 = v257;
              *v56 = v255;
              v75 = v385;
            }
          }
          v262 = v254;
          (*v57)[v254] = v75->target;
          while ( 2 )
          {
            v263 = v262 + 1;
            *v77 = v263;
            v264 = v61->next;
            if ( v61->next == v75->reverse )
            {
              if ( v263 == v255 )
              {
                v277 = 2 * v255;
                if ( !v255 )
                  v277 = 1;
                if ( v255 < v277 )
                {
                  if ( v277 )
                  {
                    ++gNumAlignedAllocs;
                    v278 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v277, 16);
                    v61 = v371;
                    v56 = v374;
                    v77 = v373;
                    v50 = this;
                    v279 = v278;
                    v255 = *v373;
                    if ( *v373 <= 0 )
                      goto LABEL_298;
                  }
                  else
                  {
                    v279 = 0;
                    if ( v255 <= 0 )
                      goto LABEL_298;
                  }
                  v280 = v255 & 3;
                  if ( (unsigned __int64)(v255 - 1LL) >= 3 )
                  {
                    v281 = 0;
                    do
                    {
                      v279[v281] = (*v57)[v281];
                      v279[v281 + 1] = (*v57)[v281 + 1];
                      v279[v281 + 2] = (*v57)[v281 + 2];
                      v279[v281 + 3] = (*v57)[v281 + 3];
                      v281 += 4;
                    }
                    while ( v255 - v280 != v281 );
                    if ( (v255 & 3) != 0 )
                      goto LABEL_296;
                  }
                  else
                  {
                    v281 = 0;
                    if ( (v255 & 3) == 0 )
                      goto LABEL_298;
LABEL_296:
                    v282 = -v280;
                    do
                    {
                      v279[v281] = (*v57)[v281];
                      ++v281;
                      ++v282;
                    }
                    while ( v282 );
                  }
LABEL_298:
                  v283 = *v57;
                  if ( *v57 )
                  {
                    if ( *v376 )
                    {
                      ++gNumAlignedFree;
                      sAlignedFreeFunc(v283);
                      v61 = v371;
                      v56 = v374;
                      v77 = v373;
                      v50 = this;
                      v255 = *v373;
                    }
                    *v57 = 0;
                  }
                  *v376 = 1;
                  *v57 = v279;
                  *v56 = v277;
                }
                v263 = v255;
              }
              (*v57)[v263] = 0;
              *v77 = v263 + 1;
              v62 = v399;
              prev = v415;
              break;
            }
            v265 = v264->target;
            v266 = v264->next;
            v267 = &v264->reverse->next;
            if ( v264->next == v264 )
            {
              v266 = 0;
            }
            else
            {
              v266->prev = v264->prev;
              v264->prev->next = v266;
            }
            v267[3]->reverse = v266;
            v268 = *v267;
            if ( *v267 == (btConvexHullInternal::Edge *)v267 )
            {
              v265->edges = 0;
              v269 = v267 + 1;
            }
            else
            {
              v269 = v267 + 1;
              v268->prev = v267[1];
              v267[1]->next = v268;
              v265->edges = v268;
            }
            *(_OWORD *)&v264->target = 0;
            *(_OWORD *)&v264->prev = 0;
            v264->next = v50->edgePool.freeObjects;
            v50->edgePool.freeObjects = v264;
            v269[1] = 0;
            *v269 = 0;
            *v267 = v50->edgePool.freeObjects;
            v50->edgePool.freeObjects = (btConvexHullInternal::Edge *)v267;
            --v50->usedEdgePairs;
            v270 = *v77;
            v255 = *v56;
            if ( *v77 == *v56 )
            {
              v255 = 2 * v270;
              if ( !v270 )
                v255 = 1;
              if ( v270 >= v255 )
              {
                v255 = *v77;
              }
              else
              {
                if ( v255 )
                {
                  ++gNumAlignedAllocs;
                  v271 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v255, 16);
                  v61 = v371;
                  v56 = v374;
                  v77 = v373;
                  v50 = this;
                  v272 = v271;
                  v270 = *v373;
                  if ( *v373 <= 0 )
                    goto LABEL_277;
                }
                else
                {
                  v272 = 0;
                  if ( v270 <= 0 )
                    goto LABEL_277;
                }
                v273 = v270 & 3;
                if ( (unsigned __int64)(v270 - 1LL) >= 3 )
                {
                  v274 = 0;
                  do
                  {
                    v272[v274] = (*v57)[v274];
                    v272[v274 + 1] = (*v57)[v274 + 1];
                    v272[v274 + 2] = (*v57)[v274 + 2];
                    v272[v274 + 3] = (*v57)[v274 + 3];
                    v274 += 4;
                  }
                  while ( v270 - v273 != v274 );
                  if ( (v270 & 3) != 0 )
                    goto LABEL_275;
                }
                else
                {
                  v274 = 0;
                  if ( (v270 & 3) == 0 )
                    goto LABEL_277;
LABEL_275:
                  v275 = -v273;
                  do
                  {
                    v272[v274] = (*v57)[v274];
                    ++v274;
                    ++v275;
                  }
                  while ( v275 );
                }
LABEL_277:
                v276 = *v57;
                if ( *v57 )
                {
                  if ( *v376 )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(v276);
                    v61 = v371;
                    v56 = v374;
                    v77 = v373;
                    v50 = this;
                    v270 = *v373;
                  }
                  *v57 = 0;
                }
                *v376 = 1;
                *v57 = v272;
                *v56 = v255;
                v75 = v385;
              }
            }
            v262 = v270;
            (*v57)[v270] = v265;
            continue;
          }
        }
LABEL_30:
        v61->face = v392;
        v61->reverse->face = prev->face;
        v64 = (btConvexHullInternal::Edge *)v405;
        if ( !v405 )
          v64 = v61;
        v405 = (btConvexHullInternal::Edge ***)v64;
        v51 = v402;
      }
      if ( v74 != v429 )
      {
        v72 = v429;
        goto LABEL_41;
      }
      if ( v412 > 0 )
      {
        v405[2][3] = (btConvexHullInternal::Edge *)v385->target;
        v286 = (btConvexHullInternal::Edge ****)v73->reverse;
        *v286 = v405;
        v405[1] = (btConvexHullInternal::Edge **)v286;
        v287 = v385->reverse;
        *v405 = &v287->next;
        v287->prev = (btConvexHullInternal::Edge *)v405;
        v288 = v373;
        goto LABEL_392;
      }
      v288 = v373;
      if ( v405 == (btConvexHullInternal::Edge ***)v385->reverse )
        goto LABEL_392;
      v289 = *v373;
      v290 = *v56;
      if ( *v373 == *v56 )
      {
        v290 = 1;
        if ( v289 )
          v290 = 2 * v289;
        if ( v289 >= v290 )
        {
          v290 = *v373;
        }
        else
        {
          if ( v290 )
          {
            ++gNumAlignedAllocs;
            v291 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v290, 16);
            v56 = v374;
            v288 = v373;
            v50 = this;
            v292 = v291;
            v289 = *v373;
            if ( *v373 <= 0 )
              goto LABEL_333;
          }
          else
          {
            v292 = 0;
            if ( v289 <= 0 )
              goto LABEL_333;
          }
          v293 = v289 & 3;
          if ( (unsigned __int64)(v289 - 1LL) >= 3 )
          {
            v294 = 0;
            do
            {
              v292[v294] = (*v57)[v294];
              v292[v294 + 1] = (*v57)[v294 + 1];
              v292[v294 + 2] = (*v57)[v294 + 2];
              v292[v294 + 3] = (*v57)[v294 + 3];
              v294 += 4;
            }
            while ( v289 - v293 != v294 );
            if ( (v289 & 3) != 0 )
              goto LABEL_331;
          }
          else
          {
            v294 = 0;
            if ( (v289 & 3) == 0 )
              goto LABEL_333;
LABEL_331:
            v295 = -v293;
            do
            {
              v292[v294] = (*v57)[v294];
              ++v294;
              ++v295;
            }
            while ( v295 );
          }
LABEL_333:
          v296 = *v57;
          if ( *v57 )
          {
            if ( *v376 )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(v296);
              v56 = v374;
              v288 = v373;
              v50 = this;
              v289 = *v373;
            }
            *v57 = 0;
          }
          *v376 = 1;
          *v57 = v292;
          *v56 = v290;
          v75 = v385;
        }
      }
      (*v57)[v289] = v75->target;
      v297 = v289 + 1;
      *v288 = v289 + 1;
      v298 = *v405;
      if ( *v405 != (btConvexHullInternal::Edge **)v75->reverse )
      {
        v299 = 0;
        do
        {
          v300 = (btConvexHullInternal::Vertex *)v298[3];
          v301 = *v298;
          v302 = (btConvexHullInternal::Edge **)v298[2];
          if ( *v298 == (btConvexHullInternal::Edge *)v298 )
          {
            v301 = 0;
          }
          else
          {
            v301->prev = v298[1];
            v298[1]->next = v301;
          }
          v302[3]->reverse = v301;
          v303 = *v302;
          if ( *v302 == (btConvexHullInternal::Edge *)v302 )
          {
            v300->edges = 0;
            v304 = v302 + 1;
          }
          else
          {
            v304 = v302 + 1;
            v303->prev = v302[1];
            v302[1]->next = v303;
            v300->edges = v303;
          }
          *(_OWORD *)(v298 + 3) = v299;
          *(_OWORD *)(v298 + 1) = v299;
          *v298 = v50->edgePool.freeObjects;
          v50->edgePool.freeObjects = (btConvexHullInternal::Edge *)v298;
          v304[1] = v299;
          *v304 = v299;
          *v302 = v50->edgePool.freeObjects;
          v50->edgePool.freeObjects = (btConvexHullInternal::Edge *)v302;
          --v50->usedEdgePairs;
          v305 = *v288;
          v290 = *v56;
          if ( *v288 == *v56 )
          {
            v290 = 2 * v305;
            if ( !v305 )
              v290 = 1;
            if ( v305 < v290 )
            {
              if ( v290 )
              {
                ++gNumAlignedAllocs;
                v306 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v290, 16);
                v299 = 0;
                v56 = v374;
                v288 = v373;
                v50 = this;
                v307 = v306;
                v305 = *v373;
                if ( *v373 <= 0 )
                  goto LABEL_363;
              }
              else
              {
                v307 = 0;
                if ( v305 <= 0 )
                {
LABEL_363:
                  v311 = *v57;
                  if ( *v57 )
                  {
                    if ( *v376 )
                    {
                      ++gNumAlignedFree;
                      sAlignedFreeFunc(v311);
                      v299 = 0;
                      v56 = v374;
                      v288 = v373;
                      v50 = this;
                      v305 = *v373;
                    }
                    *v57 = 0;
                  }
                  *v376 = 1;
                  *v57 = v307;
                  *v56 = v290;
                  v75 = v385;
                  goto LABEL_368;
                }
              }
              v308 = v305 & 3;
              if ( (unsigned __int64)(v305 - 1LL) >= 3 )
              {
                v309 = 0;
                do
                {
                  v307[v309] = (*v57)[v309];
                  v307[v309 + 1] = (*v57)[v309 + 1];
                  v307[v309 + 2] = (*v57)[v309 + 2];
                  v307[v309 + 3] = (*v57)[v309 + 3];
                  v309 += 4;
                }
                while ( v305 - v308 != v309 );
                if ( (v305 & 3) == 0 )
                  goto LABEL_363;
              }
              else
              {
                v309 = 0;
                if ( (v305 & 3) == 0 )
                  goto LABEL_363;
              }
              v310 = -v308;
              do
              {
                v307[v309] = (*v57)[v309];
                ++v309;
                ++v310;
              }
              while ( v310 );
              goto LABEL_363;
            }
            v290 = *v288;
          }
LABEL_368:
          (*v57)[v305] = v300;
          v297 = v305 + 1;
          *v288 = v305 + 1;
          v298 = *v405;
        }
        while ( *v405 != (btConvexHullInternal::Edge **)v75->reverse );
      }
      if ( v297 != v290 )
      {
LABEL_391:
        (*v57)[v297] = 0;
        *v288 = v297 + 1;
LABEL_392:
        v50->vertexList = **v57;
        v319 = *v288;
        if ( *v288 <= 0 )
          goto LABEL_487;
        LODWORD(v320) = 0;
        v321 = 0;
        while ( 1 )
        {
          if ( (int)v320 >= v319 )
            goto LABEL_486;
          v386 = v319;
          do
          {
            v322 = (int)v320;
            v323 = (*v57)[(int)v320 + 1];
            LODWORD(v320) = v320 + 2;
            if ( !v323 )
              continue;
            v324 = (*v57)[v322];
            p_firstNearbyFace = &v324->firstNearbyFace;
            v320 = (int)v320;
            v325 = 0;
            v379 = v324;
            do
            {
              lastNearbyFace = v324->lastNearbyFace;
              v327 = &v323->firstNearbyFace;
              v328 = lastNearbyFace == 0;
              p_nextWithSameNearbyVertex = &lastNearbyFace->nextWithSameNearbyVertex;
              if ( v328 )
                p_nextWithSameNearbyVertex = p_firstNearbyFace;
              *p_nextWithSameNearbyVertex = v323->firstNearbyFace;
              v330 = v323->lastNearbyFace;
              if ( v330 )
                v324->lastNearbyFace = v330;
              v400 = v320;
              v331 = *v327;
              for ( LODWORD(v332) = v325; v331; v331 = v331->nextWithSameNearbyVertex )
                v331->nearbyVertex = v324;
              *(_OWORD *)v327 = v321;
              while ( 1 )
              {
                v333 = v323->edges;
                if ( !v333 )
                  break;
                v334 = *v288;
                v335 = *v56;
                if ( ((unsigned __int8)v332 & 1) != 0 )
                  goto LABEL_431;
                if ( v334 == v335 )
                {
                  v335 = 2 * v334;
                  if ( !v334 )
                    v335 = 1;
                  if ( v334 < v335 )
                  {
                    if ( v335 )
                    {
                      ++gNumAlignedAllocs;
                      v336 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v335, 16);
                      v324 = v379;
                      v321 = 0;
                      v56 = v374;
                      v288 = v373;
                      v50 = this;
                      v332 = v336;
                      v334 = *v373;
                      if ( *v373 <= 0 )
                        goto LABEL_425;
                    }
                    else
                    {
                      v332 = 0;
                      if ( v334 <= 0 )
                      {
LABEL_425:
                        v340 = *v57;
                        if ( *v57 )
                        {
                          if ( *v376 )
                          {
                            ++gNumAlignedFree;
                            sAlignedFreeFunc(v340);
                            v324 = v379;
                            v321 = 0;
                            v56 = v374;
                            v288 = v373;
                            v50 = this;
                            v334 = *v373;
                          }
                          *v57 = 0;
                        }
                        *v376 = 1;
                        *v57 = v332;
                        *v56 = v335;
                        goto LABEL_430;
                      }
                    }
                    v337 = v334 & 3;
                    if ( (unsigned __int64)(v334 - 1LL) >= 3 )
                    {
                      v338 = 0;
                      do
                      {
                        v332[v338] = (*v57)[v338];
                        v332[v338 + 1] = (*v57)[v338 + 1];
                        v332[v338 + 2] = (*v57)[v338 + 2];
                        v332[v338 + 3] = (*v57)[v338 + 3];
                        v338 += 4;
                      }
                      while ( v334 - v337 != v338 );
                      if ( (v334 & 3) == 0 )
                        goto LABEL_425;
                    }
                    else
                    {
                      v338 = 0;
                      if ( (v334 & 3) == 0 )
                        goto LABEL_425;
                    }
                    v339 = -v337;
                    do
                    {
                      v332[v338] = (*v57)[v338];
                      ++v338;
                      ++v339;
                    }
                    while ( v339 );
                    goto LABEL_425;
                  }
                  v335 = *v288;
                }
LABEL_430:
                (*v57)[v334++] = v324;
                *v288 = v334;
                v333 = v323->edges;
                LOBYTE(v332) = 1;
LABEL_431:
                if ( v334 != v335 )
                  goto LABEL_453;
                v341 = 2 * v335;
                if ( !v335 )
                  v341 = 1;
                if ( v335 >= v341 )
                {
                  v334 = v335;
                  goto LABEL_453;
                }
                v372 = (int)v332;
                if ( v341 )
                {
                  ++gNumAlignedAllocs;
                  v342 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v341, 16);
                  v324 = v379;
                  v321 = 0;
                  v56 = v374;
                  v288 = v373;
                  v50 = this;
                  v332 = v342;
                  v335 = *v373;
                  if ( *v373 <= 0 )
                    goto LABEL_448;
                }
                else
                {
                  v332 = 0;
                  if ( v335 <= 0 )
                    goto LABEL_448;
                }
                v343 = v335 & 3;
                if ( (unsigned __int64)(v335 - 1LL) >= 3 )
                {
                  v344 = 0;
                  do
                  {
                    v332[v344] = (*v57)[v344];
                    v332[v344 + 1] = (*v57)[v344 + 1];
                    v332[v344 + 2] = (*v57)[v344 + 2];
                    v332[v344 + 3] = (*v57)[v344 + 3];
                    v344 += 4;
                  }
                  while ( v335 - v343 != v344 );
                  if ( (v335 & 3) == 0 )
                    goto LABEL_448;
LABEL_446:
                  v345 = -v343;
                  do
                  {
                    v332[v344] = (*v57)[v344];
                    ++v344;
                    ++v345;
                  }
                  while ( v345 );
                  goto LABEL_448;
                }
                v344 = 0;
                if ( (v335 & 3) != 0 )
                  goto LABEL_446;
LABEL_448:
                v346 = *v57;
                if ( *v57 )
                {
                  if ( *v376 )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(v346);
                    v324 = v379;
                    v321 = 0;
                    v56 = v374;
                    v288 = v373;
                    v50 = this;
                    v335 = *v373;
                  }
                  *v57 = 0;
                }
                *v376 = 1;
                *v57 = v332;
                *v56 = v341;
                v334 = v335;
                LODWORD(v332) = v372;
LABEL_453:
                (*v57)[v334] = v333->target;
                *v288 = v334 + 1;
                v347 = &v323->edges->next;
                v348 = *v347;
                v349 = (btConvexHullInternal::Edge **)v347[2];
                if ( *v347 == (btConvexHullInternal::Edge *)v347 )
                {
                  v348 = 0;
                }
                else
                {
                  v348->prev = v347[1];
                  v347[1]->next = v348;
                }
                v349[3]->reverse = v348;
                v350 = *v349;
                if ( *v349 == (btConvexHullInternal::Edge *)v349 )
                {
                  v347[3]->reverse = 0;
                  v351 = v349 + 1;
                }
                else
                {
                  v351 = v349 + 1;
                  v350->prev = v349[1];
                  v349[1]->next = v350;
                  v347[3]->reverse = v350;
                }
                *(_OWORD *)(v347 + 3) = v321;
                *(_OWORD *)(v347 + 1) = v321;
                *v347 = v50->edgePool.freeObjects;
                v50->edgePool.freeObjects = (btConvexHullInternal::Edge *)v347;
                v351[1] = v321;
                *v351 = v321;
                *v349 = v50->edgePool.freeObjects;
                v50->edgePool.freeObjects = (btConvexHullInternal::Edge *)v349;
                --v50->usedEdgePairs;
              }
              v325 = (int)v332;
              v352 = *v57;
              v323 = (*v57)[v400];
              v320 = v400 + 1;
            }
            while ( v323 );
            if ( (v325 & 1) != 0 )
            {
              v353 = *v288;
              if ( *v288 == *v56 )
              {
                v354 = 2 * v353;
                if ( !v353 )
                  v354 = 1;
                if ( v353 < v354 )
                {
                  if ( v354 )
                  {
                    ++gNumAlignedAllocs;
                    v355 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v354, 16);
                    v321 = 0;
                    v56 = v374;
                    v288 = v373;
                    v50 = this;
                    v352 = v355;
                    v353 = *v373;
                    if ( *v373 <= 0 )
                      goto LABEL_477;
                  }
                  else
                  {
                    v352 = 0;
                    if ( v353 <= 0 )
                      goto LABEL_477;
                  }
                  v356 = v353 & 3;
                  if ( (unsigned __int64)(v353 - 1LL) >= 3 )
                  {
                    v357 = 0;
                    do
                    {
                      v352[v357] = (*v57)[v357];
                      v352[v357 + 1] = (*v57)[v357 + 1];
                      v352[v357 + 2] = (*v57)[v357 + 2];
                      v352[v357 + 3] = (*v57)[v357 + 3];
                      v357 += 4;
                    }
                    while ( v353 - v356 != v357 );
                    if ( (v353 & 3) != 0 )
                      goto LABEL_475;
                  }
                  else
                  {
                    v357 = 0;
                    if ( (v353 & 3) == 0 )
                      goto LABEL_477;
LABEL_475:
                    v358 = -v356;
                    do
                    {
                      v352[v357] = (*v57)[v357];
                      ++v357;
                      ++v358;
                    }
                    while ( v358 );
                  }
LABEL_477:
                  v359 = *v57;
                  if ( *v57 )
                  {
                    if ( *v376 )
                    {
                      ++gNumAlignedFree;
                      sAlignedFreeFunc(v359);
                      v321 = 0;
                      v56 = v374;
                      v288 = v373;
                      v50 = this;
                      v353 = *v373;
                    }
                    *v57 = 0;
                  }
                  *v376 = 1;
                  *v57 = v352;
                  *v56 = v354;
                }
              }
              v352[v353] = 0;
              *v288 = v353 + 1;
            }
            v319 = v386;
          }
          while ( (int)v320 < v319 );
          v319 = *v288;
LABEL_486:
          if ( (int)v320 >= v319 )
          {
LABEL_487:
            if ( v319 < 0 )
            {
              if ( *v56 < 0 )
              {
                v360 = *v57;
                if ( *v57 )
                {
                  if ( *v376 )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(v360);
                    v56 = v374;
                    v288 = v373;
                  }
                  *v57 = 0;
                }
                *v376 = 1;
                *v57 = 0;
                *v56 = 0;
              }
              v361 = v319;
              if ( (-v319 & 7LL) != 0 )
              {
                v362 = -(-v319 & 7LL);
                do
                {
                  (*v57)[v361++] = 0;
                  ++v362;
                }
                while ( v362 );
              }
              if ( (unsigned int)v319 <= 0xFFFFFFF8 )
              {
                do
                {
                  (*v57)[v361] = 0;
                  (*v57)[v361 + 1] = 0;
                  (*v57)[v361 + 2] = 0;
                  (*v57)[v361 + 3] = 0;
                  (*v57)[v361 + 4] = 0;
                  (*v57)[v361 + 5] = 0;
                  (*v57)[v361 + 6] = 0;
                  (*v57)[v361 + 7] = 0;
                  v361 += 8;
                }
                while ( v361 );
              }
            }
            *v288 = 0;
            *(_QWORD *)&v392->origin.x = (unsigned int)v413 | (unsigned __int64)v432;
            *(_QWORD *)&v392->origin.z = v431;
            return 1;
          }
        }
      }
      v312 = 1;
      if ( v290 )
        v312 = 2 * v290;
      if ( v290 >= v312 )
      {
LABEL_390:
        v297 = v290;
        goto LABEL_391;
      }
      if ( v312 )
      {
        ++gNumAlignedAllocs;
        v313 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v312, 16);
        v56 = v374;
        v288 = v373;
        v50 = this;
        v314 = v313;
        v290 = *v373;
        if ( *v373 <= 0 )
          goto LABEL_385;
      }
      else
      {
        v314 = 0;
        if ( v290 <= 0 )
        {
LABEL_385:
          v318 = *v57;
          if ( *v57 )
          {
            if ( *v376 )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(v318);
              v56 = v374;
              v288 = v373;
              v50 = this;
              v290 = *v373;
            }
            *v57 = 0;
          }
          *v376 = 1;
          *v57 = v314;
          *v56 = v312;
          goto LABEL_390;
        }
      }
      v315 = v290 & 3;
      if ( (unsigned __int64)(v290 - 1LL) >= 3 )
      {
        v316 = 0;
        do
        {
          v314[v316] = (*v57)[v316];
          v314[v316 + 1] = (*v57)[v316 + 1];
          v314[v316 + 2] = (*v57)[v316 + 2];
          v314[v316 + 3] = (*v57)[v316 + 3];
          v316 += 4;
        }
        while ( v290 - v315 != v316 );
        if ( (v290 & 3) == 0 )
          goto LABEL_385;
      }
      else
      {
        v316 = 0;
        if ( (v290 & 3) == 0 )
          goto LABEL_385;
      }
      v317 = -v315;
      do
      {
        v314[v316] = (*v57)[v316];
        ++v316;
        ++v317;
      }
      while ( v317 );
      goto LABEL_385;
    }
  }
  return 0;
}


// Address: 0x1d6b030 | Name: _ZN20btConvexHullComputer7computeEPKvbiiff
btScalar __fastcall btConvexHullComputer::compute(
        btConvexHullComputer *this,
        const void *coords,
        bool doubleCoords,
        int stride,
        int count,
        btScalar shrink,
        btScalar shrinkClamp)
{
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  btVector3 *v10; // rdi
  btConvexHullComputer::Edge *v11; // rdi
  int *v12; // rdi
  __int64 m_size; // rbx
  btVector3 *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  btConvexHullComputer::Edge *v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  btConvexHullComputer::Edge *v24; // rsi
  __int64 v25; // rcx
  btConvexHullComputer::Edge *v26; // rdx
  btConvexHullComputer::Edge *v27; // rdx
  btConvexHullComputer::Edge *v28; // rdx
  btConvexHullComputer::Edge *v29; // rdx
  __int64 v30; // rbx
  int *v31; // rdi
  btConvexHullInternal::Vertex *vertexList; // rbx
  btConvexHullInternal::Vertex **v33; // rax
  __int64 v34; // r8
  btConvexHullInternal::Vertex **v35; // rbp
  btConvexHullInternal::Vertex **v36; // r9
  __int64 v37; // r10
  btConvexHullInternal::Vertex **v38; // r14
  const btConvexHullInternal::Vertex *v39; // r15
  btVector3 Coordinates; // kr00_16
  int v41; // eax
  int v42; // ebx
  __int64 v43; // r8
  btVector3 *v44; // r12
  __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  btVector3 *v49; // rsi
  __int64 v50; // rdx
  __int64 v51; // rdi
  __int64 v52; // rcx
  __int64 v53; // rax
  btVector3 *v54; // rdi
  btConvexHullInternal::Edge *edges; // r11
  int v56; // edi
  int v57; // r15d
  btConvexHullInternal::Edge *v58; // r12
  int copy; // eax
  int v60; // r14d
  int v61; // eax
  int v62; // ecx
  btConvexHullInternal::Vertex **v63; // rbx
  btConvexHullComputer::Edge *v64; // rax
  btConvexHullComputer::Edge *v65; // rbx
  int v66; // eax
  __int64 v67; // rcx
  unsigned __int64 v68; // rdx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rsi
  btConvexHullComputer::Edge *v73; // rdi
  btConvexHullComputer::Edge *v74; // rdi
  btConvexHullComputer::Edge *v75; // rdi
  btConvexHullComputer::Edge *v76; // rdi
  __int64 v77; // rcx
  __int64 v78; // rax
  btConvexHullComputer::Edge *v79; // rdx
  btConvexHullComputer::Edge *v80; // rdi
  btConvexHullComputer::Edge *v81; // rcx
  __int64 v82; // rax
  int v83; // eax
  int v84; // edx
  btConvexHullInternal::Vertex **v85; // rbx
  btConvexHullComputer::Edge *v86; // rax
  btConvexHullComputer::Edge *v87; // rbx
  __int64 v88; // rcx
  unsigned __int64 v89; // rdx
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rsi
  btConvexHullComputer::Edge *v94; // rdi
  btConvexHullComputer::Edge *v95; // rdi
  btConvexHullComputer::Edge *v96; // rdi
  btConvexHullComputer::Edge *v97; // rdi
  __int64 v98; // rcx
  __int64 v99; // rax
  btConvexHullComputer::Edge *v100; // rdx
  btConvexHullComputer::Edge *v101; // rdi
  btConvexHullComputer::Edge *v102; // rdx
  __int64 v103; // rax
  btConvexHullComputer::Edge *v104; // rbx
  __int64 v105; // rax
  __int64 v106; // rsi
  __int64 v107; // rdx
  btConvexHullInternal::Vertex *target; // r14
  unsigned int v109; // ecx
  int v110; // ecx
  btConvexHullInternal::Vertex **v111; // rax
  unsigned __int64 v112; // rcx
  unsigned __int64 v113; // rdx
  __int64 v114; // rsi
  unsigned __int64 v115; // rax
  btConvexHullInternal::Vertex **v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rsi
  btConvexHullInternal::Vertex **v119; // rax
  btConvexHullInternal::Vertex **v120; // rdx
  __int64 v121; // r8
  __int64 v122; // rsi
  __int64 v123; // rdi
  __int128 v124; // xmm1
  __int128 v125; // xmm1
  __int128 v126; // xmm1
  btConvexHullInternal::Vertex **v127; // rdi
  __int64 v128; // rsi
  __int64 v129; // r8
  unsigned __int64 v130; // rdx
  int v131; // ecx
  unsigned __int64 v132; // r15
  btConvexHullInternal::Vertex *v133; // rax
  btConvexHullInternal::Edge *v134; // rbp
  btConvexHullInternal::Edge *v135; // r14
  int v136; // eax
  int v137; // ecx
  int v138; // r12d
  int *v139; // rbx
  int *v140; // rdi
  __int64 v141; // r9
  unsigned __int64 v142; // rcx
  unsigned __int64 v143; // rdx
  __int64 v144; // rsi
  __int64 v145; // r9
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // rsi
  __int64 v149; // r8
  __int64 v150; // rsi
  __int64 v151; // rdx
  __int128 v152; // xmm1
  __int128 v153; // xmm1
  __int128 v154; // xmm1
  __int128 v155; // xmm1
  __int64 v156; // rdx
  __int64 v157; // rsi
  __int64 v158; // r8
  __int64 v159; // rax
  __int128 v160; // xmm1
  btConvexHullInternal::Edge *prev; // rcx
  btVector3 *m_data; // rdi
  btConvexHullComputer::Edge *v164; // rdi
  int *v165; // rdi
  btScalar amount[2]; // [rsp+8h] [rbp-170h]
  int amounta; // [rsp+8h] [rbp-170h]
  int amountb; // [rsp+8h] [rbp-170h]
  int amountc; // [rsp+8h] [rbp-170h]
  btScalar amountd[2]; // [rsp+8h] [rbp-170h]
  btScalar clampAmounta[2]; // [rsp+10h] [rbp-168h]
  btVector3 v173; // [rsp+18h] [rbp-160h]
  int v174; // [rsp+2Ch] [rbp-14Ch]
  btConvexHullInternal::Vertex **v175; // [rsp+30h] [rbp-148h]
  btConvexHullInternal::Edge *v176; // [rsp+38h] [rbp-140h]
  int v177; // [rsp+40h] [rbp-138h]
  int v178; // [rsp+40h] [rbp-138h]
  __int64 v179; // [rsp+40h] [rbp-138h]
  float v180; // [rsp+4Ch] [rbp-12Ch]
  btConvexHullInternal::Vertex **v181; // [rsp+50h] [rbp-128h]
  btConvexHullInternal::Vertex **v182; // [rsp+50h] [rbp-128h]
  btConvexHullInternal::Vertex **v183; // [rsp+50h] [rbp-128h]
  btConvexHullInternal::Vertex **v184; // [rsp+50h] [rbp-128h]
  int v185; // [rsp+60h] [rbp-118h]
  int v186; // [rsp+60h] [rbp-118h]
  int v187; // [rsp+60h] [rbp-118h]
  btConvexHullInternal::Vertex **ptr; // [rsp+70h] [rbp-108h]
  btConvexHullInternal::Vertex **v189; // [rsp+78h] [rbp-100h]
  __int64 v190; // [rsp+80h] [rbp-F8h]
  btConvexHullInternal v191; // [rsp+88h] [rbp-F0h] BYREF

  if ( count <= 0 )
  {
    m_data = this->vertices.m_data;
    if ( m_data )
    {
      if ( this->vertices.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(m_data);
      }
      this->vertices.m_data = 0;
    }
    this->vertices.m_ownsMemory = 1;
    this->vertices.m_data = 0;
    *(_QWORD *)&this->vertices.m_size = 0;
    v164 = this->edges.m_data;
    if ( v164 )
    {
      if ( this->edges.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v164);
      }
      this->edges.m_data = 0;
    }
    this->edges.m_ownsMemory = 1;
    this->edges.m_data = 0;
    *(_QWORD *)&this->edges.m_size = 0;
    v165 = this->faces.m_data;
    if ( v165 )
    {
      if ( this->faces.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v165);
      }
      this->faces.m_data = 0;
    }
    this->faces.m_ownsMemory = 1;
    this->faces.m_data = 0;
    *(_QWORD *)&this->faces.m_size = 0;
    return 0.0;
  }
  else
  {
    memset(&v191.vertexPool, 0, 24);
    v191.vertexPool.arraySize = 256;
    memset(&v191.edgePool, 0, 24);
    v191.edgePool.arraySize = 256;
    memset(&v191.facePool, 0, 24);
    v191.facePool.arraySize = 256;
    v191.originalVertices.m_ownsMemory = 1;
    v191.originalVertices.m_data = 0;
    *(_QWORD *)&v191.originalVertices.m_size = 0;
    btConvexHullInternal::compute(&v191, coords, doubleCoords, stride, count);
    v8 = 0;
    v9 = (__m128)LODWORD(shrinkClamp);
    if ( shrink > 0.0 )
    {
      v8 = (__m128)LODWORD(shrink);
      v8.m128_f32[0] = btConvexHullInternal::shrink(&v191, (__m128)LODWORD(shrink), shrinkClamp, shrink);
      v9 = 0;
      if ( v8.m128_f32[0] < 0.0 )
      {
        v10 = this->vertices.m_data;
        v180 = v8.m128_f32[0];
        if ( v10 )
        {
          if ( this->vertices.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v10);
          }
          this->vertices.m_data = 0;
        }
        this->vertices.m_ownsMemory = 1;
        this->vertices.m_data = 0;
        *(_QWORD *)&this->vertices.m_size = 0;
        v11 = this->edges.m_data;
        if ( v11 )
        {
          if ( this->edges.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v11);
          }
          this->edges.m_data = 0;
        }
        this->edges.m_ownsMemory = 1;
        this->edges.m_data = 0;
        *(_QWORD *)&this->edges.m_size = 0;
        v12 = this->faces.m_data;
        if ( v12 )
        {
          if ( this->faces.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v12);
          }
          this->faces.m_data = 0;
        }
        this->faces.m_ownsMemory = 1;
        this->faces.m_data = 0;
        *(_QWORD *)&this->faces.m_size = 0;
        goto LABEL_205;
      }
    }
    m_size = this->vertices.m_size;
    v180 = v8.m128_f32[0];
    if ( m_size < 0 )
    {
      if ( this->vertices.m_capacity < 0 )
      {
        v14 = this->vertices.m_data;
        if ( v14 )
        {
          if ( this->vertices.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v14);
          }
          this->vertices.m_data = 0;
        }
        this->vertices.m_ownsMemory = 1;
        this->vertices.m_data = 0;
        this->vertices.m_capacity = 0;
      }
      v15 = m_size;
      if ( (-(int)m_size & 3LL) != 0 )
      {
        v16 = m_size;
        v17 = 0;
        do
        {
          v9.m128_u64[1] = *(_QWORD *)&v173.m_floats[2];
          this->vertices.m_data[v16] = v173;
          --v17;
          ++v16;
        }
        while ( -(-(int)m_size & 3LL) != v17 );
        v15 = m_size - v17;
      }
      if ( (unsigned int)m_size <= 0xFFFFFFFC )
      {
        v18 = v15;
        do
        {
          this->vertices.m_data[v18] = v173;
          this->vertices.m_data[v18 + 1] = v173;
          this->vertices.m_data[v18 + 2] = v173;
          v9.m128_u64[1] = *(_QWORD *)&v173.m_floats[2];
          this->vertices.m_data[v18 + 3] = v173;
          v18 += 4;
          v15 += 4;
        }
        while ( v15 );
      }
    }
    this->vertices.m_size = 0;
    v19 = this->edges.m_size;
    if ( v19 < 0 )
    {
      if ( this->edges.m_capacity < 0 )
      {
        v20 = this->edges.m_data;
        if ( v20 )
        {
          if ( this->edges.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v20);
          }
          this->edges.m_data = 0;
        }
        this->edges.m_ownsMemory = 1;
        this->edges.m_data = 0;
        this->edges.m_capacity = 0;
      }
      v21 = v19;
      if ( (-(int)v19 & 3LL) != 0 )
      {
        v22 = v19;
        v23 = 0;
        do
        {
          v24 = this->edges.m_data;
          v24[v22].targetVertex = 0;
          *(_QWORD *)&v24[v22].next = 0;
          --v23;
          ++v22;
        }
        while ( -(-(int)v19 & 3LL) != v23 );
        v21 = v19 - v23;
      }
      if ( (unsigned int)v19 <= 0xFFFFFFFC )
      {
        v25 = v21;
        do
        {
          v26 = this->edges.m_data;
          v26[v25].targetVertex = 0;
          *(_QWORD *)&v26[v25].next = 0;
          v27 = this->edges.m_data;
          v27[v25 + 1].targetVertex = 0;
          *(_QWORD *)&v27[v25 + 1].next = 0;
          v28 = this->edges.m_data;
          v28[v25 + 2].targetVertex = 0;
          *(_QWORD *)&v28[v25 + 2].next = 0;
          v29 = this->edges.m_data;
          v29[v25 + 3].targetVertex = 0;
          *(_QWORD *)&v29[v25 + 3].next = 0;
          v25 += 4;
          v21 += 4;
        }
        while ( v21 );
      }
    }
    this->edges.m_size = 0;
    v30 = this->faces.m_size;
    if ( v30 < 0 )
    {
      v31 = this->faces.m_data;
      if ( this->faces.m_capacity < 0 )
      {
        if ( v31 && this->faces.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v31);
        }
        this->faces.m_ownsMemory = 1;
        this->faces.m_data = 0;
        this->faces.m_capacity = 0;
        v31 = 0;
      }
      memset(&v31[v30], 0, -4 * v30);
    }
    this->faces.m_size = 0;
    vertexList = v191.vertexList;
    if ( v191.vertexList->copy < 0 )
    {
      v191.vertexList->copy = 0;
      ++gNumAlignedAllocs;
      v33 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8u, 16);
      *v33 = vertexList;
      v34 = 0;
      v35 = v33;
      v189 = v33;
      ptr = v33;
      v36 = v33;
      v174 = 1;
      v37 = 1;
      while ( 1 )
      {
        *(_QWORD *)amount = v37;
        v38 = v36;
        *(_QWORD *)clampAmounta = v34;
        v39 = v35[v34];
        Coordinates = btConvexHullInternal::getCoordinates(&v191, v39);
        v9.m128_u64[0] = *(_QWORD *)&Coordinates.m_floats[2];
        v8.m128_u64[0] = *(_QWORD *)Coordinates.m_floats;
        v41 = this->vertices.m_size;
        if ( v41 != this->vertices.m_capacity )
          goto LABEL_75;
        v42 = 2 * v41;
        if ( !v41 )
          v42 = 1;
        v37 = *(_QWORD *)amount;
        v43 = *(_QWORD *)clampAmounta;
        if ( v41 < v42 )
          break;
        v36 = v38;
LABEL_76:
        v8 = _mm_movelh_ps(v8, v9);
        this->vertices.m_data[v41] = (btVector3)v8;
        ++this->vertices.m_size;
        edges = v39->edges;
        if ( !edges )
          goto LABEL_159;
        v56 = -1;
        v57 = -1;
        v58 = edges;
        v176 = edges;
        do
        {
          copy = v58->copy;
          if ( copy >= 0 )
            goto LABEL_155;
          v60 = this->edges.m_size;
          v61 = v60;
          if ( v60 == this->edges.m_capacity )
          {
            v62 = 2 * v60;
            if ( !v60 )
              v62 = 1;
            v61 = this->edges.m_size;
            if ( v60 < v62 )
            {
              v185 = v56;
              amounta = v37;
              v177 = v62;
              if ( v62 )
              {
                ++gNumAlignedAllocs;
                v63 = v36;
                v64 = (btConvexHullComputer::Edge *)sAlignedAllocFunc(12LL * v62, 16);
                v43 = *(_QWORD *)clampAmounta;
                edges = v176;
                LODWORD(v37) = amounta;
                v36 = v63;
                v65 = v64;
                v66 = this->edges.m_size;
                if ( v66 <= 0 )
                  goto LABEL_94;
              }
              else
              {
                v66 = this->edges.m_size;
                v65 = 0;
                if ( v60 <= 0 )
                {
LABEL_94:
                  v80 = this->edges.m_data;
                  if ( v80 )
                  {
                    if ( this->edges.m_ownsMemory )
                    {
                      ++gNumAlignedFree;
                      v181 = v36;
                      sAlignedFreeFunc(v80);
                      edges = v176;
                      LODWORD(v37) = amounta;
                      v36 = v181;
                      v43 = *(_QWORD *)clampAmounta;
                    }
                    this->edges.m_data = 0;
                  }
                  this->edges.m_ownsMemory = 1;
                  this->edges.m_data = v65;
                  this->edges.m_capacity = v177;
                  v61 = this->edges.m_size;
                  v56 = v185;
                  goto LABEL_99;
                }
              }
              v67 = v66;
              v68 = v66 - 1LL;
              v69 = v66 & 3;
              if ( v68 >= 3 )
              {
                v71 = v67 - v69;
                v72 = 0;
                v70 = 0;
                do
                {
                  v73 = this->edges.m_data;
                  v65[v72].targetVertex = v73[v72].targetVertex;
                  *(_QWORD *)&v65[v72].next = *(_QWORD *)&v73[v72].next;
                  v74 = this->edges.m_data;
                  v65[v72 + 1].targetVertex = v74[v72 + 1].targetVertex;
                  *(_QWORD *)&v65[v72 + 1].next = *(_QWORD *)&v74[v72 + 1].next;
                  v75 = this->edges.m_data;
                  v65[v72 + 2].targetVertex = v75[v72 + 2].targetVertex;
                  *(_QWORD *)&v65[v72 + 2].next = *(_QWORD *)&v75[v72 + 2].next;
                  v76 = this->edges.m_data;
                  v65[v72 + 3].targetVertex = v76[v72 + 3].targetVertex;
                  *(_QWORD *)&v65[v72 + 3].next = *(_QWORD *)&v76[v72 + 3].next;
                  v70 += 4;
                  v72 += 4;
                }
                while ( v71 != v70 );
              }
              else
              {
                v70 = 0;
              }
              v43 = *(_QWORD *)clampAmounta;
              if ( v69 )
              {
                v77 = v70;
                v78 = -v69;
                do
                {
                  v79 = this->edges.m_data;
                  v65[v77].targetVertex = v79[v77].targetVertex;
                  *(_QWORD *)&v65[v77].next = *(_QWORD *)&v79[v77].next;
                  ++v77;
                  ++v78;
                }
                while ( v78 );
              }
              goto LABEL_94;
            }
          }
LABEL_99:
          v81 = this->edges.m_data;
          v82 = v61;
          v81[v82].targetVertex = 0;
          *(_QWORD *)&v81[v82].next = 0;
          v83 = this->edges.m_size + 1;
          this->edges.m_size = v83;
          if ( v83 == this->edges.m_capacity )
          {
            v84 = 2 * v83;
            if ( !v83 )
              v84 = 1;
            if ( v83 < v84 )
            {
              v186 = v56;
              amountb = v37;
              v178 = v84;
              if ( v84 )
              {
                ++gNumAlignedAllocs;
                v85 = v36;
                v86 = (btConvexHullComputer::Edge *)sAlignedAllocFunc(12LL * v84, 16);
                v43 = *(_QWORD *)clampAmounta;
                edges = v176;
                LODWORD(v37) = amountb;
                v36 = v85;
                v87 = v86;
                v83 = this->edges.m_size;
                if ( v83 <= 0 )
                  goto LABEL_114;
              }
              else
              {
                v87 = 0;
                if ( v83 <= 0 )
                {
LABEL_114:
                  v101 = this->edges.m_data;
                  if ( v101 )
                  {
                    if ( this->edges.m_ownsMemory )
                    {
                      ++gNumAlignedFree;
                      v182 = v36;
                      sAlignedFreeFunc(v101);
                      edges = v176;
                      LODWORD(v37) = amountb;
                      v36 = v182;
                      v43 = *(_QWORD *)clampAmounta;
                    }
                    this->edges.m_data = 0;
                  }
                  this->edges.m_ownsMemory = 1;
                  this->edges.m_data = v87;
                  this->edges.m_capacity = v178;
                  v83 = this->edges.m_size;
                  v56 = v186;
                  goto LABEL_119;
                }
              }
              v88 = v83;
              v89 = v83 - 1LL;
              v90 = v83 & 3;
              if ( v89 >= 3 )
              {
                v92 = v88 - v90;
                v93 = 0;
                v91 = 0;
                do
                {
                  v94 = this->edges.m_data;
                  v87[v93].targetVertex = v94[v93].targetVertex;
                  *(_QWORD *)&v87[v93].next = *(_QWORD *)&v94[v93].next;
                  v95 = this->edges.m_data;
                  v87[v93 + 1].targetVertex = v95[v93 + 1].targetVertex;
                  *(_QWORD *)&v87[v93 + 1].next = *(_QWORD *)&v95[v93 + 1].next;
                  v96 = this->edges.m_data;
                  v87[v93 + 2].targetVertex = v96[v93 + 2].targetVertex;
                  *(_QWORD *)&v87[v93 + 2].next = *(_QWORD *)&v96[v93 + 2].next;
                  v97 = this->edges.m_data;
                  v87[v93 + 3].targetVertex = v97[v93 + 3].targetVertex;
                  *(_QWORD *)&v87[v93 + 3].next = *(_QWORD *)&v97[v93 + 3].next;
                  v91 += 4;
                  v93 += 4;
                }
                while ( v92 != v91 );
              }
              else
              {
                v91 = 0;
              }
              v43 = *(_QWORD *)clampAmounta;
              if ( v90 )
              {
                v98 = v91;
                v99 = -v90;
                do
                {
                  v100 = this->edges.m_data;
                  v87[v98].targetVertex = v100[v98].targetVertex;
                  *(_QWORD *)&v87[v98].next = *(_QWORD *)&v100[v98].next;
                  ++v98;
                  ++v99;
                }
                while ( v99 );
              }
              goto LABEL_114;
            }
          }
LABEL_119:
          v102 = this->edges.m_data;
          v103 = v83;
          v102[v103].targetVertex = 0;
          *(_QWORD *)&v102[v103].next = 0;
          ++this->edges.m_size;
          v104 = this->edges.m_data;
          v105 = v60 + 1LL;
          v58->copy = v60;
          v58->reverse->copy = v105;
          v106 = 3LL * v60;
          v104[v60].reverse = 1;
          v107 = 3 * v105;
          v104[v105].reverse = -1;
          target = v58->target;
          if ( target->copy < 0 )
          {
            target->copy = v37;
            v179 = 3 * v105;
            if ( (_DWORD)v37 == v174 )
            {
              v110 = 2 * v37;
              if ( !(_DWORD)v37 )
                v110 = 1;
              if ( (int)v37 < v110 )
              {
                v174 = v110;
                amountc = v37;
                v187 = v56;
                v190 = v106;
                if ( v110 )
                {
                  ++gNumAlignedAllocs;
                  v111 = (btConvexHullInternal::Vertex **)sAlignedAllocFunc(8LL * v110, 16);
                  v43 = *(_QWORD *)clampAmounta;
                  edges = v176;
                  LODWORD(v37) = amountc;
                  v36 = v111;
                  if ( amountc > 0 )
                  {
LABEL_127:
                    if ( (unsigned int)v37 < 4 || v36 < &v35[(int)v37] && ptr < &v36[(int)v37] )
                    {
                      v112 = 0;
                      goto LABEL_131;
                    }
                    v112 = (int)v37 & 0xFFFFFFFFFFFFFFFCLL;
                    v121 = ((unsigned __int8)((v112 - 4) >> 2) + 1) & 3;
                    if ( v112 - 4 >= 0xC )
                    {
                      v123 = v121 - (((((int)v37 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
                      v122 = 0;
                      do
                      {
                        v124 = *(_OWORD *)&v35[v122 + 2];
                        *(_OWORD *)&v36[v122] = *(_OWORD *)&v35[v122];
                        *(_OWORD *)&v36[v122 + 2] = v124;
                        v125 = *(_OWORD *)&v35[v122 + 6];
                        *(_OWORD *)&v36[v122 + 4] = *(_OWORD *)&v35[v122 + 4];
                        *(_OWORD *)&v36[v122 + 6] = v125;
                        v126 = *(_OWORD *)&v35[v122 + 10];
                        *(_OWORD *)&v36[v122 + 8] = *(_OWORD *)&v35[v122 + 8];
                        *(_OWORD *)&v36[v122 + 10] = v126;
                        v8 = *(__m128 *)&v35[v122 + 12];
                        v9 = *(__m128 *)&v35[v122 + 14];
                        *(__m128 *)&v36[v122 + 12] = v8;
                        *(__m128 *)&v36[v122 + 14] = v9;
                        v122 += 16;
                        v123 += 4;
                      }
                      while ( v123 );
                      if ( (((unsigned __int8)((((int)v37 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
                        goto LABEL_151;
                    }
                    else
                    {
                      v122 = 0;
                      if ( (((unsigned __int8)((((int)v37 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
                      {
LABEL_151:
                        if ( v112 != (int)v37 )
                        {
LABEL_131:
                          v113 = (int)v37 + ~v112;
                          if ( (((_BYTE)v37 - (_BYTE)v112) & 7) != 0 )
                          {
                            v114 = -(__int64)(((_BYTE)v37 - (_BYTE)v112) & 7);
                            do
                            {
                              v36[v112] = v35[v112];
                              ++v112;
                              ++v114;
                            }
                            while ( v114 );
                          }
                          if ( v113 >= 7 )
                          {
                            v115 = (int)v37 - v112;
                            v116 = &v35[v112 + 7];
                            v117 = (__int64)&v36[v112 + 7];
                            v118 = 0;
                            do
                            {
                              *(_QWORD *)(v117 + 8 * v118 - 56) = v116[v118 - 7];
                              *(_QWORD *)(v117 + 8 * v118 - 48) = v116[v118 - 6];
                              *(_QWORD *)(v117 + 8 * v118 - 40) = v116[v118 - 5];
                              *(_QWORD *)(v117 + 8 * v118 - 32) = v116[v118 - 4];
                              *(_QWORD *)(v117 + 8 * v118 - 24) = v116[v118 - 3];
                              *(_QWORD *)(v117 + 8 * v118 - 16) = v116[v118 - 2];
                              *(_QWORD *)(v117 + 8 * v118 - 8) = v116[v118 - 1];
                              *(_QWORD *)(v117 + 8 * v118) = v116[v118];
                              v118 += 8;
                            }
                            while ( v115 != v118 );
                          }
                        }
LABEL_152:
                        ++gNumAlignedFree;
                        v183 = v36;
                        sAlignedFreeFunc(ptr);
                        edges = v176;
                        LODWORD(v37) = amountc;
                        v36 = v183;
                        v43 = *(_QWORD *)clampAmounta;
                        v119 = v183;
                        ptr = v183;
                        v120 = v183;
                        v56 = v187;
                        v106 = v190;
                        goto LABEL_153;
                      }
                    }
                    v127 = &v35[v122 + 2];
                    v128 = (__int64)&v36[v122 + 2];
                    v129 = 32 * v121;
                    v130 = 0;
                    do
                    {
                      v8 = *(__m128 *)&v127[v130 / 8 - 2];
                      v9 = *(__m128 *)&v127[v130 / 8];
                      *(__m128 *)(v128 + v130 - 16) = v8;
                      *(__m128 *)(v128 + v130) = v9;
                      v130 += 32LL;
                    }
                    while ( v129 != v130 );
                    goto LABEL_151;
                  }
                }
                else
                {
                  v36 = 0;
                  if ( (int)v37 > 0 )
                    goto LABEL_127;
                }
                if ( v35 )
                  goto LABEL_152;
                v119 = v36;
                ptr = v36;
                v120 = v36;
LABEL_153:
                v120[(int)v37] = target;
                v109 = v37 + 1;
                v189 = v119;
                v35 = v120;
                v107 = v179;
                goto LABEL_154;
              }
              v174 = v37;
            }
            v119 = v189;
            v120 = v35;
            goto LABEL_153;
          }
          v109 = v37;
          LODWORD(v37) = target->copy;
LABEL_154:
          *(&v104->targetVertex + v106) = v37;
          *(&v104->targetVertex + v107) = v43;
          copy = v58->copy;
          v37 = v109;
LABEL_155:
          v131 = copy;
          if ( v57 >= 0 )
          {
            this->edges.m_data[copy].next = v57 - copy;
            v131 = v56;
          }
          v58 = v58->next;
          v56 = v131;
          v57 = copy;
        }
        while ( v58 != edges );
        this->edges.m_data[v131].next = copy - v131;
LABEL_159:
        v34 = v43 + 1;
        if ( v34 >= (int)v37 )
        {
          if ( (_DWORD)v34 )
          {
            *(_QWORD *)amountd = (unsigned int)v34;
            v132 = 0;
            v184 = v36;
            v175 = v35;
            while ( 1 )
            {
              v133 = v35[v132];
              v134 = v133->edges;
              if ( v134 )
                break;
LABEL_202:
              ++v132;
              v35 = v175;
              if ( v132 >= *(_QWORD *)amountd )
                goto LABEL_203;
            }
            v135 = v133->edges;
            while ( 2 )
            {
              v136 = v135->copy;
              if ( v136 < 0 )
                goto LABEL_201;
              v137 = this->faces.m_size;
              if ( v137 != this->faces.m_capacity )
                goto LABEL_199;
              v138 = 2 * v137;
              if ( !v137 )
                v138 = 1;
              if ( v137 >= v138 )
                goto LABEL_199;
              if ( v138 )
              {
                ++gNumAlignedAllocs;
                v139 = (int *)sAlignedAllocFunc(4LL * v138, 16);
                v137 = this->faces.m_size;
              }
              else
              {
                v139 = 0;
              }
              v140 = this->faces.m_data;
              if ( v137 <= 0 )
              {
                if ( v140 )
                  goto LABEL_195;
                goto LABEL_198;
              }
              v141 = v137;
              if ( (unsigned int)v137 < 8 || v139 < &v140[v137] && &v139[v137] > v140 )
              {
                v142 = 0;
                goto LABEL_177;
              }
              v142 = v137 & 0xFFFFFFFFFFFFFFF8LL;
              v149 = ((unsigned __int8)(((v141 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (v141 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v151 = v149 - ((((v141 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v150 = 0;
                do
                {
                  v152 = *(_OWORD *)&v140[v150 + 4];
                  *(_OWORD *)&v139[v150] = *(_OWORD *)&v140[v150];
                  *(_OWORD *)&v139[v150 + 4] = v152;
                  v153 = *(_OWORD *)&v140[v150 + 12];
                  *(_OWORD *)&v139[v150 + 8] = *(_OWORD *)&v140[v150 + 8];
                  *(_OWORD *)&v139[v150 + 12] = v153;
                  v154 = *(_OWORD *)&v140[v150 + 20];
                  *(_OWORD *)&v139[v150 + 16] = *(_OWORD *)&v140[v150 + 16];
                  *(_OWORD *)&v139[v150 + 20] = v154;
                  v155 = *(_OWORD *)&v140[v150 + 28];
                  *(_OWORD *)&v139[v150 + 24] = *(_OWORD *)&v140[v150 + 24];
                  *(_OWORD *)&v139[v150 + 28] = v155;
                  v150 += 32;
                  v151 += 4;
                }
                while ( v151 );
                if ( (((unsigned __int8)(((v141 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_194;
              }
              else
              {
                v150 = 0;
                if ( (((unsigned __int8)(((v141 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                {
LABEL_194:
                  if ( v142 != v141 )
                  {
LABEL_177:
                    v143 = v141 + ~v142;
                    if ( (v141 & 3) != 0 )
                    {
                      v144 = -(v141 & 3);
                      do
                      {
                        v139[v142] = v140[v142];
                        ++v142;
                        ++v144;
                      }
                      while ( v144 );
                    }
                    if ( v143 >= 3 )
                    {
                      v145 = v141 - v142;
                      v146 = (__int64)&v140[v142 + 3];
                      v147 = (__int64)&v139[v142 + 3];
                      v148 = 0;
                      do
                      {
                        *(_DWORD *)(v147 + 4 * v148 - 12) = *(_DWORD *)(v146 + 4 * v148 - 12);
                        *(_DWORD *)(v147 + 4 * v148 - 8) = *(_DWORD *)(v146 + 4 * v148 - 8);
                        *(_DWORD *)(v147 + 4 * v148 - 4) = *(_DWORD *)(v146 + 4 * v148 - 4);
                        *(_DWORD *)(v147 + 4 * v148) = *(_DWORD *)(v146 + 4 * v148);
                        v148 += 4;
                      }
                      while ( v145 != v148 );
                    }
                  }
LABEL_195:
                  if ( this->faces.m_ownsMemory )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(v140);
                  }
                  this->faces.m_data = 0;
                  v137 = this->faces.m_size;
LABEL_198:
                  this->faces.m_ownsMemory = 1;
                  this->faces.m_data = v139;
                  this->faces.m_capacity = v138;
                  v136 = v135->copy;
                  v36 = v184;
LABEL_199:
                  this->faces.m_data[v137] = v136;
                  ++this->faces.m_size;
                  prev = v135;
                  do
                  {
                    prev->copy = -1;
                    prev = prev->reverse->prev;
                  }
                  while ( prev != v135 );
LABEL_201:
                  v135 = v135->next;
                  if ( v135 == v134 )
                    goto LABEL_202;
                  continue;
                }
              }
              break;
            }
            v156 = (__int64)&v140[v150 + 4];
            v157 = (__int64)&v139[v150 + 4];
            v158 = 32 * v149;
            v159 = 0;
            do
            {
              v160 = *(_OWORD *)(v156 + v159);
              *(_OWORD *)(v157 + v159 - 16) = *(_OWORD *)(v156 + v159 - 16);
              *(_OWORD *)(v157 + v159) = v160;
              v159 += 32;
            }
            while ( v158 != v159 );
            goto LABEL_194;
          }
LABEL_203:
          if ( v35 )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v36);
          }
          goto LABEL_205;
        }
      }
      if ( v42 )
      {
        ++gNumAlignedAllocs;
        v44 = (btVector3 *)sAlignedAllocFunc(16LL * v42, 16);
        v41 = this->vertices.m_size;
        if ( v41 <= 0 )
          goto LABEL_70;
      }
      else
      {
        v44 = 0;
        if ( v41 <= 0 )
        {
LABEL_70:
          v54 = this->vertices.m_data;
          if ( v54 )
          {
            if ( this->vertices.m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(v54);
            }
            this->vertices.m_data = 0;
          }
          this->vertices.m_ownsMemory = 1;
          this->vertices.m_data = v44;
          this->vertices.m_capacity = v42;
          v41 = this->vertices.m_size;
LABEL_75:
          v36 = v38;
          v37 = *(_QWORD *)amount;
          v43 = *(_QWORD *)clampAmounta;
          goto LABEL_76;
        }
      }
      v45 = v41;
      v46 = v41 - 1LL;
      v47 = v41 & 3;
      if ( v46 >= 3 )
      {
        v49 = v44 + 3;
        v50 = v45 - v47;
        v51 = 0;
        v48 = 0;
        do
        {
          v44[v51] = this->vertices.m_data[v51];
          v49[v51 - 2] = this->vertices.m_data[v51 + 1];
          v49[v51 - 1] = this->vertices.m_data[v51 + 2];
          v49[v51] = this->vertices.m_data[v51 + 3];
          v48 += 4;
          v51 += 4;
        }
        while ( v50 != v48 );
      }
      else
      {
        v48 = 0;
      }
      if ( v47 )
      {
        v52 = v48;
        v53 = -v47;
        do
        {
          v44[v52] = this->vertices.m_data[v52];
          ++v52;
          ++v53;
        }
        while ( v53 );
      }
      goto LABEL_70;
    }
LABEL_205:
    btConvexHullInternal::~btConvexHullInternal(&v191);
    return v180;
  }
}


// Address: 0x1dbf050 | Name: _ZN20btConvexHullInternal4DMulINS_6Int128EmE3mulES1_S1_RS1_S3_
void __fastcall btConvexHullInternal::DMul<btConvexHullInternal::Int128,unsigned long>::mul(
        btConvexHullInternal::Int128 a,
        btConvexHullInternal::Int128 b,
        btConvexHullInternal::Int128 *resLow,
        btConvexHullInternal::Int128 *resHigh)
{
  __int64 low_low; // r13
  __int64 v5; // r12
  unsigned __int64 v6; // r14
  __int64 low_high; // r11
  unsigned __int64 v8; // rax
  uint64_t v9; // rbx
  uint64_t v10; // r10
  uint64_t v11; // rbx
  __int64 v12; // r10
  uint64_t v13; // r10
  __int64 high_low; // rax
  __int64 high_high; // rcx
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // r15
  uint64_t v18; // r13
  __int64 v19; // rdx
  unsigned __int128 v20; // kr00_16
  __int64 v21; // rsi
  unsigned __int128 v22; // kr10_16
  unsigned __int64 v23; // r13
  unsigned __int128 v24; // kr20_16
  _BOOL8 v25; // rax
  uint64_t v26; // r13
  unsigned __int128 v27; // kr30_16
  bool v28; // cf
  uint64_t v29; // rax
  bool v30; // zf
  unsigned __int64 v31; // [rsp+0h] [rbp-40h]
  uint64_t v32; // [rsp+8h] [rbp-38h]

  low_low = LODWORD(a.low);
  v5 = LODWORD(b.low);
  v6 = LODWORD(a.low) * (unsigned __int64)LODWORD(b.low);
  low_high = HIDWORD(b.low);
  v8 = LODWORD(a.low) * (unsigned __int64)HIDWORD(b.low);
  a.low = HIDWORD(a.low);
  v9 = a.low * LODWORD(b.low);
  v10 = a.low * HIDWORD(b.low);
  b.low = (unsigned int)v8 + (unsigned __int64)(unsigned int)(LODWORD(a.low) * LODWORD(b.low));
  v11 = v10 + HIDWORD(v8) + HIDWORD(v9);
  v12 = HIDWORD(b.low);
  b.low <<= 32;
  v32 = v6 + b.low;
  v13 = v11 + __CFADD__(v6, b.low) + v12;
  high_low = LODWORD(b.high);
  v31 = low_low * LODWORD(b.high);
  high_high = HIDWORD(b.high);
  v16 = high_high * low_low;
  v17 = (unsigned int)v16 + (unsigned __int64)(unsigned int)(LODWORD(a.low) * high_low);
  v18 = high_high * a.low + HIDWORD(v16) + ((a.low * high_low) >> 32) + HIDWORD(v17);
  a.low = LODWORD(a.high);
  v19 = LODWORD(a.high) * low_high;
  a.high = HIDWORD(a.high);
  v20 = __PAIR128__(a.high * low_high + HIDWORD(v19) + ((a.high * v5) >> 32), a.low * v5)
      + __PAIR128__(
          ((unsigned int)v19 + (unsigned __int64)(unsigned int)(LODWORD(a.high) * v5)) >> 32,
          ((unsigned int)v19 + (unsigned __int64)(unsigned int)(LODWORD(a.high) * v5)) << 32);
  v22 = __PAIR128__(
          ((unsigned int)(high_high * LODWORD(a.low)) + (unsigned __int64)(unsigned int)(LODWORD(a.high) * high_low)) >> 32,
          a.low * high_low)
      + __PAIR128__(
          high_high * a.high + ((high_high * a.low) >> 32) + ((a.high * high_low) >> 32),
          ((unsigned int)(high_high * LODWORD(a.low)) + (unsigned __int64)(unsigned int)(LODWORD(a.high) * high_low)) << 32);
  v21 = (__PAIR128__(
           ((unsigned int)(high_high * LODWORD(a.low)) + (unsigned __int64)(unsigned int)(LODWORD(a.high) * high_low)) >> 32,
           a.low * high_low)
       + __PAIR128__(
           high_high * a.high + ((high_high * a.low) >> 32) + ((a.high * high_low) >> 32),
           ((unsigned int)(high_high * LODWORD(a.low)) + (unsigned __int64)(unsigned int)(LODWORD(a.high) * high_low)) << 32)) >> 64;
  v24 = __PAIR128__(v18, v31) + __PAIR128__(v22, v17 << 32);
  v23 = (__PAIR128__(v18, v31) + __PAIR128__(v22, v17 << 32)) >> 64;
  v25 = v23 < (unsigned __int64)v22;
  v28 = __CFADD__(__CFADD__((_QWORD)v20, (_QWORD)v24), v23);
  v27 = v20 + __PAIR128__(v23, v24);
  v26 = (v20 + __PAIR128__(v23, v24)) >> 64;
  v29 = v21 + (v28 | (unsigned __int8)__CFADD__(*((_QWORD *)&v20 + 1), v26)) + v25;
  if ( __CFADD__(v13, (_QWORD)v27) )
  {
    v30 = v26++ == -1;
    v29 += v30;
  }
  resLow->low = v32;
  resLow->high = v13 + v27;
  resHigh->low = v26;
  resHigh->high = v29;
}


// Address: 0x1dbf1c0 | Name: _ZNK20btConvexHullInternal6Int1288toScalarEv
btScalar __fastcall btConvexHullInternal::Int128::toScalar(const btConvexHullInternal::Int128 *this)
{
  signed __int64 high; // rax
  uint64_t v2; // rax
  float v4; // xmm0_4
  uint64_t v5; // rax
  btConvexHullInternal::Int128 v6; // [rsp+8h] [rbp-10h] BYREF

  high = this->high;
  if ( high >= 0 )
  {
    v4 = (float)(int)high * 1.8446744e19;
    if ( (this->low & 0x8000000000000000LL) != 0LL )
    {
      v5 = (this->low >> 1) | this->low & 1;
      return v4 + (float)((float)(int)v5 + (float)(int)v5);
    }
    else
    {
      return v4 + (float)(int)this->low;
    }
  }
  else
  {
    v2 = (this->low == 0) + ~high;
    v6.low = -this->low;
    v6.high = v2;
    return -btConvexHullInternal::Int128::toScalar(&v6);
  }
}


// Address: 0x1dbf260 | Name: _ZNK20btConvexHullInternal6Vertex3dotERKNS_7Point64E
btConvexHullInternal::Rational128 *__fastcall btConvexHullInternal::Vertex::dot(
        btConvexHullInternal::Rational128 *__return_ptr retstr,
        const btConvexHullInternal::Vertex *this,
        const btConvexHullInternal::Point64 *b)
{
  int64_t v3; // rcx
  int64_t v4; // rax
  char v5; // cc
  signed __int64 v6; // rax
  uint64_t v7; // rax
  int64_t x; // rcx
  uint64_t low; // rax
  signed __int64 high; // rbp
  uint64_t v11; // r14
  bool v12; // al
  unsigned __int64 v13; // r10
  __int64 v14; // r9
  unsigned __int64 v15; // r10
  unsigned __int128 v16; // kr00_16
  int64_t y; // rbp
  uint64_t v18; // rcx
  signed __int64 v19; // rax
  uint64_t v20; // r11
  unsigned __int64 v21; // r13
  __int64 v22; // r8
  unsigned __int64 v23; // r13
  unsigned __int128 v24; // kr10_16
  unsigned __int128 v25; // kr20_16
  int64_t z; // rdx
  uint64_t v27; // r9
  signed __int64 v28; // rcx
  uint64_t v29; // r10
  bool v30; // r11
  unsigned __int64 v31; // rcx
  unsigned __int128 v32; // kr30_16
  btConvexHullInternal::Int128 v33; // kr40_16
  int v34; // ecx
  int v35; // ecx
  signed __int64 v36; // rax
  const __m128i *p_denominator; // rsi
  uint64_t v38; // rax
  signed __int64 v40; // rax

  if ( this->point.index >= 0 )
  {
    v3 = b->x * this->point.x + b->y * this->point.y;
    v4 = b->z * this->point.z;
    v5 = (v3 + v4 < 0) ^ __OFADD__(v3, v4) | (v3 + v4 == 0);
    v6 = v3 + v4;
    if ( v5 )
    {
      if ( v6 >= 0 )
      {
        retstr->sign = 0;
        retstr->numerator = 0;
        goto LABEL_9;
      }
      retstr->sign = -1;
      v40 = -v6;
      retstr->numerator.low = v40;
      v7 = v40 >> 63;
    }
    else
    {
      retstr->sign = 1;
      retstr->numerator.low = v6;
      v7 = (unsigned __int64)v6 >> 63;
    }
    retstr->numerator.high = v7;
LABEL_9:
    v12 = 1;
    retstr->denominator = (btConvexHullInternal::Int128)1uLL;
    goto LABEL_36;
  }
  x = b->x;
  low = this->point128.x.low;
  high = this->point128.x.high;
  if ( high < 0 )
  {
    v11 = (low == 0) + ~high;
    low = -(__int64)low;
  }
  else
  {
    v11 = this->point128.x.high;
  }
  v13 = -x;
  if ( -x < 1 )
    v13 = b->x;
  v16 = __PAIR128__(
          ((unsigned int)(HIDWORD(v13) * low) + (unsigned __int64)(unsigned int)(HIDWORD(low) * v13)) >> 32,
          (unsigned int)v13 * (unsigned __int64)(unsigned int)low)
      + __PAIR128__(
          ((HIDWORD(low) * (unsigned int)v13) >> 32)
        + ((HIDWORD(v13) * (unsigned int)low) >> 32)
        + HIDWORD(v13) * HIDWORD(low)
        + v11 * v13,
          ((unsigned int)(HIDWORD(v13) * low) + (unsigned __int64)(unsigned int)(HIDWORD(low) * v13)) << 32);
  v15 = (__PAIR128__(
           ((unsigned int)(HIDWORD(v13) * low) + (unsigned __int64)(unsigned int)(HIDWORD(low) * v13)) >> 32,
           (unsigned int)v13 * (unsigned __int64)(unsigned int)low)
       + __PAIR128__(
           ((HIDWORD(low) * (unsigned int)v13) >> 32)
         + ((HIDWORD(v13) * (unsigned int)low) >> 32)
         + HIDWORD(v13) * HIDWORD(low)
         + v11 * v13,
           ((unsigned int)(HIDWORD(v13) * low) + (unsigned __int64)(unsigned int)(HIDWORD(low) * v13)) << 32)) >> 64;
  v14 = v16;
  if ( x < 0 != high < 0 )
  {
    v15 = ((_QWORD)v16 == 0) + ~v15;
    v14 = -(__int64)v16;
  }
  y = b->y;
  v18 = this->point128.y.low;
  v19 = this->point128.y.high;
  if ( v19 < 0 )
  {
    v20 = (v18 == 0) + ~v19;
    v18 = -(__int64)v18;
  }
  else
  {
    v20 = this->point128.y.high;
  }
  v21 = -y;
  if ( -y < 1 )
    v21 = b->y;
  v24 = __PAIR128__(
          ((unsigned int)(HIDWORD(v21) * v18) + (unsigned __int64)(unsigned int)(HIDWORD(v18) * v21)) >> 32,
          (unsigned int)v21 * (unsigned __int64)(unsigned int)v18)
      + __PAIR128__(
          ((HIDWORD(v18) * (unsigned int)v21) >> 32)
        + ((HIDWORD(v21) * (unsigned int)v18) >> 32)
        + HIDWORD(v21) * HIDWORD(v18)
        + v20 * v21,
          ((unsigned int)(HIDWORD(v21) * v18) + (unsigned __int64)(unsigned int)(HIDWORD(v18) * v21)) << 32);
  v23 = (__PAIR128__(
           ((unsigned int)(HIDWORD(v21) * v18) + (unsigned __int64)(unsigned int)(HIDWORD(v18) * v21)) >> 32,
           (unsigned int)v21 * (unsigned __int64)(unsigned int)v18)
       + __PAIR128__(
           ((HIDWORD(v18) * (unsigned int)v21) >> 32)
         + ((HIDWORD(v21) * (unsigned int)v18) >> 32)
         + HIDWORD(v21) * HIDWORD(v18)
         + v20 * v21,
           ((unsigned int)(HIDWORD(v21) * v18) + (unsigned __int64)(unsigned int)(HIDWORD(v18) * v21)) << 32)) >> 64;
  v22 = v24;
  if ( y < 0 != v19 < 0 )
  {
    v23 = ((_QWORD)v24 == 0) + ~v23;
    v22 = -(__int64)v24;
  }
  v25 = __PAIR128__(v23, v14) + __PAIR128__(v15, v22);
  z = b->z;
  v27 = this->point128.z.low;
  v28 = this->point128.z.high;
  if ( v28 < 0 )
  {
    v29 = (v27 == 0) + ~v28;
    v27 = -(__int64)v27;
  }
  else
  {
    v29 = this->point128.z.high;
  }
  v30 = v28 < 0;
  v31 = -z;
  if ( -z < 1 )
    v31 = z;
  v32 = __PAIR128__(
          ((unsigned int)(HIDWORD(v31) * v27) + (unsigned __int64)(unsigned int)(HIDWORD(v27) * v31)) >> 32,
          (unsigned int)v31 * (unsigned __int64)(unsigned int)v27)
      + __PAIR128__(
          ((HIDWORD(v27) * (unsigned int)v31) >> 32)
        + ((HIDWORD(v31) * (unsigned int)v27) >> 32)
        + HIDWORD(v31) * HIDWORD(v27)
        + v29 * v31,
          ((unsigned int)(HIDWORD(v31) * v27) + (unsigned __int64)(unsigned int)(HIDWORD(v27) * v31)) << 32);
  if ( z < 0 != v30 )
    v32 = __PAIR128__((unsigned __int64)((_QWORD)v32 == 0) + ~*((_QWORD *)&v32 + 1), -(__int64)v32);
  v33 = (btConvexHullInternal::Int128)(v25 + v32);
  if ( (((v25 + v32) >> 64) & 0x8000000000000000LL) != 0LL )
  {
    retstr->sign = -1;
    v35 = 1;
    v33 = (btConvexHullInternal::Int128)__PAIR128__((v33.low == 0) + ~v33.high, -v33.low);
  }
  else
  {
    v34 = v33 != 0u;
    retstr->sign = v34;
    v35 = -v34;
  }
  retstr->numerator = v33;
  v36 = this->point128.denominator.high;
  p_denominator = (const __m128i *)&this->point128.denominator;
  if ( v36 < 0 )
  {
    retstr->sign = v35;
    v38 = (p_denominator->m128i_i64[0] == 0) + ~v36;
    retstr->denominator.low = -p_denominator->m128i_i64[0];
    retstr->denominator.high = v38;
  }
  else
  {
    retstr->denominator = (btConvexHullInternal::Int128)_mm_loadu_si128(p_denominator);
  }
  v12 = 0;
LABEL_36:
  retstr->isInt64 = v12;
  return retstr;
}


// Address: 0x1dbf590 | Name: _ZN20btConvexHullInternalD2Ev
void __fastcall btConvexHullInternal::~btConvexHullInternal(btConvexHullInternal *this)
{
  btConvexHullInternal::Vertex **m_data; // rdi
  btConvexHullInternal::PoolArray<btConvexHullInternal::Face> *arrays; // rbx
  btConvexHullInternal::Face *array; // rdi
  btConvexHullInternal::PoolArray<btConvexHullInternal::Edge> *v5; // rbx
  btConvexHullInternal::Edge *v6; // rdi
  btConvexHullInternal::PoolArray<btConvexHullInternal::Vertex> *v7; // rbx
  btConvexHullInternal::Vertex *v8; // rdi

  m_data = this->originalVertices.m_data;
  if ( m_data )
  {
    if ( this->originalVertices.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->originalVertices.m_data = 0;
  }
  this->originalVertices.m_ownsMemory = 1;
  this->originalVertices.m_data = 0;
  *(_QWORD *)&this->originalVertices.m_size = 0;
  while ( 1 )
  {
    arrays = this->facePool.arrays;
    if ( !arrays )
      break;
    this->facePool.arrays = arrays->next;
    array = arrays->array;
    if ( arrays->array )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(array);
    }
    ++gNumAlignedFree;
    sAlignedFreeFunc(arrays);
  }
  while ( 1 )
  {
    v5 = this->edgePool.arrays;
    if ( !v5 )
      break;
    this->edgePool.arrays = v5->next;
    v6 = v5->array;
    if ( v5->array )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v6);
    }
    ++gNumAlignedFree;
    sAlignedFreeFunc(v5);
  }
  while ( 1 )
  {
    v7 = this->vertexPool.arrays;
    if ( !v7 )
      break;
    this->vertexPool.arrays = v7->next;
    v8 = v7->array;
    if ( v7->array )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v8);
    }
    ++gNumAlignedFree;
    sAlignedFreeFunc(v7);
  }
}


