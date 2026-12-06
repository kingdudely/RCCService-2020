// Address: 0x1036e60 | Name: _ZN3RBX11MemoryStats15usedMemoryBytesEv
RBX::MemoryStats::memsize_t __cdecl RBX::MemoryStats::usedMemoryBytes()
{
  FILE *v0; // rax
  FILE *v1; // r14
  __int64 v2; // rbx
  __int64 v3; // rax
  RBX::MemoryStats::memsize_t v4; // rbx
  FILE *v5; // rax
  FILE *v6; // rbx
  __int64 v8; // [rsp+0h] [rbp-448h] BYREF
  __int64 v9; // [rsp+8h] [rbp-440h] BYREF
  char s[1032]; // [rsp+10h] [rbp-438h] BYREF
  unsigned __int64 v11; // [rsp+418h] [rbp-30h]

  v11 = __readfsqword(0x28u);
  if ( !byte_2B180D8 || !stru_2A01200.value )
  {
    v5 = fopen("/proc/self/statm", "r");
    if ( v5 )
    {
      v6 = v5;
      *(_QWORD *)s = 0;
      v8 = 0;
      v9 = 0;
      fscanf(v5, "%zu %zu %zu", s, &v8, &v9);
      fclose(v6);
      return v8 * (int)sysconf(30);
    }
    return 0;
  }
  v0 = fopen("/proc/self/smaps", "r");
  if ( !v0 )
    return 0;
  v1 = v0;
  if ( fgets_unlocked(s, 1024, v0) )
  {
    v2 = 0;
    do
    {
      v8 = 0;
      if ( sscanf(s, "Pss: %llu", &v8) == 1 )
        v3 = v8;
      else
        v3 = 0;
      v2 += v3;
    }
    while ( fgets_unlocked(s, 1024, v1) );
    v4 = v2 << 10;
  }
  else
  {
    v4 = 0;
  }
  fclose(v1);
  return v4;
}


// Address: 0x1036ff0 | Name: _ZN3RBX11MemoryStats15freeMemoryBytesEv
RBX::MemoryStats::memsize_t __cdecl RBX::MemoryStats::freeMemoryBytes()
{
  RBX::MemoryStats::ProcMemInfo v1; // [rsp+8h] [rbp-20h] BYREF

  RBX::MemoryStats::parseMemoryInfo(&v1);
  return (v1.cached + v1.free + v1.buffers) << 10;
}


// Address: 0x1037020 | Name: _ZN3RBX11MemoryStatsL15parseMemoryInfoEv
RBX::MemoryStats::ProcMemInfo *__cdecl RBX::MemoryStats::parseMemoryInfo(
        RBX::MemoryStats::ProcMemInfo *__return_ptr retstr)
{
  FILE *v1; // rax
  FILE *v2; // r12
  RBX::MemoryStats::memsize_t v4; // [rsp+8h] [rbp-440h] BYREF
  char s[1024]; // [rsp+10h] [rbp-438h] BYREF
  unsigned __int64 v6; // [rsp+410h] [rbp-38h]

  v6 = __readfsqword(0x28u);
  *(_OWORD *)&retstr->buffers = 0;
  *(_OWORD *)&retstr->total = 0;
  v1 = fopen("/proc/meminfo", "r");
  if ( v1 )
  {
    v2 = v1;
    while ( fgets_unlocked(s, 1024, v2) )
    {
      v4 = 0;
      if ( sscanf(s, "MemTotal:%llu", &v4) == 1 )
      {
        retstr->total = v4;
      }
      else if ( sscanf(s, "MemFree:%llu", &v4) == 1 )
      {
        retstr->free = v4;
      }
      else if ( sscanf(s, "Buffers:%llu", &v4) == 1 )
      {
        retstr->buffers = v4;
      }
      else if ( sscanf(s, "Cached:%llu", &v4) == 1 )
      {
        retstr->cached = v4;
      }
    }
    fclose(v2);
  }
  return retstr;
}


// Address: 0x10371a0 | Name: _ZN3RBX11MemoryStats16totalMemoryBytesEv
RBX::MemoryStats::memsize_t __cdecl RBX::MemoryStats::totalMemoryBytes()
{
  RBX::MemoryStats::ProcMemInfo v1; // [rsp+0h] [rbp-20h] BYREF

  if ( dword_2A14BF0 > 0 )
    return (__int64)dword_2A14BF0 << 20;
  RBX::MemoryStats::parseMemoryInfo(&v1);
  return v1.total << 10;
}


// Address: 0x10371d0 | Name: _GLOBAL__sub_I_MemoryStats.cpp
void __cdecl GLOBAL__sub_I_MemoryStats_cpp()
{
  qword_2A011E8 = (__int64)boost::system::generic_category();
  qword_2A011F0 = (__int64)boost::system::generic_category();
  qword_2A011F8 = (__int64)boost::system::system_category();
  stru_2A01200.value = 0;
  stru_2A01200.name = "LinuxUsePssMemoryMetric";
  dword_2A01210 = FLog::RegisterFlag("LinuxUsePssMemoryMetric", &stru_2A01200, FastVarType::FASTVARTYPE_STATIC);
}


