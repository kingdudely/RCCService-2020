// Address: 0x24e7d20 | Name: CpuId
void __fastcall CpuId(int info_eax, int info_ecx, int *cpu_info)
{
  _RAX = (unsigned int)info_eax;
  __asm { cpuid }
  *cpu_info = _RAX;
  cpu_info[1] = _RBX;
  cpu_info[2] = _RCX;
  cpu_info[3] = _RDX;
}


// Address: 0x24e7d40 | Name: GetXCR0
int __cdecl GetXCR0()
{
  int result; // eax

  __asm { xgetbv }
  return result;
}


// Address: 0x24e7d50 | Name: ArmCpuCaps
int __fastcall ArmCpuCaps(const char *cpuinfo_name)
{
  FILE *v1; // rax
  int v2; // r14d
  FILE *v3; // rbx
  char *v4; // rax
  char v5; // al
  _QWORD v7[71]; // [rsp+0h] [rbp-238h] BYREF

  v7[64] = __readfsqword(0x28u);
  v1 = fopen(cpuinfo_name, "r");
  v2 = 4;
  if ( v1 )
  {
    v3 = v1;
    if ( fgets_unlocked((char *)v7, 511, v1) )
    {
      while ( 1 )
      {
        if ( v7[0] == 0x7365727574616546LL )
        {
          v4 = strstr((const char *)v7, " neon");
          if ( v4 )
          {
            v5 = v4[5];
            if ( v5 == 32 || v5 == 10 )
              break;
          }
          if ( strstr((const char *)v7, " asimd") )
            break;
        }
        if ( !fgets_unlocked((char *)v7, 511, v3) )
          goto LABEL_9;
      }
      fclose(v3);
    }
    else
    {
LABEL_9:
      fclose(v3);
      return 0;
    }
  }
  return v2;
}


// Address: 0x24e7e50 | Name: MipsCpuCaps
int __fastcall MipsCpuCaps(const char *cpuinfo_name, const char *ase)
{
  FILE *v2; // rax
  FILE *v3; // rbx
  __m128i v5; // [rsp+0h] [rbp-238h] BYREF
  unsigned __int64 v6; // [rsp+208h] [rbp-30h]

  v6 = __readfsqword(0x28u);
  v2 = fopen(cpuinfo_name, "r");
  if ( v2 )
  {
    v3 = v2;
    if ( !fgets_unlocked(v5.m128i_i8, 511, v2) )
    {
LABEL_9:
      fclose(v3);
      return 0;
    }
    while ( 1 )
    {
      if ( _mm_movemask_epi8(_mm_cmpeq_epi8(_mm_load_si128(&v5), (__m128i)xmmword_3E64F0)) == 0xFFFF )
      {
        if ( strstr(v5.m128i_i8, ase) )
        {
          fclose(v3);
          return (strcmp(ase, " msa") == 0) << 22;
        }
      }
      else if ( !(v5.m128i_i64[0] ^ 0x65646F6D20757063LL | v5.m128i_u8[8] ^ 0x6CLL) && strstr(v5.m128i_i8, "Loongson-3") )
      {
        fclose(v3);
        return (strcmp(ase, " mmi") == 0) << 23;
      }
      if ( !fgets_unlocked(v5.m128i_i8, 511, v3) )
        goto LABEL_9;
    }
  }
  if ( !strcmp(ase, " msa") )
    return 0x400000;
  else
    return (strcmp(ase, " mmi") == 0) << 23;
}


// Address: 0x24e7fd0 | Name: MaskCpuFlags
int __fastcall MaskCpuFlags(int enable_flags)
{
  int v6; // r10d
  unsigned int v11; // r9d
  unsigned int v12; // esi
  int v18; // esi

  _RAX = 0;
  __asm { cpuid }
  v6 = _RAX;
  _RAX = 1;
  __asm { cpuid }
  v11 = _RCX;
  v12 = _RDX;
  LOWORD(_RBX) = 0;
  if ( v6 >= 7 )
  {
    _RAX = 7;
    __asm { cpuid }
  }
  v18 = ((v12 >> 21) & 0x20 | (v11 >> 3) & 0x40 | (v11 >> 12) & 0x80 | (v11 >> 12) & 0x100) + 4 * (_RBX & 0x200) + 16;
  if ( (v11 & 0x1C000000) == 0x1C000000 )
    __asm { xgetbv }
  cpu_info_ = enable_flags & (v18 | 1);
  return enable_flags & (v18 | 1);
}


// Address: 0x24e8100 | Name: InitCpuFlags
int __cdecl InitCpuFlags()
{
  return MaskCpuFlags(-1);
}


