// Address: 0x26cdea0 | Name: _ZN7utility11conversions11from_base64ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::vector<unsigned char> *__fastcall utility::conversions::from_base64(std::vector<unsigned char> *a1)
{
  _from_base64(a1);
  return a1;
}


// Address: 0x26cdeb0 | Name: _Z12_from_base64RKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
std::vector<unsigned char> *__fastcall _from_base64(std::vector<unsigned char> *this, unsigned __int8 *a2)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r15
  char *v5; // r13
  char *v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  std::array<unsigned char,128>::value_type v10; // bl
  __int64 v11; // rsi
  std::vector<unsigned char>::size_type v12; // rsi
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  __int64 i; // rdi
  std::array<unsigned char,128>::value_type v16; // cl
  std::array<unsigned char,128>::value_type v17; // r9
  std::array<unsigned char,128>::value_type v18; // dl
  std::runtime_error *v19; // r15
  std::runtime_error *v20; // r15
  std::runtime_error *v22; // r15
  std::runtime_error *v23; // r15
  std::runtime_error *v24; // r15
  std::runtime_error *exception; // r15

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)a2 + 1);
    if ( !v4 )
      return this;
  }
  else
  {
    v4 = v3 >> 1;
    if ( !(v3 >> 1) )
      return this;
  }
  if ( (v4 & 3) != 0 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "length of base64 string is not an even multiple of 4");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (v3 & 1) != 0 )
    v5 = (char *)*((_QWORD *)a2 + 2);
  else
    v5 = (char *)(a2 + 1);
  v6 = v5 + 1;
  v7 = 0;
  v8 = v4;
  do
  {
    v9 = *(v6 - 1);
    if ( v9 < 0 )
    {
LABEL_34:
      v22 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v22, "invalid character found in base64 string");
      __cxa_throw(
        v22,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v10 = _base64_dectbl.__elems_[v9];
    if ( v10 == 0xFE )
    {
      if ( v8 >= 3 )
      {
        v24 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(v24, "invalid padding character found in base64 string");
        __cxa_throw(
          v24,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      ++v7;
      if ( v8 == 2 )
      {
        v11 = *v6;
        if ( v11 < 0 || _base64_dectbl.__elems_[v11] != 0xFE )
        {
          v23 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(v23, "invalid padding character found in base64 string");
          __cxa_throw(
            v23,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
      }
    }
    else if ( v10 == 0xFF )
    {
      goto LABEL_34;
    }
    ++v6;
    --v8;
  }
  while ( v8 );
  v12 = 3 * (v4 >> 2) - v7;
  if ( v12 )
    std::vector<unsigned char>::__append(this, v12);
  v13 = -5;
  if ( ~v4 >= 0xFFFFFFFFFFFFFFFBLL && v4 != 4 )
    v13 = ~v4;
  v14 = (v4 + v13 + 4) >> 2;
  for ( i = 0; ; i += 3 )
  {
    v16 = _base64_dectbl.__elems_[v5[1]];
    v17 = _base64_dectbl.__elems_[v5[2]];
    v18 = _base64_dectbl.__elems_[v5[3]];
    *(_BYTE *)(*(_QWORD *)this + i) = (4 * _base64_dectbl.__elems_[*v5]) | (v16 >> 4) & 3;
    if ( v4 < 5 )
      break;
    *(_BYTE *)(*(_QWORD *)this + i + 1) = (16 * v16) | (v17 >> 2) & 0xF;
    *(_BYTE *)(*(_QWORD *)this + i + 2) = (v17 << 6) | v18 & 0x3F;
    v4 -= 4LL;
    v5 += 4;
  }
  if ( v17 == 0xFE )
  {
    if ( (v16 & 0xF) != 0 )
    {
      v19 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v19, "Invalid end of base64 string");
      __cxa_throw(
        v19,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else
  {
    *(_BYTE *)(*(_QWORD *)this + 3 * v14 + 1) = (16 * v16) | (v17 >> 2) & 0xF;
    if ( v18 == 0xFE )
    {
      if ( (v17 & 3) != 0 )
      {
        v20 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(v20, "Invalid end of base64 string");
        __cxa_throw(
          v20,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
    }
    else
    {
      *(_BYTE *)(*(_QWORD *)this + 3 * v14 + 2) = (v17 << 6) | v18 & 0x3F;
    }
  }
  return this;
}


// Address: 0x26ce210 | Name: _ZN7utility11conversions9to_base64ERKNSt3__16vectorIhNS1_9allocatorIhEEEE
unsigned __int8 *__fastcall utility::conversions::to_base64(unsigned __int8 *a1, unsigned __int64 *a2)
{
  unsigned __int64 v3; // rsi

  v3 = *a2;
  if ( a2[1] == v3 )
  {
    *(_OWORD *)a1 = 0;
    *((_QWORD *)a1 + 2) = 0;
  }
  else
  {
    _to_base64(a1, v3);
  }
  return a1;
}


// Address: 0x26ce240 | Name: _Z10_to_base64PKhm
const unsigned __int8 *__fastcall _to_base64(const unsigned __int8 *a1, unsigned __int16 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r15
  unsigned int v5; // ebx
  __int16 v6; // bx
  unsigned int v7; // ebx

  v3 = a3;
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  if ( a3 >= 3 )
  {
    do
    {
      v5 = *a2 | (*((unsigned __int8 *)a2 + 2) << 16);
      std::string::push_back(a1, (unsigned int)aAbcdefghijklmn_0[(unsigned __int8)v5 >> 2]);
      std::string::push_back(
        a1,
        (unsigned int)aAbcdefghijklmn_0[(16 * (_BYTE)v5) & 0x30 | ((unsigned __int16)v5 >> 12)]);
      std::string::push_back(a1, (unsigned int)aAbcdefghijklmn_0[(v5 >> 6) & 0x3C | (v5 >> 22)]);
      std::string::push_back(a1, (unsigned int)aAbcdefghijklmn_0[HIWORD(v5) & 0x3F]);
      v3 -= 3LL;
      a2 = (unsigned __int16 *)((char *)a2 + 3);
    }
    while ( v3 > 2 );
  }
  if ( v3 == 2 )
  {
    v7 = *a2 | (*((unsigned __int8 *)a2 + 2) << 16);
    std::string::push_back(a1, (unsigned int)aAbcdefghijklmn_0[(unsigned __int8)v7 >> 2]);
    std::string::push_back(a1, (unsigned int)aAbcdefghijklmn_0[(16 * (_BYTE)v7) & 0x30 | ((unsigned __int16)v7 >> 12)]);
    std::string::push_back(a1, (unsigned int)aAbcdefghijklmn_0[(v7 >> 6) & 0x3C]);
    std::string::push_back(a1, 61);
  }
  else if ( v3 == 1 )
  {
    v6 = *a2;
    std::string::push_back(
      a1,
      (unsigned int)aAbcdefghijklmn_0[((unsigned int)(*a2 | (*((unsigned __int8 *)a2 + 2) << 16)) >> 2) & 0x3F]);
    std::string::push_back(a1, (unsigned int)aAbcdefghijklmn_0[(16 * (_BYTE)v6) & 0x30]);
    std::string::push_back(a1, 61);
    std::string::push_back(a1, 61);
  }
  return a1;
}


// Address: 0x26ce400 | Name: _ZN7utility11conversions9to_base64Em
utility::conversions *__fastcall utility::conversions::to_base64(utility::conversions *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // [rsp+8h] [rbp-10h] BYREF

  v3 = a2;
  _to_base64((const unsigned __int8 *)this, (unsigned __int16 *)&v3, 8u);
  return this;
}


// Address: 0x26ce430 | Name: _GLOBAL__sub_I_base64.cpp
void __cdecl GLOBAL__sub_I_base64_cpp()
{
  qword_2B12B28 = (__int64)boost::system::generic_category();
  qword_2B12B30 = (__int64)boost::system::generic_category();
  qword_2B12B38 = (__int64)boost::system::system_category();
  qword_2B12B40 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 )
  {
    if ( __cxa_guard_acquire(&byte_2B114F0) )
      __cxa_guard_release(&byte_2B114F0);
  }
}


