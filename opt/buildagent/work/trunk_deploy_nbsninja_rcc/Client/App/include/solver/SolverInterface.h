// Address: 0x16840a0 | Name: _ZN3RBX6Solver18SimpleTimeReporterD2Ev
void __fastcall RBX::Solver::SimpleTimeReporter::~SimpleTimeReporter(RBX::Solver::SimpleTimeReporter *this)
{
  double v1; // xmm2_8
  double v2; // xmm0_8
  double rate; // xmm1_8
  const char *category; // r14
  size_t v5; // rax
  size_t v6; // r12
  char *v7; // r15
  size_t v8; // rbx
  char *v9; // rsi
  unsigned __int64 v10; // rdx
  void *v11; // rax
  __int128 dest; // [rsp+0h] [rbp-68h] BYREF
  void *v13; // [rsp+10h] [rbp-58h]
  unsigned __int8 v14; // [rsp+20h] [rbp-48h] BYREF
  char v15; // [rsp+21h] [rbp-47h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-40h]
  void *ptr; // [rsp+30h] [rbp-38h]
  double v18; // [rsp+38h] [rbp-30h]
  RBX::Random v19; // [rsp+40h] [rbp-28h] BYREF

  if ( !this->enabled )
    return;
  v18 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->startTime.sec;
  RBX::Random::Random(&v19);
  v2 = RBX::Random::nextNumber(&v19, v1, 1.0);
  rate = this->rate;
  if ( rate < v2 )
    return;
  category = this->category;
  dest = 0;
  v13 = 0;
  v5 = strlen(category);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v11);
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    v13 = v7;
    *(_QWORD *)&dest = v8 | 1;
    *((_QWORD *)&dest + 1) = v6;
  }
  else
  {
    LOBYTE(dest) = 2 * v5;
    v7 = (char *)&dest + 1;
    if ( !v5 )
      goto LABEL_9;
  }
  memcpy(v7, category, v6);
LABEL_9:
  v7[v6] = 0;
  std::string::append(&dest, "-");
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v14);
  if ( (v14 & 1) != 0 )
  {
    v9 = (char *)ptr;
    v10 = v16;
  }
  else
  {
    v10 = (unsigned __int64)v14 >> 1;
    v9 = &v15;
  }
  std::string::append(&dest, v9, v10);
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
  std::string::append(&dest, "-RCC");
  RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&dest, v18 * 1000.0, rate, 0);
  if ( (dest & 1) != 0 )
    operator delete(v13);
}


// Address: 0x16aa9e0 | Name: _ZN3RBX6Solver16ReportStatHelperC2ENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEdd
void __fastcall RBX::Solver::ReportStatHelper::ReportStatHelper(__int64 a1, __int64 a2, double a3, double a4)
{
  double v4; // xmm2_8
  unsigned __int64 v5; // rax
  RBX::Random v6; // [rsp+18h] [rbp-20h] BYREF

  std::string::basic_string(a1 + 8, a2);
  v4 = 240.0 * a4 - 9.223372036854776e18;
  v5 = (unsigned int)(int)(240.0 * a4);
  if ( 240.0 * a4 >= 9.223372036854776e18 )
    v5 = (unsigned int)(int)v4 ^ 0x8000000000000000LL;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = v5;
  *(_QWORD *)(a1 + 48) = 0;
  *(double *)(a1 + 56) = a4;
  RBX::Random::Random(&v6);
  *(_BYTE *)a1 = a3 >= RBX::Random::nextNumber(&v6, v4, 100.0);
  *(RBX::Time *)(a1 + 48) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x16acc90 | Name: _ZN3RBX6Solver16ReportStatHelper15reportSometimesENSt3__18functionIFdvEEE
char __fastcall RBX::Solver::ReportStatHelper::reportSometimes(RBX::Solver::ReportStatHelper *this, __int64 a2)
{
  unsigned __int64 v3; // rcx
  char result; // al
  RBX::Time v5; // xmm0_8
  double v6; // xmm1_8
  __int64 v7; // rdi
  double v8; // xmm0_8
  _QWORD *exception; // rax
  double sec; // [rsp+0h] [rbp-18h]

  if ( !*(_BYTE *)this )
    return 0;
  v3 = *((_QWORD *)this + 4);
  if ( v3 >= *((_QWORD *)this + 5) )
  {
    v5.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v6 = v5.sec - *((double *)this + 6);
    if ( v6 <= *((double *)this + 7) )
    {
      result = 0;
    }
    else
    {
      sec = v5.sec;
      *((_QWORD *)this + 4) = 0;
      v7 = *(_QWORD *)(a2 + 32);
      if ( !v7 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
      v8 = (*(double (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
      RBX::Analytics::EphemeralCounter::reportStats((RBX::Solver::ReportStatHelper *)((char *)this + 8), v8, v6, 0);
      *((double *)this + 6) = sec;
      result = 1;
    }
    v3 = *((_QWORD *)this + 4);
  }
  else
  {
    result = 0;
  }
  *((_QWORD *)this + 4) = v3 + 1;
  return result;
}


