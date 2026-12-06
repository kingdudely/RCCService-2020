// Address: 0x13041f0 | Name: _ZN3RBX11MemoryStats20minTargetMemoryBytesEv
RBX::MemoryStats::memsize_t __cdecl RBX::MemoryStats::minTargetMemoryBytes()
{
  RBX::MemoryStats::memsize_t v0; // rax
  float v1; // xmm0_4
  float v2; // xmm1_4
  RBX::MemoryStats::memsize_t result; // rax

  v0 = RBX::MemoryStats::totalMemoryBytes();
  if ( (v0 & 0x8000000000000000LL) != 0LL )
    v1 = (float)(int)((v0 >> 1) | v0 & 1) + (float)(int)((v0 >> 1) | v0 & 1);
  else
    v1 = (float)(int)v0;
  v2 = (float)((float)dword_285B450 * 0.0099999998) * v1;
  result = (unsigned int)(int)v2;
  if ( v2 >= 9.223372e18 )
    return (unsigned int)(int)(float)(v2 - 9.223372e18) ^ 0x8000000000000000LL;
  return result;
}


// Address: 0x1304260 | Name: _ZN3RBX11MemoryStats23determineAvailableBytesEv
RBX::MemoryStats::memsize_t __cdecl RBX::MemoryStats::determineAvailableBytes()
{
  RBX::MemoryStats::memsize_t v0; // rax
  float v1; // xmm0_4
  float v2; // xmm1_4
  unsigned __int64 v3; // rbx
  RBX::MemoryStats::memsize_t v4; // rax
  RBX::MemoryStats::memsize_t v5; // rbx
  RBX::MemoryStats::memsize_t result; // rax

  v0 = RBX::MemoryStats::totalMemoryBytes();
  if ( (v0 & 0x8000000000000000LL) != 0LL )
    v1 = (float)(int)((v0 >> 1) | v0 & 1) + (float)(int)((v0 >> 1) | v0 & 1);
  else
    v1 = (float)(int)v0;
  v2 = (float)((float)dword_285B450 * 0.0099999998) * v1;
  v3 = (unsigned int)(int)v2;
  if ( v2 >= 9.223372e18 )
    v3 = (unsigned int)(int)(float)(v2 - 9.223372e18) ^ 0x8000000000000000LL;
  v4 = RBX::MemoryStats::usedMemoryBytes();
  if ( v4 >= v3 )
    v3 = v4;
  v5 = v3 - v4;
  result = RBX::MemoryStats::freeMemoryBytes();
  if ( result < v5 )
    return v5;
  return result;
}


// Address: 0x13042f0 | Name: _ZN3RBX11MemoryStats20slowCheckMemoryLevelEm
RBX::MemoryStats::MemoryLevel __fastcall RBX::MemoryStats::slowCheckMemoryLevel(
        RBX::MemoryStats::memsize_t extraMemoryUsed)
{
  unsigned __int64 v1; // r12
  __int64 v2; // r15
  __int64 v3; // r14
  RBX::MemoryStats::memsize_t v4; // rax
  float v5; // xmm0_4
  float v6; // xmm1_4
  unsigned __int64 v7; // rbx
  RBX::MemoryStats::memsize_t v8; // rax
  RBX::MemoryStats::memsize_t v9; // rbx
  RBX::MemoryStats::memsize_t v10; // rax
  unsigned __int64 v11; // rbx
  RBX::MemoryStats::MemoryLevel result; // eax

  v1 = (__int64)dword_285B470 << 20;
  v2 = dword_285B480;
  v3 = dword_285B490;
  v4 = RBX::MemoryStats::totalMemoryBytes();
  if ( (v4 & 0x8000000000000000LL) != 0LL )
    v5 = (float)(int)((v4 >> 1) | v4 & 1) + (float)(int)((v4 >> 1) | v4 & 1);
  else
    v5 = (float)(int)v4;
  v6 = (float)((float)dword_285B450 * 0.0099999998) * v5;
  v7 = (unsigned int)(int)v6;
  if ( v6 >= 9.223372e18 )
    v7 = (unsigned int)(int)(float)(v6 - 9.223372e18) ^ 0x8000000000000000LL;
  v8 = RBX::MemoryStats::usedMemoryBytes();
  if ( v8 >= v7 )
    v7 = v8;
  v9 = v7 - v8;
  v10 = RBX::MemoryStats::freeMemoryBytes();
  if ( v10 >= v9 )
    v9 = v10;
  if ( v9 <= extraMemoryUsed )
    v9 = extraMemoryUsed;
  v11 = v9 - extraMemoryUsed;
  result = RBX::MemoryStats::MemoryLevel::MEMORYLEVEL_OK;
  if ( v11 < v1 )
  {
    result = RBX::MemoryStats::MemoryLevel::MEMORYLEVEL_LIMITED;
    if ( v11 < v2 << 20 )
      return 2 * (v11 >= v3 << 20);
  }
  return result;
}


// Address: 0x13043e0 | Name: _ZN3RBX11MemoryStats31slowCheckMemoryLevel_deprecatedEm
RBX::MemoryStats::MemoryLevel __fastcall RBX::MemoryStats::slowCheckMemoryLevel_deprecated(
        RBX::MemoryStats::memsize_t extraMemoryUsed)
{
  RBX::MemoryStats::memsize_t v1; // r15
  RBX::MemoryStats::memsize_t v2; // rbx
  RBX::MemoryStats::memsize_t v3; // rax
  RBX::MemoryStats::memsize_t v4; // rcx
  RBX::MemoryStats::memsize_t v5; // rdx
  RBX::MemoryStats::MemoryLevel result; // eax
  RBX::MemoryStats::memsize_t v7; // rdx
  RBX::MemoryStats::memsize_t v8; // rax
  float v9; // xmm0_4
  float v10; // xmm1_4
  unsigned __int64 v11; // rax

  if ( !(_BYTE)byte_2A14C00 && __cxa_guard_acquire(&byte_2A14C00) )
  {
    qword_2A14BF8 = (__int64)dword_285B470 << 20;
    __cxa_guard_release(&byte_2A14C00);
  }
  if ( !(_BYTE)byte_2A14C10 && __cxa_guard_acquire(&byte_2A14C10) )
  {
    qword_2A14C08 = (__int64)dword_285B480 << 20;
    __cxa_guard_release(&byte_2A14C10);
  }
  if ( !(_BYTE)byte_2A14C20 && __cxa_guard_acquire(&byte_2A14C20) )
  {
    qword_2A14C18 = (__int64)dword_285B490 << 20;
    __cxa_guard_release(&byte_2A14C20);
  }
  if ( !(_BYTE)byte_2A14C30 && __cxa_guard_acquire(&byte_2A14C30) )
  {
    v8 = RBX::MemoryStats::totalMemoryBytes();
    if ( (v8 & 0x8000000000000000LL) != 0LL )
      v9 = (float)(int)((v8 >> 1) | v8 & 1) + (float)(int)((v8 >> 1) | v8 & 1);
    else
      v9 = (float)(int)v8;
    v10 = (float)((float)dword_285B450 * 0.0099999998) * v9;
    v11 = (unsigned int)(int)v10;
    if ( v10 >= 9.223372e18 )
      v11 = (unsigned int)(int)(float)(v10 - 9.223372e18) ^ 0x8000000000000000LL;
    qword_2A14C28 = v11;
    __cxa_guard_release(&byte_2A14C30);
  }
  v1 = RBX::MemoryStats::freeMemoryBytes();
  v2 = -(__int64)extraMemoryUsed;
  if ( stru_2A14BB8.value )
    v2 = extraMemoryUsed;
  v3 = RBX::MemoryStats::usedMemoryBytes();
  v4 = v2 + v3;
  v5 = qword_2A14C28;
  if ( qword_2A14C28 <= v2 + v3 )
    v5 = v2 + v3;
  result = RBX::MemoryStats::MemoryLevel::MEMORYLEVEL_OK;
  if ( v1 < qword_2A14BF8 + extraMemoryUsed )
  {
    v7 = v5 - v4;
    if ( v7 < qword_2A14BF8 )
    {
      result = RBX::MemoryStats::MemoryLevel::MEMORYLEVEL_LIMITED;
      if ( v7 < qword_2A14C08 && v1 < extraMemoryUsed + qword_2A14C08 )
      {
        result = RBX::MemoryStats::MemoryLevel::MEMORYLEVEL_ALL_CRITICAL_LOW;
        if ( v7 >= qword_2A14C18 )
          return 2 * (v1 >= qword_2A14C18 + extraMemoryUsed);
      }
    }
  }
  return result;
}


// Address: 0x1304600 | Name: _ZN3RBX11MemoryStats21getGroupedMemoryUsageEPN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEmNS1_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_mEEEEEE
void __fastcall RBX::MemoryStats::getGroupedMemoryUsage(
        boost::unordered::unordered_map<std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,unsigned long> > > *toplevelUsage)
{
  boost::unordered::unordered_map<std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,unsigned long> > > *v1; // r15
  size_t bucket_count; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned long> >,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v5; // rdx
  signed int CategoryCount; // eax
  signed int v7; // r12d
  __int64 v8; // r14
  unsigned int v9; // r13d
  size_t CategoryTotalForAllTypes; // rax
  size_t v11; // rbp
  const char *CategoryName; // rax
  const char *v13; // rbx
  char *v14; // rax
  char *v15; // r14
  unsigned __int64 v16; // r12
  char *v17; // rax
  __int64 v18; // r9
  char *v19; // rbp
  size_t v20; // rax
  size_t v21; // r14
  char *v22; // r15
  size_t v23; // r12
  _QWORD *v24; // rax
  unsigned __int64 v25; // rbp
  __int64 v26; // r8
  __int64 v27; // rsi
  __int64 v28; // rdi
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int64 v33; // rdi
  __int64 v34; // rsi
  __int64 v35; // r8
  __int64 v36; // rdx
  __int128 v37; // xmm1
  signed __int64 v38; // r14
  __int64 v39; // rdx
  _QWORD *v40; // rax
  struct _Unwind_Exception *v41; // rax
  struct _Unwind_Exception *v42; // rbx
  __int128 dest; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  signed int v45; // [rsp+1Ch] [rbp-4Ch]
  __int64 v46; // [rsp+20h] [rbp-48h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned long> >,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // [rsp+28h] [rbp-40h]
  size_t v48; // [rsp+30h] [rbp-38h]

  v1 = toplevelUsage;
  if ( toplevelUsage->table_.size_ )
  {
    bucket_count = toplevelUsage->table_.bucket_count_;
    buckets = toplevelUsage->table_.buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      if ( ((__int64)next[2].next_ & 1) != 0 )
        operator delete(next[4].next_);
      operator delete(next);
      --toplevelUsage->table_.size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v5 = toplevelUsage->table_.bucket_count_;
    if ( v5 )
      memset(toplevelUsage->table_.buckets_, 0, 8 * v5);
  }
  CategoryCount = RBX::Memory::getCategoryCount();
  if ( CategoryCount > 0 )
  {
    v7 = CategoryCount;
    v8 = 0;
    v9 = 0;
    p_table = &toplevelUsage->table_;
    v45 = CategoryCount;
    while ( 1 )
    {
      CategoryTotalForAllTypes = RBX::Memory::getCategoryTotalForAllTypes(v9);
      if ( !CategoryTotalForAllTypes )
        goto LABEL_46;
      v11 = CategoryTotalForAllTypes;
      v8 += CategoryTotalForAllTypes;
      CategoryName = RBX::Memory::getCategoryName(v9);
      if ( !CategoryName )
        goto LABEL_46;
      v13 = CategoryName;
      v46 = v8;
      v14 = strchr(CategoryName, 47);
      if ( !v14 )
      {
        dest = 0;
        ptr = 0;
        v20 = strlen(v13);
        if ( v20 >= 0xFFFFFFFFFFFFFFF0LL )
        {
LABEL_52:
          std::__basic_string_common<true>::__throw_length_error(&dest);
          v42 = v41;
          if ( (dest & 1) != 0 )
            operator delete(ptr);
          _Unwind_Resume(v42);
        }
        v21 = v20;
        if ( v20 >= 0x17 )
        {
          v23 = (v20 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v22 = (char *)operator new(v23);
          ptr = v22;
          *(_QWORD *)&dest = v23 | 1;
          v7 = v45;
          *((_QWORD *)&dest + 1) = v21;
        }
        else
        {
          LOBYTE(dest) = 2 * v20;
          v22 = (char *)&dest + 1;
          if ( !v20 )
          {
LABEL_29:
            v22[v21] = 0;
            v1 = (boost::unordered::unordered_map<std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,unsigned long> > > *)p_table;
            v24 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,unsigned long>>,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    p_table,
                    &dest);
            v24[3] += v11;
            v8 = v46;
            if ( (dest & 1) == 0 )
              goto LABEL_46;
LABEL_45:
            operator delete(ptr);
            goto LABEL_46;
          }
        }
        memcpy(v22, v13, v21);
        goto LABEL_29;
      }
      v15 = v14;
      v48 = v11;
      dest = 0;
      ptr = 0;
      v16 = v14 - v13;
      if ( (unsigned __int64)(v14 - v13) >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_52;
      if ( v16 > 0x16 )
      {
        v17 = (char *)operator new((v16 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        ptr = v17;
        *(_QWORD *)&dest = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        v1 = (boost::unordered::unordered_map<std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,unsigned long> > > *)p_table;
        *((_QWORD *)&dest + 1) = v16;
        if ( v13 == v15 )
        {
LABEL_23:
          v8 = v46;
          goto LABEL_44;
        }
      }
      else
      {
        LOBYTE(dest) = 2 * v16;
        v17 = (char *)&dest + 1;
        if ( v13 == v15 )
          goto LABEL_23;
      }
      if ( v16 < 0x20 )
      {
        v18 = v46;
        v19 = v17;
        goto LABEL_41;
      }
      v18 = v46;
      if ( v17 < v15 && v13 < &v15[v17 - v13] )
      {
        v19 = v17;
        goto LABEL_41;
      }
      v25 = v16 & 0xFFFFFFFFFFFFFFE0LL;
      v26 = ((unsigned __int8)(((v16 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( (v16 & 0xFFFFFFFFFFFFFFE0LL) - 32 < 0x60 )
        break;
      v28 = v26 - ((((v16 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v27 = 0;
      do
      {
        v29 = *(_OWORD *)&v13[v27 + 16];
        *(_OWORD *)&v17[v27] = *(_OWORD *)&v13[v27];
        *(_OWORD *)&v17[v27 + 16] = v29;
        v30 = *(_OWORD *)&v13[v27 + 48];
        *(_OWORD *)&v17[v27 + 32] = *(_OWORD *)&v13[v27 + 32];
        *(_OWORD *)&v17[v27 + 48] = v30;
        v31 = *(_OWORD *)&v13[v27 + 80];
        *(_OWORD *)&v17[v27 + 64] = *(_OWORD *)&v13[v27 + 64];
        *(_OWORD *)&v17[v27 + 80] = v31;
        v32 = *(_OWORD *)&v13[v27 + 112];
        *(_OWORD *)&v17[v27 + 96] = *(_OWORD *)&v13[v27 + 96];
        *(_OWORD *)&v17[v27 + 112] = v32;
        v27 += 128;
        v28 += 4;
      }
      while ( v28 );
      if ( (((unsigned __int8)(((v16 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
        goto LABEL_37;
LABEL_39:
      if ( v16 != v25 )
      {
        v13 += v25;
        v19 = &v17[v25];
LABEL_41:
        v38 = v15 - v13;
        v39 = 0;
        do
        {
          v19[v39] = v13[v39];
          ++v39;
        }
        while ( v38 != v39 );
      }
      v17 += v16;
      v8 = v18;
LABEL_44:
      *v17 = 0;
      v40 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,unsigned long>>,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
              &v1->table_,
              &dest);
      v7 = v45;
      v40[3] += v48;
      if ( (dest & 1) != 0 )
        goto LABEL_45;
LABEL_46:
      if ( (int)++v9 >= v7 )
        goto LABEL_49;
    }
    v27 = 0;
    if ( (((unsigned __int8)(((v16 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      goto LABEL_39;
LABEL_37:
    v33 = (__int64)&v17[v27 + 16];
    v34 = (__int64)&v13[v27 + 16];
    v35 = 32 * v26;
    v36 = 0;
    do
    {
      v37 = *(_OWORD *)(v34 + v36);
      *(_OWORD *)(v33 + v36 - 16) = *(_OWORD *)(v34 + v36 - 16);
      *(_OWORD *)(v33 + v36) = v37;
      v36 += 32;
    }
    while ( v35 != v36 );
    goto LABEL_39;
  }
  v8 = 0;
LABEL_49:
  dest = 0;
  ptr = 0;
  strcpy((char *)&dest, "\ntotal");
  *((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,unsigned long>>,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                &v1->table_,
                &dest)
  + 3) = v8;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1304c70 | Name: _GLOBAL__sub_I_MemoryStatsCommon.cpp
void __cdecl GLOBAL__sub_I_MemoryStatsCommon_cpp()
{
  qword_2A14B98 = (__int64)boost::system::generic_category();
  qword_2A14BA0 = (__int64)boost::system::generic_category();
  qword_2A14BA8 = (__int64)boost::system::system_category();
  dword_2A14BB0 = FLog::RegisterInt("StreamingMemoryUsagePercent", &dword_285B450, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A14BB8.value = 0;
  stru_2A14BB8.name = "FixExtraMemoryComputation";
  dword_2A14BC8 = FLog::RegisterFlag("FixExtraMemoryComputation", &stru_2A14BB8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A14BD0.value = 0;
  stru_2A14BD0.name = "NewMemoryLevelCheck";
  dword_2A14BE0 = FLog::RegisterFlag("NewMemoryLevelCheck", &stru_2A14BD0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A14BE4 = FLog::RegisterInt("StreamingSafeMemWatermarkMB", &dword_285B470, FastVarType::FASTVARTYPE_STATIC);
  dword_2A14BE8 = FLog::RegisterInt("StreamingLowMemWatermarkMB", &dword_285B480, FastVarType::FASTVARTYPE_STATIC);
  dword_2A14BEC = FLog::RegisterInt(
                    "StreamingCriticalLowMemWatermarkMB",
                    &dword_285B490,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A14BF4 = FLog::RegisterInt("DebugFakeTotalMemoryAvailableMB", &dword_2A14BF0, FastVarType::FASTVARTYPE_STATIC);
}


