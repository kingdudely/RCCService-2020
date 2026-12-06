// Address: 0x1356440 | Name: _ZN3RBX25MemoryUsageByDeveloperTagC2Ev
void __fastcall RBX::MemoryUsageByDeveloperTag::MemoryUsageByDeveloperTag(RBX::MemoryUsageByDeveloperTag *this)
{
  signed int CategoryCount; // eax
  signed int v2; // r14d
  unsigned int i; // ebp
  RBX::Memory::DeveloperTag CategoryDeveloperTag; // ebx

  *(_OWORD *)&this->memoryByDeveloperTag[20] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[18] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[16] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[14] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[12] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[10] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[8] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[6] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[4] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[2] = 0;
  *(_OWORD *)this->memoryByDeveloperTag = 0;
  this->memoryByDeveloperTag[22] = 0;
  CategoryCount = RBX::Memory::getCategoryCount();
  if ( CategoryCount > 0 )
  {
    v2 = CategoryCount;
    for ( i = 0; i != v2; ++i )
    {
      CategoryDeveloperTag = RBX::Memory::getCategoryDeveloperTag(i);
      this->memoryByDeveloperTag[CategoryDeveloperTag] += RBX::Memory::getCategoryTotalForAllTypes(i);
    }
  }
}


// Address: 0x13564d0 | Name: _ZN3RBX25MemoryUsageByDeveloperTag7refreshEv
void __fastcall RBX::MemoryUsageByDeveloperTag::refresh(RBX::MemoryUsageByDeveloperTag *this)
{
  signed int CategoryCount; // eax
  signed int v2; // r14d
  unsigned int i; // ebp
  RBX::Memory::DeveloperTag CategoryDeveloperTag; // ebx

  *(_OWORD *)&this->memoryByDeveloperTag[20] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[18] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[16] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[14] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[12] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[10] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[8] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[6] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[4] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[2] = 0;
  *(_OWORD *)this->memoryByDeveloperTag = 0;
  this->memoryByDeveloperTag[22] = 0;
  CategoryCount = RBX::Memory::getCategoryCount();
  if ( CategoryCount > 0 )
  {
    v2 = CategoryCount;
    for ( i = 0; i != v2; ++i )
    {
      CategoryDeveloperTag = RBX::Memory::getCategoryDeveloperTag(i);
      this->memoryByDeveloperTag[CategoryDeveloperTag] += RBX::Memory::getCategoryTotalForAllTypes(i);
    }
  }
}


// Address: 0x1356560 | Name: _ZN3RBX25MemoryUsageByDeveloperTag5clearEv
void __fastcall RBX::MemoryUsageByDeveloperTag::clear(RBX::MemoryUsageByDeveloperTag *this)
{
  *(_OWORD *)&this->memoryByDeveloperTag[20] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[18] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[16] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[14] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[12] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[10] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[8] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[6] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[4] = 0;
  *(_OWORD *)&this->memoryByDeveloperTag[2] = 0;
  *(_OWORD *)this->memoryByDeveloperTag = 0;
  this->memoryByDeveloperTag[22] = 0;
}


// Address: 0x13565b0 | Name: _ZNK3RBX25MemoryUsageByDeveloperTag13getUsageByTagENS_6Memory12DeveloperTagE
size_t __fastcall RBX::MemoryUsageByDeveloperTag::getUsageByTag(
        const RBX::MemoryUsageByDeveloperTag *this,
        RBX::Memory::DeveloperTag tag)
{
  return this->memoryByDeveloperTag[tag];
}


// Address: 0x13565c0 | Name: _ZN3RBX25MemoryUsageByDeveloperTag13setUsageByTagENS_6Memory12DeveloperTagEm
void __fastcall RBX::MemoryUsageByDeveloperTag::setUsageByTag(
        RBX::MemoryUsageByDeveloperTag *this,
        RBX::Memory::DeveloperTag tag,
        size_t usage)
{
  this->memoryByDeveloperTag[tag] = usage;
}


// Address: 0x13565d0 | Name: _ZNK3RBX25MemoryUsageByDeveloperTag19getTotalPlaceMemoryEv
size_t __fastcall RBX::MemoryUsageByDeveloperTag::getTotalPlaceMemory(const RBX::MemoryUsageByDeveloperTag *this)
{
  __m128i v1; // xmm3

  v1 = _mm_add_epi64(
         _mm_add_epi64(
           _mm_add_epi64(
             _mm_loadu_si128((const __m128i *)&this->memoryByDeveloperTag[13]),
             _mm_loadu_si128((const __m128i *)&this->memoryByDeveloperTag[21])),
           _mm_add_epi64(
             _mm_loadu_si128((const __m128i *)&this->memoryByDeveloperTag[9]),
             _mm_loadu_si128((const __m128i *)&this->memoryByDeveloperTag[17]))),
         _mm_add_epi64(
           _mm_add_epi64(
             _mm_loadu_si128((const __m128i *)&this->memoryByDeveloperTag[11]),
             _mm_loadu_si128((const __m128i *)&this->memoryByDeveloperTag[19])),
           _mm_add_epi64(
             _mm_loadu_si128((const __m128i *)&this->memoryByDeveloperTag[7]),
             _mm_loadu_si128((const __m128i *)&this->memoryByDeveloperTag[15]))));
  return this->memoryByDeveloperTag[1]
       + this->memoryByDeveloperTag[2]
       + this->memoryByDeveloperTag[3]
       + this->memoryByDeveloperTag[4]
       + this->memoryByDeveloperTag[5]
       + this->memoryByDeveloperTag[6]
       + _mm_add_epi64(_mm_shuffle_epi32(v1, 78), v1).m128i_u64[0];
}


// Address: 0x1356650 | Name: _GLOBAL__sub_I_MemoryUsageByDeveloperTag.cpp
void __cdecl GLOBAL__sub_I_MemoryUsageByDeveloperTag_cpp()
{
  qword_2A1B830 = (__int64)boost::system::generic_category();
  qword_2A1B838 = (__int64)boost::system::generic_category();
  qword_2A1B840 = (__int64)boost::system::system_category();
}


