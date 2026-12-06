// Address: 0x278d900 | Name: _ZN3RBX4json5ValueC2Ev
void __fastcall RBX::json::Value::Value(RBX::json::Value *this)
{
  this->value = 0;
  this->isDead = 1;
}


// Address: 0x278d910 | Name: _ZN3RBX4json5ValueC2EPN12rapidjson11012GenericValueINS2_4UTF8IcEENS0_16TrackedAllocatorEEE
void __fastcall RBX::json::Value::Value(RBX::json::Value *this, RBX::json::rjsValue *value)
{
  this->value = value;
  this->isDead = value == 0;
}


// Address: 0x278d920 | Name: _ZN3RBX4json5ValueC2EPKN12rapidjson11012GenericValueINS2_4UTF8IcEENS0_16TrackedAllocatorEEE
void __fastcall RBX::json::Value::Value(RBX::json::Value *this, const RBX::json::rjsValue *value)
{
  this->value = (RBX::json::rjsValue *)value;
  this->isDead = value == 0;
}


// Address: 0x278d930 | Name: _ZN3RBX4json5ValueC2EPN12rapidjson11012GenericValueINS2_4UTF8IcEENS0_16TrackedAllocatorEEEb
void __fastcall RBX::json::Value::Value(RBX::json::Value *this, RBX::json::rjsValue *value, bool isDead)
{
  this->value = value;
  this->isDead = isDead;
}


// Address: 0x278d940 | Name: _ZN3RBX4json5Value6mkDeadEv
RBX::json::Value __cdecl RBX::json::Value::mkDead()
{
  RBX::json::Value result; // 0:rax.9

  if ( !(_BYTE)byte_2BA43B0 && __cxa_guard_acquire(&byte_2BA43B0) )
  {
    stru_2BA43A0 = 0;
    __cxa_atexit(
      (void (*)(void *))rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue,
      &stru_2BA43A0,
      &dso_handle);
    __cxa_guard_release(&byte_2BA43B0);
  }
  result.value = &stru_2BA43A0;
  result.isDead = 1;
  return result;
}


// Address: 0x278d9a0 | Name: _ZNK3RBX4json5ValueixERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
RBX::json::Value __fastcall RBX::json::Value::operator[](const RBX::json::Value *this, const std::string *s)
{
  RBX::json::rjsValue *value; // r15
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  RBX::json::rjsValue *v5; // rsi
  unsigned __int64 v6; // rdx
  __int64 length; // r13
  __int64 v8; // r12
  size_t v9; // rbx
  __int64 v10; // rax
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v11; // r15
  __int64 v12; // r13
  __int64 v13; // rbp
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v14; // r14
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v15; // rsi
  RBX::json::rjsValue *v16; // r12
  bool v17; // bl
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> v18; // [rsp+0h] [rbp-48h] BYREF
  __int64 v19; // [rsp+10h] [rbp-38h]
  RBX::json::Value result; // 0:rax.9

  if ( this->isDead
    || this->value->data_.f.flags != 3
    || (value = this->value,
        rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::FindMember(this->value, s).ptr_ == (rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Pointer)(((__int64)value->data_.s.str & 0xFFFFFFFFFFFFLL) + 32LL * value->data_.s.length)) )
  {
    v16 = &stru_2BA43A0;
    v17 = 1;
    if ( !(_BYTE)byte_2BA43B0 && __cxa_guard_acquire(&byte_2BA43B0) )
    {
      stru_2BA43A0 = 0;
      v16 = &stru_2BA43A0;
      __cxa_atexit(
        (void (*)(void *))rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue,
        &stru_2BA43A0,
        &dso_handle);
      __cxa_guard_release(&byte_2BA43B0);
    }
    goto LABEL_23;
  }
  v3 = (unsigned __int64)s + 1;
  v4 = (unsigned __int64)*(unsigned __int8 *)s >> 1;
  if ( (*(_BYTE *)s & 1) != 0 )
  {
    v3 = *((_QWORD *)s + 2);
    LODWORD(v4) = *((_DWORD *)s + 2);
  }
  v5 = this->value;
  v18 = 0;
  v18.data_.f.flags = 1029;
  v6 = v3 | (unsigned __int64)v18.data_.s.str & 0xFFFF000000000000LL;
  v18.data_.s.str = (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *)v6;
  v18.data_.s.length = v4;
  if ( !v5->data_.s.length )
    goto LABEL_26;
  length = v5->data_.s.length;
  v8 = (__int64)v5->data_.s.str & 0xFFFFFFFFFFFFLL;
  v9 = (unsigned int)(13 - SBYTE5(v3));
  v10 = v3 & 0xFFFFFFFFFFFFLL;
  if ( (v6 & 0x1000000000000000LL) == 0 )
    v9 = (unsigned int)v4;
  v11 = &v18;
  if ( (v6 & 0x1000000000000000LL) == 0 )
    v11 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)v10;
  v19 = 32 * length;
  v12 = -32 * length;
  v13 = 0;
  v14 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)v8;
  while ( (v14->data_.f.flags & 0x1000) == 0 )
  {
    if ( (_DWORD)v9 == v14->data_.s.length )
      goto LABEL_16;
LABEL_20:
    v14 += 2;
    v13 -= 32;
    if ( v12 == v13 )
      goto LABEL_26;
  }
  if ( (_DWORD)v9 != 13 - v14->data_.ss.str[13] )
    goto LABEL_20;
LABEL_16:
  v15 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)((__int64)v14->data_.s.str
                                                                                           & 0xFFFFFFFFFFFFLL);
  if ( (v14->data_.f.flags & 0x1000) != 0 )
    v15 = v14;
  if ( v11 != v15 && memcmp(v11, v15, v9) )
    goto LABEL_20;
  v19 += v13;
  if ( v19 )
  {
    v16 = (RBX::json::rjsValue *)(v8 - v13 + 16);
    goto LABEL_27;
  }
LABEL_26:
  xmmword_2BA43F0 = 0;
  v16 = (RBX::json::rjsValue *)&xmmword_2BA43F0;
LABEL_27:
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(&v18);
  v17 = 0;
LABEL_23:
  result.value = v16;
  result.isDead = v17;
  return result;
}


// Address: 0x278dbb0 | Name: _ZNK3RBX4json5ValueixEPKc
RBX::json::Value __fastcall RBX::json::Value::operator[](const RBX::json::Value *this, const char *s)
{
  RBX::json::rjsValue *value; // r14
  RBX::json::rjsValue *v3; // rcx
  const char *v4; // rax
  rapidjson110::SizeType v6; // eax
  unsigned __int64 v7; // rdx
  __int64 length; // rdi
  __int64 v9; // r13
  size_t v10; // rbx
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v11; // r12
  __int64 v12; // rbp
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v13; // r14
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v14; // rsi
  RBX::json::rjsValue *v15; // r13
  bool v16; // bl
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> v17; // [rsp+0h] [rbp-48h] BYREF
  __int64 v18; // [rsp+10h] [rbp-38h]
  RBX::json::Value result; // 0:rax.9

  if ( this->isDead
    || this->value->data_.f.flags != 3
    || (value = this->value,
        rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::FindMember(this->value, s).ptr_ == (rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Pointer)(((__int64)value->data_.s.str & 0xFFFFFFFFFFFFLL) + 32LL * value->data_.s.length)) )
  {
    v15 = &stru_2BA43A0;
    v16 = 1;
    if ( !(_BYTE)byte_2BA43B0 && __cxa_guard_acquire(&byte_2BA43B0) )
    {
      stru_2BA43A0 = 0;
      v15 = &stru_2BA43A0;
      __cxa_atexit(
        (void (*)(void *))rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue,
        &stru_2BA43A0,
        &dso_handle);
      __cxa_guard_release(&byte_2BA43B0);
    }
    goto LABEL_23;
  }
  v3 = this->value;
  v4 = s - 1;
  while ( *++v4 != 0 )
    ;
  v6 = (_DWORD)v4 - (_DWORD)s;
  v17 = 0;
  v17.data_.f.flags = 1029;
  v7 = (unsigned __int64)s | (unsigned __int64)v17.data_.s.str & 0xFFFF000000000000LL;
  v17.data_.s.str = (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *)v7;
  v17.data_.s.length = v6;
  if ( !v3->data_.s.length )
    goto LABEL_26;
  length = v3->data_.s.length;
  v9 = (__int64)v3->data_.s.str & 0xFFFFFFFFFFFFLL;
  v10 = (unsigned int)(13 - SBYTE5(s));
  if ( (v7 & 0x1000000000000000LL) == 0 )
    v10 = v6;
  v11 = &v17;
  if ( (v7 & 0x1000000000000000LL) == 0 )
    v11 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)((unsigned __int64)s
                                                                                             & 0xFFFFFFFFFFFFLL);
  v18 = 32 * length;
  v12 = 0;
  v13 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)v9;
  while ( (v13->data_.f.flags & 0x1000) == 0 )
  {
    if ( (_DWORD)v10 == v13->data_.s.length )
      goto LABEL_16;
LABEL_20:
    v13 += 2;
    v12 -= 32;
    if ( -32 * length == v12 )
      goto LABEL_26;
  }
  if ( (_DWORD)v10 != 13 - v13->data_.ss.str[13] )
    goto LABEL_20;
LABEL_16:
  v14 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)((__int64)v13->data_.s.str
                                                                                           & 0xFFFFFFFFFFFFLL);
  if ( (v13->data_.f.flags & 0x1000) != 0 )
    v14 = v13;
  if ( v11 != v14 && memcmp(v11, v14, v10) )
    goto LABEL_20;
  v18 += v12;
  if ( v18 )
  {
    v15 = (RBX::json::rjsValue *)(v9 - v12 + 16);
    goto LABEL_27;
  }
LABEL_26:
  xmmword_2BA43F0 = 0;
  v15 = (RBX::json::rjsValue *)&xmmword_2BA43F0;
LABEL_27:
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(&v17);
  v16 = 0;
LABEL_23:
  result.value = v15;
  result.isDead = v16;
  return result;
}


// Address: 0x278ddc0 | Name: _ZNK3RBX4json5Value2atEm
RBX::json::Value __fastcall RBX::json::Value::at(const RBX::json::Value *this, size_t index)
{
  RBX::json::rjsValue *value; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  bool v5; // zf
  RBX::json::rjsValue *v6; // rbx
  bool v7; // bp
  RBX::json::Value result; // 0:rax.9

  if ( this->isDead || (value = this->value, this->value->data_.f.flags != 4) || value->data_.s.length <= index )
  {
    v6 = &stru_2BA43A0;
    v7 = 1;
    if ( !(_BYTE)byte_2BA43B0 && __cxa_guard_acquire(&byte_2BA43B0) )
    {
      stru_2BA43A0 = 0;
      v6 = &stru_2BA43A0;
      __cxa_atexit(
        (void (*)(void *))rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue,
        &stru_2BA43A0,
        &dso_handle);
      __cxa_guard_release(&byte_2BA43B0);
    }
  }
  else
  {
    v3 = (__int64)value->data_.s.str & 0xFFFFFFFFFFFFLL;
    v4 = 16LL * (unsigned int)index;
    v5 = v3 + v4 == 0;
    v6 = (RBX::json::rjsValue *)(v3 + v4);
    v7 = v5;
  }
  result.value = v6;
  result.isDead = v7;
  return result;
}


// Address: 0x278de60 | Name: _ZNK3RBX4json5Value8isObjectEv
bool __fastcall RBX::json::Value::isObject(const RBX::json::Value *this)
{
  return !this->isDead && this->value->data_.f.flags == 3;
}


// Address: 0x278de80 | Name: _ZNK3RBX4json5Value7isArrayEv
bool __fastcall RBX::json::Value::isArray(const RBX::json::Value *this)
{
  return !this->isDead && this->value->data_.f.flags == 4;
}


// Address: 0x278dea0 | Name: _ZNK3RBX4json5Value6isNullEv
bool __fastcall RBX::json::Value::isNull(const RBX::json::Value *this)
{
  return !this->isDead && this->value->data_.f.flags == 0;
}


// Address: 0x278dec0 | Name: _ZNK3RBX4json5Value6isBoolEv
bool __fastcall RBX::json::Value::isBool(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  else
    return (unsigned __int8)(this->value->data_.f.flags & 8) >> 3;
}


// Address: 0x278dee0 | Name: _ZNK3RBX4json5Value8isNumberEv
bool __fastcall RBX::json::Value::isNumber(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  else
    return (unsigned __int8)(this->value->data_.f.flags & 0x10) >> 4;
}


// Address: 0x278df00 | Name: _ZNK3RBX4json5Value8isStringEv
bool __fastcall RBX::json::Value::isString(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  else
    return (unsigned __int8)(HIBYTE(this->value->data_.f.flags) & 4) >> 2;
}


// Address: 0x278df20 | Name: _ZNK3RBX4json5Value4sizeEv
size_t __fastcall RBX::json::Value::size(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  if ( this->value->data_.f.flags == 4 )
    return this->value->data_.n.u64;
  return 0;
}


// Address: 0x278df40 | Name: _ZNK3RBX4json5Value9getStringERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall RBX::json::Value::getString(__int64 a1, _BYTE *a2, __int64 a3)
{
  unsigned int *v3; // r14
  unsigned int v5; // eax
  size_t v6; // r15
  void *v7; // r12
  size_t v8; // r13

  if ( !a2[8] )
  {
    v3 = *(unsigned int **)a2;
    if ( (*(_WORD *)(*(_QWORD *)a2 + 14LL) & 0x400) != 0 )
    {
      if ( (*(_WORD *)(*(_QWORD *)a2 + 14LL) & 0x1000) != 0 )
      {
        v5 = 13 - *((char *)v3 + 13);
      }
      else
      {
        v5 = *v3;
        v3 = (unsigned int *)(*((_QWORD *)v3 + 1) & 0xFFFFFFFFFFFFLL);
      }
      v6 = v5;
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      if ( v5 >= 0x17 )
      {
        v8 = (v5 + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
        v7 = operator new(v8);
        *(_QWORD *)(a1 + 16) = v7;
        *(_QWORD *)a1 = v8 | 1;
        *(_QWORD *)(a1 + 8) = v6;
      }
      else
      {
        *(_BYTE *)a1 = 2 * v5;
        v7 = (void *)(a1 + 1);
        if ( !v5 )
          goto LABEL_13;
      }
      memcpy(v7, v3, v6);
LABEL_13:
      *((_BYTE *)v7 + v6) = 0;
      return a1;
    }
  }
  std::string::basic_string(a1, a3);
  return a1;
}


// Address: 0x278e010 | Name: _ZNK3RBX4json5Value3getEPKc
RBX::json::Value *__fastcall RBX::json::Value::get(RBX::json::Value *this, const char *a2, const char *a3)
{
  unsigned int *v4; // r14
  size_t v5; // rax
  size_t v6; // r14
  char *v7; // r13
  size_t v8; // rbx
  char *v9; // r13
  unsigned int v11; // eax
  size_t v12; // r12
  char *v13; // r13
  size_t v14; // rbx

  if ( !a2[8] )
  {
    v4 = *(unsigned int **)a2;
    if ( (*(_WORD *)(*(_QWORD *)a2 + 14LL) & 0x400) != 0 )
    {
      if ( (*(_WORD *)(*(_QWORD *)a2 + 14LL) & 0x1000) != 0 )
      {
        v11 = 13 - *((char *)v4 + 13);
      }
      else
      {
        v11 = *v4;
        v4 = (unsigned int *)(*((_QWORD *)v4 + 1) & 0xFFFFFFFFFFFFLL);
      }
      v12 = v11;
      *this = 0;
      *((_QWORD *)this + 2) = 0;
      if ( v11 >= 0x17 )
      {
        v14 = (v11 + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
        v13 = (char *)operator new(v14);
        *((_QWORD *)this + 2) = v13;
        this->value = (RBX::json::rjsValue *)(v14 | 1);
        *(_QWORD *)&this->isDead = v12;
      }
      else
      {
        LOBYTE(this->value) = 2 * v11;
        v13 = (char *)&this->value + 1;
        if ( !v11 )
          goto LABEL_19;
      }
      memcpy(v13, v4, v12);
LABEL_19:
      v9 = &v13[v12];
      goto LABEL_10;
    }
  }
  *this = 0;
  *((_QWORD *)this + 2) = 0;
  v5 = strlen(a3);
  if ( v5 < 0xFFFFFFFFFFFFFFF0LL )
  {
    v6 = v5;
    if ( v5 >= 0x17 )
    {
      v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v7 = (char *)operator new(v8);
      *((_QWORD *)this + 2) = v7;
      this->value = (RBX::json::rjsValue *)(v8 | 1);
      *(_QWORD *)&this->isDead = v6;
    }
    else
    {
      LOBYTE(this->value) = 2 * v5;
      v7 = (char *)&this->value + 1;
      if ( !v5 )
        goto LABEL_9;
    }
    memcpy(v7, a3, v6);
LABEL_9:
    v9 = &v7[v6];
LABEL_10:
    *v9 = 0;
    return this;
  }
  std::__basic_string_common<true>::__throw_length_error(this);
  return (RBX::json::Value *)RBX::json::Value::get(this);
}


// Address: 0x278e150 | Name: _ZNK3RBX4json5Value3getERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
RBX::json::Value *__fastcall RBX::json::Value::get(RBX::json::Value *this, const char *a2, __int64 a3)
{
  const char *v3; // rdx

  if ( (*(_BYTE *)a3 & 1) != 0 )
    v3 = *(const char **)(a3 + 16);
  else
    v3 = (const char *)(a3 + 1);
  RBX::json::Value::get(this, a2, v3);
  return this;
}


// Address: 0x278e170 | Name: _ZNK3RBX4json5Value3getIdEET_S3_
double __fastcall RBX::json::Value::get<double>(const RBX::json::Value *this, double a2, double def)
{
  RBX::json::rjsValue *value; // rax
  uint16_t flags; // cx
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Number n; // rax
  __m128i v6; // xmm1
  double result; // xmm0_8

  if ( !this->isDead )
  {
    value = this->value;
    flags = this->value->data_.f.flags;
    if ( (flags & 0x10) != 0 )
    {
      if ( (this->value->data_.f.flags & 0x200) != 0 )
      {
        return value->data_.n.d;
      }
      else if ( (flags & 0x20) != 0 )
      {
        return (double)value->data_.n.i.i;
      }
      else if ( (flags & 0x40) != 0 )
      {
        return (double)value->data_.n.i.i;
      }
      else
      {
        n = value->data_.n;
        if ( (flags & 0x80u) != 0 )
        {
          return (double)n.i.i;
        }
        else
        {
          v6 = (__m128i)_mm_sub_pd(
                          (__m128d)_mm_unpacklo_epi32((__m128i)n.u64, (__m128i)xmmword_3E4930),
                          *(__m128d *)(&errorFunction.functor.data + 8));
          return *(double *)_mm_shuffle_epi32(v6, 78).m128i_i64 + *(double *)v6.m128i_i64;
        }
      }
    }
  }
  return result;
}


// Address: 0x278e1e0 | Name: _ZNK3RBX4json5Value3getIfEET_S3_
float __fastcall RBX::json::Value::get<float>(const RBX::json::Value *this, float result, float def)
{
  RBX::json::rjsValue *value; // rax
  uint16_t flags; // cx
  __m128i v5; // xmm1

  if ( !this->isDead )
  {
    value = this->value;
    flags = this->value->data_.f.flags;
    if ( (flags & 0x10) != 0 )
    {
      if ( (this->value->data_.f.flags & 0x200) == 0 )
      {
        if ( (flags & 0x20) != 0 )
          return (float)value->data_.n.i.i;
        if ( (flags & 0x40) != 0 )
        {
          LODWORD(value) = value->data_.s.length;
        }
        else
        {
          value = (RBX::json::rjsValue *)value->data_.n.i64;
          if ( (flags & 0x80u) == 0 )
          {
            v5 = (__m128i)_mm_sub_pd(
                            (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)value, (__m128i)xmmword_3E4930),
                            *(__m128d *)(&errorFunction.functor.data + 8));
            return *(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64;
          }
        }
        return (float)(int)value;
      }
      return value->data_.n.d;
    }
  }
  return result;
}


// Address: 0x278e250 | Name: _ZNK3RBX4json5Value3getIiEET_S3_
int __fastcall RBX::json::Value::get<int>(const RBX::json::Value *this, int def)
{
  RBX::json::rjsValue *value; // rax
  uint16_t flags; // cx
  __m128i v5; // xmm1

  if ( this->isDead )
    return def;
  value = this->value;
  flags = this->value->data_.f.flags;
  if ( (flags & 0x20) != 0 )
    return value->data_.s.length;
  if ( (flags & 0x10) == 0 )
    return def;
  if ( (this->value->data_.f.flags & 0x200) != 0 )
    return (int)value->data_.n.d;
  if ( (flags & 0x20) != 0 )
    return (int)(double)value->data_.n.i.i;
  if ( (flags & 0x40) != 0 )
  {
    LODWORD(value) = value->data_.s.length;
    return (int)(double)(int)value;
  }
  value = (RBX::json::rjsValue *)value->data_.n.i64;
  if ( (flags & 0x80u) != 0 )
    return (int)(double)(int)value;
  v5 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)value, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  return (int)(*(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64);
}


// Address: 0x278e2d0 | Name: _ZNK3RBX4json5Value3getIjEET_S3_
unsigned int __fastcall RBX::json::Value::get<unsigned int>(const RBX::json::Value *this, unsigned int def)
{
  RBX::json::rjsValue *value; // rax
  uint16_t flags; // cx
  __m128i v5; // xmm1

  if ( this->isDead )
    return def;
  value = this->value;
  flags = this->value->data_.f.flags;
  if ( (flags & 0x40) != 0 )
    return value->data_.s.length;
  if ( (flags & 0x10) == 0 )
    return def;
  if ( (this->value->data_.f.flags & 0x200) != 0 )
    return (int)value->data_.n.d;
  if ( (flags & 0x20) != 0 )
    return (int)(double)value->data_.n.i.i;
  if ( (flags & 0x40) != 0 )
  {
    LODWORD(value) = value->data_.s.length;
    return (int)(double)(int)value;
  }
  value = (RBX::json::rjsValue *)value->data_.n.i64;
  if ( (flags & 0x80u) != 0 )
    return (int)(double)(int)value;
  v5 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)value, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  return (int)(*(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64);
}


// Address: 0x278e350 | Name: _ZNK3RBX4json5Value3getIlEET_S3_
__int64 __fastcall RBX::json::Value::get<long>(const RBX::json::Value *this, int64_t def)
{
  RBX::json::rjsValue *value; // rax
  uint16_t flags; // cx
  __m128i v5; // xmm1
  double d; // xmm0_8

  if ( this->isDead )
    return def;
  value = this->value;
  flags = this->value->data_.f.flags;
  if ( (flags & 0x80u) != 0 )
    return value->data_.n.i64;
  if ( (flags & 0x10) == 0 )
    return def;
  if ( (this->value->data_.f.flags & 0x200) != 0 )
  {
    d = value->data_.n.d;
  }
  else if ( (flags & 0x20) != 0 )
  {
    d = (double)value->data_.n.i.i;
  }
  else if ( (flags & 0x40) != 0 )
  {
    d = (double)value->data_.n.i.i;
  }
  else
  {
    v5 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)value->data_.n.u64, (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    d = *(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64;
  }
  return (unsigned int)(int)d;
}


// Address: 0x278e3c0 | Name: _ZNK3RBX4json5Value3getImEET_S3_
unsigned __int64 __fastcall RBX::json::Value::get<unsigned long>(const RBX::json::Value *this, uint64_t def)
{
  RBX::json::rjsValue *value; // rax
  uint16_t flags; // cx
  __m128i v5; // xmm1
  double d; // xmm0_8
  unsigned __int64 v7; // rsi

  if ( this->isDead )
    return def;
  value = this->value;
  flags = this->value->data_.f.flags;
  if ( (flags & 0x100) != 0 )
    return value->data_.n.i64;
  if ( (flags & 0x10) == 0 )
    return def;
  if ( (this->value->data_.f.flags & 0x200) != 0 )
  {
    d = value->data_.n.d;
    goto LABEL_15;
  }
  if ( (flags & 0x20) != 0 )
  {
    d = (double)value->data_.n.i.i;
    goto LABEL_15;
  }
  if ( (flags & 0x40) != 0 )
  {
    LODWORD(value) = value->data_.s.length;
    goto LABEL_14;
  }
  value = (RBX::json::rjsValue *)value->data_.n.i64;
  if ( (flags & 0x80u) != 0 )
  {
LABEL_14:
    d = (double)(int)value;
    goto LABEL_15;
  }
  v5 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)value, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  d = *(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64;
LABEL_15:
  v7 = (unsigned int)(int)d;
  if ( d >= 9.223372036854776e18 )
    return (unsigned int)(int)(d - 9.223372036854776e18) ^ 0x8000000000000000LL;
  return v7;
}


// Address: 0x278e470 | Name: _ZNK3RBX4json5Value5validEv
bool __fastcall RBX::json::Value::valid(const RBX::json::Value *this)
{
  return !this->isDead;
}


// Address: 0x278e480 | Name: _ZNK3RBX4json5Value8elementsEv
RBX::json::ArrayIteratorHelper __fastcall RBX::json::Value::elements(const RBX::json::Value *this)
{
  RBX::json::ArrayIteratorHelper result; // rax

  if ( (_BYTE)byte_2BA43C8 || !__cxa_guard_acquire(&byte_2BA43C8) )
  {
    if ( !this->isDead )
      goto LABEL_6;
    return (RBX::json::ArrayIteratorHelper)&stru_2BA43B8;
  }
  stru_2BA43B8 = 0;
  stru_2BA43B8.data_.f.flags = 4;
  __cxa_atexit(
    (void (*)(void *))rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue,
    &stru_2BA43B8,
    &dso_handle);
  __cxa_guard_release(&byte_2BA43C8);
  if ( this->isDead )
    return (RBX::json::ArrayIteratorHelper)&stru_2BA43B8;
LABEL_6:
  result.value = &stru_2BA43B8;
  if ( this->value->data_.f.flags == 4 )
    return (RBX::json::ArrayIteratorHelper)this->value;
  return result;
}


// Address: 0x278e510 | Name: _ZN3RBX4json5Value12removeMemberEPKc
void __fastcall RBX::json::Value::removeMember(RBX::json::Value *this, const char *key)
{
  RBX::json::rjsValue *value; // rdi
  const char *v3; // rax
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> v5; // [rsp+0h] [rbp-18h] BYREF

  if ( !this->isDead )
  {
    value = this->value;
    if ( value->data_.f.flags == 3 )
    {
      v3 = key - 1;
      while ( *++v3 != 0 )
        ;
      v5 = 0;
      v5.data_.f.flags = 1029;
      v5.data_.s.str = (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *)((unsigned __int64)key | (unsigned __int64)v5.data_.s.str & 0xFFFF000000000000LL);
      v5.data_.s.length = (_DWORD)v3 - (_DWORD)key;
      rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::RemoveMember<RBX::json::TrackedAllocator>(
        value,
        &v5);
      rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(&v5);
    }
  }
}


// Address: 0x278e590 | Name: _ZNK3RBX4json5Value7getBoolEv
bool __fastcall RBX::json::Value::getBool(const RBX::json::Value *this)
{
  return !this->isDead && this->value->data_.f.flags == 10;
}


// Address: 0x278e5b0 | Name: _ZN3RBX4json5Value7setBoolEb
void __fastcall RBX::json::Value::setBool(RBX::json::Value *this, bool b)
{
  RBX::json::rjsValue *value; // rbx

  if ( !this->isDead )
  {
    value = this->value;
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(this->value);
    *value = 0;
    value->data_.f.flags = b + 9;
  }
}


// Address: 0x278e5e0 | Name: _ZNK3RBX4json19ArrayIteratorHelper5beginEv
RBX::json::ArrayIterator __fastcall RBX::json::ArrayIteratorHelper::begin(const RBX::json::ArrayIteratorHelper *this)
{
  return (RBX::json::ArrayIterator)((__int64)this->value->data_.s.str & 0xFFFFFFFFFFFFLL);
}


// Address: 0x278e600 | Name: _ZNK3RBX4json19ArrayIteratorHelper3endEv
RBX::json::ArrayIterator __fastcall RBX::json::ArrayIteratorHelper::end(const RBX::json::ArrayIteratorHelper *this)
{
  return (RBX::json::ArrayIterator)(((__int64)this->value->data_.s.str & 0xFFFFFFFFFFFFLL)
                                  + 16LL * this->value->data_.s.length);
}


// Address: 0x278e620 | Name: _ZNK3RBX4json5Value7membersEv
RBX::json::MemberIteratorHelper __fastcall RBX::json::Value::members(const RBX::json::Value *this)
{
  RBX::json::MemberIteratorHelper result; // rax

  if ( (_BYTE)byte_2BA43E0 || !__cxa_guard_acquire(&byte_2BA43E0) )
  {
    if ( !this->isDead )
      goto LABEL_6;
    return (RBX::json::MemberIteratorHelper)&stru_2BA43D0;
  }
  stru_2BA43D0 = 0;
  stru_2BA43D0.data_.f.flags = 3;
  __cxa_atexit(
    (void (*)(void *))rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue,
    &stru_2BA43D0,
    &dso_handle);
  __cxa_guard_release(&byte_2BA43E0);
  if ( this->isDead )
    return (RBX::json::MemberIteratorHelper)&stru_2BA43D0;
LABEL_6:
  result.value = &stru_2BA43D0;
  if ( this->value->data_.f.flags == 3 )
    return (RBX::json::MemberIteratorHelper)this->value;
  return result;
}


// Address: 0x278e6b0 | Name: _ZN3RBX4json13ArrayIteratorC2EPKN12rapidjson11012GenericValueINS2_4UTF8IcEENS0_16TrackedAllocatorEEE
void __fastcall RBX::json::ArrayIterator::ArrayIterator(
        RBX::json::ArrayIterator *this,
        RBX::json::rjsConstValueIterator it)
{
  this->it = it;
}


// Address: 0x278e6c0 | Name: _ZNK3RBX4json13ArrayIteratordeEv
RBX::json::Value __fastcall RBX::json::ArrayIterator::operator*(const RBX::json::ArrayIterator *this)
{
  RBX::json::Value result; // 0:rax.9

  result.value = (RBX::json::rjsValue *)this->it;
  result.isDead = this->it == 0;
  return result;
}


// Address: 0x278e6d0 | Name: _ZN3RBX4json13ArrayIteratorppEv
RBX::json::ArrayIterator *__fastcall RBX::json::ArrayIterator::operator++(RBX::json::ArrayIterator *this)
{
  ++this->it;
  return this;
}


// Address: 0x278e6e0 | Name: _ZN3RBX4json13ArrayIteratorppEi
RBX::json::ArrayIterator __fastcall RBX::json::ArrayIterator::operator++(RBX::json::ArrayIterator *this, int a2)
{
  RBX::json::ArrayIterator result; // rax

  result.it = this->it++;
  return result;
}


// Address: 0x278e6f0 | Name: _ZNK3RBX4json13ArrayIteratoreqERKS1_
bool __fastcall RBX::json::ArrayIterator::operator==(
        const RBX::json::ArrayIterator *this,
        const RBX::json::ArrayIterator *rhs)
{
  return this->it == rhs->it;
}


// Address: 0x278e700 | Name: _ZNK3RBX4json13ArrayIteratorneERKS1_
bool __fastcall RBX::json::ArrayIterator::operator!=(
        const RBX::json::ArrayIterator *this,
        const RBX::json::ArrayIterator *rhs)
{
  return this->it != rhs->it;
}


// Address: 0x278e710 | Name: _ZNK3RBX4json20MemberIteratorHelper5beginEv
RBX::json::MemberIterator __fastcall RBX::json::MemberIteratorHelper::begin(
        _QWORD *a1,
        const RBX::json::MemberIteratorHelper *this)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax

  v2 = (__int64)this->value->data_.s.str & 0xFFFFFFFFFFFFLL;
  v3 = operator new(8u);
  *v3 = v2;
  *a1 = v3;
  return (RBX::json::MemberIterator)a1;
}


// Address: 0x278e750 | Name: _ZNK3RBX4json20MemberIteratorHelper3endEv
RBX::json::MemberIterator __fastcall RBX::json::MemberIteratorHelper::end(
        _QWORD *a1,
        const RBX::json::MemberIteratorHelper *this)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax

  v2 = ((__int64)this->value->data_.s.str & 0xFFFFFFFFFFFFLL) + 32LL * this->value->data_.s.length;
  v3 = operator new(8u);
  *v3 = v2;
  *a1 = v3;
  return (RBX::json::MemberIterator)a1;
}


// Address: 0x278e790 | Name: _ZN3RBX4json14MemberIteratorC2EN12rapidjson11021GenericMemberIteratorILb1ENS2_4UTF8IcEENS0_16TrackedAllocatorEEE
void __fastcall RBX::json::MemberIterator::MemberIterator(
        RBX::json::MemberIterator *this,
        RBX::json::rjsConstMemberIterator it)
{
  rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v2; // rax

  v2 = (rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)operator new(8u);
  v2->ptr_ = it.ptr_;
  this->it.__ptr_.__value_ = v2;
}


// Address: 0x278e7c0 | Name: _ZN3RBX4json14MemberIteratorC2ERKS1_
void __fastcall RBX::json::MemberIterator::MemberIterator(
        RBX::json::MemberIterator *this,
        const RBX::json::MemberIterator *rhs)
{
  rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v2; // rax

  this->it.__ptr_.__value_ = 0;
  v2 = (rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)operator new(8u);
  v2->ptr_ = rhs->it.__ptr_.__value_->ptr_;
  this->it.__ptr_.__value_ = v2;
}


// Address: 0x278e800 | Name: _ZN3RBX4json14MemberIteratoraSERKS1_
RBX::json::MemberIterator *__fastcall RBX::json::MemberIterator::operator=(
        RBX::json::MemberIterator *this,
        const RBX::json::MemberIterator *rhs)
{
  rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v3; // rax
  rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *value; // rdi

  v3 = (rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)operator new(8u);
  v3->ptr_ = rhs->it.__ptr_.__value_->ptr_;
  value = this->it.__ptr_.__value_;
  this->it.__ptr_.__value_ = v3;
  if ( value )
    operator delete(value);
  return this;
}


// Address: 0x278e850 | Name: _ZN3RBX4json14MemberIteratoraSEOS1_
RBX::json::MemberIterator *__fastcall RBX::json::MemberIterator::operator=(
        RBX::json::MemberIterator *this,
        RBX::json::MemberIterator *a2)
{
  rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *value; // rax
  rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v4; // rdi

  value = a2->it.__ptr_.__value_;
  a2->it.__ptr_.__value_ = 0;
  v4 = this->it.__ptr_.__value_;
  this->it.__ptr_.__value_ = value;
  if ( v4 )
    operator delete(v4);
  return this;
}


// Address: 0x278e880 | Name: _ZN3RBX4json14MemberIteratorD2Ev
void __fastcall RBX::json::MemberIterator::~MemberIterator(RBX::json::MemberIterator *this)
{
  rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *value; // rdi

  value = this->it.__ptr_.__value_;
  this->it.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
}


// Address: 0x278e8a0 | Name: _ZNK3RBX4json14MemberIterator4nameEv
RBX::json::MemberIterator *__fastcall RBX::json::MemberIterator::name(
        RBX::json::MemberIterator *this,
        const void ***a2)
{
  unsigned int *v2; // r14
  unsigned int v3; // eax
  size_t v4; // r12
  char *v5; // r13
  size_t v6; // rbx

  v2 = (unsigned int *)**a2;
  if ( (*((_BYTE *)v2 + 15) & 0x10) != 0 )
  {
    v3 = 13 - *((char *)v2 + 13);
  }
  else
  {
    v3 = *v2;
    v2 = (unsigned int *)(*((_QWORD *)v2 + 1) & 0xFFFFFFFFFFFFLL);
  }
  v4 = v3;
  *(_OWORD *)&this->it.__ptr_.__value_ = 0;
  *((_QWORD *)this + 2) = 0;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    *((_QWORD *)this + 2) = v5;
    this->it.__ptr_.__value_ = (rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(v6 | 1);
    *((_QWORD *)this + 1) = v4;
  }
  else
  {
    LOBYTE(this->it.__ptr_.__value_) = 2 * v3;
    v5 = (char *)&this->it.__ptr_.__value_ + 1;
    if ( !v3 )
      goto LABEL_9;
  }
  memcpy(v5, v2, v4);
LABEL_9:
  v5[v4] = 0;
  return this;
}


// Address: 0x278e960 | Name: _ZN3RBX4json14MemberIteratordeEv
RBX::json::MemberIterator *__fastcall RBX::json::MemberIterator::operator*(RBX::json::MemberIterator *this)
{
  return this;
}


// Address: 0x278e980 | Name: _ZN3RBX4json14MemberIteratorppEi
RBX::json::MemberIterator __fastcall RBX::json::MemberIterator::operator++(_QWORD *a1, RBX::json::MemberIterator *this)
{
  _QWORD *v2; // rax
  rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *value; // rcx

  *a1 = 0;
  v2 = operator new(8u);
  value = this->it.__ptr_.__value_;
  *v2 = this->it.__ptr_.__value_->ptr_;
  *a1 = v2;
  ++value->ptr_;
  return (RBX::json::MemberIterator)a1;
}


// Address: 0x278e9f0 | Name: _ZN3RBX4json8DocumentC2Ev
void __fastcall RBX::json::Document::Document(RBX::json::Document *this)
{
  this->value = 0;
  this->isDead = 1;
  this->document = 0;
}


// Address: 0x278ea10 | Name: _ZN3RBX4json8DocumentC2EON12rapidjson11015GenericDocumentINS2_4UTF8IcEENS0_16TrackedAllocatorENS2_12CrtAllocatorEEE
void __fastcall RBX::json::Document::Document(RBX::json::Document *this, RBX::json::rjsDocument *d)
{
  char *v2; // rax

  this->value = 0;
  this->isDead = 1;
  v2 = (char *)operator new(0x60u);
  *(rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)v2 = d->rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>;
  d->data_.f.flags = 0;
  *((_OWORD *)v2 + 1) = *(_OWORD *)&d->allocator_;
  *(rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *)(v2 + 32) = d->stack_;
  *(_OWORD *)&d->stack_.stackEnd_ = 0;
  *(_OWORD *)&d->stack_.stack_ = 0;
  *(_OWORD *)&d->stack_.allocator_ = 0;
  *((_OWORD *)v2 + 5) = d->parseResult_;
  d->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  d->parseResult_.offset_ = 0;
  *(_OWORD *)&d->allocator_ = 0;
  this->document = (RBX::json::rjsDocument *)v2;
  this->value = (RBX::json::rjsValue *)v2;
  this->isDead = *((_DWORD *)v2 + 20) != 0;
}


// Address: 0x278eaa0 | Name: _ZN3RBX4json8DocumentC2EOS1_
void __fastcall RBX::json::Document::Document(RBX::json::Document *this, RBX::json::Document *d)
{
  RBX::json::rjsDocument *document; // rax

  document = d->document;
  this->document = document;
  this->value = document;
  this->isDead = document->parseResult_.code_ != rapidjson110::ParseErrorCode::kParseErrorNone;
  d->document = 0;
  d->isDead = 1;
}


// Address: 0x278eac0 | Name: _ZN3RBX4json8DocumentD2Ev
void __fastcall RBX::json::Document::~Document(RBX::json::Document *this)
{
  RBX::json::rjsDocument *document; // rbx
  RBX::json::TrackedAllocator *ownAllocator; // rdi
  rapidjson110::CrtAllocator *v3; // rdi

  document = this->document;
  if ( document )
  {
    ownAllocator = document->ownAllocator_;
    if ( ownAllocator )
      operator delete(ownAllocator);
    free(document->stack_.stack_);
    v3 = document->stack_.ownAllocator_;
    if ( v3 )
      operator delete(v3);
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(document);
    operator delete(document);
  }
}


// Address: 0x278eb10 | Name: _ZN3RBX4json8DocumentaSEOS1_
RBX::json::Document *__fastcall RBX::json::Document::operator=(RBX::json::Document *this, RBX::json::Document *d)
{
  RBX::json::rjsDocument *document; // rbx
  RBX::json::TrackedAllocator *ownAllocator; // rdi
  rapidjson110::CrtAllocator *v5; // rdi
  RBX::json::rjsDocument *v6; // rax

  document = this->document;
  if ( document )
  {
    ownAllocator = document->ownAllocator_;
    if ( ownAllocator )
      operator delete(ownAllocator);
    free(document->stack_.stack_);
    v5 = document->stack_.ownAllocator_;
    if ( v5 )
      operator delete(v5);
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(document);
    operator delete(document);
  }
  v6 = d->document;
  this->document = v6;
  this->value = v6;
  this->isDead = d->isDead;
  d->document = 0;
  d->value = 0;
  d->isDead = 1;
  return this;
}


// Address: 0x278eb90 | Name: _ZNK3RBX4json8Document8hasErrorEv
bool __fastcall RBX::json::Document::hasError(const RBX::json::Document *this)
{
  return this->document->parseResult_.code_ != rapidjson110::ParseErrorCode::kParseErrorNone;
}


// Address: 0x278eba0 | Name: _ZNK3RBX4json8Document13getParseErrorEv
const char *__fastcall RBX::json::Document::getParseError(const RBX::json::Document *this)
{
  unsigned __int64 code; // rax

  code = this->document->parseResult_.code_;
  if ( code > 0x11 )
    return "Unknown error.";
  else
    return (const char *)qword_29CAB70[code];
}


// Address: 0x278ebd0 | Name: _ZNK3RBX4json8Document14getErrorOffsetEv
size_t __fastcall RBX::json::Document::getErrorOffset(const RBX::json::Document *this)
{
  return this->document->parseResult_.offset_;
}


// Address: 0x278ebe0 | Name: _ZNK3RBX4json8Document2okEv
bool __fastcall RBX::json::Document::ok(const RBX::json::Document *this)
{
  return this->document->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone;
}


// Address: 0x278ebf0 | Name: _ZN3RBX4json8Document9addMemberEPKcRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::json::Document::addMember(RBX::json::Document *this, const char *key, const std::string *val)
{
  const char *v4; // rbx
  rapidjson110::SizeType v6; // ebx
  unsigned __int64 p_dest; // r12
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  char *v10; // r14
  unsigned __int64 v11; // r12
  RBX::json::rjsDocument *document; // rbx
  rapidjson110::SizeType hashcode; // eax
  unsigned __int64 str; // rbp
  __int64 v15; // rsi
  unsigned __int64 v16; // rax
  __int64 v17; // rbp
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> v18; // [rsp+0h] [rbp-58h] BYREF
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> dest; // [rsp+10h] [rbp-48h] BYREF

  if ( this->isDead || this->value->data_.f.flags != 3 )
    return;
  dest = 0;
  v4 = key - 1;
  while ( *++v4 != 0 )
    ;
  v6 = (_DWORD)v4 - (_DWORD)key;
  if ( v6 > 0xD )
  {
    dest.data_.f.flags = 3077;
    dest.data_.s.length = v6;
    p_dest = (unsigned __int64)RBX::Memory::allocate(v6 + 1);
    dest.data_.s.str = (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *)(p_dest | (unsigned __int64)dest.data_.s.str & 0xFFFF000000000000LL);
  }
  else
  {
    p_dest = (unsigned __int64)&dest;
    dest.data_.f.flags = 7173;
    dest.data_.ss.str[13] = 13 - v6;
  }
  memcpy((void *)p_dest, key, v6);
  *(_BYTE *)(p_dest + v6) = 0;
  v18 = 0;
  v8 = *(unsigned __int8 *)val;
  if ( (v8 & 1) == 0 )
  {
    v10 = (char *)val + 1;
    v9 = v8 >> 1;
    if ( (unsigned int)v9 > 0xD )
      goto LABEL_10;
LABEL_12:
    v11 = (unsigned __int64)&v18;
    v18.data_.f.flags = 7173;
    v18.data_.ss.str[13] = 13 - v9;
    goto LABEL_13;
  }
  v9 = *((_QWORD *)val + 1);
  v10 = (char *)*((_QWORD *)val + 2);
  if ( (unsigned int)v9 <= 0xD )
    goto LABEL_12;
LABEL_10:
  v18.data_.f.flags = 3077;
  v18.data_.s.length = v9;
  v11 = (unsigned __int64)RBX::Memory::allocate((unsigned int)(v9 + 1));
  v18.data_.s.str = (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *)(v11 | (unsigned __int64)v18.data_.s.str & 0xFFFF000000000000LL);
LABEL_13:
  memcpy((void *)v11, v10, (unsigned int)v9);
  *(_BYTE *)(v11 + (unsigned int)v9) = 0;
  document = this->document;
  hashcode = document->data_.s.hashcode;
  if ( document->data_.s.length >= hashcode )
  {
    if ( hashcode )
    {
      v15 = hashcode + ((hashcode + 1) >> 1);
      document->data_.s.hashcode = v15;
      v16 = (unsigned __int64)RBX::Memory::reallocate(
                                (void *)((__int64)document->data_.s.str & 0xFFFFFFFFFFFFLL),
                                32 * v15);
    }
    else
    {
      document->data_.s.hashcode = 16;
      v16 = (unsigned __int64)RBX::Memory::allocate(0x200u);
    }
    str = v16 | (unsigned __int64)document->data_.s.str & 0xFFFF000000000000LL;
    document->data_.s.str = (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *)str;
  }
  else
  {
    str = (unsigned __int64)document->data_.s.str;
  }
  v17 = str & 0xFFFFFFFFFFFFLL;
  *(rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(v17
                                                                                      + 32LL * document->data_.s.length) = dest;
  dest.data_.f.flags = 0;
  *(rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(v17
                                                                                      + 32LL * document->data_.s.length
                                                                                      + 16) = v18;
  v18.data_.f.flags = 0;
  ++document->data_.s.length;
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(&v18);
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(&dest);
}


// Address: 0x278edf0 | Name: _ZN3RBX4json5parseERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::json::Document *__fastcall RBX::json::parse(RBX::json::Document *__return_ptr retstr, const std::string *s)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  _BYTE *v4; // rbx
  _BYTE *v5; // rax
  char *v6; // rax
  bool v7; // zf
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> v9; // [rsp+0h] [rbp-98h] BYREF
  rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> is; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v11[6]; // [rsp+68h] [rbp-30h] BYREF

  memset(&v9.stack_, 0, 40);
  v9.rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> = 0;
  v9.stack_.initialCapacity_ = 1024;
  v9.parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  v9.parseResult_.offset_ = 0;
  v9.allocator_ = (RBX::json::TrackedAllocator *)operator new(1u);
  v9.ownAllocator_ = v9.allocator_;
  v2 = *(unsigned __int8 *)s;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)s + 1);
    v4 = (_BYTE *)*((_QWORD *)s + 2);
  }
  else
  {
    v4 = (char *)s + 1;
    v3 = v2 >> 1;
  }
  v11[0] = v4;
  v11[1] = v4;
  v5 = &v4[v3];
  v11[2] = &v4[v3];
  v11[3] = v3;
  is.is_ = (rapidjson110::MemoryStream *)v11;
  if ( v3 && *v4 == 0xEF )
    v11[0] = ++v4;
  if ( v4 != v5 )
  {
    if ( *v4 == 0xBB )
      v11[0] = ++v4;
    if ( v4 != v5 && *v4 == 0xBF )
      v11[0] = v4 + 1;
  }
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::ParseStream<16u,rapidjson110::UTF8<char>,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
    &v9,
    &is);
  retstr->value = 0;
  retstr->isDead = 1;
  v6 = (char *)operator new(0x60u);
  *(rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)v6 = v9.rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>;
  v9.data_.f.flags = 0;
  *((_OWORD *)v6 + 1) = *(_OWORD *)&v9.allocator_;
  *(rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *)(v6 + 32) = v9.stack_;
  memset(&v9.stack_, 0, sizeof(v9.stack_));
  *((_OWORD *)v6 + 5) = v9.parseResult_;
  v9.parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  retstr->document = (RBX::json::rjsDocument *)v6;
  v7 = *((_DWORD *)v6 + 20) == 0;
  retstr->value = (RBX::json::rjsValue *)v6;
  retstr->isDead = !v7;
  v9.parseResult_.offset_ = 0;
  *(_OWORD *)&v9.allocator_ = 0;
  if ( v9.stack_.ownAllocator_ )
    operator delete(v9.stack_.ownAllocator_);
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(&v9);
  return retstr;
}


// Address: 0x278efd0 | Name: _ZN3RBX4json12parseRelaxedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::json::Document *__fastcall RBX::json::parseRelaxed(RBX::json::Document *__return_ptr retstr, const std::string *s)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  _BYTE *v4; // rbx
  _BYTE *v5; // rax
  char *v6; // rax
  bool v7; // zf
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> v9; // [rsp+0h] [rbp-98h] BYREF
  rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> is; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v11[6]; // [rsp+68h] [rbp-30h] BYREF

  memset(&v9.stack_, 0, 40);
  v9.rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> = 0;
  v9.stack_.initialCapacity_ = 1024;
  v9.parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  v9.parseResult_.offset_ = 0;
  v9.allocator_ = (RBX::json::TrackedAllocator *)operator new(1u);
  v9.ownAllocator_ = v9.allocator_;
  v2 = *(unsigned __int8 *)s;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)s + 1);
    v4 = (_BYTE *)*((_QWORD *)s + 2);
  }
  else
  {
    v4 = (char *)s + 1;
    v3 = v2 >> 1;
  }
  v11[0] = v4;
  v11[1] = v4;
  v5 = &v4[v3];
  v11[2] = &v4[v3];
  v11[3] = v3;
  is.is_ = (rapidjson110::MemoryStream *)v11;
  if ( v3 && *v4 == 0xEF )
    v11[0] = ++v4;
  if ( v4 != v5 )
  {
    if ( *v4 == 0xBB )
      v11[0] = ++v4;
    if ( v4 != v5 && *v4 == 0xBF )
      v11[0] = v4 + 1;
  }
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::ParseStream<528u,rapidjson110::UTF8<char>,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
    &v9,
    &is);
  retstr->value = 0;
  retstr->isDead = 1;
  v6 = (char *)operator new(0x60u);
  *(rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)v6 = v9.rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>;
  v9.data_.f.flags = 0;
  *((_OWORD *)v6 + 1) = *(_OWORD *)&v9.allocator_;
  *(rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *)(v6 + 32) = v9.stack_;
  memset(&v9.stack_, 0, sizeof(v9.stack_));
  *((_OWORD *)v6 + 5) = v9.parseResult_;
  v9.parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  retstr->document = (RBX::json::rjsDocument *)v6;
  v7 = *((_DWORD *)v6 + 20) == 0;
  retstr->value = (RBX::json::rjsValue *)v6;
  retstr->isDead = !v7;
  v9.parseResult_.offset_ = 0;
  *(_OWORD *)&v9.allocator_ = 0;
  if ( v9.stack_.ownAllocator_ )
    operator delete(v9.stack_.ownAllocator_);
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(&v9);
  return retstr;
}


// Address: 0x278f1b0 | Name: _ZN3RBX4json33parseRelaxedWithCommentsAndCommasERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::json::Document *__fastcall RBX::json::parseRelaxedWithCommentsAndCommas(
        RBX::json::Document *__return_ptr retstr,
        const std::string *s)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  _BYTE *v4; // rbx
  _BYTE *v5; // rax
  char *v6; // rax
  bool v7; // zf
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> v9; // [rsp+0h] [rbp-98h] BYREF
  rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> is; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v11[6]; // [rsp+68h] [rbp-30h] BYREF

  memset(&v9.stack_, 0, 40);
  v9.rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> = 0;
  v9.stack_.initialCapacity_ = 1024;
  v9.parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  v9.parseResult_.offset_ = 0;
  v9.allocator_ = (RBX::json::TrackedAllocator *)operator new(1u);
  v9.ownAllocator_ = v9.allocator_;
  v2 = *(unsigned __int8 *)s;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)s + 1);
    v4 = (_BYTE *)*((_QWORD *)s + 2);
  }
  else
  {
    v4 = (char *)s + 1;
    v3 = v2 >> 1;
  }
  v11[0] = v4;
  v11[1] = v4;
  v5 = &v4[v3];
  v11[2] = &v4[v3];
  v11[3] = v3;
  is.is_ = (rapidjson110::MemoryStream *)v11;
  if ( v3 && *v4 == 0xEF )
    v11[0] = ++v4;
  if ( v4 != v5 )
  {
    if ( *v4 == 0xBB )
      v11[0] = ++v4;
    if ( v4 != v5 && *v4 == 0xBF )
      v11[0] = v4 + 1;
  }
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::ParseStream<688u,rapidjson110::UTF8<char>,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
    &v9,
    &is);
  retstr->value = 0;
  retstr->isDead = 1;
  v6 = (char *)operator new(0x60u);
  *(rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)v6 = v9.rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>;
  v9.data_.f.flags = 0;
  *((_OWORD *)v6 + 1) = *(_OWORD *)&v9.allocator_;
  *(rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *)(v6 + 32) = v9.stack_;
  memset(&v9.stack_, 0, sizeof(v9.stack_));
  *((_OWORD *)v6 + 5) = v9.parseResult_;
  v9.parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  retstr->document = (RBX::json::rjsDocument *)v6;
  v7 = *((_DWORD *)v6 + 20) == 0;
  retstr->value = (RBX::json::rjsValue *)v6;
  retstr->isDead = !v7;
  v9.parseResult_.offset_ = 0;
  *(_OWORD *)&v9.allocator_ = 0;
  if ( v9.stack_.ownAllocator_ )
    operator delete(v9.stack_.ownAllocator_);
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(&v9);
  return retstr;
}


// Address: 0x278f390 | Name: _ZN3RBX4json6WriterC2Ev
void __fastcall RBX::json::Writer::Writer(RBX::json::Writer *this)
{
  RBX::json::rjsStringBuffer *v1; // rbx
  char *v2; // rax

  v1 = (RBX::json::rjsStringBuffer *)operator new(0x30u);
  *(_OWORD *)&v1->stack_.stack_ = 0;
  *(_OWORD *)&v1->stack_.allocator_ = 0;
  v1->stack_.stackEnd_ = 0;
  v1->stack_.initialCapacity_ = 256;
  this->buffer = v1;
  v2 = (char *)operator new(0x48u);
  *(_QWORD *)v2 = v1;
  *(_OWORD *)(v2 + 24) = 0;
  *(_OWORD *)(v2 + 8) = 0;
  *((_QWORD *)v2 + 5) = 0;
  *((_QWORD *)v2 + 6) = 512;
  *((_DWORD *)v2 + 14) = 324;
  v2[60] = 0;
  *((_DWORD *)v2 + 16) = 4;
  this->writer = (RBX::json::RbxWriter *)v2;
  this->depth = 0;
}


// Address: 0x278f410 | Name: _ZN3RBX4json6WriterD2Ev
void __fastcall RBX::json::Writer::~Writer(RBX::json::Writer *this)
{
  RBX::json::RbxWriter *writer; // rbx
  RBX::json::TrackedAllocator *ownAllocator; // rdi
  RBX::json::rjsStringBuffer *buffer; // rbx
  RBX::json::TrackedAllocator *v5; // rdi

  writer = this->writer;
  if ( writer )
  {
    RBX::Memory::deallocate(writer->level_stack_.stack_);
    ownAllocator = writer->level_stack_.ownAllocator_;
    if ( ownAllocator )
      operator delete(ownAllocator);
    operator delete(writer);
  }
  buffer = this->buffer;
  if ( this->buffer )
  {
    RBX::Memory::deallocate(buffer->stack_.stack_);
    v5 = buffer->stack_.ownAllocator_;
    if ( v5 )
      operator delete(v5);
    operator delete(buffer);
  }
}


// Address: 0x278f490 | Name: _ZN3RBX4json6Writer11startObjectEv
RBX::json::Writer *__fastcall RBX::json::Writer::startObject(RBX::json::Writer *this)
{
  ++this->depth;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::StartObject(this->writer);
  return this;
}


// Address: 0x278f4b0 | Name: _ZN3RBX4json6Writer9endObjectEv
RBX::json::Writer *__fastcall RBX::json::Writer::endObject(RBX::json::Writer *this)
{
  int depth; // eax
  RBX::json::RbxWriter *writer; // rax
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // r12
  char *stackTop; // r13
  unsigned __int64 stackEnd; // rax
  __int64 v6; // rcx
  char *stack; // r14
  size_t initialCapacity; // r15
  RBX::json::TrackedAllocator *v10; // rax
  signed __int64 v11; // r13
  char *v12; // rax
  std::runtime_error *exception; // rbx

  depth = this->depth;
  this->depth = depth - 1;
  if ( depth <= 0 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "RBX::json::Writer depth underflow");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  writer = this->writer;
  writer->level_stack_.stackTop_ -= 16;
  os = writer->os_;
  stackTop = writer->os_->stack_.stackTop_;
  stackEnd = (unsigned __int64)writer->os_->stack_.stackEnd_;
  v6 = (__int64)(stackTop + 1);
  if ( (unsigned __int64)(stackTop + 1) > stackEnd )
  {
    stack = os->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - (_QWORD)stack + ((stackEnd - (unsigned __int64)stack + 1) >> 1);
    }
    else
    {
      if ( !os->stack_.allocator_ )
      {
        v10 = (RBX::json::TrackedAllocator *)operator new(1u);
        os->stack_.allocator_ = v10;
        os->stack_.ownAllocator_ = v10;
      }
      initialCapacity = os->stack_.initialCapacity_;
    }
    v11 = stackTop - stack;
    if ( initialCapacity < v11 + 1 )
      initialCapacity = v11 + 1;
    v12 = (char *)RBX::Memory::reallocate(stack, initialCapacity);
    os->stack_.stack_ = v12;
    v6 = (__int64)&v12[v11 + 1];
    stackTop = &v12[v11];
    os->stack_.stackTop_ = stackTop;
    os->stack_.stackEnd_ = &v12[initialCapacity];
  }
  os->stack_.stackTop_ = (char *)v6;
  *stackTop = 125;
  return this;
}


// Address: 0x278f5c0 | Name: _ZN3RBX4json6Writer10startArrayEv
RBX::json::Writer *__fastcall RBX::json::Writer::startArray(RBX::json::Writer *this)
{
  ++this->depth;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::StartArray(this->writer);
  return this;
}


// Address: 0x278f5e0 | Name: _ZN3RBX4json6Writer8endArrayEv
RBX::json::Writer *__fastcall RBX::json::Writer::endArray(RBX::json::Writer *this)
{
  int depth; // eax
  RBX::json::RbxWriter *writer; // rax
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // r12
  char *stackTop; // r13
  unsigned __int64 stackEnd; // rax
  __int64 v6; // rcx
  char *stack; // r14
  size_t initialCapacity; // r15
  RBX::json::TrackedAllocator *v10; // rax
  signed __int64 v11; // r13
  char *v12; // rax
  std::runtime_error *exception; // rbx

  depth = this->depth;
  this->depth = depth - 1;
  if ( depth <= 0 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "RBX::json::Writer depth underflow");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  writer = this->writer;
  writer->level_stack_.stackTop_ -= 16;
  os = writer->os_;
  stackTop = writer->os_->stack_.stackTop_;
  stackEnd = (unsigned __int64)writer->os_->stack_.stackEnd_;
  v6 = (__int64)(stackTop + 1);
  if ( (unsigned __int64)(stackTop + 1) > stackEnd )
  {
    stack = os->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - (_QWORD)stack + ((stackEnd - (unsigned __int64)stack + 1) >> 1);
    }
    else
    {
      if ( !os->stack_.allocator_ )
      {
        v10 = (RBX::json::TrackedAllocator *)operator new(1u);
        os->stack_.allocator_ = v10;
        os->stack_.ownAllocator_ = v10;
      }
      initialCapacity = os->stack_.initialCapacity_;
    }
    v11 = stackTop - stack;
    if ( initialCapacity < v11 + 1 )
      initialCapacity = v11 + 1;
    v12 = (char *)RBX::Memory::reallocate(stack, initialCapacity);
    os->stack_.stack_ = v12;
    v6 = (__int64)&v12[v11 + 1];
    stackTop = &v12[v11];
    os->stack_.stackTop_ = stackTop;
    os->stack_.stackEnd_ = &v12[initialCapacity];
  }
  os->stack_.stackTop_ = (char *)v6;
  *stackTop = 93;
  return this;
}


// Address: 0x278f6f0 | Name: _ZN3RBX4json6Writer6stringEPKc
RBX::json::Writer *__fastcall RBX::json::Writer::string(RBX::json::Writer *this, const char *c)
{
  RBX::json::RbxWriter *writer; // r12
  const char *v3; // rbx

  writer = this->writer;
  v3 = c - 1;
  while ( *++v3 != 0 )
    ;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    c,
    (_DWORD)v3 - (_DWORD)c);
  return this;
}


// Address: 0x278f750 | Name: _ZN3RBX4json6Writer6stringERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
RBX::json::Writer *__fastcall RBX::json::Writer::string(RBX::json::Writer *this, const std::string *s)
{
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v2; // r15
  unsigned __int64 v3; // rbx
  RBX::json::RbxWriter *writer; // r12

  v2 = (char *)s + 1;
  v3 = (unsigned __int64)*(unsigned __int8 *)s >> 1;
  if ( (*(_BYTE *)s & 1) != 0 )
    v2 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)*((_QWORD *)s + 2);
  writer = this->writer;
  if ( (*(_BYTE *)s & 1) != 0 )
    LODWORD(v3) = *((_DWORD *)s + 2);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    v2,
    v3);
  return this;
}


// Address: 0x278f7a0 | Name: _ZN3RBX4json6Writer4int_Ei
RBX::json::Writer *__fastcall RBX::json::Writer::int_(RBX::json::Writer *this, int i)
{
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Int(
    this->writer,
    i);
  return this;
}


// Address: 0x278f7c0 | Name: _ZN3RBX4json6Writer7int64_tEl
RBX::json::Writer *__fastcall RBX::json::Writer::int64_t(RBX::json::Writer *this, int64_t i)
{
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Int64(
    this->writer,
    i);
  return this;
}


// Address: 0x278f7e0 | Name: _ZN3RBX4json6Writer7double_Ed
RBX::json::Writer *__fastcall RBX::json::Writer::double_(RBX::json::Writer *this, double a2, double d)
{
  RBX::json::RbxWriter *writer; // rbx

  writer = this->writer;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    writer,
    rapidjson110::Type::kNumberType);
  RBX::json::RbxWriter::WriteDouble(writer, d);
  return this;
}


// Address: 0x278f820 | Name: _ZN3RBX4json6Writer5bool_Eb
RBX::json::Writer *__fastcall RBX::json::Writer::bool_(RBX::json::Writer *this, bool b)
{
  RBX::json::RbxWriter *writer; // rbx

  writer = this->writer;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    writer,
    (rapidjson110::Type)(b + 1));
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteBool(
    writer,
    b);
  return this;
}


// Address: 0x278f850 | Name: _ZN3RBX4json6Writer5valueERKNS0_5ValueE
RBX::json::Writer *__fastcall RBX::json::Writer::value(RBX::json::Writer *this, const RBX::json::Value *value)
{
  RBX::json::RbxWriter *writer; // r14

  if ( value->isDead )
  {
    writer = this->writer;
    rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
      writer,
      rapidjson110::Type::kNullType);
    rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteNull(writer);
  }
  else
  {
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Accept<RBX::json::RbxWriter>(
      value->value,
      this->writer);
  }
  return this;
}


// Address: 0x278f890 | Name: _ZN3RBX4json6Writer4nullEv
RBX::json::Writer *__fastcall RBX::json::Writer::null(RBX::json::Writer *this)
{
  RBX::json::RbxWriter *writer; // rbx

  writer = this->writer;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    writer,
    rapidjson110::Type::kNullType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteNull(writer);
  return this;
}


// Address: 0x278f8c0 | Name: _ZN3RBX4json6Writer9stringKeyEPKcRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
RBX::json::Writer *__fastcall RBX::json::Writer::stringKey(
        RBX::json::Writer *this,
        const char *key,
        const std::string *value)
{
  RBX::json::RbxWriter *writer; // r13
  const char *v5; // rbx
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v7; // r12
  unsigned __int64 v8; // rbx
  RBX::json::RbxWriter *v9; // r13

  writer = this->writer;
  v5 = key - 1;
  while ( *++v5 != 0 )
    ;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    key,
    (_DWORD)v5 - (_DWORD)key);
  v7 = (char *)value + 1;
  v8 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  if ( (*(_BYTE *)value & 1) != 0 )
    v7 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)*((_QWORD *)value + 2);
  v9 = this->writer;
  if ( (*(_BYTE *)value & 1) != 0 )
    LODWORD(v8) = *((_DWORD *)value + 2);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    v9,
    v7,
    v8);
  return this;
}


// Address: 0x278f950 | Name: _ZN3RBX4json6Writer9stringKeyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_
RBX::json::Writer *__fastcall RBX::json::Writer::stringKey(
        RBX::json::Writer *this,
        const std::string *key,
        const std::string *value)
{
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v4; // r12
  unsigned __int64 v5; // rbx
  RBX::json::RbxWriter *writer; // r13
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v7; // r12
  unsigned __int64 v8; // rbx
  RBX::json::RbxWriter *v9; // r13

  v4 = (char *)key + 1;
  v5 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  if ( (*(_BYTE *)key & 1) != 0 )
    v4 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)*((_QWORD *)key + 2);
  writer = this->writer;
  if ( (*(_BYTE *)key & 1) != 0 )
    LODWORD(v5) = *((_DWORD *)key + 2);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    v4,
    v5);
  v7 = (char *)value + 1;
  v8 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  if ( (*(_BYTE *)value & 1) != 0 )
    v7 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)*((_QWORD *)value + 2);
  v9 = this->writer;
  if ( (*(_BYTE *)value & 1) != 0 )
    LODWORD(v8) = *((_DWORD *)value + 2);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    v9,
    v7,
    v8);
  return this;
}


// Address: 0x278f9e0 | Name: _ZN3RBX4json6Writer9stringKeyEPKcS3_
RBX::json::Writer *__fastcall RBX::json::Writer::stringKey(RBX::json::Writer *this, const char *key, const char *value)
{
  RBX::json::RbxWriter *writer; // r13
  const char *v5; // rbx
  bool v6; // zf
  RBX::json::RbxWriter *v7; // r12
  const char *v8; // rbx

  writer = this->writer;
  v5 = key - 1;
  do
    v6 = *++v5 == 0;
  while ( !v6 );
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    key,
    (_DWORD)v5 - (_DWORD)key);
  v7 = this->writer;
  v8 = value - 1;
  do
    v6 = *++v8 == 0;
  while ( !v6 );
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    v7,
    value,
    (_DWORD)v8 - (_DWORD)value);
  return this;
}


// Address: 0x278fa70 | Name: _ZN3RBX4json6Writer9doubleKeyEPKcd
RBX::json::Writer *__fastcall RBX::json::Writer::doubleKey(
        RBX::json::Writer *this,
        const char *key,
        double a3,
        double value)
{
  RBX::json::RbxWriter *writer; // r12
  const char *v5; // rbx
  RBX::json::RbxWriter *v7; // rbx

  writer = this->writer;
  v5 = key - 1;
  while ( *++v5 != 0 )
    ;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    key,
    (_DWORD)v5 - (_DWORD)key);
  v7 = this->writer;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    v7,
    rapidjson110::Type::kNumberType);
  RBX::json::RbxWriter::WriteDouble(v7, value);
  return this;
}


// Address: 0x278faf0 | Name: _ZN3RBX4json6Writer9doubleKeyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEd
RBX::json::Writer *__fastcall RBX::json::Writer::doubleKey(
        RBX::json::Writer *this,
        const std::string *key,
        double a3,
        double value)
{
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v4; // r15
  unsigned __int64 v5; // rbx
  RBX::json::RbxWriter *writer; // r12
  RBX::json::RbxWriter *v7; // rbx

  v4 = (char *)key + 1;
  v5 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  if ( (*(_BYTE *)key & 1) != 0 )
    v4 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)*((_QWORD *)key + 2);
  writer = this->writer;
  if ( (*(_BYTE *)key & 1) != 0 )
    LODWORD(v5) = *((_DWORD *)key + 2);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    v4,
    v5);
  v7 = this->writer;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    v7,
    rapidjson110::Type::kNumberType);
  RBX::json::RbxWriter::WriteDouble(v7, value);
  return this;
}


// Address: 0x278fb70 | Name: _ZN3RBX4json6Writer8floatKeyEPKcf
RBX::json::Writer *__fastcall RBX::json::Writer::floatKey(
        RBX::json::Writer *this,
        const char *key,
        double a3,
        double value)
{
  RBX::json::RbxWriter *writer; // r12
  const char *v5; // rbx
  RBX::json::RbxWriter *v7; // rbx

  writer = this->writer;
  v5 = key - 1;
  while ( *++v5 != 0 )
    ;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    key,
    (_DWORD)v5 - (_DWORD)key);
  v7 = this->writer;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    v7,
    rapidjson110::Type::kNumberType);
  RBX::json::RbxWriter::WriteDouble(v7, value);
  return this;
}


// Address: 0x278fbf0 | Name: _ZN3RBX4json6Writer8floatKeyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEf
RBX::json::Writer *__fastcall RBX::json::Writer::floatKey(
        RBX::json::Writer *this,
        const std::string *key,
        double a3,
        double value)
{
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v4; // r15
  unsigned __int64 v5; // rbx
  RBX::json::RbxWriter *writer; // r12
  RBX::json::RbxWriter *v7; // rbx

  v4 = (char *)key + 1;
  v5 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  if ( (*(_BYTE *)key & 1) != 0 )
    v4 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)*((_QWORD *)key + 2);
  writer = this->writer;
  if ( (*(_BYTE *)key & 1) != 0 )
    LODWORD(v5) = *((_DWORD *)key + 2);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    v4,
    v5);
  v7 = this->writer;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    v7,
    rapidjson110::Type::kNumberType);
  RBX::json::RbxWriter::WriteDouble(v7, value);
  return this;
}


// Address: 0x278fc70 | Name: _ZN3RBX4json6Writer6intKeyEPKci
RBX::json::Writer *__fastcall RBX::json::Writer::intKey(RBX::json::Writer *this, const char *key, int value)
{
  RBX::json::RbxWriter *writer; // r12
  const char *v5; // rbx

  writer = this->writer;
  v5 = key - 1;
  while ( *++v5 != 0 )
    ;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    key,
    (_DWORD)v5 - (_DWORD)key);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Int(
    this->writer,
    value);
  return this;
}


// Address: 0x278fcd0 | Name: _ZN3RBX4json6Writer6intKeyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEi
RBX::json::Writer *__fastcall RBX::json::Writer::intKey(RBX::json::Writer *this, const std::string *key, int value)
{
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v4; // rbp
  unsigned __int64 v5; // rbx
  RBX::json::RbxWriter *writer; // r12

  v4 = (char *)key + 1;
  v5 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  if ( (*(_BYTE *)key & 1) != 0 )
    v4 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)*((_QWORD *)key + 2);
  writer = this->writer;
  if ( (*(_BYTE *)key & 1) != 0 )
    LODWORD(v5) = *((_DWORD *)key + 2);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    v4,
    v5);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Int(
    this->writer,
    value);
  return this;
}


// Address: 0x278fd30 | Name: _ZN3RBX4json6Writer8int64KeyEPKcl
RBX::json::Writer *__fastcall RBX::json::Writer::int64Key(RBX::json::Writer *this, const char *key, int64_t value)
{
  RBX::json::RbxWriter *writer; // r13
  const char *v5; // rbx

  writer = this->writer;
  v5 = key - 1;
  while ( *++v5 != 0 )
    ;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    key,
    (_DWORD)v5 - (_DWORD)key);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Int64(
    this->writer,
    value);
  return this;
}


// Address: 0x278fd90 | Name: _ZN3RBX4json6Writer8int64KeyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEl
RBX::json::Writer *__fastcall RBX::json::Writer::int64Key(
        RBX::json::Writer *this,
        const std::string *key,
        int64_t value)
{
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v4; // r12
  unsigned __int64 v5; // rbx
  RBX::json::RbxWriter *writer; // r13

  v4 = (char *)key + 1;
  v5 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  if ( (*(_BYTE *)key & 1) != 0 )
    v4 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)*((_QWORD *)key + 2);
  writer = this->writer;
  if ( (*(_BYTE *)key & 1) != 0 )
    LODWORD(v5) = *((_DWORD *)key + 2);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    v4,
    v5);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Int64(
    this->writer,
    value);
  return this;
}


// Address: 0x278fdf0 | Name: _ZN3RBX4json6Writer7boolKeyEPKcb
RBX::json::Writer *__fastcall RBX::json::Writer::boolKey(RBX::json::Writer *this, const char *key, bool value)
{
  RBX::json::RbxWriter *writer; // r12
  const char *v5; // rbx
  RBX::json::RbxWriter *v7; // rbx

  writer = this->writer;
  v5 = key - 1;
  while ( *++v5 != 0 )
    ;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    key,
    (_DWORD)v5 - (_DWORD)key);
  v7 = this->writer;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    v7,
    (rapidjson110::Type)(value + 1));
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteBool(
    v7,
    value);
  return this;
}


// Address: 0x278fe60 | Name: _ZN3RBX4json6Writer7boolKeyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEb
RBX::json::Writer *__fastcall RBX::json::Writer::boolKey(RBX::json::Writer *this, const std::string *key, bool value)
{
  _BOOL4 v3; // r14d
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v4; // r12
  unsigned __int64 v5; // rbx
  RBX::json::RbxWriter *writer; // r13
  RBX::json::RbxWriter *v7; // rbx

  v3 = value;
  v4 = (char *)key + 1;
  v5 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  if ( (*(_BYTE *)key & 1) != 0 )
    v4 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)*((_QWORD *)key + 2);
  writer = this->writer;
  if ( (*(_BYTE *)key & 1) != 0 )
    LODWORD(v5) = *((_DWORD *)key + 2);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    v4,
    v5);
  v7 = this->writer;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    v7,
    (rapidjson110::Type)(v3 + 1));
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteBool(
    v7,
    v3);
  return this;
}


// Address: 0x278fed0 | Name: _ZN3RBX4json6Writer8valueKeyEPKcRKNS0_5ValueE
RBX::json::Writer *__fastcall RBX::json::Writer::valueKey(
        RBX::json::Writer *this,
        const char *key,
        const RBX::json::Value *value)
{
  RBX::json::RbxWriter *writer; // r13
  const char *v5; // rbx
  RBX::json::RbxWriter *v7; // rbx

  writer = this->writer;
  v5 = key - 1;
  while ( *++v5 != 0 )
    ;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    key,
    (_DWORD)v5 - (_DWORD)key);
  if ( value->isDead )
  {
    v7 = this->writer;
    rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
      v7,
      rapidjson110::Type::kNullType);
    rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteNull(v7);
  }
  else
  {
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Accept<RBX::json::RbxWriter>(
      value->value,
      this->writer);
  }
  return this;
}


// Address: 0x278ff50 | Name: _ZN3RBX4json6Writer8valueKeyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS0_5ValueE
RBX::json::Writer *__fastcall RBX::json::Writer::valueKey(
        RBX::json::Writer *this,
        const std::string *key,
        const RBX::json::Value *value)
{
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v4; // r12
  unsigned __int64 v5; // rbx
  RBX::json::RbxWriter *writer; // r13
  RBX::json::RbxWriter *v7; // rbx

  v4 = (char *)key + 1;
  v5 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  if ( (*(_BYTE *)key & 1) != 0 )
    v4 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)*((_QWORD *)key + 2);
  writer = this->writer;
  if ( (*(_BYTE *)key & 1) != 0 )
    LODWORD(v5) = *((_DWORD *)key + 2);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    v4,
    v5);
  if ( value->isDead )
  {
    v7 = this->writer;
    rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
      v7,
      rapidjson110::Type::kNullType);
    rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteNull(v7);
  }
  else
  {
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Accept<RBX::json::RbxWriter>(
      value->value,
      this->writer);
  }
  return this;
}


// Address: 0x278ffd0 | Name: _ZN3RBX4json6Writer8valueKeyEPKcRKNS0_8DocumentE
RBX::json::Writer *__fastcall RBX::json::Writer::valueKey(
        RBX::json::Writer *this,
        const char *key,
        const RBX::json::Document *value)
{
  RBX::json::RbxWriter *writer; // r13
  const char *v5; // rbx
  RBX::json::RbxWriter *v7; // rbx

  writer = this->writer;
  v5 = key - 1;
  while ( *++v5 != 0 )
    ;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    key,
    (_DWORD)v5 - (_DWORD)key);
  if ( value->isDead )
  {
    v7 = this->writer;
    rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
      v7,
      rapidjson110::Type::kNullType);
    rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteNull(v7);
  }
  else
  {
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Accept<RBX::json::RbxWriter>(
      value->value,
      this->writer);
  }
  return this;
}


// Address: 0x2790050 | Name: _ZN3RBX4json6Writer8valueKeyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS0_8DocumentE
RBX::json::Writer *__fastcall RBX::json::Writer::valueKey(
        RBX::json::Writer *this,
        const std::string *key,
        const RBX::json::Document *value)
{
  return RBX::json::Writer::valueKey(this, key, value);
}


// Address: 0x2790060 | Name: _ZN3RBX4json6Writer9writerKeyEPKcRKS1_
RBX::json::Writer *__fastcall RBX::json::Writer::writerKey(
        RBX::json::Writer *this,
        const char *key,
        const RBX::json::Writer *otherWriter)
{
  RBX::json::RbxWriter *writer; // r13
  const char *v5; // rbx
  RBX::json::RbxWriter *v7; // rbx
  const char *v8; // rax

  writer = this->writer;
  v5 = key - 1;
  while ( *++v5 != 0 )
    ;
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    key,
    (_DWORD)v5 - (_DWORD)key);
  v7 = this->writer;
  v8 = RBX::json::Writer::data(otherWriter);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::RawValue(
    v7,
    v8,
    otherWriter->buffer->stack_.stackTop_ - otherWriter->buffer->stack_.stack_,
    rapidjson110::Type::kStringType);
  return this;
}


// Address: 0x27900e0 | Name: _ZNK3RBX4json6Writer4dataEv
const char *__fastcall RBX::json::Writer::data(const RBX::json::Writer *this)
{
  RBX::json::rjsStringBuffer *buffer; // rbx
  char *stackTop; // r12
  char *stackEnd; // rax
  __int64 v4; // rcx
  char *stack; // r14
  size_t initialCapacity; // r15
  RBX::json::TrackedAllocator *v8; // rax
  signed __int64 v9; // r12
  char *v10; // rax
  std::runtime_error *exception; // rbx

  if ( this->depth )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "RBX::json::Writer stack is not balanced!");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  buffer = this->buffer;
  stackTop = this->buffer->stack_.stackTop_;
  stackEnd = this->buffer->stack_.stackEnd_;
  v4 = (__int64)(stackTop + 1);
  if ( stackTop + 1 > stackEnd )
  {
    stack = buffer->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !buffer->stack_.allocator_ )
      {
        v8 = (RBX::json::TrackedAllocator *)operator new(1u);
        buffer->stack_.allocator_ = v8;
        buffer->stack_.ownAllocator_ = v8;
      }
      initialCapacity = buffer->stack_.initialCapacity_;
    }
    v9 = stackTop - stack;
    if ( initialCapacity < v9 + 1 )
      initialCapacity = v9 + 1;
    v10 = (char *)RBX::Memory::reallocate(stack, initialCapacity);
    buffer->stack_.stack_ = v10;
    v4 = (__int64)&v10[v9 + 1];
    stackTop = &v10[v9];
    buffer->stack_.stackTop_ = stackTop;
    buffer->stack_.stackEnd_ = &v10[initialCapacity];
  }
  buffer->stack_.stackTop_ = (char *)v4;
  *stackTop = 0;
  --buffer->stack_.stackTop_;
  return buffer->stack_.stack_;
}


// Address: 0x27901e0 | Name: _ZNK3RBX4json6Writer4sizeEv
size_t __fastcall RBX::json::Writer::size(const RBX::json::Writer *this)
{
  return this->buffer->stack_.stackTop_ - this->buffer->stack_.stack_;
}


// Address: 0x27901f0 | Name: _ZN3RBX4json6Writer9writerKeyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKS1_
RBX::json::Writer *__fastcall RBX::json::Writer::writerKey(
        RBX::json::Writer *this,
        const std::string *key,
        const RBX::json::Writer *otherWriter)
{
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v4; // r12
  unsigned __int64 v5; // rbx
  RBX::json::RbxWriter *writer; // r13
  RBX::json::RbxWriter *v7; // rbx
  const char *v8; // rax

  v4 = (char *)key + 1;
  v5 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  if ( (*(_BYTE *)key & 1) != 0 )
    v4 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)*((_QWORD *)key + 2);
  writer = this->writer;
  if ( (*(_BYTE *)key & 1) != 0 )
    LODWORD(v5) = *((_DWORD *)key + 2);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this->writer,
    rapidjson110::Type::kStringType);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
    writer,
    v4,
    v5);
  v7 = this->writer;
  v8 = RBX::json::Writer::data(otherWriter);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::RawValue(
    v7,
    v8,
    otherWriter->buffer->stack_.stackTop_ - otherWriter->buffer->stack_.stack_,
    rapidjson110::Type::kStringType);
  return this;
}


// Address: 0x2790270 | Name: _ZNK3RBX4json6Writer3strEv
RBX::json::Writer *__fastcall RBX::json::Writer::str(RBX::json::Writer *this, const RBX::json::Writer *a2)
{
  const char *v2; // r15
  size_t v3; // rbx
  char *v4; // r12

  v2 = RBX::json::Writer::data(a2);
  v3 = a2->buffer->stack_.stackTop_ - a2->buffer->stack_.stack_;
  *(_OWORD *)&this->buffer = 0;
  *(_QWORD *)&this->depth = 0;
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(this);
    JUMPOUT(0x279030F);
  }
  if ( v3 >= 0x17 )
  {
    v4 = (char *)operator new((v3 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *(_QWORD *)&this->depth = v4;
    this->buffer = (RBX::json::rjsStringBuffer *)((v3 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1);
    this->writer = (RBX::json::RbxWriter *)v3;
  }
  else
  {
    LOBYTE(this->buffer) = 2 * v3;
    v4 = (char *)&this->buffer + 1;
    if ( !v3 )
      goto LABEL_7;
  }
  memcpy(v4, v2, v3);
LABEL_7:
  v4[v3] = 0;
  return this;
}


// Address: 0x2790310 | Name: _ZNK3RBX4json5Value2isIbEEbv
bool __fastcall RBX::json::Value::is<bool>(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  else
    return (unsigned __int8)(this->value->data_.f.flags & 8) >> 3;
}


// Address: 0x2790330 | Name: _ZNK3RBX4json5Value2isIiEEbv
bool __fastcall RBX::json::Value::is<int>(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  else
    return (unsigned __int8)(this->value->data_.f.flags & 0x20) >> 5;
}


// Address: 0x2790350 | Name: _ZNK3RBX4json5Value2isIjEEbv
bool __fastcall RBX::json::Value::is<unsigned int>(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  else
    return (unsigned __int8)(this->value->data_.f.flags & 0x40) >> 6;
}


// Address: 0x2790370 | Name: _ZNK3RBX4json5Value2isIlEEbv
bool __fastcall RBX::json::Value::is<long>(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  else
    return LOBYTE(this->value->data_.f.flags) >> 7;
}


// Address: 0x2790390 | Name: _ZNK3RBX4json5Value2isImEEbv
bool __fastcall RBX::json::Value::is<unsigned long>(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  else
    return HIBYTE(this->value->data_.f.flags) & 1;
}


// Address: 0x27903b0 | Name: _ZNK3RBX4json5Value2isIfEEbv
bool __fastcall RBX::json::Value::is<float>(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  if ( (this->value->data_.f.flags & 0x200) != 0 )
    return *(double *)&this->value->data_.s.length >= -3.4028234e38
        && *(double *)&this->value->data_.s.length <= 3.4028234e38;
  return 0;
}


// Address: 0x2790430 | Name: _ZNK3RBX4json5Value2isIdEEbv
bool __fastcall RBX::json::Value::is<double>(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  else
    return (unsigned __int8)(HIBYTE(this->value->data_.f.flags) & 2) >> 1;
}


// Address: 0x2790450 | Name: _ZNK3RBX4json5Value2isIPKcEEbv
bool __fastcall RBX::json::Value::is<char const*>(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  else
    return (unsigned __int8)(HIBYTE(this->value->data_.f.flags) & 4) >> 2;
}


// Address: 0x2790470 | Name: _ZNK3RBX4json5Value2isINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEbv
bool __fastcall RBX::json::Value::is<std::string>(const RBX::json::Value *this)
{
  if ( this->isDead )
    return 0;
  else
    return (unsigned __int8)(HIBYTE(this->value->data_.f.flags) & 4) >> 2;
}


// Address: 0x2790490 | Name: _ZNK3RBX4json5Value3getIbEET_S3_
bool __fastcall RBX::json::Value::get<bool>(const RBX::json::Value *this, bool def)
{
  if ( !this->isDead && (this->value->data_.f.flags & 8) != 0 )
    return this->value->data_.f.flags == 10;
  return def;
}


// Address: 0x27905a0 | Name: _ZNK3RBX4json5Value10getIntegerIiEET_S3_
int __fastcall RBX::json::Value::getInteger<int>(const RBX::json::Value *this, int def)
{
  RBX::json::rjsValue *value; // rax
  uint16_t flags; // cx
  __m128i v5; // xmm1

  if ( this->isDead )
    return def;
  value = this->value;
  flags = this->value->data_.f.flags;
  if ( (flags & 0x20) != 0 )
    return value->data_.s.length;
  if ( (flags & 0x10) == 0 )
    return def;
  if ( (this->value->data_.f.flags & 0x200) != 0 )
    return (int)value->data_.n.d;
  if ( (flags & 0x20) != 0 )
    return (int)(double)value->data_.n.i.i;
  if ( (flags & 0x40) != 0 )
  {
    LODWORD(value) = value->data_.s.length;
    return (int)(double)(int)value;
  }
  value = (RBX::json::rjsValue *)value->data_.n.i64;
  if ( (flags & 0x80u) != 0 )
    return (int)(double)(int)value;
  v5 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)value, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  return (int)(*(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64);
}


// Address: 0x2790620 | Name: _ZNK3RBX4json5Value10getIntegerIjEET_S3_
unsigned int __fastcall RBX::json::Value::getInteger<unsigned int>(const RBX::json::Value *this, unsigned int def)
{
  RBX::json::rjsValue *value; // rax
  uint16_t flags; // cx
  __m128i v5; // xmm1

  if ( this->isDead )
    return def;
  value = this->value;
  flags = this->value->data_.f.flags;
  if ( (flags & 0x40) != 0 )
    return value->data_.s.length;
  if ( (flags & 0x10) == 0 )
    return def;
  if ( (this->value->data_.f.flags & 0x200) != 0 )
    return (int)value->data_.n.d;
  if ( (flags & 0x20) != 0 )
    return (int)(double)value->data_.n.i.i;
  if ( (flags & 0x40) != 0 )
  {
    LODWORD(value) = value->data_.s.length;
    return (int)(double)(int)value;
  }
  value = (RBX::json::rjsValue *)value->data_.n.i64;
  if ( (flags & 0x80u) != 0 )
    return (int)(double)(int)value;
  v5 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)value, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  return (int)(*(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64);
}


// Address: 0x27906a0 | Name: _ZNK3RBX4json5Value10getIntegerIlEET_S3_
__int64 __fastcall RBX::json::Value::getInteger<long>(const RBX::json::Value *this, __int64 def)
{
  RBX::json::rjsValue *value; // rax
  uint16_t flags; // cx
  __m128i v5; // xmm1
  double d; // xmm0_8

  if ( this->isDead )
    return def;
  value = this->value;
  flags = this->value->data_.f.flags;
  if ( (flags & 0x80u) != 0 )
    return value->data_.n.i64;
  if ( (flags & 0x10) == 0 )
    return def;
  if ( (this->value->data_.f.flags & 0x200) != 0 )
  {
    d = value->data_.n.d;
  }
  else if ( (flags & 0x20) != 0 )
  {
    d = (double)value->data_.n.i.i;
  }
  else if ( (flags & 0x40) != 0 )
  {
    d = (double)value->data_.n.i.i;
  }
  else
  {
    v5 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)value->data_.n.u64, (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    d = *(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64;
  }
  return (unsigned int)(int)d;
}


// Address: 0x2790710 | Name: _ZNK3RBX4json5Value10getIntegerImEET_S3_
unsigned __int64 __fastcall RBX::json::Value::getInteger<unsigned long>(
        const RBX::json::Value *this,
        unsigned __int64 def)
{
  RBX::json::rjsValue *value; // rax
  uint16_t flags; // cx
  __m128i v5; // xmm1
  double d; // xmm0_8
  unsigned __int64 v7; // rsi

  if ( this->isDead )
    return def;
  value = this->value;
  flags = this->value->data_.f.flags;
  if ( (flags & 0x100) != 0 )
    return value->data_.n.i64;
  if ( (flags & 0x10) == 0 )
    return def;
  if ( (this->value->data_.f.flags & 0x200) != 0 )
  {
    d = value->data_.n.d;
    goto LABEL_15;
  }
  if ( (flags & 0x20) != 0 )
  {
    d = (double)value->data_.n.i.i;
    goto LABEL_15;
  }
  if ( (flags & 0x40) != 0 )
  {
    LODWORD(value) = value->data_.s.length;
    goto LABEL_14;
  }
  value = (RBX::json::rjsValue *)value->data_.n.i64;
  if ( (flags & 0x80u) != 0 )
  {
LABEL_14:
    d = (double)(int)value;
    goto LABEL_15;
  }
  v5 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)value, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  d = *(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64;
LABEL_15:
  v7 = (unsigned int)(int)d;
  if ( d >= 9.223372036854776e18 )
    return (unsigned int)(int)(d - 9.223372036854776e18) ^ 0x8000000000000000LL;
  return v7;
}


// Address: 0x2791220 | Name: _ZNK3RBX4json5Value10getIntegerIiEET_v
int __fastcall RBX::json::Value::getInteger<int>(const RBX::json::Value *this)
{
  int result; // eax
  RBX::json::rjsValue *value; // rcx
  uint16_t flags; // dx
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Number n; // rax
  __m128i v5; // xmm1

  result = 0;
  if ( !this->isDead )
  {
    value = this->value;
    flags = this->value->data_.f.flags;
    if ( (flags & 0x20) != 0 )
    {
      return value->data_.s.length;
    }
    else if ( (flags & 0x10) != 0 )
    {
      if ( (this->value->data_.f.flags & 0x200) != 0 )
      {
        return (int)value->data_.n.d;
      }
      else if ( (flags & 0x20) != 0 )
      {
        return (int)(double)value->data_.n.i.i;
      }
      else if ( (flags & 0x40) != 0 )
      {
        return (int)(double)value->data_.n.i.i;
      }
      else
      {
        n = value->data_.n;
        if ( (flags & 0x80u) != 0 )
        {
          return (int)(double)n.i.i;
        }
        else
        {
          v5 = (__m128i)_mm_sub_pd(
                          (__m128d)_mm_unpacklo_epi32((__m128i)n.u64, (__m128i)xmmword_3E4930),
                          *(__m128d *)(&errorFunction.functor.data + 8));
          return (int)(*(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64);
        }
      }
    }
  }
  return result;
}


// Address: 0x27912b0 | Name: _ZNK3RBX4json5Value10getIntegerIjEET_v
unsigned int __fastcall RBX::json::Value::getInteger<unsigned int>(const RBX::json::Value *this)
{
  unsigned int result; // eax
  RBX::json::rjsValue *value; // rcx
  uint16_t flags; // dx
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Number n; // rax
  __m128i v5; // xmm1

  result = 0;
  if ( !this->isDead )
  {
    value = this->value;
    flags = this->value->data_.f.flags;
    if ( (flags & 0x40) != 0 )
    {
      return value->data_.s.length;
    }
    else if ( (flags & 0x10) != 0 )
    {
      if ( (this->value->data_.f.flags & 0x200) != 0 )
      {
        return (int)value->data_.n.d;
      }
      else if ( (flags & 0x20) != 0 )
      {
        return (int)(double)value->data_.n.i.i;
      }
      else if ( (flags & 0x40) != 0 )
      {
        return (int)(double)value->data_.n.i.i;
      }
      else
      {
        n = value->data_.n;
        if ( (flags & 0x80u) != 0 )
        {
          return (int)(double)n.i.i;
        }
        else
        {
          v5 = (__m128i)_mm_sub_pd(
                          (__m128d)_mm_unpacklo_epi32((__m128i)n.u64, (__m128i)xmmword_3E4930),
                          *(__m128d *)(&errorFunction.functor.data + 8));
          return (int)(*(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64);
        }
      }
    }
  }
  return result;
}


// Address: 0x2791340 | Name: _ZNK3RBX4json5Value10getIntegerIlEET_v
__int64 __fastcall RBX::json::Value::getInteger<long>(const RBX::json::Value *this)
{
  RBX::json::rjsValue *value; // rax
  uint16_t flags; // cx
  __m128i v4; // xmm1
  double i; // xmm0_8

  if ( this->isDead )
    return 0;
  value = this->value;
  flags = this->value->data_.f.flags;
  if ( (flags & 0x80u) != 0 )
    return value->data_.n.i64;
  if ( (flags & 0x10) == 0 )
    return 0;
  if ( (this->value->data_.f.flags & 0x200) != 0 )
    return (unsigned int)(int)value->data_.n.d;
  if ( (flags & 0x20) != 0 )
    return (unsigned int)(int)(double)value->data_.n.i.i;
  if ( (flags & 0x40) != 0 )
  {
    i = (double)value->data_.n.i.i;
  }
  else
  {
    v4 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)value->data_.n.u64, (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    i = *(double *)_mm_shuffle_epi32(v4, 78).m128i_i64 + *(double *)v4.m128i_i64;
  }
  return (unsigned int)(int)i;
}


// Address: 0x27913c0 | Name: _ZNK3RBX4json5Value10getIntegerImEET_v
unsigned __int64 __fastcall RBX::json::Value::getInteger<unsigned long>(const RBX::json::Value *this)
{
  unsigned __int64 result; // rax
  RBX::json::rjsValue *value; // rax
  uint16_t flags; // cx
  __m128i v4; // xmm1
  double d; // xmm0_8

  if ( this->isDead )
    return 0;
  value = this->value;
  flags = this->value->data_.f.flags;
  if ( (flags & 0x100) != 0 )
    return value->data_.n.i64;
  if ( (flags & 0x10) == 0 )
    return 0;
  if ( (this->value->data_.f.flags & 0x200) != 0 )
  {
    d = value->data_.n.d;
  }
  else if ( (flags & 0x20) != 0 )
  {
    d = (double)value->data_.n.i.i;
  }
  else
  {
    if ( (flags & 0x40) != 0 )
    {
      LODWORD(value) = value->data_.s.length;
    }
    else
    {
      value = (RBX::json::rjsValue *)value->data_.n.i64;
      if ( (flags & 0x80u) == 0 )
      {
        v4 = (__m128i)_mm_sub_pd(
                        (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)value, (__m128i)xmmword_3E4930),
                        *(__m128d *)(&errorFunction.functor.data + 8));
        d = *(double *)_mm_shuffle_epi32(v4, 78).m128i_i64 + *(double *)v4.m128i_i64;
        goto LABEL_16;
      }
    }
    d = (double)(int)value;
  }
LABEL_16:
  result = (unsigned int)(int)d;
  if ( d >= 9.223372036854776e18 )
    return (unsigned int)(int)(d - 9.223372036854776e18) ^ 0x8000000000000000LL;
  return result;
}


// Address: 0x27915d0 | Name: _ZN3RBX4json9RbxWriter11WriteDoubleEd
char __fastcall RBX::json::RbxWriter::WriteDouble(RBX::json::RbxWriter *this, double a2, double d)
{
  int v4; // ebx
  int writeFlags; // eax
  char *v6; // rbx
  int v7; // r13d
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v8; // r15
  char *v9; // r12
  char *v10; // rax
  __int64 v11; // rbp
  char v12; // cl
  char *v13; // rdi
  char v14; // dl
  char *v15; // rsi
  char v16; // dl
  char *v17; // rsi
  char v18; // dl
  char *v19; // rsi
  char v20; // dl
  char *v21; // rsi
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // rbx
  char *stackTop; // rbp
  char *stackEnd; // rax
  char *v25; // rcx
  char *v26; // rcx
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v27; // rbx
  char *v28; // rbp
  char *v29; // rax
  char *v30; // rcx
  char *v31; // rcx
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v32; // rbx
  char *v33; // rbp
  unsigned __int64 v34; // rax
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v35; // rbx
  char *v36; // rbp
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  char *v39; // rcx
  char *v40; // rcx
  char *v41; // rcx
  unsigned __int64 v42; // rax
  char *v43; // rcx
  char *v44; // rcx
  char *v45; // rcx
  char *v46; // rcx
  char *v47; // rcx
  char *v48; // rcx
  char *v49; // rcx
  char *v50; // rcx
  double v52; // rdi
  size_t v53; // rcx
  RBX::json::TrackedAllocator *v54; // rax
  char *v55; // r12
  char *v56; // rax
  char *stack; // r15
  size_t initialCapacity; // r12
  char *v59; // r15
  size_t v60; // r12
  RBX::json::TrackedAllocator *v61; // rax
  signed __int64 v62; // rbp
  char *v63; // rax
  char *v64; // r15
  size_t v65; // r12
  char *v66; // r15
  size_t v67; // r12
  RBX::json::TrackedAllocator *v68; // rax
  signed __int64 v69; // rbp
  char *v70; // rax
  char *v71; // r15
  size_t v72; // r12
  char *v73; // r15
  size_t v74; // r12
  RBX::json::TrackedAllocator *v75; // rax
  signed __int64 v76; // rbp
  char *v77; // rax
  RBX::json::TrackedAllocator *v78; // rax
  signed __int64 v79; // rbp
  char *v80; // rax
  RBX::json::TrackedAllocator *v81; // rax
  signed __int64 v82; // rbp
  char *v83; // rax
  RBX::json::TrackedAllocator *v84; // rax
  signed __int64 v85; // rbp
  char *v86; // rax
  double value; // [rsp+8h] [rbp-B0h]
  char s[112]; // [rsp+10h] [rbp-A8h] BYREF
  unsigned __int64 v89; // [rsp+80h] [rbp-38h]

  value = a2;
  v89 = __readfsqword(0x28u);
  v4 = __isnan(a2);
  if ( v4 | __isinf(a2) )
  {
    writeFlags = this->writeFlags;
    if ( (writeFlags & 4) != 0 )
    {
      if ( v4 )
      {
        os = this->os_;
        stackTop = this->os_->stack_.stackTop_;
        stackEnd = this->os_->stack_.stackEnd_;
        if ( stackTop + 3 > stackEnd )
        {
          stack = os->stack_.stack_;
          if ( stack )
          {
            initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
          }
          else
          {
            if ( !os->stack_.allocator_ )
            {
              v61 = (RBX::json::TrackedAllocator *)operator new(1u);
              os->stack_.allocator_ = v61;
              os->stack_.ownAllocator_ = v61;
            }
            initialCapacity = os->stack_.initialCapacity_;
          }
          v62 = stackTop - stack;
          if ( initialCapacity < v62 + 3 )
            initialCapacity = v62 + 3;
          v63 = (char *)RBX::Memory::reallocate(stack, initialCapacity);
          os->stack_.stack_ = v63;
          os->stack_.stackTop_ = &v63[v62];
          os->stack_.stackEnd_ = &v63[initialCapacity];
          os = this->os_;
          stackTop = this->os_->stack_.stackTop_;
        }
        os->stack_.stackTop_ = stackTop + 1;
        *stackTop = 110;
        v25 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v25 + 1;
        *v25 = 97;
        v26 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v26 + 1;
        *v26 = 110;
      }
      else
      {
        v32 = this->os_;
        v33 = this->os_->stack_.stackTop_;
        if ( value >= 0.0 )
        {
          v38 = (unsigned __int64)v32->stack_.stackEnd_;
          if ( (unsigned __int64)(v33 + 3) > v38 )
          {
            v66 = v32->stack_.stack_;
            if ( v66 )
            {
              v67 = v38 - (_QWORD)v66 + ((v38 - (unsigned __int64)v66 + 1) >> 1);
            }
            else
            {
              if ( !v32->stack_.allocator_ )
              {
                v78 = (RBX::json::TrackedAllocator *)operator new(1u);
                v32->stack_.allocator_ = v78;
                v32->stack_.ownAllocator_ = v78;
              }
              v67 = v32->stack_.initialCapacity_;
            }
            v79 = v33 - v66;
            if ( v67 < v79 + 3 )
              v67 = v79 + 3;
            v80 = (char *)RBX::Memory::reallocate(v66, v67);
            v32->stack_.stack_ = v80;
            v32->stack_.stackTop_ = &v80[v79];
            v32->stack_.stackEnd_ = &v80[v67];
          }
        }
        else
        {
          v34 = (unsigned __int64)v32->stack_.stackEnd_;
          if ( (unsigned __int64)(v33 + 4) > v34 )
          {
            v64 = v32->stack_.stack_;
            if ( v64 )
            {
              v65 = v34 - (_QWORD)v64 + ((v34 - (unsigned __int64)v64 + 1) >> 1);
            }
            else
            {
              if ( !v32->stack_.allocator_ )
              {
                v75 = (RBX::json::TrackedAllocator *)operator new(1u);
                v32->stack_.allocator_ = v75;
                v32->stack_.ownAllocator_ = v75;
              }
              v65 = v32->stack_.initialCapacity_;
            }
            v76 = v33 - v64;
            if ( v65 < v76 + 4 )
              v65 = v76 + 4;
            v77 = (char *)RBX::Memory::reallocate(v64, v65);
            v32->stack_.stack_ = v77;
            v32->stack_.stackTop_ = &v77[v76];
            v32->stack_.stackEnd_ = &v77[v65];
            v32 = this->os_;
            v33 = this->os_->stack_.stackTop_;
          }
          v32->stack_.stackTop_ = v33 + 1;
          *v33 = 45;
        }
        v39 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v39 + 1;
        *v39 = 105;
        v40 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v40 + 1;
        *v40 = 110;
        v41 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v41 + 1;
        *v41 = 102;
      }
      return 1;
    }
    if ( (writeFlags & 2) != 0 )
    {
      if ( v4 )
      {
        v27 = this->os_;
        v28 = this->os_->stack_.stackTop_;
        v29 = this->os_->stack_.stackEnd_;
        if ( v28 + 3 > v29 )
        {
          v59 = v27->stack_.stack_;
          if ( v59 )
          {
            v60 = v29 - v59 + ((unsigned __int64)(v29 - v59 + 1) >> 1);
          }
          else
          {
            if ( !v27->stack_.allocator_ )
            {
              v68 = (RBX::json::TrackedAllocator *)operator new(1u);
              v27->stack_.allocator_ = v68;
              v27->stack_.ownAllocator_ = v68;
            }
            v60 = v27->stack_.initialCapacity_;
          }
          v69 = v28 - v59;
          if ( v60 < v69 + 3 )
            v60 = v69 + 3;
          v70 = (char *)RBX::Memory::reallocate(v59, v60);
          v27->stack_.stack_ = v70;
          v27->stack_.stackTop_ = &v70[v69];
          v27->stack_.stackEnd_ = &v70[v60];
          v27 = this->os_;
          v28 = this->os_->stack_.stackTop_;
        }
        v27->stack_.stackTop_ = v28 + 1;
        *v28 = 78;
        v30 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v30 + 1;
        *v30 = 97;
        v31 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v31 + 1;
        *v31 = 78;
      }
      else
      {
        v35 = this->os_;
        v36 = this->os_->stack_.stackTop_;
        if ( value >= 0.0 )
        {
          v42 = (unsigned __int64)v35->stack_.stackEnd_;
          if ( (unsigned __int64)(v36 + 8) > v42 )
          {
            v73 = v35->stack_.stack_;
            if ( v73 )
            {
              v74 = v42 - (_QWORD)v73 + ((v42 - (unsigned __int64)v73 + 1) >> 1);
            }
            else
            {
              if ( !v35->stack_.allocator_ )
              {
                v84 = (RBX::json::TrackedAllocator *)operator new(1u);
                v35->stack_.allocator_ = v84;
                v35->stack_.ownAllocator_ = v84;
              }
              v74 = v35->stack_.initialCapacity_;
            }
            v85 = v36 - v73;
            if ( v74 < v85 + 8 )
              v74 = v85 + 8;
            v86 = (char *)RBX::Memory::reallocate(v73, v74);
            v35->stack_.stack_ = v86;
            v35->stack_.stackTop_ = &v86[v85];
            v35->stack_.stackEnd_ = &v86[v74];
          }
        }
        else
        {
          v37 = (unsigned __int64)v35->stack_.stackEnd_;
          if ( (unsigned __int64)(v36 + 9) > v37 )
          {
            v71 = v35->stack_.stack_;
            if ( v71 )
            {
              v72 = v37 - (_QWORD)v71 + ((v37 - (unsigned __int64)v71 + 1) >> 1);
            }
            else
            {
              if ( !v35->stack_.allocator_ )
              {
                v81 = (RBX::json::TrackedAllocator *)operator new(1u);
                v35->stack_.allocator_ = v81;
                v35->stack_.ownAllocator_ = v81;
              }
              v72 = v35->stack_.initialCapacity_;
            }
            v82 = v36 - v71;
            if ( v72 < v82 + 9 )
              v72 = v82 + 9;
            v83 = (char *)RBX::Memory::reallocate(v71, v72);
            v35->stack_.stack_ = v83;
            v35->stack_.stackTop_ = &v83[v82];
            v35->stack_.stackEnd_ = &v83[v72];
            v35 = this->os_;
            v36 = this->os_->stack_.stackTop_;
          }
          v35->stack_.stackTop_ = v36 + 1;
          *v36 = 45;
        }
        v43 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v43 + 1;
        *v43 = 73;
        v44 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v44 + 1;
        *v44 = 110;
        v45 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v45 + 1;
        *v45 = 102;
        v46 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v46 + 1;
        *v46 = 105;
        v47 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v47 + 1;
        *v47 = 110;
        v48 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v48 + 1;
        *v48 = 105;
        v49 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v49 + 1;
        *v49 = 116;
        v50 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v50 + 1;
        *v50 = 121;
      }
      return 1;
    }
  }
  v6 = s;
  v7 = snprintf(s, 0x64u, "%.30g", value);
  v8 = this->os_;
  v9 = this->os_->stack_.stackTop_;
  v10 = this->os_->stack_.stackEnd_;
  if ( &v9[v7] <= v10 )
  {
    if ( v7 <= 0 )
      return 1;
    goto LABEL_6;
  }
  v52 = *(double *)&v8->stack_.stack_;
  if ( v52 == 0.0 )
  {
    if ( !v8->stack_.allocator_ )
    {
      value = *(double *)&v8->stack_.stack_;
      v54 = (RBX::json::TrackedAllocator *)operator new(1u);
      v52 = value;
      v8->stack_.allocator_ = v54;
      v8->stack_.ownAllocator_ = v54;
    }
    v53 = v8->stack_.initialCapacity_;
  }
  else
  {
    v53 = (size_t)&v10[((unsigned __int64)&v10[-*(_QWORD *)&v52 + 1] >> 1) - *(_QWORD *)&v52];
  }
  v55 = &v9[-*(_QWORD *)&v52];
  if ( v53 < (unsigned __int64)&v55[v7] )
    v53 = (size_t)&v55[v7];
  value = *(double *)&v53;
  v56 = (char *)RBX::Memory::reallocate(*(void **)&v52, v53);
  v8->stack_.stack_ = v56;
  v8->stack_.stackTop_ = &v55[(_QWORD)v56];
  v8->stack_.stackEnd_ = &v56[*(_QWORD *)&value];
  if ( v7 > 0 )
  {
LABEL_6:
    if ( (v7 & 3) != 0 )
    {
      v6 = s;
      v11 = -(__int64)(v7 & 3);
      do
      {
        v12 = *v6++;
        v13 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v13 + 1;
        *v13 = v12;
        ++v11;
      }
      while ( v11 );
    }
    if ( (unsigned __int64)(unsigned int)v7 - 1 >= 3 )
    {
      do
      {
        v14 = *v6;
        v15 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v15 + 1;
        *v15 = v14;
        v16 = v6[1];
        v17 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v17 + 1;
        *v17 = v16;
        v18 = v6[2];
        v19 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v19 + 1;
        *v19 = v18;
        v20 = v6[3];
        v21 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v21 + 1;
        *v21 = v20;
        v6 += 4;
      }
      while ( v6 != &s[v7] );
    }
  }
  return 1;
}


