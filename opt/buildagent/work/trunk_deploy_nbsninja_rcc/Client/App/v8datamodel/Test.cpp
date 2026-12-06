// Address: 0x1b85870 | Name: _ZN3RBX10Reflection8EnumDescINS_14FunctionalTest6ResultEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "FunctionalTestResult");
  *(_QWORD *)this = &off_2957888;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29578C0, 3);
}


// Address: 0x1b858c0 | Name: _ZN3RBX10Reflection7Variant7convertINS_14FunctionalTest6ResultEEERT_v
enum : __int32 {Passed = 0x0,Warning = 0x1,Error = 0x2,} *__fastcall RBX::Reflection::Variant::convert<RBX::FunctionalTest::Result>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::FunctionalTest::Result>(this);
}


// Address: 0x1b858d0 | Name: _ZN3RBX15StringConverterINS_14FunctionalTest6ResultEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::FunctionalTest::Result>::convertToValue(
        const std::string *text,
        RBX::FunctionalTest::Result *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1b85910 | Name: _ZN3RBX14FunctionalTest4warnENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::FunctionalTest::warn(__int64 a1, __int64 a2)
{
  RBX::Instance *v2; // rbx
  std::runtime_error *exception; // r14
  _BYTE v4[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  __int128 v6; // [rsp+20h] [rbp-28h]

  v2 = *(RBX::Instance **)(a1 + 128);
  if ( !v2 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Can't find TestService");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(v4, a2);
  v6 = 0;
  RBX::TestService::warn(v2);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  RBX::TestService::done(*(RBX::TestService **)(a1 + 128));
}


// Address: 0x1b859e0 | Name: _ZN3RBX14FunctionalTest4passENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::FunctionalTest::pass(__int64 a1, __int64 a2)
{
  RBX::Instance *v2; // rbx
  std::runtime_error *exception; // r14
  _BYTE v4[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  __int128 v6; // [rsp+20h] [rbp-28h]

  v2 = *(RBX::Instance **)(a1 + 128);
  if ( !v2 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Can't find TestService");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(v4, a2);
  v6 = 0;
  RBX::TestService::check(v2);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  RBX::TestService::done(*(RBX::TestService **)(a1 + 128));
}


// Address: 0x1b85ab0 | Name: _ZN3RBX14FunctionalTest5errorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::FunctionalTest::error(__int64 a1, __int64 a2)
{
  RBX::Instance *v2; // rbx
  std::runtime_error *exception; // r14
  _BYTE v4[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  __int128 v6; // [rsp+20h] [rbp-28h]

  v2 = *(RBX::Instance **)(a1 + 128);
  if ( !v2 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Can't find TestService");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(v4, a2);
  v6 = 0;
  RBX::TestService::check(v2);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  RBX::TestService::done(*(RBX::TestService **)(a1 + 128));
}


// Address: 0x1b85b80 | Name: _ZN3RBX11TestService3runEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::TestService::run(RBX::TestService *this, const boost::function<void ()>::self_type *a2)
{
  if ( !*((_BYTE *)this + 216) )
    boost::function<void ()(void)>::operator=((boost::function<void ()>_0 *)((char *)this + 184), a2);
  RBX::TestService::run(this);
}


// Address: 0x1b85bb0 | Name: _ZN3RBX11TestService7messageENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEi
void __fastcall RBX::TestService::message(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4)
{
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  void (__fastcall *v8)(boost::function3<void,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy *); // rcx
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rax
  volatile signed __int32 *v12; // rbp
  __int64 v13; // rdx
  const char *v14; // rdx
  const char *v15; // r15
  const char *v16; // r15
  __int64 v17; // [rsp+0h] [rbp-78h] BYREF
  volatile signed __int32 *v18; // [rsp+8h] [rbp-70h]
  __int64 v19; // [rsp+10h] [rbp-68h] BYREF
  volatile signed __int32 *v20; // [rsp+18h] [rbp-60h]
  _BYTE v21[16]; // [rsp+20h] [rbp-58h] BYREF
  void *v22; // [rsp+30h] [rbp-48h]
  _BYTE v23[16]; // [rsp+38h] [rbp-40h] BYREF
  void *ptr; // [rsp+48h] [rbp-30h]

  if ( *(_BYTE *)(a1 + 304) )
  {
    std::string::basic_string(v23, a2);
    v19 = *a3;
    v6 = (volatile signed __int32 *)a3[1];
    v20 = v6;
    if ( v6 )
      _InterlockedAdd(v6 + 2, 1u);
    RBX::Reflection::RemoteEventDesc<RBX::TestService,void ()(std::string,boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>,int)> RBX::TestService::*>::fireAndReplicateEvent(
      &qword_2865C60,
      a1,
      v23,
      &v19,
      a4);
    v7 = v20;
    if ( v20 )
    {
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    if ( (v23[0] & 1) != 0 )
      operator delete(ptr);
  }
  v8 = boost::function3<void,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy::nonnull;
  if ( !*(_QWORD *)(a1 + 320) )
    v8 = 0;
  if ( v8 )
  {
    std::string::basic_string(v21, a2);
    v17 = *a3;
    v9 = (volatile signed __int32 *)a3[1];
    v18 = v9;
    if ( v9 )
      _InterlockedAdd(v9 + 2, 1u);
    boost::function3<void,std::string,boost::shared_ptr<RBX::Instance>,int>::operator()(a1 + 320, v21, &v17, a4);
    v10 = v18;
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    if ( (v21[0] & 1) != 0 )
      operator delete(v22);
    return;
  }
  v11 = *a3;
  v12 = (volatile signed __int32 *)a3[1];
  if ( v12 )
    _InterlockedAdd(v12 + 2, 1u);
  if ( v11 )
  {
    v13 = *(_QWORD *)(v11 + 64);
    if ( (*(_BYTE *)v13 & 1) != 0 )
    {
      v14 = *(const char **)(v13 + 16);
      if ( (*(_BYTE *)a2 & 1) == 0 )
        goto LABEL_26;
    }
    else
    {
      v14 = (const char *)(v13 + 1);
      if ( (*(_BYTE *)a2 & 1) == 0 )
      {
LABEL_26:
        v15 = (const char *)(a2 + 1);
LABEL_31:
        RBX::StandardOut::printf(MESSAGE_INFO, "TestService.%s(%d): %s", v14, a4, v15);
        goto LABEL_32;
      }
    }
    v15 = *(const char **)(a2 + 16);
    goto LABEL_31;
  }
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v16 = *(const char **)(a2 + 16);
  else
    v16 = (const char *)(a2 + 1);
  RBX::StandardOut::printf(MESSAGE_INFO, "TestService: %s", v16);
LABEL_32:
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
}


// Address: 0x1b85ea0 | Name: _ZN3RBX11TestService10checkpointENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEi
void __fastcall RBX::TestService::checkpoint(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4)
{
  void (__fastcall *v6)(boost::function3<void,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy *); // rdx
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rbp
  __int64 v11; // rdx
  const char *v12; // rdx
  const char *v13; // r8
  const char *v14; // rdx
  char v15; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v16[15]; // [rsp+1h] [rbp-57h] BYREF
  void *v17; // [rsp+10h] [rbp-48h]
  __int64 v18; // [rsp+18h] [rbp-40h] BYREF
  volatile signed __int32 *v19; // [rsp+20h] [rbp-38h]
  _BYTE v20[16]; // [rsp+28h] [rbp-30h] BYREF
  void *ptr; // [rsp+38h] [rbp-20h]

  v6 = boost::function3<void,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy::nonnull;
  if ( !*(_QWORD *)(a1 + 416) )
    v6 = 0;
  if ( v6 )
  {
    std::string::basic_string(v20, a2);
    v18 = *a3;
    v7 = (volatile signed __int32 *)a3[1];
    v19 = v7;
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    boost::function3<void,std::string,boost::shared_ptr<RBX::Instance>,int>::operator()(a1 + 416, v20, &v18, a4);
    v8 = v19;
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    if ( (v20[0] & 1) != 0 )
      operator delete(ptr);
    return;
  }
  v9 = *a3;
  v10 = (volatile signed __int32 *)a3[1];
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  std::operator+<char>(&v15, "checkpoint ", a2);
  if ( !v9 )
  {
    if ( (v15 & 1) != 0 )
      v14 = (const char *)v17;
    else
      v14 = v16;
    RBX::StandardOut::printf(MESSAGE_INFO, "TestService: %s", v14);
    goto LABEL_23;
  }
  v11 = *(_QWORD *)(v9 + 64);
  if ( (*(_BYTE *)v11 & 1) != 0 )
  {
    v12 = *(const char **)(v11 + 16);
    if ( (v15 & 1) == 0 )
      goto LABEL_17;
LABEL_21:
    v13 = (const char *)v17;
    goto LABEL_22;
  }
  v12 = (const char *)(v11 + 1);
  if ( (v15 & 1) != 0 )
    goto LABEL_21;
LABEL_17:
  v13 = v16;
LABEL_22:
  RBX::StandardOut::printf(MESSAGE_INFO, "TestService.%s(%d): %s", v12, a4, v13);
LABEL_23:
  if ( (v15 & 1) != 0 )
    operator delete(v17);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
}


// Address: 0x1b860e0 | Name: _ZN3RBX11TestService4warnEbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEi
void __fastcall RBX::TestService::warn(RBX::Instance *this, int a2, __int64 a3, __int64 *a4, unsigned int a5)
{
  void (__fastcall *v8)(boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy *); // rcx
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rax
  volatile signed __int32 *v12; // r14
  __int64 v13; // rdx
  const char *v14; // rdx
  const char *v15; // r12
  const char *v16; // r12
  __int64 v17; // [rsp+8h] [rbp-50h] BYREF
  volatile signed __int32 *v18; // [rsp+10h] [rbp-48h]
  _BYTE v19[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  ++*((_DWORD *)this + 57);
  RBX::Instance::raisePropertyChanged(this, &stru_2A84108);
  if ( !a2 )
  {
    ++*((_DWORD *)this + 58);
    RBX::Instance::raisePropertyChanged(this, &stru_2A84160);
  }
  v8 = boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy::nonnull;
  if ( !*((_QWORD *)this + 44) )
    v8 = 0;
  if ( v8 )
  {
    std::string::basic_string(v19, a3);
    v17 = *a4;
    v9 = (volatile signed __int32 *)a4[1];
    v18 = v9;
    if ( v9 )
      _InterlockedAdd(v9 + 2, 1u);
    boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::operator()(
      (char *)this + 352,
      (unsigned __int8)a2,
      v19,
      &v17,
      a5);
    v10 = v18;
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    if ( (v19[0] & 1) != 0 )
      operator delete(ptr);
    return;
  }
  if ( (_BYTE)a2 )
    return;
  v11 = *a4;
  v12 = (volatile signed __int32 *)a4[1];
  if ( v12 )
    _InterlockedAdd(v12 + 2, 1u);
  if ( v11 )
  {
    v13 = *(_QWORD *)(v11 + 64);
    if ( (*(_BYTE *)v13 & 1) != 0 )
    {
      v14 = *(const char **)(v13 + 16);
      if ( (*(_BYTE *)a3 & 1) == 0 )
        goto LABEL_20;
    }
    else
    {
      v14 = (const char *)(v13 + 1);
      if ( (*(_BYTE *)a3 & 1) == 0 )
      {
LABEL_20:
        v15 = (const char *)(a3 + 1);
LABEL_25:
        RBX::StandardOut::printf(MESSAGE_WARNING, "TestService.%s(%d): %s", v14, a5, v15);
        goto LABEL_26;
      }
    }
    v15 = *(const char **)(a3 + 16);
    goto LABEL_25;
  }
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v16 = *(const char **)(a3 + 16);
  else
    v16 = (const char *)(a3 + 1);
  RBX::StandardOut::printf(MESSAGE_WARNING, "TestService: %s", v16);
LABEL_26:
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
}


// Address: 0x1b86330 | Name: _ZN3RBX11TestService5checkEbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEi
void __fastcall RBX::TestService::check(
        RBX::Instance *this,
        unsigned __int8 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5)
{
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  void (__fastcall *v10)(boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy *); // rcx
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rax
  volatile signed __int32 *v14; // rbp
  __int64 v15; // rdx
  const char *v16; // rdx
  const char *v17; // r15
  const char *v18; // r15
  __int64 v19; // [rsp+8h] [rbp-80h] BYREF
  volatile signed __int32 *v20; // [rsp+10h] [rbp-78h]
  __int64 v21; // [rsp+18h] [rbp-70h] BYREF
  volatile signed __int32 *v22; // [rsp+20h] [rbp-68h]
  _BYTE v23[16]; // [rsp+28h] [rbp-60h] BYREF
  void *v24; // [rsp+38h] [rbp-50h]
  _BYTE v25[16]; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  if ( *((_BYTE *)this + 304) )
  {
    std::string::basic_string(v25, a3);
    v21 = *a4;
    v8 = (volatile signed __int32 *)a4[1];
    v22 = v8;
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    RBX::Reflection::RemoteEventDesc<RBX::TestService,void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int)> RBX::TestService::*>::fireAndReplicateEvent(
      &qword_2865CD0,
      this,
      a2,
      v25,
      &v21,
      a5);
    v9 = v22;
    if ( v22 )
    {
      if ( !_InterlockedSub(v22 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    if ( (v25[0] & 1) != 0 )
      operator delete(ptr);
  }
  ++*((_DWORD *)this + 57);
  RBX::Instance::raisePropertyChanged(this, &stru_2A84108);
  if ( !a2 )
  {
    ++*((_DWORD *)this + 59);
    RBX::Instance::raisePropertyChanged(this, &stru_2A841B8);
  }
  v10 = boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy::nonnull;
  if ( !*((_QWORD *)this + 48) )
    v10 = 0;
  if ( v10 )
  {
    std::string::basic_string(v23, a3);
    v19 = *a4;
    v11 = (volatile signed __int32 *)a4[1];
    v20 = v11;
    if ( v11 )
      _InterlockedAdd(v11 + 2, 1u);
    boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::operator()(
      this + 3,
      a2,
      v23,
      &v19,
      a5);
    v12 = v20;
    if ( v20 )
    {
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    if ( (v23[0] & 1) != 0 )
      operator delete(v24);
    return;
  }
  if ( a2 )
    return;
  v13 = *a4;
  v14 = (volatile signed __int32 *)a4[1];
  if ( v14 )
    _InterlockedAdd(v14 + 2, 1u);
  if ( v13 )
  {
    v15 = *(_QWORD *)(v13 + 64);
    if ( (*(_BYTE *)v15 & 1) != 0 )
    {
      v16 = *(const char **)(v15 + 16);
      if ( (*(_BYTE *)a3 & 1) == 0 )
        goto LABEL_29;
    }
    else
    {
      v16 = (const char *)(v15 + 1);
      if ( (*(_BYTE *)a3 & 1) == 0 )
      {
LABEL_29:
        v17 = (const char *)(a3 + 1);
LABEL_34:
        RBX::StandardOut::printf(MESSAGE_ERROR, "TestService.%s(%d): %s", v16, a5, v17);
        goto LABEL_35;
      }
    }
    v17 = *(const char **)(a3 + 16);
    goto LABEL_34;
  }
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v18 = *(const char **)(a3 + 16);
  else
    v18 = (const char *)(a3 + 1);
  RBX::StandardOut::printf(MESSAGE_ERROR, "TestService: %s", v18);
LABEL_35:
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
}


// Address: 0x1b86670 | Name: _ZN3RBX11TestService8require2EbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEi
void __fastcall RBX::TestService::require2(RBX::TestService *this, int a2, __int64 a3, __int64 *a4, unsigned int a5)
{
  void (__fastcall *v8)(boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy *); // rcx
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rbp
  volatile signed __int32 *v12; // r14
  __int64 v13; // rdx
  const char *v14; // rdx
  const char *v15; // r8
  const char *v16; // rdx
  char v17; // [rsp+8h] [rbp-70h] BYREF
  _BYTE v18[15]; // [rsp+9h] [rbp-6Fh] BYREF
  void *v19; // [rsp+18h] [rbp-60h]
  __int64 v20; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v21; // [rsp+28h] [rbp-50h]
  _BYTE v22[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  ++*((_DWORD *)this + 57);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A84108);
  if ( !a2 )
  {
    ++*((_DWORD *)this + 59);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A841B8);
  }
  v8 = boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy::nonnull;
  if ( !*((_QWORD *)this + 48) )
    v8 = 0;
  if ( !v8 )
  {
    if ( (_BYTE)a2 )
      return;
    v11 = *a4;
    v12 = (volatile signed __int32 *)a4[1];
    if ( v12 )
      _InterlockedAdd(v12 + 2, 1u);
    std::operator+<char>(&v17, "fatal ", a3);
    if ( !v11 )
    {
      if ( (v17 & 1) != 0 )
        v16 = (const char *)v19;
      else
        v16 = v18;
      RBX::StandardOut::printf(MESSAGE_ERROR, "TestService: %s", v16);
      goto LABEL_29;
    }
    v13 = *(_QWORD *)(v11 + 64);
    if ( (*(_BYTE *)v13 & 1) != 0 )
    {
      v14 = *(const char **)(v13 + 16);
      if ( (v17 & 1) == 0 )
        goto LABEL_23;
    }
    else
    {
      v14 = (const char *)(v13 + 1);
      if ( (v17 & 1) == 0 )
      {
LABEL_23:
        v15 = v18;
LABEL_28:
        RBX::StandardOut::printf(MESSAGE_ERROR, "TestService.%s(%d): %s", v14, a5, v15);
LABEL_29:
        if ( (v17 & 1) != 0 )
          operator delete(v19);
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        goto LABEL_15;
      }
    }
    v15 = (const char *)v19;
    goto LABEL_28;
  }
  std::string::basic_string(v22, a3);
  v20 = *a4;
  v9 = (volatile signed __int32 *)a4[1];
  v21 = v9;
  if ( v9 )
    _InterlockedAdd(v9 + 2, 1u);
  boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::operator()(
    (char *)this + 384,
    (unsigned __int8)a2,
    v22,
    &v20,
    a5);
  v10 = v21;
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  if ( (v22[0] & 1) != 0 )
    operator delete(ptr);
  if ( !(_BYTE)a2 )
LABEL_15:
    RBX::TestService::done(this);
}


// Address: 0x1b86910 | Name: _ZN3RBX11TestService5errorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEi
void __fastcall RBX::TestService::error(RBX::Instance *this, __int64 a2, __int64 *a3, unsigned int a4)
{
  void (__fastcall *v6)(boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy *); // rcx
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rax
  volatile signed __int32 *v10; // r14
  __int64 v11; // rdx
  const char *v12; // rdx
  const char *v13; // r12
  const char *v14; // r12
  __int64 v15; // [rsp+8h] [rbp-50h] BYREF
  volatile signed __int32 *v16; // [rsp+10h] [rbp-48h]
  _BYTE v17[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  ++*((_DWORD *)this + 57);
  RBX::Instance::raisePropertyChanged(this, &stru_2A84108);
  ++*((_DWORD *)this + 59);
  RBX::Instance::raisePropertyChanged(this, &stru_2A841B8);
  v6 = boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy::nonnull;
  if ( !*((_QWORD *)this + 48) )
    v6 = 0;
  if ( v6 )
  {
    std::string::basic_string(v17, a2);
    v15 = *a3;
    v7 = (volatile signed __int32 *)a3[1];
    v16 = v7;
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::operator()(this + 3, 0, v17, &v15, a4);
    v8 = v16;
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    if ( (v17[0] & 1) != 0 )
      operator delete(ptr);
    return;
  }
  v9 = *a3;
  v10 = (volatile signed __int32 *)a3[1];
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  if ( v9 )
  {
    v11 = *(_QWORD *)(v9 + 64);
    if ( (*(_BYTE *)v11 & 1) != 0 )
    {
      v12 = *(const char **)(v11 + 16);
      if ( (*(_BYTE *)a2 & 1) == 0 )
        goto LABEL_17;
    }
    else
    {
      v12 = (const char *)(v11 + 1);
      if ( (*(_BYTE *)a2 & 1) == 0 )
      {
LABEL_17:
        v13 = (const char *)(a2 + 1);
LABEL_22:
        RBX::StandardOut::printf(MESSAGE_ERROR, "TestService.%s(%d): %s", v12, a4, v13);
        goto LABEL_23;
      }
    }
    v13 = *(const char **)(a2 + 16);
    goto LABEL_22;
  }
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v14 = *(const char **)(a2 + 16);
  else
    v14 = (const char *)(a2 + 1);
  RBX::StandardOut::printf(MESSAGE_ERROR, "TestService: %s", v14);
LABEL_23:
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
}


// Address: 0x1b86b50 | Name: _ZN3RBX11TestService4failENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEi
void __fastcall RBX::TestService::fail(RBX::TestService *this, __int64 a2, __int64 *a3, unsigned int a4)
{
  void (__fastcall *v6)(boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy *); // rcx
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbp
  __int64 v9; // r13
  volatile signed __int32 *v10; // r14
  __int64 v11; // rdx
  const char *v12; // rdx
  const char *v13; // r8
  const char *v14; // rdx
  char v15; // [rsp+8h] [rbp-70h] BYREF
  _BYTE v16[15]; // [rsp+9h] [rbp-6Fh] BYREF
  void *v17; // [rsp+18h] [rbp-60h]
  __int64 v18; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v19; // [rsp+28h] [rbp-50h]
  _BYTE v20[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  ++*((_DWORD *)this + 57);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A84108);
  ++*((_DWORD *)this + 59);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A841B8);
  v6 = boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy::nonnull;
  if ( !*((_QWORD *)this + 48) )
    v6 = 0;
  if ( v6 )
  {
    std::string::basic_string(v20, a2);
    v18 = *a3;
    v7 = (volatile signed __int32 *)a3[1];
    v19 = v7;
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::operator()(
      (char *)this + 384,
      0,
      v20,
      &v18,
      a4);
    v8 = v19;
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    if ( (v20[0] & 1) != 0 )
      operator delete(ptr);
    goto LABEL_29;
  }
  v9 = *a3;
  v10 = (volatile signed __int32 *)a3[1];
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  std::operator+<char>(&v15, "fatal ", a2);
  if ( !v9 )
  {
    if ( (v15 & 1) != 0 )
      v14 = (const char *)v17;
    else
      v14 = v16;
    RBX::StandardOut::printf(MESSAGE_ERROR, "TestService: %s", v14);
    goto LABEL_23;
  }
  v11 = *(_QWORD *)(v9 + 64);
  if ( (*(_BYTE *)v11 & 1) != 0 )
  {
    v12 = *(const char **)(v11 + 16);
    if ( (v15 & 1) == 0 )
      goto LABEL_17;
LABEL_21:
    v13 = (const char *)v17;
    goto LABEL_22;
  }
  v12 = (const char *)(v11 + 1);
  if ( (v15 & 1) != 0 )
    goto LABEL_21;
LABEL_17:
  v13 = v16;
LABEL_22:
  RBX::StandardOut::printf(MESSAGE_ERROR, "TestService.%s(%d): %s", v12, a4, v13);
LABEL_23:
  if ( (v15 & 1) != 0 )
    operator delete(v17);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
LABEL_29:
  RBX::TestService::done(this);
}


// Address: 0x1b86de0 | Name: _ZN3RBX11TestService4doneEv
void __fastcall RBX::TestService::done(RBX::TestService *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(boost::function0<void>::dummy *); // rcx
  int v3; // edx
  _QWORD v4[3]; // [rsp+0h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 216) )
  {
    *((_BYTE *)this + 216) = 0;
    v1 = *((_QWORD *)this + 60);
    v2 = boost::function0<void>::dummy::nonnull;
    if ( !v1 )
      v2 = 0;
    if ( v2 )
    {
      if ( !v1 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v4, "call to empty boost::function");
        v4[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v4);
      }
      (*(void (__fastcall **)(char *))((v1 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 488);
    }
    else
    {
      v3 = *((_DWORD *)this + 57);
      if ( v3 )
        RBX::StandardOut::printf(
          MESSAGE_INFO,
          "TestService: Run completed, tests: %u, warns: %u, errors: %u",
          v3,
          *((_DWORD *)this + 58),
          *((_DWORD *)this + 59));
      else
        RBX::StandardOut::print(
          MESSAGE_INFO,
          "TestService: Doesn't include any assertions",
          RBX::StudioGameStateType::NumStudioGameStateTypes);
    }
    RBX::TestService::stop(this);
  }
}


// Address: 0x1b86ec0 | Name: _ZN3RBX11TestServiceC2Ev
void __fastcall RBX::TestService::TestService(RBX::TestService *this)
{
  RBX::NetworkSettings *v1; // rax
  char v2; // [rsp+0h] [rbp-48h] BYREF
  __int64 v3; // [rsp+1h] [rbp-47h]
  _BYTE v4[7]; // [rsp+9h] [rbp-3Fh]
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_29584A8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2957900;
  *((_BYTE *)this + 216) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 23) = 0;
  *(_OWORD *)((char *)this + 220) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_BYTE *)this + 252) = 1;
  *((_OWORD *)this + 16) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_BYTE *)this + 257) = 0;
  *((_QWORD *)this + 35) = 0x4024000000000000LL;
  *((_WORD *)this + 144) = 257;
  *((_BYTE *)this + 290) = 1;
  v1 = RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton();
  *((_DWORD *)this + 73) = *((_DWORD *)v1 + 72) - ((_DWORD)v1 + 288);
  *((_BYTE *)this + 296) = 0;
  *((_DWORD *)this + 75) = 0;
  *((_BYTE *)this + 304) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_QWORD *)this + 48) = 0;
  *((_QWORD *)this + 52) = 0;
  *((_QWORD *)this + 56) = 0;
  *((_QWORD *)this + 60) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_OWORD *)this + 33) = 0;
  *((_OWORD *)this + 32) = 0;
  *(_DWORD *)&v4[3] = 0;
  ptr = 0;
  v2 = 22;
  v3 = 0x7672655374736554LL;
  *(_DWORD *)v4 = (_DWORD)&unk_656369;
  (*(void (__fastcall **)(RBX::TestService *, char *))(*(_QWORD *)this + 112LL))(this, &v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1b873c0 | Name: _ZN3RBX11TestServiceD2Ev
void __fastcall RBX::TestService::~TestService(RBX::TestService *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi
  __int64 v4; // rax
  void (__fastcall *v5)(char *, char *, __int64); // rax
  __int64 v6; // rax
  void (__fastcall *v7)(char *, char *, __int64); // rax
  __int64 v8; // rax
  void (__fastcall *v9)(char *, char *, __int64); // rax
  __int64 v10; // rax
  void (__fastcall *v11)(char *, char *, __int64); // rax
  __int64 v12; // rax
  void (__fastcall *v13)(char *, char *, __int64); // rax
  __int64 v14; // rax
  void (__fastcall *v15)(char *, char *, __int64); // rax
  __int64 v16; // rax
  void (__fastcall *v17)(char *, char *, __int64); // rax
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rdi
  volatile signed __int32 *v20; // rdi
  volatile signed __int32 *v21; // rbx

  *(_QWORD *)this = &off_2957900;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 69);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 69);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 68);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 68);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 67);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 66);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 65);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 64);
  v4 = *((_QWORD *)this + 60);
  if ( v4 )
  {
    if ( (v4 & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(char *, char *, __int64))(v4 & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5((char *)this + 488, (char *)this + 488, 2);
    }
    *((_QWORD *)this + 60) = 0;
  }
  v6 = *((_QWORD *)this + 56);
  if ( v6 )
  {
    if ( (v6 & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(char *, char *, __int64))(v6 & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7((char *)this + 456, (char *)this + 456, 2);
    }
    *((_QWORD *)this + 56) = 0;
  }
  v8 = *((_QWORD *)this + 52);
  if ( v8 )
  {
    if ( (v8 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(char *, char *, __int64))(v8 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9((char *)this + 424, (char *)this + 424, 2);
    }
    *((_QWORD *)this + 52) = 0;
  }
  v10 = *((_QWORD *)this + 48);
  if ( v10 )
  {
    if ( (v10 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(char *, char *, __int64))(v10 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11((char *)this + 392, (char *)this + 392, 2);
    }
    *((_QWORD *)this + 48) = 0;
  }
  v12 = *((_QWORD *)this + 44);
  if ( v12 )
  {
    if ( (v12 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(char *, char *, __int64))(v12 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13((char *)this + 360, (char *)this + 360, 2);
    }
    *((_QWORD *)this + 44) = 0;
  }
  v14 = *((_QWORD *)this + 40);
  if ( v14 )
  {
    if ( (v14 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(char *, char *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15((char *)this + 328, (char *)this + 328, 2);
    }
    *((_QWORD *)this + 40) = 0;
  }
  if ( (*((_BYTE *)this + 256) & 1) != 0 )
    operator delete(*((void **)this + 34));
  v16 = *((_QWORD *)this + 23);
  if ( v16 )
  {
    if ( (v16 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(char *, char *, __int64))(v16 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17((char *)this + 192, (char *)this + 192, 2);
    }
    *((_QWORD *)this + 23) = 0;
  }
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 20);
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v19 && !_InterlockedSub(v19 + 1, 1u) )
    operator delete((void *)v19);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 19);
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v20 && !_InterlockedSub(v20 + 1, 1u) )
    operator delete((void *)v20);
  v21 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1b87700 | Name: _ZN3RBX11TestServiceD0Ev
void __fastcall RBX::TestService::~TestService(RBX::TestService *this)
{
  RBX::TestService::~TestService(this);
  operator delete(this);
}


// Address: 0x1b87720 | Name: _ZN3RBX11TestService6outputENS_11MessageTypeEN5boost10shared_ptrINS_8InstanceEEEiRKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::TestService::output(
        RBX::MessageType type,
        boost::shared_ptr<RBX::Instance> source,
        __int64 line,
        const std::string *message)
{
  int pi; // ecx
  __int64 v6; // rdx
  const char *v7; // rdx
  const char *v8; // r8
  const char *v9; // r8

  if ( source.px->_vptr$EventSource )
  {
    pi = (int)source.pn.pi_;
    v6 = *((_QWORD *)source.px->_vptr$EventSource + 8);
    if ( (*(_BYTE *)v6 & 1) != 0 )
    {
      v7 = *(const char **)(v6 + 16);
      if ( (*(_BYTE *)line & 1) == 0 )
        goto LABEL_4;
    }
    else
    {
      v7 = (const char *)(v6 + 1);
      if ( (*(_BYTE *)line & 1) == 0 )
      {
LABEL_4:
        v8 = (const char *)(line + 1);
LABEL_9:
        RBX::StandardOut::printf(type, "TestService.%s(%d): %s", v7, pi, v8);
        return;
      }
    }
    v8 = *(const char **)(line + 16);
    goto LABEL_9;
  }
  if ( (*(_BYTE *)line & 1) != 0 )
    v9 = *(const char **)(line + 16);
  else
    v9 = (const char *)(line + 1);
  RBX::StandardOut::printf(type, "TestService: %s", v9);
}


// Address: 0x1b87790 | Name: _ZN3RBX11TestService14onRemoteResultENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEi
void __fastcall RBX::TestService::onRemoteResult(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4)
{
  void (__fastcall *v5)(boost::function3<void,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy *); // rcx
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v10; // [rsp+10h] [rbp-38h]
  _BYTE v11[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  if ( !*(_BYTE *)(a1 + 304) )
  {
    v5 = boost::function3<void,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy::nonnull;
    if ( !*(_QWORD *)(a1 + 320) )
      v5 = 0;
    if ( v5 )
    {
      std::string::basic_string(v11, a2);
      v9 = *a3;
      v7 = (volatile signed __int32 *)a3[1];
      v10 = v7;
      if ( v7 )
        _InterlockedAdd(v7 + 2, 1u);
      boost::function3<void,std::string,boost::shared_ptr<RBX::Instance>,int>::operator()(a1 + 320, v11, &v9, a4);
      v8 = v10;
      if ( v10 )
      {
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
      }
      if ( (v11[0] & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0x1b878b0 | Name: _ZN3RBX11TestService13incrementTestEv
void __fastcall RBX::TestService::incrementTest(RBX::TestService *this)
{
  ++*((_DWORD *)this + 57);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A84108);
}


// Address: 0x1b878d0 | Name: _ZN3RBX11TestService13incrementWarnEv
void __fastcall RBX::TestService::incrementWarn(RBX::TestService *this)
{
  ++*((_DWORD *)this + 58);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A84160);
}


// Address: 0x1b878f0 | Name: _ZN3RBX11TestService14incrementErrorEv
void __fastcall RBX::TestService::incrementError(RBX::TestService *this)
{
  ++*((_DWORD *)this + 59);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A841B8);
}


// Address: 0x1b87910 | Name: _ZN3RBX11TestService25onRemoteConditionalResultEbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEi
void __fastcall RBX::TestService::onRemoteConditionalResult(
        RBX::Instance *this,
        int a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5)
{
  void (__fastcall *v8)(boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy *); // rcx
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // [rsp+8h] [rbp-50h] BYREF
  volatile signed __int32 *v12; // [rsp+10h] [rbp-48h]
  _BYTE v13[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  ++*((_DWORD *)this + 57);
  RBX::Instance::raisePropertyChanged(this, &stru_2A84108);
  if ( !a2 )
  {
    ++*((_DWORD *)this + 59);
    RBX::Instance::raisePropertyChanged(this, &stru_2A841B8);
  }
  v8 = boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy::nonnull;
  if ( !*((_QWORD *)this + 48) )
    v8 = 0;
  if ( v8 )
  {
    std::string::basic_string(v13, a3);
    v11 = *a4;
    v9 = (volatile signed __int32 *)a4[1];
    v12 = v9;
    if ( v9 )
      _InterlockedAdd(v9 + 2, 1u);
    boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::operator()(
      this + 3,
      (unsigned __int8)a2,
      v13,
      &v11,
      a5);
    v10 = v12;
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    if ( (v13[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1b87a60 | Name: _ZN3RBX11TestService4stopEv
void __fastcall RBX::TestService::stop(RBX::TestService *this)
{
  RBX::TestService *v2; // rax
  RBX::TestService *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::RunService *px; // rdi
  RBX::PhysicsSettings *v7; // rbx
  __int64 v8; // rax
  void (__fastcall *v9)(boost::function0<void>::dummy *); // rcx
  _QWORD v10[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::TestService::stopScripts(this);
  if ( this && !*((_BYTE *)this + 240) )
  {
    v2 = (RBX::TestService *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::TestService *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>(v3)->px;
      if ( px )
        RBX::RunService::setRunState(px, RBX::RunState::RS_PAUSED);
    }
  }
  v7 = RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::singleton();
  RBX::PhysicsSettings::setEThrottle(v7, *((RBX::EThrottleType *)this + 61));
  RBX::PhysicsSettings::setAllowSleep(v7, *((_BYTE *)this + 248));
  RBX::PhysicsSettings::setThrottleAt30Fps(v7, *((_BYTE *)this + 249));
  v8 = *((_QWORD *)this + 23);
  v9 = boost::function0<void>::dummy::nonnull;
  if ( !v8 )
    v9 = 0;
  if ( v9 )
  {
    if ( !v8 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v10, "call to empty boost::function");
      v10[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v10);
    }
    (*(void (__fastcall **)(char *))((v8 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 192);
  }
}


// Address: 0x1b87ba0 | Name: _ZN3RBX11TestService12stillWaitingEid
void __fastcall RBX::TestService::stillWaiting(RBX::TestService *this, int runCount, double a3, double timeout)
{
  __int64 v4; // rax
  void (__fastcall *v5)(boost::function1<void,double>::dummy *); // rcx
  _QWORD v6[3]; // [rsp+0h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 55) == runCount && *((_BYTE *)this + 216) )
  {
    v4 = *((_QWORD *)this + 56);
    v5 = boost::function1<void,double>::dummy::nonnull;
    if ( !v4 )
      v5 = 0;
    if ( v5 )
    {
      if ( !v4 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v6, "call to empty boost::function");
        v6[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v6);
      }
      (*(void (__fastcall **)(char *, double, double))((v4 & 0xFFFFFFFFFFFFFFFELL) + 8))(
        (char *)this + 456,
        a3,
        timeout);
    }
    else
    {
      RBX::StandardOut::printf(MESSAGE_INFO, "TestService: Waiting a total of %g seconds for the test to end", a3);
    }
  }
}


// Address: 0x1b87c50 | Name: _ZN3RBX11TestService9onTimeoutEid
void __fastcall RBX::TestService::onTimeout(RBX::TestService *this, int runCount, double a3, double timeout)
{
  void (__fastcall *v4)(boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy *); // rcx
  volatile signed __int32 *v5; // r14
  __int64 v6; // rax
  void (__fastcall *v7)(boost::function0<void>::dummy *); // rcx
  __int128 v8; // [rsp+10h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+28h] [rbp-40h] BYREF
  void *ptr; // [rsp+38h] [rbp-30h]
  _QWORD v11[5]; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 55) == runCount && *((_BYTE *)this + 216) )
  {
    *((_BYTE *)this + 216) = 0;
    ++*((_DWORD *)this + 57);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A84108);
    ++*((_DWORD *)this + 59);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A841B8);
    v4 = boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::dummy::nonnull;
    if ( !*((_QWORD *)this + 48) )
      v4 = 0;
    if ( v4 )
    {
      RBX::format((RBX *)v9, "Tests failed to complete in %g seconds", a3, timeout);
      v8 = 0;
      boost::function4<void,bool,std::string,boost::shared_ptr<RBX::Instance>,int>::operator()(
        (char *)this + 384,
        0,
        v9,
        &v8,
        0);
      v5 = (volatile signed __int32 *)*((_QWORD *)&v8 + 1);
      if ( *((_QWORD *)&v8 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v8 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
      }
      if ( (v9[0] & 1) != 0 )
        operator delete(ptr);
    }
    else
    {
      RBX::StandardOut::printf(MESSAGE_ERROR, "TestService: Tests failed to complete in %g seconds", a3);
    }
    v6 = *((_QWORD *)this + 60);
    v7 = boost::function0<void>::dummy::nonnull;
    if ( !v6 )
      v7 = 0;
    if ( v7 )
    {
      if ( !v6 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v11, "call to empty boost::function");
        v11[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v11);
      }
      (*(void (__fastcall **)(char *))((v6 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 488);
    }
    RBX::TestService::stop(this);
  }
}


// Address: 0x1b87e40 | Name: _ZN3RBX11TestService3runEv
void __fastcall RBX::TestService::run(RBX::TestService *this)
{
  RBX::TestService *v2; // rax
  RBX::TestService *v3; // rbx
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TimerService *px; // r14
  boost::shared_ptr<RBX::TestService> v7; // rdx
  void *p_functor; // rsi
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v11; // rbx
  boost::shared_ptr<RBX::TestService> v12; // rdx
  void *p_a2; // rsi
  void (__fastcall *v14)(boost::_bi::value<double> *, boost::_bi::value<double> *, __int64); // rax
  boost::detail::sp_counted_base *v15; // rbx
  volatile signed __int32 *v16; // rbx
  RBX::TestService *v17; // rax
  RBX::TestService *v18; // rbx
  __int64 v19; // r14
  RBX::Reflection::ClassDescriptor *v20; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v21; // rdi
  std::runtime_error *exception; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::TestService,int,double>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::TestService> >,boost::_bi::value<int>,boost::_bi::value<double> > > v23; // [rsp+0h] [rbp-108h] BYREF
  boost::function0<void>_0 v24; // [rsp+40h] [rbp-C8h] BYREF
  char v25; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v26; // [rsp+68h] [rbp-A0h]
  char a1; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v28; // [rsp+78h] [rbp-90h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::TestService,int,double>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::TestService> >,boost::_bi::value<int>,boost::_bi::value<double> > > v29; // [rsp+90h] [rbp-78h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::TestService,int,double>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::TestService> >,boost::_bi::value<int>,boost::_bi::value<double> > > v30; // [rsp+C0h] [rbp-48h] BYREF

  if ( *((_BYTE *)this + 216) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Run still in progress");
LABEL_49:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *((_BYTE *)this + 216) = 1;
  ++*((_DWORD *)this + 55);
  *(_QWORD *)((char *)this + 228) = 0;
  *((_DWORD *)this + 59) = 0;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A84108);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A84160);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A841B8);
  RBX::TestService::setConfiguration(this);
  v2 = (RBX::TestService *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (RBX::TestService *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = this;
  }
  v4 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !v3
    || *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = (RBX::TimerService *)RBX::ServiceProvider::refByClass<RBX::TimerService>(v3)->px) == 0 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Unable to get TimerService");
    goto LABEL_49;
  }
  if ( *((double *)this + 35) > 10.0 )
  {
    RBX::shared_from<RBX::TestService>(this);
    v7.px = 0;
    v7.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
    boost::bind<void,RBX::TestService,int,double,boost::shared_ptr<RBX::TestService>,int,double>(
      &v30,
      (void (*)(RBX::TestService *, int, double))RBX::TestService::stillWaiting,
      v7,
      *((_DWORD *)this + 55),
      *((double *)this + 35));
    boost::function0<void>::function0<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::TestService,int,double>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::TestService>>,boost::_bi::value<int>,boost::_bi::value<double>>>>(
      &v24,
      v23,
      (boost::enable_if_c<true,int>::type)&v30);
    p_functor = &v24;
    RBX::TimerService::delay(px, *(boost::function0<void>_0 *)&v23.f_.f_, 5.0);
    if ( v24.vtable )
    {
      if ( ((__int64)v24.vtable & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v24.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
        {
          p_functor = &v24.functor;
          v9(&v24.functor, &v24.functor, 2);
        }
      }
      v24.vtable = 0;
    }
    pi = v30.l_.a1_.t_.pn.pi_;
    if ( v30.l_.a1_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v30.l_.a1_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))pi->_vptr$sp_counted_base + 2))(
          pi,
          p_functor);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v11 = v28;
    if ( v28 )
    {
      if ( !_InterlockedSub(v28 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v11 + 16LL))(v11, p_functor);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
  }
  RBX::shared_from<RBX::TestService>(this);
  v12.px = 0;
  v12.pn.pi_ = (boost::detail::sp_counted_base *)&v25;
  boost::bind<void,RBX::TestService,int,double,boost::shared_ptr<RBX::TestService>,int,double>(
    &v29,
    (void (*)(RBX::TestService *, int, double))RBX::TestService::onTimeout,
    v12,
    *((_DWORD *)this + 55),
    *((double *)this + 35));
  boost::function0<void>::function0<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::TestService,int,double>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::TestService>>,boost::_bi::value<int>,boost::_bi::value<double>>>>(
    (boost::function0<void>_0 *)&v23.l_.a2_,
    v23,
    (boost::enable_if_c<true,int>::type)&v29);
  p_a2 = &v23.l_.a2_;
  RBX::TimerService::delay(px, *(boost::function0<void>_0 *)&v23.f_.f_, *((double *)this + 35));
  if ( *(_QWORD *)&v23.l_.a2_.t_ )
  {
    if ( (v23.l_.a2_.t_ & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(boost::_bi::value<double> *, boost::_bi::value<double> *, __int64))(*(_QWORD *)&v23.l_.a2_.t_ & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
      {
        p_a2 = &v23.l_.a3_;
        v14(&v23.l_.a3_, &v23.l_.a3_, 2);
      }
    }
    *(_QWORD *)&v23.l_.a2_.t_ = 0;
  }
  v15 = v29.l_.a1_.t_.pn.pi_;
  if ( v29.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v29.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v15->_vptr$sp_counted_base + 2))(v15, p_a2);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  v16 = v26;
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v16 + 16LL))(v16, p_a2);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = (RBX::TestService *)*((_QWORD *)this + 11);
  if ( v17 )
  {
    do
    {
      v18 = v17;
      v17 = (RBX::TestService *)*((_QWORD *)v17 + 11);
    }
    while ( v17 );
  }
  else
  {
    v18 = this;
  }
  v19 = *((_QWORD *)v18 + 3);
  v20 = Class_getDescriptorPtr(0);
  if ( !v18
    || *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) > *((unsigned __int16 *)v20
                                                                                           + 364)
    || (v21 = RBX::ServiceProvider::refByClass<RBX::RunService>(v18)->px) == 0 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Unable to get RunService");
    goto LABEL_49;
  }
  *((_BYTE *)this + 240) = LODWORD(v21[1].registry.px) == 1;
  if ( *((_BYTE *)this + 252) )
    RBX::RunService::setRunState((RBX::RunService *)v21, RBX::RunState::RS_RUNNING);
  RBX::TestService::startScripts(this);
}


// Address: 0x1b88470 | Name: _ZN3RBX11TestService16setConfigurationEv
void __fastcall RBX::TestService::setConfiguration(RBX::TestService *this)
{
  float v1; // xmm1_4
  RBX::PhysicsSettings *v2; // r14
  RBX::NetworkSettings *v3; // rax
  __int128 v4; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int64 v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::singleton();
  *((_DWORD *)this + 61) = RBX::PhysicsSettings::getEThrottle(v2);
  *((_BYTE *)this + 248) = RBX::PhysicsSettings::getAllowSleep(v2);
  *((_BYTE *)this + 249) = RBX::PhysicsSettings::getThrottleAt30Fps(v2);
  v3 = RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton();
  RBX::NetworkSettings::setPhysicsSendRate(v3, *((float *)this + 73), v1);
  if ( !*((_BYTE *)this + 290) || !*((_BYTE *)this + 288) )
  {
    ptr = operator new(0x20u);
    v4 = *(_OWORD *)&userJoinData.vtable;
    strcpy((char *)ptr, "Running performance test");
    *(_OWORD *)v6 = 0;
    RBX::TestService::message((__int64)this, (__int64)&v4, v6, 0);
    if ( (v4 & 1) != 0 )
      operator delete(ptr);
  }
  RBX::PhysicsSettings::setEThrottle(v2, (RBX::EThrottleType)(*((_BYTE *)this + 288) == 0));
  RBX::PhysicsSettings::setAllowSleep(v2, *((_BYTE *)this + 289));
  RBX::PhysicsSettings::setThrottleAt30Fps(v2, *((_BYTE *)this + 290));
}


// Address: 0x1b88590 | Name: _ZN3RBX11TestService12startScriptsEv
void __fastcall RBX::TestService::startScripts(RBX::TestService *this)
{
  int v1; // r8d
  __int64 *v2; // rcx
  volatile signed __int32 *v3; // r13
  __int64 v4; // r14
  __int64 v5; // rbp
  __int64 v6; // rbp
  __int64 v7; // rbx
  _BYTE f[24]; // [rsp+8h] [rbp-60h] BYREF
  boost::_bi::list2<boost::_bi::value<RBX::TestService *>,boost::arg<1> > v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v10; // [rsp+30h] [rbp-38h]

  v2 = (__int64 *)*((_QWORD *)this + 9);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  if ( v2 )
  {
    *((_DWORD *)this + 56) = 0;
    v4 = *v2;
    v5 = v2[1];
    *(_OWORD *)&f[8] = (unsigned __int64)RBX::TestService::countScript;
    v9.a1_.t_ = this;
    if ( v4 == v5 )
      goto LABEL_11;
    v10 = v2;
    do
    {
      *(_QWORD *)f = v4;
      boost::_bi::list2<boost::_bi::value<RBX::TestService *>,boost::arg<1>>::operator()<boost::_mfi::mf1<void,RBX::TestService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
        &v9,
        (boost::_bi::type<void>)&f[8],
        (boost::_mfi::mf1<void,RBX::TestService,boost::shared_ptr<RBX::Instance> > *)f,
        0,
        v1);
      v4 += 16;
    }
    while ( v5 != v4 );
    if ( !*((_DWORD *)this + 56) )
    {
LABEL_11:
      RBX::TestService::done(this);
    }
    else
    {
      v6 = *v10;
      v7 = v10[1];
      *(_OWORD *)&f[8] = (unsigned __int64)RBX::TestService::startScript;
      for ( v9.a1_.t_ = this; v7 != v6; v6 += 16 )
      {
        *(_QWORD *)f = v6;
        boost::_bi::list2<boost::_bi::value<RBX::TestService *>,boost::arg<1>>::operator()<boost::_mfi::mf1<void,RBX::TestService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &v9,
          (boost::_bi::type<void>)&f[8],
          (boost::_mfi::mf1<void,RBX::TestService,boost::shared_ptr<RBX::Instance> > *)f,
          0,
          v1);
      }
    }
  }
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1b88740 | Name: _ZN3RBX11TestService11countScriptEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::TestService::countScript(RBX::TestService *this, boost::shared_ptr<RBX::Instance> instance)
{
  volatile signed __int32 *px; // rbx

  if ( instance.px->_vptr$EventSource
    && __dynamic_cast(
         instance.px->_vptr$EventSource,
         (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
         (const struct __class_type_info *)&`typeinfo for'RBX::Script,
         0) )
  {
    px = (volatile signed __int32 *)instance.px->weak_this_.px;
    if ( px )
    {
      _InterlockedAdd(px + 2, 1u);
      if ( !_InterlockedSub(px + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
        if ( !_InterlockedSub(px + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
      }
    }
    ++*((_DWORD *)this + 56);
  }
}


// Address: 0x1b887c0 | Name: _ZN3RBX11TestService11startScriptEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::TestService::startScript(RBX::TestService *this, boost::shared_ptr<RBX::Instance> instance)
{
  void *v2; // rax
  boost::weak_ptr<RBX::BaseScript>::element_type *v3; // r15
  boost::detail::sp_counted_base *v4; // r14
  RBX::TestService *v5; // rax
  RBX::TestService *v6; // rbp
  __int64 v7; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ScriptContext *v9; // r12
  boost::shared_ptr<RBX::TestService> v10; // rdx
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v12; // rbp
  boost::shared_ptr<RBX::TestService> v13; // rdx
  boost::arg<1> v14; // r9
  boost::detail::sp_counted_base *v15; // rbp
  volatile signed __int32 *v16; // rbp
  boost::detail::sp_counted_base *v17; // rdi
  std::runtime_error *exception; // rbp
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::TestService,int>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::TestService> >,boost::_bi::value<int> > > f; // [rsp+0h] [rbp-208h]
  boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::TestService,int,const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::TestService> >,boost::_bi::value<int>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > fa; // [rsp+0h] [rbp-208h]
  boost::_bi::bind_t<std::string,boost::_mfi::mf1<std::string,RBX::TestService,const std::string &>,boost::_bi::list2<boost::_bi::value<RBX::TestService *>,boost::arg<1> > > fb; // [rsp+0h] [rbp-208h]
  boost::weak_ptr<RBX::BaseScript> v22; // [rsp+38h] [rbp-1D0h] BYREF
  boost::shared_ptr<RBX::Instance>::element_type *px; // [rsp+48h] [rbp-1C0h]
  char v24; // [rsp+50h] [rbp-1B8h] BYREF
  volatile signed __int32 *v25; // [rsp+58h] [rbp-1B0h]
  char a1; // [rsp+60h] [rbp-1A8h] BYREF
  volatile signed __int32 *v27; // [rsp+68h] [rbp-1A0h]
  RBX::ScriptContext::ScriptStartOptions script; // [rsp+70h] [rbp-198h] BYREF
  RBX::ScriptContext::ScriptStartOptions v29; // [rsp+E8h] [rbp-120h] BYREF
  boost::_bi::bind_t<std::string,boost::_mfi::mf1<std::string,RBX::TestService,const std::string &>,boost::_bi::list2<boost::_bi::value<RBX::TestService *>,boost::arg<1> > > v30; // [rsp+170h] [rbp-98h]
  boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::TestService,int,const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::TestService> >,boost::_bi::value<int>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > v31; // [rsp+188h] [rbp-80h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::TestService,int>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::TestService> >,boost::_bi::value<int> > > v32; // [rsp+1B0h] [rbp-58h] BYREF

  if ( instance.px->_vptr$EventSource )
  {
    v2 = __dynamic_cast(
           instance.px->_vptr$EventSource,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Script,
           0);
    if ( v2 )
    {
      v3 = v2;
      px = instance.px;
      v4 = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
      if ( v4 )
        _InterlockedAdd(&v4->use_count_, 1u);
      if ( !this )
        goto LABEL_50;
      v5 = (RBX::TestService *)*((_QWORD *)this + 11);
      if ( v5 )
      {
        do
        {
          v6 = v5;
          v5 = (RBX::TestService *)*((_QWORD *)v5 + 11);
        }
        while ( v5 );
      }
      else
      {
        v6 = this;
      }
      v7 = *((_QWORD *)v6 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
        || (v9 = RBX::ServiceProvider::create<RBX::ScriptContext>(v6)) == 0 )
      {
LABEL_50:
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "Unable to start test script");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      RBX::Security::Identity::Identity(&v29.identity, RBX::Security::Identities::GameScript_, 0);
      v29.continuations.successHandler.vtable = 0;
      v29.continuations.errorHandler.vtable = 0;
      v29.filter.vtable = 0;
      v29.useModkey = 0;
      RBX::shared_from<RBX::TestService>(this);
      v10.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
      v10.px = 0;
      boost::bind<void,RBX::TestService,int,boost::shared_ptr<RBX::TestService>,int>(
        &v32,
        RBX::TestService::onScriptEnded,
        v10,
        *((_DWORD *)this + 55));
      boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::TestService,int>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::TestService>>,boost::_bi::value<int>>>>(
        &v29.continuations.successHandler,
        f);
      pi = v32.l_.a1_.t_.pn.pi_;
      if ( v32.l_.a1_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v32.l_.a1_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::TestService,int>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::TestService> >,boost::_bi::value<int> > > *))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            &v32);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v12 = v27;
      if ( v27 )
      {
        if ( !_InterlockedSub(v27 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::TestService,int>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::TestService> >,boost::_bi::value<int> > > *))(*(_QWORD *)v12 + 16LL))(
            v12,
            &v32);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
      RBX::shared_from<RBX::TestService>(this);
      v13.pn.pi_ = (boost::detail::sp_counted_base *)&v24;
      v13.px = 0;
      boost::bind<void,RBX::TestService,int,char const*,char const*,boost::shared_ptr<RBX::LuaSourceContainer>,int,boost::shared_ptr<RBX::TestService>,int,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>(
        &v31,
        RBX::TestService::onScriptFailed,
        v13,
        *((_DWORD *)this + 55),
        v14,
        (boost::arg<2>)fa.f_.f_,
        *(boost::arg<3> *)(&fa.f_.f_ + 1),
        (boost::arg<4>)fa.l_.a1_.t_.px);
      boost::function<void ()(char const*,char const*,boost::shared_ptr<RBX::LuaSourceContainer>,int)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::TestService,int,char const*,char const*,boost::shared_ptr<RBX::LuaSourceContainer>,int>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::TestService>>,boost::_bi::value<int>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>>>(
        &v29.continuations.errorHandler,
        fa);
      v15 = v31.l_.a1_.t_.pn.pi_;
      if ( v31.l_.a1_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v31.l_.a1_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::TestService,int,const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::TestService> >,boost::_bi::value<int>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > *))v15->_vptr$sp_counted_base
           + 2))(
            v15,
            &v31);
          if ( !_InterlockedSub(&v15->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
        }
      }
      v16 = v25;
      if ( v25 )
      {
        if ( !_InterlockedSub(v25 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::TestService,int,const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::TestService> >,boost::_bi::value<int>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > *))(*(_QWORD *)v16 + 16LL))(
            v16,
            &v31);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
      v29.identity = RBX::Security::Context::current().identity;
      v30.f_ = (boost::_mfi::mf1<std::string,RBX::TestService,const std::string &>)(unsigned __int64)&RBX::TestService::filterScript;
      v30.l_.a1_.t_ = this;
      fb.l_.a1_.t_ = this;
      fb.f_ = (boost::_mfi::mf1<std::string,RBX::TestService,const std::string &>)(unsigned __int64)&RBX::TestService::filterScript;
      boost::function<std::string ()(std::string const&)>::operator=<boost::_bi::bind_t<std::string,boost::_mfi::mf1<std::string,RBX::TestService,std::string const&>,boost::_bi::list2<boost::_bi::value<RBX::TestService*>,boost::arg<1>>>>(
        &v29.filter,
        fb);
      v22.px = v3;
      v22.pn.pi_ = v4;
      if ( v4 )
        _InterlockedAdd(&v4->weak_count_, 1u);
      script.identity = v29.identity;
      script.continuations.successHandler.vtable = 0;
      if ( v29.continuations.successHandler.vtable )
      {
        script.continuations.successHandler.vtable = v29.continuations.successHandler.vtable;
        if ( ((__int64)v29.continuations.successHandler.vtable & 1) != 0 )
          script.continuations.successHandler.functor = v29.continuations.successHandler.functor;
        else
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v29.continuations.successHandler.vtable & 0xFFFFFFFFFFFFFFFELL))(
            &v29.continuations.successHandler.functor,
            &script.continuations.successHandler.functor,
            0);
      }
      script.continuations.errorHandler.vtable = 0;
      if ( v29.continuations.errorHandler.vtable )
      {
        script.continuations.errorHandler.vtable = v29.continuations.errorHandler.vtable;
        if ( ((__int64)v29.continuations.errorHandler.vtable & 1) != 0 )
          script.continuations.errorHandler.functor = v29.continuations.errorHandler.functor;
        else
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v29.continuations.errorHandler.vtable & 0xFFFFFFFFFFFFFFFELL))(
            &v29.continuations.errorHandler.functor,
            &script.continuations.errorHandler.functor,
            0);
      }
      script.filter.vtable = 0;
      if ( v29.filter.vtable )
      {
        script.filter.vtable = v29.filter.vtable;
        if ( ((__int64)v29.filter.vtable & 1) != 0 )
          script.filter.functor = v29.filter.functor;
        else
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v29.filter.vtable & 0xFFFFFFFFFFFFFFFELL))(
            &v29.filter.functor,
            &script.filter.functor,
            0);
      }
      script.useModkey = v29.useModkey;
      RBX::ScriptContext::addScript(v9, (boost::weak_ptr<RBX::BaseScript>)__PAIR128__(&script, &v22));
      RBX::ScriptContext::ScriptStartOptions::~ScriptStartOptions(&script);
      v17 = v22.pn.pi_;
      if ( v22.pn.pi_ && !_InterlockedSub(&v22.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      RBX::ScriptContext::ScriptStartOptions::~ScriptStartOptions(&v29);
      if ( v4 && !_InterlockedSub(&v4->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
        if ( !_InterlockedSub(&v4->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
      }
    }
  }
}


// Address: 0x1b890a0 | Name: _ZN3RBX11TestService11stopScriptsEv
void __fastcall RBX::TestService::stopScripts(RBX::TestService *this)
{
  int v1; // r8d
  __int64 *v2; // rax
  volatile signed __int32 *v3; // r15
  __int64 v4; // rbx
  __int64 v5; // rbp
  _BYTE f[24]; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::list2<boost::_bi::value<RBX::TestService *>,boost::arg<1> > v7; // [rsp+20h] [rbp-38h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 9);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  if ( v2 )
  {
    v4 = *v2;
    v5 = v2[1];
    *(_OWORD *)&f[8] = (unsigned __int64)RBX::TestService::stopScript;
    for ( v7.a1_.t_ = this; v5 != v4; v4 += 16 )
    {
      *(_QWORD *)f = v4;
      boost::_bi::list2<boost::_bi::value<RBX::TestService *>,boost::arg<1>>::operator()<boost::_mfi::mf1<void,RBX::TestService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
        &v7,
        (boost::_bi::type<void>)&f[8],
        (boost::_mfi::mf1<void,RBX::TestService,boost::shared_ptr<RBX::Instance> > *)f,
        0,
        v1);
    }
  }
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1b891a0 | Name: _ZN3RBX11TestService10stopScriptEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::TestService::stopScript(RBX::TestService **this, boost::shared_ptr<RBX::Instance> instance)
{
  RBX::TestService *v2; // rbx
  void *v3; // rax
  boost::weak_ptr<RBX::BaseScript>::element_type *v4; // r15
  boost::detail::sp_counted_base *px; // r14
  RBX::TestService *i; // rax
  __int64 v7; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ScriptContext *v9; // rax
  unsigned __int64 v10; // rdx
  boost::detail::sp_counted_base *pi; // rdi
  std::runtime_error *exception; // r15
  boost::weak_ptr<RBX::BaseScript> script; // [rsp+8h] [rbp-30h] BYREF

  v2 = (RBX::TestService *)this;
  if ( instance.px->_vptr$EventSource )
  {
    v3 = __dynamic_cast(
           instance.px->_vptr$EventSource,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Script,
           0);
    if ( v3 )
    {
      v4 = v3;
      px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
      if ( px )
        _InterlockedAdd(&px->use_count_, 1u);
      if ( !this )
        goto LABEL_20;
      for ( i = *(this + 11); i; i = (RBX::TestService *)*((_QWORD *)i + 11) )
        v2 = i;
      v7 = *((_QWORD *)v2 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
        || (v9 = RBX::ServiceProvider::create<RBX::ScriptContext>(v2)) == 0 )
      {
LABEL_20:
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "Unable to stop test script");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      script.px = v4;
      script.pn.pi_ = px;
      if ( px )
        _InterlockedAdd(&px->weak_count_, 1u);
      RBX::ScriptContext::removeScript(v9, (boost::weak_ptr<RBX::BaseScript>)__PAIR128__(v10, &script));
      pi = script.pn.pi_;
      if ( script.pn.pi_ && !_InterlockedSub(&script.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      if ( px && !_InterlockedSub(&px->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
        if ( !_InterlockedSub(&px->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
      }
    }
  }
}


// Address: 0x1b89360 | Name: _ZN3RBX11TestService13onScriptEndedEi
void __fastcall RBX::TestService::onScriptEnded(RBX::TestService *this, int runCount)
{
  if ( *((_DWORD *)this + 55) == runCount && (*((_DWORD *)this + 56))-- == 1 )
    RBX::TestService::done(this);
}


// Address: 0x1b89380 | Name: _ZN3RBX11TestService14onScriptFailedEiPKcS2_N5boost10shared_ptrINS_18LuaSourceContainerEEEi
void __fastcall RBX::TestService::onScriptFailed(
        RBX::TestService *this,
        int runCount,
        const char *message,
        const char *callStack,
        boost::shared_ptr<RBX::LuaSourceContainer> source)
{
  unsigned int pi; // r14d
  __int64 *px; // r15
  size_t v8; // rax
  size_t v9; // rbp
  char *v10; // rbx
  size_t v11; // r14
  volatile signed __int32 *v12; // rbp
  void *v13; // rax
  __int128 dest; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  unsigned int v16; // [rsp+24h] [rbp-44h]
  __int64 v17[8]; // [rsp+28h] [rbp-40h] BYREF

  if ( *((_DWORD *)this + 55) != runCount )
    return;
  pi = (unsigned int)source.pn.pi_;
  px = (__int64 *)source.px;
  dest = 0;
  ptr = 0;
  v8 = strlen(message);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v13);
  }
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v16 = pi;
    v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = (char *)operator new(v11);
    ptr = v10;
    *(_QWORD *)&dest = v11 | 1;
    pi = v16;
    *((_QWORD *)&dest + 1) = v9;
  }
  else
  {
    LOBYTE(dest) = 2 * v8;
    v10 = (char *)&dest + 1;
    if ( !v8 )
      goto LABEL_8;
  }
  memcpy(v10, message, v9);
LABEL_8:
  v10[v9] = 0;
  v17[0] = *px;
  v12 = (volatile signed __int32 *)px[1];
  v17[1] = (__int64)v12;
  if ( v12 )
    _InterlockedAdd(v12 + 2, 1u);
  RBX::TestService::fail(this, (__int64)&dest, v17, pi);
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( (dest & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1b89500 | Name: _ZN3RBX11TestService12filterScriptERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::TestService::filterScript(__int64 a1, __int64 a2, const std::string *a3)
{
  _BYTE v4[304]; // [rsp+0h] [rbp-238h] BYREF
  _BYTE v5[264]; // [rsp+130h] [rbp-108h] BYREF

  RBX::MacroSubstituter::MacroSubstituter((RBX::MacroSubstituter *)v4, a3);
  std::stringbuf::str(a1, (__int64)v5);
  RBX::MacroSubstituter::~MacroSubstituter((RBX::MacroSubstituter *)v4);
  return a1;
}


// Address: 0x1b89550 | Name: _ZNK3RBX11TestService14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::TestService::askForbidChild(const RBX::TestService *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  bool v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 1;
  descriptor = instance->descriptor;
  v3 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return __dynamic_cast(
             instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::Script,
             0) == 0;
  return v3;
}


// Address: 0x1b895c0 | Name: _ZNK3RBX11TestService17isPerformanceTestEv
bool __fastcall RBX::TestService::isPerformanceTest(const RBX::TestService *this)
{
  return !*((_BYTE *)this + 290) || *((_BYTE *)this + 288) == 0;
}


// Address: 0x1b895e0 | Name: _ZN3RBX11TestService20restoreConfigurationEv
void __fastcall RBX::TestService::restoreConfiguration(RBX::TestService *this)
{
  RBX::PhysicsSettings *v1; // rbx

  v1 = RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::singleton();
  RBX::PhysicsSettings::setEThrottle(v1, *((RBX::EThrottleType *)this + 61));
  RBX::PhysicsSettings::setAllowSleep(v1, *((_BYTE *)this + 248));
  RBX::PhysicsSettings::setThrottleAt30Fps(v1, *((_BYTE *)this + 249));
}


// Address: 0x1b89630 | Name: _ZN3RBX11TestService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::TestService::onServiceProvider(
        RBX::TestService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection *v6; // r15
  rbx::signals::slot_base *v7; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TestService,std::string,boost::shared_ptr<RBX::Instance>,int>,boost::_bi::list4<boost::_bi::value<RBX::TestService *>,boost::arg<1>,boost::arg<2>,boost::arg<3> > > function; // [rsp+10h] [rbp-38h] BYREF

  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    function.f_ = (boost::_mfi::mf3<void,RBX::TestService,std::string,boost::shared_ptr<RBX::Instance>,int>)(unsigned __int64)RBX::TestService::onRemoteResult;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 65);
    rbx::signal<void ()(std::string,boost::shared_ptr<RBX::Instance>,int)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TestService,std::string,boost::shared_ptr<RBX::Instance>,int>,boost::_bi::list4<boost::_bi::value<RBX::TestService*>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
      (rbx::signal<void (std::string,boost::shared_ptr<RBX::Instance>,int)> *)this + 64,
      &function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 68, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 68);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 68, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    function.f_ = (boost::_mfi::mf3<void,RBX::TestService,std::string,boost::shared_ptr<RBX::Instance>,int>)(unsigned __int64)RBX::TestService::onRemoteConditionalResult;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 67);
    rbx::signal<void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::TestService,bool,std::string,boost::shared_ptr<RBX::Instance>,int>,boost::_bi::list5<boost::_bi::value<RBX::TestService*>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>>>(
      (rbx::signal<void (bool,std::string,boost::shared_ptr<RBX::Instance>,int)> *)this + 66,
      (const boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::TestService,bool,std::string,boost::shared_ptr<RBX::Instance>,int>,boost::_bi::list5<boost::_bi::value<RBX::TestService *>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > *)&function);
    v6 = (rbx::signals::connection *)((char *)this + 552);
    if ( rbx::signals::connection::operator!=(v6, &other) )
    {
      rbx::signals::connection::disconnect(v6);
      rbx::signals::connection::operator=(v6, &other);
    }
    v7 = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v7);
    }
  }
  else if ( oldProvider )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 68);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 69);
  }
}


// Address: 0x1b897b0 | Name: _ZN3RBX14FunctionalTestC2Ev
void __fastcall RBX::FunctionalTest::FunctionalTest(RBX::FunctionalTest *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_2958668;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2957A40;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_BYTE *)this + 144) = 0;
  *((_WORD *)this + 76) = 16130;
  *((_BYTE *)this + 154) = 0;
  *((_QWORD *)this + 22) = 0x404E000000000000LL;
  *((_WORD *)this + 92) = 257;
  *((_BYTE *)this + 186) = 1;
}


// Address: 0x1b89850 | Name: _ZN3RBX14FunctionalTest17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::FunctionalTest::onServiceProvider(
        RBX::FunctionalTest *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  boost::shared_ptr<RBX::TestService> v5; // rax
  volatile signed __int32 *v6; // rbx
  RBX::TestService *v7; // rsi
  boost::shared_ptr<RBX::TestService> v8; // rax
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rax
  __int128 v14; // [rsp+0h] [rbp-28h]

  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    px = RBX::ServiceProvider::refByClass<RBX::TestService>(newProvider)->px;
    v5 = RBX::shared_from<RBX::TestService>((RBX::TestService *)px);
    v6 = (volatile signed __int32 *)*((_QWORD *)this + 17);
    *((_OWORD *)this + 8) = v14;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
          v6,
          px,
          v5.pn.pi_);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    if ( !*((_QWORD *)this + 16) )
    {
      v7 = RBX::ServiceProvider::create<RBX::TestService>(newProvider);
      v8 = RBX::shared_from<RBX::TestService>(v7);
      v12 = (volatile signed __int32 *)*((_QWORD *)this + 17);
      *((_OWORD *)this + 8) = 0;
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::TestService *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
            v12,
            v7,
            v8.pn.pi_);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
      if ( *((_BYTE *)this + 144) )
      {
        std::string::operator=(
          (soap *)(*((_QWORD *)this + 16) + 256LL),
          (_DWORD)this + 152,
          (int)v8.pn.pi_,
          v9,
          v10,
          v11);
        v13 = *((_QWORD *)this + 16);
        *(_QWORD *)(v13 + 280) = *((_QWORD *)this + 22);
        *(_BYTE *)(v13 + 288) = *((_BYTE *)this + 184);
        *(_BYTE *)(v13 + 289) = *((_BYTE *)this + 185);
        *(_BYTE *)(v13 + 290) = *((_BYTE *)this + 186);
        *((_BYTE *)this + 144) = 1;
      }
    }
  }
}


// Address: 0x1b89a10 | Name: _Z22Class_getDescriptorPtrPN3RBX11TestServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TestService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A84700;
  if ( !qword_2A84700 )
  {
    if ( !(_BYTE)byte_2A84A48 )
    {
      if ( __cxa_guard_acquire(&byte_2A84A48) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A84708,
          v2,
          "TestService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A84A40._vptr$ICreator = (int (**)(void))&off_2957D70;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A84710, &stru_2A84A40);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TestService,true>::~ClassRegistrar,
          &unk_2A84708,
          &dso_handle);
        __cxa_guard_release(&byte_2A84A48);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A84708;
    qword_2A84700 = (RBX::Reflection::ClassDescriptor *)&unk_2A84708;
  }
  return result;
}


// Address: 0x1b89b70 | Name: _Z16Class_getNamePtrPN3RBX11TestServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TestService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A84A50;
  if ( !qword_2A84A50 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A84A50 = result;
  }
  return result;
}


// Address: 0x1b89ba0 | Name: _Z22Class_getDescriptorPtrPN3RBX14FunctionalTestE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::FunctionalTest *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A84A60;
  if ( !qword_2A84A60 )
  {
    if ( !(_BYTE)byte_2A84DA8 )
    {
      if ( __cxa_guard_acquire(&byte_2A84DA8) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A84A68,
          v2,
          "FunctionalTest",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A84DA0._vptr$ICreator = (int (**)(void))&off_2957DA8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A84A70, &stru_2A84DA0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::FunctionalTest,true>::~ClassRegistrar,
          &unk_2A84A68,
          &dso_handle);
        __cxa_guard_release(&byte_2A84DA8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A84A68;
    qword_2A84A60 = (RBX::Reflection::ClassDescriptor *)&unk_2A84A68;
  }
  return result;
}


// Address: 0x1b89cf0 | Name: _Z16Class_getNamePtrPN3RBX14FunctionalTestE
const RBX::Name *__fastcall Class_getNamePtr(RBX::FunctionalTest *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A84DB0;
  if ( !qword_2A84DB0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A84DB0 = result;
  }
  return result;
}


// Address: 0x1b89d20 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_14FunctionalTest6ResultEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::FunctionalTest::Result>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton();
}


// Address: 0x1b89d30 | Name: j__ZN3RBX10Reflection8EnumDescINS_14FunctionalTest6ResultEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_14FunctionalTest6ResultEE9singletonEv();
}


// Address: 0x1b8b970 | Name: _ZN3RBX16MacroSubstituterC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::MacroSubstituter::MacroSubstituter(RBX::MacroSubstituter *this, const std::string *source)
{
  RBX::MacroSubstituter *v2; // r13
  int v3; // r14d
  char *p_s; // rbx
  const char *v5; // rbp
  __int64 v6; // rax
  char v7; // bl
  __int64 v8; // rcx
  _QWORD *v9; // rax
  size_t v10; // rax
  size_t v11; // r15
  char *v12; // r14
  size_t v13; // r13
  std::runtime_error *exception; // r15
  __int128 dest; // [rsp+10h] [rbp-498h] BYREF
  void *ptr; // [rsp+20h] [rbp-488h]
  int v17[4]; // [rsp+30h] [rbp-478h] BYREF
  char *v18; // [rsp+48h] [rbp-460h]
  char *v19; // [rsp+50h] [rbp-458h]
  char *v20; // [rsp+58h] [rbp-450h]
  char *v21; // [rsp+60h] [rbp-448h]
  char *v22; // [rsp+68h] [rbp-440h]
  char s; // [rsp+70h] [rbp-438h] BYREF
  unsigned __int64 v24; // [rsp+470h] [rbp-38h]

  v2 = this;
  v24 = __readfsqword(0x28u);
  *((_QWORD *)this + 2) = &off_28751D8;
  *((_QWORD *)this + 16) = &off_2875320;
  *(_OWORD *)v17 = (unsigned __int64)&off_28752F8;
  *(_OWORD *)this = (unsigned __int64)&off_28752F8;
  std::ios_base::init((RBX::MacroSubstituter *)((char *)this + 128), (char *)this + 24);
  *((_QWORD *)this + 33) = 0;
  *((_DWORD *)this + 68) = -1;
  *(_QWORD *)this = &off_28751B0;
  *((_QWORD *)this + 16) = off_2875200;
  *((_QWORD *)this + 2) = &off_28751D8;
  std::streambuf::basic_streambuf((char *)this + 24);
  *((_QWORD *)this + 3) = &off_28753A8;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_DWORD *)this + 30) = 24;
  v20 = (char *)this + 24;
  std::stringbuf::str((RBX::MacroSubstituter *)((char *)this + 24), source);
  *((_QWORD *)this + 37) = &off_28751D8;
  *((_QWORD *)this + 51) = &off_2875320;
  *(__m128i *)((char *)this + 280) = _mm_load_si128((const __m128i *)v17);
  v19 = (char *)this + 408;
  v22 = (char *)this + 128;
  std::ios_base::init((RBX::MacroSubstituter *)((char *)this + 408), (char *)this + 304);
  v18 = (char *)this + 280;
  *((_QWORD *)this + 68) = 0;
  *((_DWORD *)this + 138) = -1;
  *((_QWORD *)this + 35) = &off_28751B0;
  *((_QWORD *)this + 51) = off_2875200;
  *((_QWORD *)this + 37) = &off_28751D8;
  v21 = (char *)this + 304;
  std::streambuf::basic_streambuf((char *)this + 304);
  *((_QWORD *)this + 38) = &off_28753A8;
  *((_OWORD *)this + 24) = 0;
  *((_OWORD *)this + 23) = 0;
  *((_DWORD *)this + 100) = 24;
  v3 = 0;
  p_s = &s;
  while ( 1 )
  {
    std::ios_base::getloc((std::ios_base *)&dest);
    v5 = p_s;
    v6 = std::locale::use_facet((std::locale *)&dest, &std::ctype<char>::id);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, 10);
    std::locale::~locale((std::locale *)&dest);
    v8 = (unsigned int)v7;
    p_s = (char *)v5;
    v9 = (_QWORD *)std::istream::getline(v2, v5, 1024, v8);
    if ( (*((_BYTE *)v9 + *(_QWORD *)(*v9 - 24LL) + 32) & 5) != 0 )
      break;
    v17[0] = v3 + 1;
    dest = 0;
    ptr = 0;
    v10 = strlen(v5);
    if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_15:
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Line too long");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v11 = v10;
    if ( v10 >= 0x17 )
    {
      v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v12 = (char *)operator new(v13);
      ptr = v12;
      *(_QWORD *)&dest = v13 | 1;
      *((_QWORD *)&dest + 1) = v11;
      v2 = this;
    }
    else
    {
      LOBYTE(dest) = 2 * v10;
      v12 = (char *)&dest + 1;
      if ( !v10 )
        goto LABEL_9;
    }
    memcpy(v12, v5, v11);
LABEL_9:
    v12[v11] = 0;
    if ( (dest & 1) != 0 && *((_QWORD *)&dest + 1) >= 0x3E9u )
      goto LABEL_15;
    v3 = v17[0];
    std::string::push_back(&dest, 10);
    RBX::MacroSubstituter::processLine(v2, v3, (const std::string *)&dest);
    if ( (dest & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1b8bf30 | Name: _ZN3RBX16MacroSubstituterD2Ev
void __fastcall RBX::MacroSubstituter::~MacroSubstituter(RBX::MacroSubstituter *this)
{
  *((_QWORD *)this + 35) = &off_28751B0;
  *((_QWORD *)this + 51) = off_2875200;
  *((_QWORD *)this + 37) = &off_28751D8;
  *((_QWORD *)this + 38) = &off_28753A8;
  if ( (*((_BYTE *)this + 368) & 1) != 0 )
    operator delete(*((void **)this + 48));
  std::streambuf::~streambuf();
  std::iostream::~iostream((char *)this + 280, off_2875218);
  std::ios::~ios();
  *(_QWORD *)this = &off_28751B0;
  *((_QWORD *)this + 16) = off_2875200;
  *((_QWORD *)this + 2) = &off_28751D8;
  *((_QWORD *)this + 3) = &off_28753A8;
  if ( (*((_BYTE *)this + 88) & 1) != 0 )
    operator delete(*((void **)this + 13));
  std::streambuf::~streambuf();
  std::iostream::~iostream(this, off_2875218);
  std::ios::~ios();
}


// Address: 0x1b8ca90 | Name: _ZN3RBX16MacroSubstituter11processLineEiRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::MacroSubstituter::processLine(
        RBX::MacroSubstituter *this,
        int lineNumber,
        const std::string *line)
{
  unsigned __int64 v4; // rdx
  size_t v5; // rdx
  const char *v6; // r14

  if ( !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_CHECK_EQUAL", "Check", "==", "!=")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_CHECK_NE", "Check", "~=", "==")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_CHECK_GE", "Check", ">=", "<")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_CHECK_LE", "Check", "<=", ">")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_CHECK_GT", "Check", ">", "<=")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_CHECK_LT", "Check", "<", ">=")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_WARN_EQUAL", "Warn", "==", "!=")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_WARN_NE", "Warn", "!=", "==")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_WARN_GE", "Warn", ">=", "<")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_WARN_LE", "Warn", "<=", ">")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_WARN_GT", "Warn", ">", "<=")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_WARN_LT", "Warn", "<", ">=")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_REQUIRE_EQUAL", "Require", "==", "!=")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_REQUIRE_NE", "Require", "!=", "==")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_REQUIRE_GE", "Require", ">=", "<")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_REQUIRE_LE", "Require", "<=", ">")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_REQUIRE_GT", "Require", ">", "<=")
    && !RBX::MacroSubstituter::doRBX_Test_Equality(this, lineNumber, line, "RBX_REQUIRE_LT", "Require", "<", ">=")
    && !RBX::MacroSubstituter::doRBX_SimpleSubstitution(this, lineNumber, line, "RBX_WARN_MESSAGE", "Warn")
    && !RBX::MacroSubstituter::doRBX_SimpleSubstitution(this, lineNumber, line, "RBX_CHECK_MESSAGE", "Check")
    && !RBX::MacroSubstituter::doRBX_SimpleSubstitution(this, lineNumber, line, "RBX_REQUIRE_MESSAGE", "Require")
    && !RBX::MacroSubstituter::doRBX_Test_Throw(this, lineNumber, line, "RBX_WARN_THROW", "Warn")
    && !RBX::MacroSubstituter::doRBX_Test_Throw(this, lineNumber, line, "RBX_CHECK_THROW", "Check")
    && !RBX::MacroSubstituter::doRBX_Test_Throw(this, lineNumber, line, "RBX_REQUIRE_THROW", "Require")
    && !RBX::MacroSubstituter::doRBX_Test_NoThrow(this, lineNumber, line, "RBX_WARN_NO_THROW", "Warn")
    && !RBX::MacroSubstituter::doRBX_Test_NoThrow(this, lineNumber, line, "RBX_CHECK_NO_THROW", "Check")
    && !RBX::MacroSubstituter::doRBX_Test_NoThrow(this, lineNumber, line, "RBX_REQUIRE_NO_THROW", "Require")
    && !RBX::MacroSubstituter::doRBX_Test(this, lineNumber, line, "RBX_WARN", "Warn")
    && !RBX::MacroSubstituter::doRBX_Test(this, lineNumber, line, "RBX_CHECK", "Check")
    && !RBX::MacroSubstituter::doRBX_Test(this, lineNumber, line, "RBX_REQUIRE", "Require")
    && !RBX::MacroSubstituter::doRBX_SimpleSubstitution(this, lineNumber, line, "RBX_ERROR", "Error")
    && !RBX::MacroSubstituter::doRBX_SimpleSubstitution(this, lineNumber, line, "RBX_FAIL", "Fail")
    && !RBX::MacroSubstituter::doRBX_SimpleSubstitution(this, lineNumber, line, "RBX_MESSAGE", "Message")
    && !RBX::MacroSubstituter::doRBX_SimpleSubstitution(this, lineNumber, line, "RBX_CHECKPOINT", "Checkpoint") )
  {
    v4 = *(unsigned __int8 *)line;
    if ( (v4 & 1) != 0 )
    {
      v5 = *((_QWORD *)line + 1);
      v6 = (const char *)*((_QWORD *)line + 2);
    }
    else
    {
      v6 = (char *)line + 1;
      v5 = v4 >> 1;
    }
    std::__put_character_sequence<char,std::char_traits<char>>((RBX::MacroSubstituter *)((char *)this + 296), v6, v5);
  }
}


// Address: 0x1b8d080 | Name: _ZN3RBX16MacroSubstituter19doRBX_Test_EqualityEiRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPKcSB_SB_SB_
char __fastcall RBX::MacroSubstituter::doRBX_Test_Equality(
        RBX::MacroSubstituter *this,
        unsigned int lineNumber,
        const std::string *line,
        const char *macro,
        char *f,
        char *equality,
        const char *notEquality)
{
  unsigned __int64 v9; // r14
  char *v10; // r12
  size_t v11; // rax
  signed __int64 v12; // rbx
  signed __int64 v13; // rdx
  unsigned __int64 v14; // r14
  std::__wrap_iter<const char *> v15; // r14
  int i; // eax
  std::__wrap_iter<const char *>::iterator_type v17; // rbp
  int v18; // r13d
  const void *v19; // rbp
  size_t v20; // rdx
  const char *v21; // rax
  int v22; // ecx
  int v23; // eax
  __int64 v24; // r13
  _BYTE *v25; // rax
  RBX::MacroSubstituter *v26; // r15
  char *v27; // r12
  char v28; // cl
  boost::_bi::bind_t<void,void (*)(std::vector<std::string> *,std::__wrap_iter<const char *>,std::__wrap_iter<const char *>),boost::_bi::list3<boost::_bi::value<std::vector<std::string> *>,boost::arg<1>,boost::arg<2> > > v29; // rdx
  std::__wrap_iter<const char *> v30; // rax
  char *v31; // r14
  char *v32; // rbp
  std::ostream *v33; // r15
  const char *p_str; // rsi
  size_t v35; // rdx
  std::ostream *v36; // rax
  unsigned __int64 v37; // rdx
  size_t v38; // rdx
  const char *v39; // rsi
  std::ostream *v40; // rax
  std::ostream *v41; // rax
  unsigned __int64 v42; // rdx
  size_t v43; // rdx
  const char *v44; // rsi
  std::ostream *v45; // rax
  std::ostream *v46; // rbx
  size_t v47; // rax
  std::ostream *v48; // rax
  std::ostream *v49; // r13
  char *v50; // rbx
  size_t v51; // rax
  std::ostream *v52; // rax
  std::ostream *v53; // rax
  unsigned __int64 v54; // rdx
  size_t v55; // rdx
  const char *v56; // rsi
  std::ostream *v57; // rax
  std::ostream *v58; // rbx
  size_t v59; // rax
  std::ostream *v60; // rax
  std::ostream *v61; // rax
  unsigned __int64 v62; // rdx
  size_t v63; // rdx
  const char *v64; // rsi
  std::ostream *v65; // rax
  std::ostream *v66; // rax
  std::ostream *v67; // rax
  std::ostream *v68; // r13
  char *v69; // rbx
  size_t v70; // rax
  std::ostream *v71; // rax
  std::ostream *v72; // rax
  unsigned __int64 v73; // rdx
  size_t v74; // rdx
  const char *v75; // rsi
  std::ostream *v76; // rax
  std::ostream *v77; // rbx
  size_t v78; // rax
  std::ostream *v79; // rax
  std::ostream *v80; // rax
  unsigned __int64 v81; // rdx
  size_t v82; // rdx
  const char *v83; // rsi
  std::ostream *v84; // rax
  std::ostream *v85; // rbx
  size_t v86; // rax
  std::ostream *v87; // rax
  std::ostream *v88; // rax
  std::ostream *v89; // rax
  unsigned __int64 v90; // rax
  unsigned __int64 v91; // rax
  char *j; // r12
  void **v93; // rbx
  void **v94; // rax
  void **v95; // rbp
  void *v96; // rdi
  std::runtime_error *exception; // rbp
  RBX *v99; // rbp
  void *v100[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v101; // [rsp+10h] [rbp-88h]
  unsigned int v102; // [rsp+24h] [rbp-74h]
  char v103; // [rsp+28h] [rbp-70h] BYREF
  char __str; // [rsp+29h] [rbp-6Fh] BYREF
  size_t v105; // [rsp+30h] [rbp-68h]
  void *ptr; // [rsp+38h] [rbp-60h]
  char *v107; // [rsp+40h] [rbp-58h]
  RBX::MacroSubstituter *v108; // [rsp+48h] [rbp-50h]
  const std::string *v109; // [rsp+50h] [rbp-48h]
  char *v110; // [rsp+58h] [rbp-40h]
  char *s; // [rsp+60h] [rbp-38h]

  s = equality;
  v110 = f;
  v102 = lineNumber;
  v108 = this;
  v9 = *(unsigned __int8 *)line;
  v10 = (char *)line + 1;
  v107 = (char *)line + 1;
  if ( (v9 & 1) != 0 )
    v10 = (char *)*((_QWORD *)line + 2);
  v11 = strlen(macro);
  v109 = line;
  if ( v11 )
  {
    v12 = v11;
    if ( (v9 & 1) != 0 )
      v13 = *((_QWORD *)line + 1);
    else
      v13 = (unsigned __int8)v9 >> 1;
    v15.__i = &v10[v13];
    i = (_DWORD)v10 + v13;
    v17 = &v10[v13];
    if ( v13 >= v12 )
    {
      v18 = *(unsigned __int8 *)macro;
      v19 = v10;
      while ( 1 )
      {
        v20 = v13 - v12 + 1;
        if ( !v20 || (v21 = (const char *)memchr(v19, v18, v20)) == 0 )
        {
LABEL_15:
          i = (int)v15.__i;
          v17 = v15.__i;
          goto LABEL_19;
        }
        v17 = v21;
        if ( !memcmp(v21, macro, v12) )
          break;
        v19 = v17 + 1;
        v13 = v15.__i - (std::__wrap_iter<const char *>::iterator_type)v19;
        if ( v15.__i - (std::__wrap_iter<const char *>::iterator_type)v19 < v12 )
          goto LABEL_15;
      }
      i = (int)v17;
    }
LABEL_19:
    v23 = i - (_DWORD)v10;
    v22 = -1;
    if ( v17 != v15.__i )
      v22 = v23;
    if ( v22 < 0 )
      return 0;
  }
  else
  {
    if ( (v9 & 1) != 0 )
      v14 = *((_QWORD *)line + 1);
    else
      v14 = v9 >> 1;
    v15.__i = &v10[v14];
    v22 = 0;
  }
  v24 = v22;
  v25 = &v10[v22 + strlen(macro)];
  if ( v25 == v15.__i )
  {
    v26 = v108;
    v27 = v107;
LABEL_29:
    v28 = *v25;
  }
  else
  {
    v26 = v108;
    v27 = v107;
    while ( 1 )
    {
      v28 = *v25;
      if ( *v25 != 32 && v28 != 9 )
        break;
      if ( v15.__i == ++v25 )
      {
        v25 = v15.__i;
        goto LABEL_29;
      }
    }
  }
  if ( v28 != 40 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Expected '('");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *(_OWORD *)v100 = 0;
  v101 = 0;
  v29.f_ = RBX::MacroSubstituter::appendArg;
  v29.l_.a1_.t_ = (std::vector<std::string> *)v100;
  v30.__i = RBX::Lua::ArgumentParser::parseBracket<std::__wrap_iter<char const*>,boost::_bi::bind_t<void,void (*)(std::vector<std::string> *,std::__wrap_iter<char const*>,std::__wrap_iter<char const*>),boost::_bi::list3<boost::_bi::value<std::vector<std::string> *>,boost::arg<1>,boost::arg<2>>>>(
              (std::__wrap_iter<const char *>)v25,
              v15,
              v29).__i;
  v31 = s;
  v32 = (char *)v30.__i;
  if ( (void *)((char *)v100[1] - (char *)v100[0]) != &inputbuff.encodingTable[0].bitLength )
  {
    v99 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(
      v99,
      "Expected 2 arguments but got %d",
      -1431655765 * ((unsigned __int64)((char *)v100[1] - (char *)v100[0]) >> 3));
    __cxa_throw(
      v99,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(&v103, v109, 0, v24, v109);
  v33 = (RBX::MacroSubstituter *)((char *)v26 + 296);
  if ( (v103 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v35 = v105;
  }
  else
  {
    v35 = (unsigned __int64)(unsigned __int8)v103 >> 1;
    p_str = &__str;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v33, p_str, v35);
  if ( (v103 & 1) != 0 )
    operator delete(ptr);
  std::__put_character_sequence<char,std::char_traits<char>>(v33, "do ", 3u);
  v36 = std::__put_character_sequence<char,std::char_traits<char>>(v33, "local aZZZZ = ", 0xEu);
  v37 = *(unsigned __int8 *)v100[0];
  if ( (v37 & 1) != 0 )
  {
    v38 = *((_QWORD *)v100[0] + 1);
    v39 = (const char *)*((_QWORD *)v100[0] + 2);
  }
  else
  {
    v39 = (char *)v100[0] + 1;
    v38 = v37 >> 1;
  }
  v40 = std::__put_character_sequence<char,std::char_traits<char>>(v36, v39, v38);
  v41 = std::__put_character_sequence<char,std::char_traits<char>>(v40, " local bZZZZ = ", 0xFu);
  v42 = *((unsigned __int8 *)v100[0] + 24);
  if ( (v42 & 1) != 0 )
  {
    v43 = *((_QWORD *)v100[0] + 4);
    v44 = (const char *)*((_QWORD *)v100[0] + 5);
  }
  else
  {
    v44 = (char *)v100[0] + 25;
    v43 = v42 >> 1;
  }
  v45 = std::__put_character_sequence<char,std::char_traits<char>>(v41, v44, v43);
  std::__put_character_sequence<char,std::char_traits<char>>(v45, " ", 1u);
  v46 = std::__put_character_sequence<char,std::char_traits<char>>(v33, "if aZZZZ ", 9u);
  v47 = strlen(v31);
  v48 = std::__put_character_sequence<char,std::char_traits<char>>(v46, v31, v47);
  std::__put_character_sequence<char,std::char_traits<char>>(v48, " bZZZZ then ", 0xCu);
  v49 = std::__put_character_sequence<char,std::char_traits<char>>(v33, "Game:GetService('TestService'):", 0x1Fu);
  v50 = v110;
  v51 = strlen(v110);
  v52 = std::__put_character_sequence<char,std::char_traits<char>>(v49, v50, v51);
  v53 = std::__put_character_sequence<char,std::char_traits<char>>(v52, "(true, [==[", 0xBu);
  v54 = *(unsigned __int8 *)v100[0];
  if ( (v54 & 1) != 0 )
  {
    v55 = *((_QWORD *)v100[0] + 1);
    v56 = (const char *)*((_QWORD *)v100[0] + 2);
  }
  else
  {
    v56 = (char *)v100[0] + 1;
    v55 = v54 >> 1;
  }
  v57 = std::__put_character_sequence<char,std::char_traits<char>>(v53, v56, v55);
  v58 = std::__put_character_sequence<char,std::char_traits<char>>(v57, " ", 1u);
  v59 = strlen(v31);
  v60 = std::__put_character_sequence<char,std::char_traits<char>>(v58, v31, v59);
  v61 = std::__put_character_sequence<char,std::char_traits<char>>(v60, " ", 1u);
  v62 = *((unsigned __int8 *)v100[0] + 24);
  if ( (v62 & 1) != 0 )
  {
    v63 = *((_QWORD *)v100[0] + 4);
    v64 = (const char *)*((_QWORD *)v100[0] + 5);
  }
  else
  {
    v64 = (char *)v100[0] + 25;
    v63 = v62 >> 1;
  }
  v65 = std::__put_character_sequence<char,std::char_traits<char>>(v61, v64, v63);
  v66 = std::__put_character_sequence<char,std::char_traits<char>>(v65, "]==], script, ", 0xEu);
  v67 = (std::ostream *)std::ostream::operator<<(v66, v102);
  std::__put_character_sequence<char,std::char_traits<char>>(v67, ") ", 2u);
  std::__put_character_sequence<char,std::char_traits<char>>(v33, "else ", 5u);
  v68 = std::__put_character_sequence<char,std::char_traits<char>>(v33, "Game:GetService('TestService'):", 0x1Fu);
  v69 = v110;
  v70 = strlen(v110);
  v71 = std::__put_character_sequence<char,std::char_traits<char>>(v68, v69, v70);
  v72 = std::__put_character_sequence<char,std::char_traits<char>>(v71, "(false, [==[test ", 0x11u);
  v73 = *(unsigned __int8 *)v100[0];
  if ( (v73 & 1) != 0 )
  {
    v74 = *((_QWORD *)v100[0] + 1);
    v75 = (const char *)*((_QWORD *)v100[0] + 2);
  }
  else
  {
    v75 = (char *)v100[0] + 1;
    v74 = v73 >> 1;
  }
  v76 = std::__put_character_sequence<char,std::char_traits<char>>(v72, v75, v74);
  v77 = std::__put_character_sequence<char,std::char_traits<char>>(v76, " ", 1u);
  v78 = strlen(v31);
  v79 = std::__put_character_sequence<char,std::char_traits<char>>(v77, v31, v78);
  v80 = std::__put_character_sequence<char,std::char_traits<char>>(v79, " ", 1u);
  v81 = *((unsigned __int8 *)v100[0] + 24);
  if ( (v81 & 1) != 0 )
  {
    v82 = *((_QWORD *)v100[0] + 4);
    v83 = (const char *)*((_QWORD *)v100[0] + 5);
  }
  else
  {
    v83 = (char *)v100[0] + 25;
    v82 = v81 >> 1;
  }
  v84 = std::__put_character_sequence<char,std::char_traits<char>>(v80, v83, v82);
  v85 = std::__put_character_sequence<char,std::char_traits<char>>(v84, " failed []==] .. tostring(aZZZZ) .. ' ", 0x26u);
  v86 = strlen(notEquality);
  v87 = std::__put_character_sequence<char,std::char_traits<char>>(v85, notEquality, v86);
  v88 = std::__put_character_sequence<char,std::char_traits<char>>(v87, " ' .. tostring(bZZZZ) .. ']', script, ", 0x26u);
  v89 = (std::ostream *)std::ostream::operator<<(v88, v102);
  std::__put_character_sequence<char,std::char_traits<char>>(v89, ") ", 2u);
  std::__put_character_sequence<char,std::char_traits<char>>(v33, "end ", 4u);
  std::__put_character_sequence<char,std::char_traits<char>>(v33, "end", 3u);
  v90 = *(unsigned __int8 *)v109;
  if ( (v90 & 1) != 0 )
  {
    v27 = (char *)*((_QWORD *)v109 + 2);
    v91 = *((_QWORD *)v109 + 1);
  }
  else
  {
    v91 = v90 >> 1;
  }
  for ( j = &v27[v91]; j != v32; ++v32 )
  {
    v103 = *v32;
    std::__put_character_sequence<char,std::char_traits<char>>(v33, &v103, 1u);
  }
  v93 = (void **)v100[0];
  if ( v100[0] )
  {
    v94 = (void **)v100[1];
    if ( v100[1] == v100[0] )
    {
      v96 = v100[0];
    }
    else
    {
      do
      {
        v95 = v94 - 3;
        if ( (*(_BYTE *)(v94 - 3) & 1) != 0 )
          operator delete(*(v94 - 1));
        v94 = v95;
      }
      while ( v93 != v95 );
      v96 = v100[0];
    }
    v100[1] = v93;
    operator delete(v96);
  }
  return 1;
}


// Address: 0x1b8d780 | Name: _ZN3RBX16MacroSubstituter24doRBX_SimpleSubstitutionEiRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPKcSB_
bool __fastcall RBX::MacroSubstituter::doRBX_SimpleSubstitution(
        RBX::MacroSubstituter *this,
        int lineNumber,
        const std::string *line,
        const char *macro,
        const char *f)
{
  const std::string *v6; // r14
  unsigned __int64 v7; // rbp
  char *v8; // r12
  char *v9; // rax
  size_t v10; // rax
  signed __int64 v11; // r15
  signed __int64 v12; // rdx
  unsigned __int64 v13; // rbp
  char *v14; // rsi
  std::__wrap_iter<const char *> v15; // rbp
  int i; // eax
  std::__wrap_iter<const char *>::iterator_type v17; // r12
  int v18; // r14d
  const void *v19; // r12
  size_t v20; // rdx
  const char *v21; // rax
  char *v22; // r15
  int v23; // ecx
  int v24; // eax
  size_t v25; // rbx
  char v26; // al
  std::__wrap_iter<const char *> v27; // rbp
  std::ostream *v28; // r13
  const char *p_str; // rsi
  size_t v30; // rdx
  std::ostream *v31; // r14
  char *v32; // r15
  size_t v33; // rax
  std::ostream *v34; // rax
  const char *v35; // rbx
  std::ostream *v36; // rax
  std::ostream *v37; // rax
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  const char *v40; // r12
  bool j; // r14
  std::runtime_error *exception; // rbp
  char *s; // [rsp+0h] [rbp-78h]
  const std::string *v45; // [rsp+8h] [rbp-70h]
  char v46; // [rsp+10h] [rbp-68h] BYREF
  char __str; // [rsp+11h] [rbp-67h] BYREF
  size_t v48; // [rsp+18h] [rbp-60h]
  void *ptr; // [rsp+20h] [rbp-58h]
  unsigned int v50; // [rsp+2Ch] [rbp-4Ch]
  char *v51; // [rsp+30h] [rbp-48h]
  __int64 v52; // [rsp+38h] [rbp-40h]
  char *v53; // [rsp+40h] [rbp-38h]
  boost::_bi::bind_t<void,void (*)(),boost::_bi::list0> v54; // 0:rdx.9

  v53 = (char *)f;
  v6 = line;
  v50 = lineNumber;
  v7 = *(unsigned __int8 *)line;
  v8 = (char *)line + 1;
  v9 = (char *)line + 1;
  if ( (v7 & 1) != 0 )
    v9 = (char *)*((_QWORD *)line + 2);
  s = v9;
  v10 = strlen(macro);
  v45 = v6;
  if ( v10 )
  {
    v11 = v10;
    v51 = v8;
    if ( (v7 & 1) != 0 )
      v12 = *((_QWORD *)v6 + 1);
    else
      v12 = (unsigned __int8)v7 >> 1;
    v14 = s;
    v15.__i = &s[v12];
    i = (_DWORD)s + v12;
    v17 = &s[v12];
    if ( v12 >= v11 )
    {
      v18 = *(unsigned __int8 *)macro;
      v19 = s;
      while ( 1 )
      {
        v20 = v12 - v11 + 1;
        if ( !v20 || (v21 = (const char *)memchr(v19, v18, v20)) == 0 )
        {
LABEL_15:
          i = (int)v15.__i;
          v17 = v15.__i;
          goto LABEL_19;
        }
        v17 = v21;
        if ( !memcmp(v21, macro, v11) )
          break;
        v19 = v17 + 1;
        v12 = v15.__i - (std::__wrap_iter<const char *>::iterator_type)v19;
        if ( v15.__i - (std::__wrap_iter<const char *>::iterator_type)v19 < v11 )
          goto LABEL_15;
      }
      i = (int)v17;
LABEL_19:
      v6 = v45;
      v14 = s;
    }
    v24 = i - (_DWORD)v14;
    v23 = -1;
    if ( v17 != v15.__i )
      v23 = v24;
    v8 = v51;
    v22 = v14;
    if ( v23 < 0 )
      return 0;
  }
  else
  {
    if ( (v7 & 1) != 0 )
      v13 = *((_QWORD *)v6 + 1);
    else
      v13 = v7 >> 1;
    v22 = s;
    v15.__i = &s[v13];
    v23 = 0;
  }
  v52 = v23;
  v25 = (size_t)&v22[v23 + strlen(macro)];
  if ( (std::__wrap_iter<const char *>::iterator_type)v25 == v15.__i )
  {
LABEL_28:
    v26 = *(_BYTE *)v25;
  }
  else
  {
    while ( 1 )
    {
      v26 = *(_BYTE *)v25;
      if ( *(_BYTE *)v25 != 32 && v26 != 9 )
        break;
      if ( v15.__i == (std::__wrap_iter<const char *>::iterator_type)++v25 )
      {
        v25 = (size_t)v15.__i;
        goto LABEL_28;
      }
    }
  }
  if ( v26 != 40 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Expected '('");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v54.f_ = RBX::Lua::ArgumentParser::ignore;
  v27.__i = RBX::Lua::ArgumentParser::parseBracket<std::__wrap_iter<char const*>,boost::_bi::bind_t<void,void (*)(void),boost::_bi::list0>>(
              (std::__wrap_iter<const char *>)v25,
              v15,
              v54).__i;
  v28 = (RBX::MacroSubstituter *)((char *)this + 296);
  std::string::basic_string(&v46, v6, 0, v52, v6);
  if ( (v46 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v30 = v48;
  }
  else
  {
    v30 = (unsigned __int64)(unsigned __int8)v46 >> 1;
    p_str = &__str;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v28, p_str, v30);
  if ( (v46 & 1) != 0 )
    operator delete(ptr);
  v31 = std::__put_character_sequence<char,std::char_traits<char>>(v28, "Game:GetService('TestService'):", 0x1Fu);
  v32 = v53;
  v33 = strlen(v53);
  v34 = std::__put_character_sequence<char,std::char_traits<char>>(v31, v32, v33);
  std::__put_character_sequence<char,std::char_traits<char>>(v34, "(", 1u);
  if ( (std::__wrap_iter<const char *>::iterator_type)(v25 + 1) != v27.__i - 1 )
  {
    v35 = (const char *)(v25 + 2);
    do
    {
      v46 = *(v35 - 1);
      std::__put_character_sequence<char,std::char_traits<char>>(v28, &v46, 1u);
      ++v35;
    }
    while ( v27.__i != v35 );
  }
  v36 = std::__put_character_sequence<char,std::char_traits<char>>(v28, ", script, ", 0xAu);
  v37 = (std::ostream *)std::ostream::operator<<(v36, v50);
  std::__put_character_sequence<char,std::char_traits<char>>(v37, ")", 1u);
  v38 = *(unsigned __int8 *)v45;
  if ( (v38 & 1) != 0 )
  {
    v8 = (char *)*((_QWORD *)v45 + 2);
    v39 = *((_QWORD *)v45 + 1);
  }
  else
  {
    v39 = v38 >> 1;
  }
  v40 = &v8[v39];
  for ( j = 1; v40 != v27.__i; ++v27.__i )
  {
    v46 = *v27.__i;
    std::__put_character_sequence<char,std::char_traits<char>>(v28, &v46, 1u);
  }
  return j;
}


// Address: 0x1b8dac0 | Name: _ZN3RBX16MacroSubstituter16doRBX_Test_ThrowEiRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPKcSB_
bool __fastcall RBX::MacroSubstituter::doRBX_Test_Throw(
        RBX::MacroSubstituter *this,
        int lineNumber,
        const std::string *line,
        const char *macro,
        const char *f)
{
  const std::string *v6; // r14
  unsigned __int64 v7; // rbp
  char *v8; // r12
  size_t v9; // rax
  signed __int64 v10; // r15
  signed __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  std::__wrap_iter<const char *> v13; // rbp
  int i; // eax
  char *v15; // rsi
  std::__wrap_iter<const char *>::iterator_type v16; // r12
  int v17; // r14d
  const void *v18; // r12
  size_t v19; // rdx
  const char *v20; // rax
  int v21; // ecx
  int v22; // eax
  __int64 v23; // r15
  size_t v24; // rbx
  char v25; // al
  std::__wrap_iter<const char *> v26; // r12
  std::ostream *v27; // r13
  const char *p_str; // rsi
  size_t v29; // rdx
  char *v30; // r15
  std::ostream *v31; // r14
  char *v32; // rbp
  size_t v33; // rax
  std::ostream *v34; // rax
  const char *v35; // rbp
  const char *v36; // rbx
  std::ostream *v37; // rax
  std::ostream *v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  const char *v41; // r15
  bool j; // r14
  std::runtime_error *exception; // rbp
  const std::string *v45; // [rsp+8h] [rbp-70h]
  char v46; // [rsp+18h] [rbp-60h] BYREF
  char __str; // [rsp+19h] [rbp-5Fh] BYREF
  size_t v48; // [rsp+20h] [rbp-58h]
  void *ptr; // [rsp+28h] [rbp-50h]
  unsigned int v50; // [rsp+34h] [rbp-44h]
  char *v51; // [rsp+38h] [rbp-40h]
  char *s; // [rsp+40h] [rbp-38h]
  boost::_bi::bind_t<void,void (*)(),boost::_bi::list0> v53; // 0:rdx.9

  s = (char *)f;
  v6 = line;
  v50 = lineNumber;
  v7 = *(unsigned __int8 *)line;
  v51 = (char *)line + 1;
  v8 = (char *)line + 1;
  if ( (v7 & 1) != 0 )
    v8 = (char *)*((_QWORD *)line + 2);
  v9 = strlen(macro);
  v45 = v6;
  if ( v9 )
  {
    v10 = v9;
    if ( (v7 & 1) != 0 )
      v11 = *((_QWORD *)v6 + 1);
    else
      v11 = (unsigned __int8)v7 >> 1;
    v13.__i = &v8[v11];
    i = (_DWORD)v8 + v11;
    v15 = v8;
    v16 = &v8[v11];
    if ( v11 >= v10 )
    {
      v17 = *(unsigned __int8 *)macro;
      v18 = v15;
      while ( 1 )
      {
        v19 = v11 - v10 + 1;
        if ( !v19 || (v20 = (const char *)memchr(v18, v17, v19)) == 0 )
        {
LABEL_15:
          i = (int)v13.__i;
          v16 = v13.__i;
          goto LABEL_19;
        }
        v16 = v20;
        if ( !memcmp(v20, macro, v10) )
          break;
        v18 = v16 + 1;
        v11 = v13.__i - (std::__wrap_iter<const char *>::iterator_type)v18;
        if ( v13.__i - (std::__wrap_iter<const char *>::iterator_type)v18 < v10 )
          goto LABEL_15;
      }
      i = (int)v16;
LABEL_19:
      v6 = v45;
    }
    v22 = i - (_DWORD)v15;
    v21 = -1;
    if ( v16 != v13.__i )
      v21 = v22;
    v8 = v15;
    if ( v21 < 0 )
      return 0;
  }
  else
  {
    if ( (v7 & 1) != 0 )
      v12 = *((_QWORD *)v6 + 1);
    else
      v12 = v7 >> 1;
    v13.__i = &v8[v12];
    v21 = 0;
  }
  v23 = v21;
  v24 = (size_t)&v8[v21 + strlen(macro)];
  if ( (std::__wrap_iter<const char *>::iterator_type)v24 == v13.__i )
  {
LABEL_28:
    v25 = *(_BYTE *)v24;
  }
  else
  {
    while ( 1 )
    {
      v25 = *(_BYTE *)v24;
      if ( *(_BYTE *)v24 != 32 && v25 != 9 )
        break;
      if ( v13.__i == (std::__wrap_iter<const char *>::iterator_type)++v24 )
      {
        v24 = (size_t)v13.__i;
        goto LABEL_28;
      }
    }
  }
  if ( v25 != 40 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Expected '('");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v53.f_ = RBX::Lua::ArgumentParser::ignore;
  v26.__i = RBX::Lua::ArgumentParser::parseBracket<std::__wrap_iter<char const*>,boost::_bi::bind_t<void,void (*)(void),boost::_bi::list0>>(
              (std::__wrap_iter<const char *>)v24,
              v13,
              v53).__i;
  v27 = (RBX::MacroSubstituter *)((char *)this + 296);
  std::string::basic_string(&v46, v6, 0, v23, v6);
  if ( (v46 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v29 = v48;
  }
  else
  {
    v29 = (unsigned __int64)(unsigned __int8)v46 >> 1;
    p_str = &__str;
  }
  v30 = v51;
  std::__put_character_sequence<char,std::char_traits<char>>(v27, p_str, v29);
  if ( (v46 & 1) != 0 )
    operator delete(ptr);
  v31 = std::__put_character_sequence<char,std::char_traits<char>>(v27, "Game:GetService('TestService'):", 0x1Fu);
  v32 = s;
  v33 = strlen(s);
  v34 = std::__put_character_sequence<char,std::char_traits<char>>(v31, v32, v33);
  std::__put_character_sequence<char,std::char_traits<char>>(v34, "(ypcall(function() ", 0x13u);
  if ( (std::__wrap_iter<const char *>::iterator_type)(v24 + 1) == v26.__i - 1 )
  {
    std::__put_character_sequence<char,std::char_traits<char>>(
      v27,
      " end) == false, 'Exception expected in ' .. [==[",
      0x30u);
  }
  else
  {
    v35 = (const char *)(v24 + 2);
    do
    {
      v46 = *(v35 - 1);
      std::__put_character_sequence<char,std::char_traits<char>>(v27, &v46, 1u);
      ++v35;
    }
    while ( v26.__i != v35 );
    std::__put_character_sequence<char,std::char_traits<char>>(
      v27,
      " end) == false, 'Exception expected in ' .. [==[",
      0x30u);
    v36 = (const char *)(v24 + 2);
    do
    {
      v46 = *(v36 - 1);
      std::__put_character_sequence<char,std::char_traits<char>>(v27, &v46, 1u);
      ++v36;
    }
    while ( v26.__i != v36 );
  }
  v37 = std::__put_character_sequence<char,std::char_traits<char>>(v27, "]==], script, ", 0xEu);
  v38 = (std::ostream *)std::ostream::operator<<(v37, v50);
  std::__put_character_sequence<char,std::char_traits<char>>(v38, ")", 1u);
  v39 = *(unsigned __int8 *)v45;
  if ( (v39 & 1) != 0 )
  {
    v30 = (char *)*((_QWORD *)v45 + 2);
    v40 = *((_QWORD *)v45 + 1);
  }
  else
  {
    v40 = v39 >> 1;
  }
  v41 = &v30[v40];
  for ( j = 1; v41 != v26.__i; ++v26.__i )
  {
    v46 = *v26.__i;
    std::__put_character_sequence<char,std::char_traits<char>>(v27, &v46, 1u);
  }
  return j;
}


// Address: 0x1b8de60 | Name: _ZN3RBX16MacroSubstituter18doRBX_Test_NoThrowEiRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPKcSB_
bool __fastcall RBX::MacroSubstituter::doRBX_Test_NoThrow(
        RBX::MacroSubstituter *this,
        int lineNumber,
        const std::string *line,
        const char *macro,
        const char *f)
{
  const std::string *v6; // r14
  unsigned __int64 v7; // rbp
  char *v8; // r12
  size_t v9; // rax
  signed __int64 v10; // r15
  signed __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  std::__wrap_iter<const char *> v13; // rbp
  int i; // eax
  char *v15; // rsi
  std::__wrap_iter<const char *>::iterator_type v16; // r12
  int v17; // r14d
  const void *v18; // r12
  size_t v19; // rdx
  const char *v20; // rax
  int v21; // ecx
  int v22; // eax
  __int64 v23; // r15
  size_t v24; // rbx
  char v25; // al
  std::__wrap_iter<const char *> v26; // r12
  std::ostream *v27; // r13
  const char *p_str; // rsi
  size_t v29; // rdx
  char *v30; // r15
  std::ostream *v31; // r14
  char *v32; // rbp
  size_t v33; // rax
  std::ostream *v34; // rax
  const char *v35; // rbp
  const char *v36; // rbx
  std::ostream *v37; // rax
  std::ostream *v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  const char *v41; // r15
  bool j; // r14
  std::runtime_error *exception; // rbp
  const std::string *v45; // [rsp+8h] [rbp-70h]
  char v46; // [rsp+18h] [rbp-60h] BYREF
  char __str; // [rsp+19h] [rbp-5Fh] BYREF
  size_t v48; // [rsp+20h] [rbp-58h]
  void *ptr; // [rsp+28h] [rbp-50h]
  unsigned int v50; // [rsp+34h] [rbp-44h]
  char *v51; // [rsp+38h] [rbp-40h]
  char *s; // [rsp+40h] [rbp-38h]
  boost::_bi::bind_t<void,void (*)(),boost::_bi::list0> v53; // 0:rdx.9

  s = (char *)f;
  v6 = line;
  v50 = lineNumber;
  v7 = *(unsigned __int8 *)line;
  v51 = (char *)line + 1;
  v8 = (char *)line + 1;
  if ( (v7 & 1) != 0 )
    v8 = (char *)*((_QWORD *)line + 2);
  v9 = strlen(macro);
  v45 = v6;
  if ( v9 )
  {
    v10 = v9;
    if ( (v7 & 1) != 0 )
      v11 = *((_QWORD *)v6 + 1);
    else
      v11 = (unsigned __int8)v7 >> 1;
    v13.__i = &v8[v11];
    i = (_DWORD)v8 + v11;
    v15 = v8;
    v16 = &v8[v11];
    if ( v11 >= v10 )
    {
      v17 = *(unsigned __int8 *)macro;
      v18 = v15;
      while ( 1 )
      {
        v19 = v11 - v10 + 1;
        if ( !v19 || (v20 = (const char *)memchr(v18, v17, v19)) == 0 )
        {
LABEL_15:
          i = (int)v13.__i;
          v16 = v13.__i;
          goto LABEL_19;
        }
        v16 = v20;
        if ( !memcmp(v20, macro, v10) )
          break;
        v18 = v16 + 1;
        v11 = v13.__i - (std::__wrap_iter<const char *>::iterator_type)v18;
        if ( v13.__i - (std::__wrap_iter<const char *>::iterator_type)v18 < v10 )
          goto LABEL_15;
      }
      i = (int)v16;
LABEL_19:
      v6 = v45;
    }
    v22 = i - (_DWORD)v15;
    v21 = -1;
    if ( v16 != v13.__i )
      v21 = v22;
    v8 = v15;
    if ( v21 < 0 )
      return 0;
  }
  else
  {
    if ( (v7 & 1) != 0 )
      v12 = *((_QWORD *)v6 + 1);
    else
      v12 = v7 >> 1;
    v13.__i = &v8[v12];
    v21 = 0;
  }
  v23 = v21;
  v24 = (size_t)&v8[v21 + strlen(macro)];
  if ( (std::__wrap_iter<const char *>::iterator_type)v24 == v13.__i )
  {
LABEL_28:
    v25 = *(_BYTE *)v24;
  }
  else
  {
    while ( 1 )
    {
      v25 = *(_BYTE *)v24;
      if ( *(_BYTE *)v24 != 32 && v25 != 9 )
        break;
      if ( v13.__i == (std::__wrap_iter<const char *>::iterator_type)++v24 )
      {
        v24 = (size_t)v13.__i;
        goto LABEL_28;
      }
    }
  }
  if ( v25 != 40 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Expected '('");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v53.f_ = RBX::Lua::ArgumentParser::ignore;
  v26.__i = RBX::Lua::ArgumentParser::parseBracket<std::__wrap_iter<char const*>,boost::_bi::bind_t<void,void (*)(void),boost::_bi::list0>>(
              (std::__wrap_iter<const char *>)v24,
              v13,
              v53).__i;
  v27 = (RBX::MacroSubstituter *)((char *)this + 296);
  std::string::basic_string(&v46, v6, 0, v23, v6);
  if ( (v46 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v29 = v48;
  }
  else
  {
    v29 = (unsigned __int64)(unsigned __int8)v46 >> 1;
    p_str = &__str;
  }
  v30 = v51;
  std::__put_character_sequence<char,std::char_traits<char>>(v27, p_str, v29);
  if ( (v46 & 1) != 0 )
    operator delete(ptr);
  v31 = std::__put_character_sequence<char,std::char_traits<char>>(v27, "Game:GetService('TestService'):", 0x1Fu);
  v32 = s;
  v33 = strlen(s);
  v34 = std::__put_character_sequence<char,std::char_traits<char>>(v31, v32, v33);
  std::__put_character_sequence<char,std::char_traits<char>>(v34, "(ypcall(function() ", 0x13u);
  if ( (std::__wrap_iter<const char *>::iterator_type)(v24 + 1) == v26.__i - 1 )
  {
    std::__put_character_sequence<char,std::char_traits<char>>(
      v27,
      " end) == true, 'Exception thrown by ' .. [==[",
      0x2Du);
  }
  else
  {
    v35 = (const char *)(v24 + 2);
    do
    {
      v46 = *(v35 - 1);
      std::__put_character_sequence<char,std::char_traits<char>>(v27, &v46, 1u);
      ++v35;
    }
    while ( v26.__i != v35 );
    std::__put_character_sequence<char,std::char_traits<char>>(
      v27,
      " end) == true, 'Exception thrown by ' .. [==[",
      0x2Du);
    v36 = (const char *)(v24 + 2);
    do
    {
      v46 = *(v36 - 1);
      std::__put_character_sequence<char,std::char_traits<char>>(v27, &v46, 1u);
      ++v36;
    }
    while ( v26.__i != v36 );
  }
  v37 = std::__put_character_sequence<char,std::char_traits<char>>(v27, "]==], script, ", 0xEu);
  v38 = (std::ostream *)std::ostream::operator<<(v37, v50);
  std::__put_character_sequence<char,std::char_traits<char>>(v38, ")", 1u);
  v39 = *(unsigned __int8 *)v45;
  if ( (v39 & 1) != 0 )
  {
    v30 = (char *)*((_QWORD *)v45 + 2);
    v40 = *((_QWORD *)v45 + 1);
  }
  else
  {
    v40 = v39 >> 1;
  }
  v41 = &v30[v40];
  for ( j = 1; v41 != v26.__i; ++v26.__i )
  {
    v46 = *v26.__i;
    std::__put_character_sequence<char,std::char_traits<char>>(v27, &v46, 1u);
  }
  return j;
}


// Address: 0x1b8e200 | Name: _ZN3RBX16MacroSubstituter10doRBX_TestEiRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPKcSB_
bool __fastcall RBX::MacroSubstituter::doRBX_Test(
        RBX::MacroSubstituter *this,
        int lineNumber,
        const std::string *line,
        const char *macro,
        const char *f)
{
  const std::string *v6; // r14
  unsigned __int64 v7; // rbp
  char *v8; // r12
  size_t v9; // rax
  signed __int64 v10; // r15
  signed __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  std::__wrap_iter<const char *> v13; // rbp
  int i; // eax
  char *v15; // rsi
  std::__wrap_iter<const char *>::iterator_type v16; // r12
  int v17; // r14d
  const void *v18; // r12
  size_t v19; // rdx
  const char *v20; // rax
  int v21; // ecx
  int v22; // eax
  __int64 v23; // r15
  size_t v24; // rbx
  char v25; // al
  std::__wrap_iter<const char *> v26; // r12
  std::ostream *v27; // r13
  const char *p_str; // rsi
  size_t v29; // rdx
  char *v30; // r15
  std::ostream *v31; // r14
  char *v32; // rbp
  size_t v33; // rax
  std::ostream *v34; // rax
  const char *v35; // rbp
  const char *v36; // rbx
  std::ostream *v37; // rax
  std::ostream *v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  const char *v41; // r15
  bool j; // r14
  std::runtime_error *exception; // rbp
  const std::string *v45; // [rsp+8h] [rbp-70h]
  char v46; // [rsp+18h] [rbp-60h] BYREF
  char __str; // [rsp+19h] [rbp-5Fh] BYREF
  size_t v48; // [rsp+20h] [rbp-58h]
  void *ptr; // [rsp+28h] [rbp-50h]
  unsigned int v50; // [rsp+34h] [rbp-44h]
  char *v51; // [rsp+38h] [rbp-40h]
  char *s; // [rsp+40h] [rbp-38h]
  boost::_bi::bind_t<void,void (*)(),boost::_bi::list0> v53; // 0:rdx.9

  s = (char *)f;
  v6 = line;
  v50 = lineNumber;
  v7 = *(unsigned __int8 *)line;
  v51 = (char *)line + 1;
  v8 = (char *)line + 1;
  if ( (v7 & 1) != 0 )
    v8 = (char *)*((_QWORD *)line + 2);
  v9 = strlen(macro);
  v45 = v6;
  if ( v9 )
  {
    v10 = v9;
    if ( (v7 & 1) != 0 )
      v11 = *((_QWORD *)v6 + 1);
    else
      v11 = (unsigned __int8)v7 >> 1;
    v13.__i = &v8[v11];
    i = (_DWORD)v8 + v11;
    v15 = v8;
    v16 = &v8[v11];
    if ( v11 >= v10 )
    {
      v17 = *(unsigned __int8 *)macro;
      v18 = v15;
      while ( 1 )
      {
        v19 = v11 - v10 + 1;
        if ( !v19 || (v20 = (const char *)memchr(v18, v17, v19)) == 0 )
        {
LABEL_15:
          i = (int)v13.__i;
          v16 = v13.__i;
          goto LABEL_19;
        }
        v16 = v20;
        if ( !memcmp(v20, macro, v10) )
          break;
        v18 = v16 + 1;
        v11 = v13.__i - (std::__wrap_iter<const char *>::iterator_type)v18;
        if ( v13.__i - (std::__wrap_iter<const char *>::iterator_type)v18 < v10 )
          goto LABEL_15;
      }
      i = (int)v16;
LABEL_19:
      v6 = v45;
    }
    v22 = i - (_DWORD)v15;
    v21 = -1;
    if ( v16 != v13.__i )
      v21 = v22;
    v8 = v15;
    if ( v21 < 0 )
      return 0;
  }
  else
  {
    if ( (v7 & 1) != 0 )
      v12 = *((_QWORD *)v6 + 1);
    else
      v12 = v7 >> 1;
    v13.__i = &v8[v12];
    v21 = 0;
  }
  v23 = v21;
  v24 = (size_t)&v8[v21 + strlen(macro)];
  if ( (std::__wrap_iter<const char *>::iterator_type)v24 == v13.__i )
  {
LABEL_28:
    v25 = *(_BYTE *)v24;
  }
  else
  {
    while ( 1 )
    {
      v25 = *(_BYTE *)v24;
      if ( *(_BYTE *)v24 != 32 && v25 != 9 )
        break;
      if ( v13.__i == (std::__wrap_iter<const char *>::iterator_type)++v24 )
      {
        v24 = (size_t)v13.__i;
        goto LABEL_28;
      }
    }
  }
  if ( v25 != 40 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Expected '('");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v53.f_ = RBX::Lua::ArgumentParser::ignore;
  v26.__i = RBX::Lua::ArgumentParser::parseBracket<std::__wrap_iter<char const*>,boost::_bi::bind_t<void,void (*)(void),boost::_bi::list0>>(
              (std::__wrap_iter<const char *>)v24,
              v13,
              v53).__i;
  v27 = (RBX::MacroSubstituter *)((char *)this + 296);
  std::string::basic_string(&v46, v6, 0, v23, v6);
  if ( (v46 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v29 = v48;
  }
  else
  {
    v29 = (unsigned __int64)(unsigned __int8)v46 >> 1;
    p_str = &__str;
  }
  v30 = v51;
  std::__put_character_sequence<char,std::char_traits<char>>(v27, p_str, v29);
  if ( (v46 & 1) != 0 )
    operator delete(ptr);
  v31 = std::__put_character_sequence<char,std::char_traits<char>>(v27, "Game:GetService('TestService'):", 0x1Fu);
  v32 = s;
  v33 = strlen(s);
  v34 = std::__put_character_sequence<char,std::char_traits<char>>(v31, v32, v33);
  std::__put_character_sequence<char,std::char_traits<char>>(v34, "(", 1u);
  if ( (std::__wrap_iter<const char *>::iterator_type)(v24 + 1) == v26.__i - 1 )
  {
    std::__put_character_sequence<char,std::char_traits<char>>(v27, ", [==[test failed: ", 0x13u);
  }
  else
  {
    v35 = (const char *)(v24 + 2);
    do
    {
      v46 = *(v35 - 1);
      std::__put_character_sequence<char,std::char_traits<char>>(v27, &v46, 1u);
      ++v35;
    }
    while ( v26.__i != v35 );
    std::__put_character_sequence<char,std::char_traits<char>>(v27, ", [==[test failed: ", 0x13u);
    v36 = (const char *)(v24 + 2);
    do
    {
      v46 = *(v36 - 1);
      std::__put_character_sequence<char,std::char_traits<char>>(v27, &v46, 1u);
      ++v36;
    }
    while ( v26.__i != v36 );
  }
  v37 = std::__put_character_sequence<char,std::char_traits<char>>(v27, "]==], script, ", 0xEu);
  v38 = (std::ostream *)std::ostream::operator<<(v37, v50);
  std::__put_character_sequence<char,std::char_traits<char>>(v38, ")", 1u);
  v39 = *(unsigned __int8 *)v45;
  if ( (v39 & 1) != 0 )
  {
    v30 = (char *)*((_QWORD *)v45 + 2);
    v40 = *((_QWORD *)v45 + 1);
  }
  else
  {
    v40 = v39 >> 1;
  }
  v41 = &v30[v40];
  for ( j = 1; v41 != v26.__i; ++v26.__i )
  {
    v46 = *v26.__i;
    std::__put_character_sequence<char,std::char_traits<char>>(v27, &v46, 1u);
  }
  return j;
}


// Address: 0x1b8e750 | Name: _ZN3RBX16MacroSubstituter9appendArgEPNSt3__16vectorINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS6_IS8_EEEENS1_11__wrap_iterIPKcEESF_
void __fastcall RBX::MacroSubstituter::appendArg(
        std::vector<std::string> *args,
        std::string::const_iterator begin,
        std::string::const_iterator end)
{
  std::__wrap_iter<const char *>::iterator_type i; // rbx
  unsigned __int64 v6; // r12
  _BYTE *v7; // r8
  _BYTE *v8; // rdx
  const char *v9; // r15
  const char *v10; // rcx
  __int64 v11; // rdi
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int64 v20; // rsi
  __int64 v21; // rdx
  __int128 v22; // xmm1
  __int128 v23; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  i = begin.__i;
  v23 = 0;
  ptr = 0;
  v6 = end.__i - begin.__i;
  if ( (_BYTE *)(end.__i - begin.__i) <= (_BYTE *)&dword_14 + 2
    || (std::string::__grow_by(&v23, 22, v6 - 22, 0, 0, 0, 0), (v23 & 1) == 0) )
  {
    v7 = (char *)&v23 + 1;
    if ( begin.__i == end.__i )
      goto LABEL_11;
LABEL_4:
    if ( v6 < 0x20 || v7 < end.__i && &v7[v6] > begin.__i )
    {
      v8 = v7;
      goto LABEL_8;
    }
    v12 = v6 & 0xFFFFFFFFFFFFFFE0LL;
    v13 = ((unsigned __int8)(((v6 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v6 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v15 = v13 - ((((v6 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v14 = 0;
      do
      {
        v16 = *(_OWORD *)&i[v14 + 16];
        *(_OWORD *)&v7[v14] = *(_OWORD *)&i[v14];
        *(_OWORD *)&v7[v14 + 16] = v16;
        v17 = *(_OWORD *)&i[v14 + 48];
        *(_OWORD *)&v7[v14 + 32] = *(_OWORD *)&i[v14 + 32];
        *(_OWORD *)&v7[v14 + 48] = v17;
        v18 = *(_OWORD *)&i[v14 + 80];
        *(_OWORD *)&v7[v14 + 64] = *(_OWORD *)&i[v14 + 64];
        *(_OWORD *)&v7[v14 + 80] = v18;
        v19 = *(_OWORD *)&i[v14 + 112];
        *(_OWORD *)&v7[v14 + 96] = *(_OWORD *)&i[v14 + 96];
        *(_OWORD *)&v7[v14 + 112] = v19;
        v14 += 128;
        v15 += 4;
      }
      while ( v15 );
      if ( (((unsigned __int8)(((v6 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_30;
    }
    else
    {
      v14 = 0;
      if ( (((unsigned __int8)(((v6 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_30:
        if ( v6 == v12 )
        {
LABEL_10:
          v7 += v6;
          goto LABEL_11;
        }
        v8 = &v7[v12];
        i += v12;
LABEL_8:
        v9 = (const char *)(end.__i - i);
        v10 = 0;
        do
        {
          v10[(_QWORD)v8] = v10[(_QWORD)i];
          ++v10;
        }
        while ( v9 != v10 );
        goto LABEL_10;
      }
    }
    v20 = v14 + 16;
    v21 = -v13;
    do
    {
      v22 = *(_OWORD *)&i[v20];
      *(_OWORD *)&v7[v20 - 16] = *(_OWORD *)&i[v20 - 16];
      *(_OWORD *)&v7[v20] = v22;
      v20 += 32;
      ++v21;
    }
    while ( v21 );
    goto LABEL_30;
  }
  v7 = ptr;
  if ( begin.__i != end.__i )
    goto LABEL_4;
LABEL_11:
  *v7 = 0;
  if ( (v23 & 1) != 0 )
    *((_QWORD *)&v23 + 1) = v6;
  else
    LOBYTE(v23) = 2 * v6;
  v11 = *((_QWORD *)args + 1);
  if ( v11 == *((_QWORD *)args + 2) )
  {
    std::vector<std::string>::__push_back_slow_path<std::string const&>(args, (const std::string *)&v23);
    if ( (v23 & 1) == 0 )
      return;
  }
  else
  {
    std::string::basic_string(v11, &v23);
    *((_QWORD *)args + 1) += 24LL;
    if ( (v23 & 1) == 0 )
      return;
  }
  operator delete(ptr);
}


// Address: 0x1b959b0 | Name: _GLOBAL__sub_I_Test.cpp
void __cdecl GLOBAL__sub_I_Test_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbp
  volatile signed __int32 *v3; // rbp
  volatile signed __int32 *v4; // rbp
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax
  _BYTE flags[64]; // [rsp+0h] [rbp-88h] BYREF
  void *v10; // [rsp+40h] [rbp-48h]
  unsigned __int64 security[8]; // [rsp+48h] [rbp-40h]
  RBX::Reflection::Descriptor::Attributes v12; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v13; // 0:r8.1,8:r9.8

  qword_2A83930 = (__int64)boost::system::generic_category();
  qword_2A83938 = (__int64)boost::system::generic_category();
  qword_2A83940 = (__int64)boost::system::system_category();
  stru_2A83948.value = 0;
  stru_2A83948.name = "DebugStudioFlagState";
  dword_2A83958 = FLog::RegisterFlag("DebugStudioFlagState", &stru_2A83948, FastVarType::FASTVARTYPE_STATIC);
  flags[48] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundProp<RBX::FunctionalTest>(
    &stru_2A83960,
    &stru_40D57E.gap0,
    &stru_458781.gap0,
    (std::string *)&inputbuff.encodingTable[7],
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A83960,
    &dso_handle);
  flags[48] = 0;
  LODWORD(v10) = 4;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundProp<RBX::FunctionalTest>(
    &stru_2A839B8,
    "Timeout",
    "Settings",
    (double *)&inputbuff.encodingTable[8].bitLength,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A839B8,
    &dso_handle);
  flags[48] = 0;
  LODWORD(v10) = 4;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::FunctionalTest>(
    &stru_2A83A10,
    "PhysicsEnvironmentalThrottle",
    "Physics",
    (bool *)&inputbuff.encodingTable[9],
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A83A10,
    &dso_handle);
  flags[48] = 0;
  LODWORD(v10) = 4;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::FunctionalTest>(
    &stru_2A83A68,
    "AllowSleep",
    "Physics",
    (bool *)&inputbuff.encodingTable[9].encoding + 1,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A83A68,
    &dso_handle);
  flags[48] = 0;
  LODWORD(v10) = 4;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::FunctionalTest>(
    &stru_2A83AC0,
    "Is30FpsThrottleEnabled",
    "Physics",
    (bool *)&inputbuff.encodingTable[9].encoding + 2,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A83AC0,
    &dso_handle);
  flags[48] = 0;
  LODWORD(v10) = 14;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::FunctionalTest>(
    &stru_2A83B18,
    "HasMigratedSettingsToTestService",
    "Settings",
    (bool *)&inputbuff.encodingTable[6].bitLength,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A83B18,
    &dso_handle);
  *(_OWORD *)&flags[48] = 0;
  v10 = 0;
  LOBYTE(security[0]) = 0;
  security[1] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void (std::string),1> *)&unk_2A83B70,
    (__int64)RBX::FunctionalTest::warn,
    0,
    "Warn",
    "message",
    (__int64)&flags[48],
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)security[0]);
  if ( (flags[48] & 1) != 0 )
    operator delete(v10);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A83B70,
    &dso_handle);
  *(_OWORD *)&flags[48] = 0;
  v10 = 0;
  LOBYTE(security[0]) = 0;
  security[1] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void (std::string),1> *)&unk_2A83BF0,
    (__int64)RBX::FunctionalTest::pass,
    0,
    "Pass",
    "message",
    (__int64)&flags[48],
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)security[0]);
  if ( (flags[48] & 1) != 0 )
    operator delete(v10);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A83BF0,
    &dso_handle);
  *(_OWORD *)&flags[48] = 0;
  v10 = 0;
  LOBYTE(security[0]) = 0;
  security[1] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void (std::string),1> *)&unk_2A83C70,
    (__int64)RBX::FunctionalTest::error,
    0,
    "Error",
    "message",
    (__int64)&flags[48],
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)security[0]);
  if ( (flags[48] & 1) != 0 )
    operator delete(v10);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A83C70,
    &dso_handle);
  *(_OWORD *)&flags[48] = 0;
  v10 = 0;
  LOBYTE(security[0]) = 0;
  security[1] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void (std::string),1> *)&unk_2A83CF0,
    (__int64)RBX::FunctionalTest::pass,
    0,
    "Passed",
    "message",
    (__int64)&flags[48],
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)security[0]);
  if ( (flags[48] & 1) != 0 )
    operator delete(v10);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A83CF0,
    &dso_handle);
  *(_OWORD *)&flags[48] = 0;
  v10 = 0;
  LOBYTE(security[0]) = 0;
  security[1] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void (std::string),1> *)&unk_2A83D70,
    (__int64)RBX::FunctionalTest::error,
    0,
    "Failed",
    "message",
    (__int64)&flags[48],
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)security[0]);
  if ( (flags[48] & 1) != 0 )
    operator delete(v10);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::FunctionalTest,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A83D70,
    &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
    &stru_2A83DF0,
    &stru_40D57E.gap0,
    &stru_458781.gap0,
    (std::string *)&inputbuff.encodingTable[13].bitLength,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A83DF0,
    &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
    &stru_2A83E48,
    "Timeout",
    "Settings",
    (double *)&inputbuff.encodingTable[15],
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A83E48,
    &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
    &stru_2A83EA0,
    "IsPhysicsEnvironmentalThrottled",
    "Physics",
    (bool *)&inputbuff.encodingTable[15].bitLength,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A83EA0,
    &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
    &stru_2A83EF8,
    "IsSleepAllowed",
    "Physics",
    (bool *)&inputbuff.encodingTable[15].bitLength + 1,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A83EF8,
    &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
    &stru_2A83F50,
    "Is30FpsThrottleEnabled",
    "Physics",
    (bool *)&inputbuff.encodingTable[15].bitLength + 2,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A83F50,
    &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
    &stru_2A83FA8,
    "AutoRuns",
    "Physics",
    (bool *)&inputbuff.encodingTable[13].encoding + 4,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A83FA8,
    &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
    &stru_2A84000,
    "NumberOfPlayers",
    "Settings",
    (int *)&inputbuff.encodingTable[16].encoding + 1,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A84000,
    &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
    &stru_2A84058,
    "SimulateSecondsLag",
    "Settings",
    (double *)&inputbuff.encodingTable[17],
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A84058,
    &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
    &stru_2A840B0,
    "ExecuteWithStudioRun",
    "Settings",
    (bool *)&inputbuff.encodingTable[16],
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A840B0,
    &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)0>::BoundProp<RBX::TestService>(
    (RBX::Reflection::BoundProp<int,RBX::Reflection::READONLY> *)&stru_2A84108,
    "TestCount",
    "Results",
    (int *)&inputbuff.encodingTable[11].bitLength + 1,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A84108,
    &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)0>::BoundProp<RBX::TestService>(
    (RBX::Reflection::BoundProp<int,RBX::Reflection::READONLY> *)&stru_2A84160,
    "WarnCount",
    "Results",
    (int *)&inputbuff.encodingTable[12],
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A84160,
    &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 31;
  *(_QWORD *)&flags[16] = v10;
  *(_OWORD *)flags = *(unsigned __int64 *)&flags[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)0>::BoundProp<RBX::TestService>(
    (RBX::Reflection::BoundProp<int,RBX::Reflection::READONLY> *)&stru_2A841B8,
    "ErrorCount",
    "Results",
    (int *)&inputbuff.encodingTable[12].encoding + 1,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A841B8,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::TestService *)RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor);
  v12.isDeprecated = 0;
  v12.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A84210,
    DescriptorPtr,
    "Run",
    RBX::Security::Permissions::Plugin,
    v12);
  qword_2A84210[0] = &off_29581F8;
  xmmword_2A84270 = (unsigned __int64)RBX::TestService::run;
  qword_2A84250 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A84210,
    &dso_handle);
  *(_OWORD *)&flags[48] = 0;
  LODWORD(v10) = 0;
  LOBYTE(security[0]) = 0;
  security[1] = 0;
  *(_OWORD *)&flags[24] = security[0];
  *(_QWORD *)&flags[8] = &flags[48];
  *(_QWORD *)flags = &stru_42B7C0;
  *(_DWORD *)&flags[16] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(std::string,boost::shared_ptr<RBX::Instance>,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (std::string,boost::shared_ptr<RBX::Instance>,int),3> *)&unk_2A84280,
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (std::string,boost::shared_ptr<RBX::Instance>,int),3>::FunctionPtr)RBX::TestService::message,
    0,
    "Message",
    "text",
    "source",
    *(std::tuple<boost::shared_ptr<RBX::Instance>,int> *)flags,
    security[0],
    *(RBX::Reflection::Descriptor::Attributes *)&flags[32]);
  v1 = *(volatile signed __int32 **)&flags[56];
  if ( *(_QWORD *)&flags[56] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&flags[56] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(std::string,boost::shared_ptr<RBX::Instance>,int),3>::~BoundFuncDesc,
    &unk_2A84280,
    &dso_handle);
  *(_OWORD *)&flags[48] = 0;
  LODWORD(v10) = 0;
  LOBYTE(security[0]) = 0;
  security[1] = 0;
  *(_OWORD *)&flags[24] = security[0];
  *(_QWORD *)&flags[8] = &flags[48];
  *(_QWORD *)flags = &stru_42B7C0;
  *(_DWORD *)&flags[16] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(std::string,boost::shared_ptr<RBX::Instance>,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (std::string,boost::shared_ptr<RBX::Instance>,int),3> *)&unk_2A84310,
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (std::string,boost::shared_ptr<RBX::Instance>,int),3>::FunctionPtr)RBX::TestService::checkpoint,
    0,
    "Checkpoint",
    "text",
    "source",
    *(std::tuple<boost::shared_ptr<RBX::Instance>,int> *)flags,
    security[0],
    *(RBX::Reflection::Descriptor::Attributes *)&flags[32]);
  v2 = *(volatile signed __int32 **)&flags[56];
  if ( *(_QWORD *)&flags[56] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&flags[56] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(std::string,boost::shared_ptr<RBX::Instance>,int),3>::~BoundFuncDesc,
    &unk_2A84310,
    &dso_handle);
  *(_OWORD *)&flags[48] = 0;
  LODWORD(v10) = 0;
  LOBYTE(security[0]) = 0;
  security[1] = 0;
  *(_OWORD *)&flags[32] = security[0];
  *(_QWORD *)&flags[16] = &flags[48];
  *(_QWORD *)&flags[8] = &stru_42B7C0;
  *(_DWORD *)&flags[24] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (bool,std::string,boost::shared_ptr<RBX::Instance>,int),4> *)&unk_2A843A0,
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (bool,std::string,boost::shared_ptr<RBX::Instance>,int),4>::FunctionPtr)RBX::TestService::warn,
    0,
    "Warn",
    "condition",
    "description",
    "source",
    *(std::tuple<boost::shared_ptr<RBX::Instance>,int> *)&flags[8],
    security[0],
    *(RBX::Reflection::Descriptor::Attributes *)&flags[40]);
  v3 = *(volatile signed __int32 **)&flags[56];
  if ( *(_QWORD *)&flags[56] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&flags[56] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int),4>::~BoundFuncDesc,
    &unk_2A843A0,
    &dso_handle);
  *(_OWORD *)&flags[48] = 0;
  LODWORD(v10) = 0;
  LOBYTE(security[0]) = 0;
  security[1] = 0;
  *(_OWORD *)&flags[32] = security[0];
  *(_QWORD *)&flags[16] = &flags[48];
  *(_QWORD *)&flags[8] = &stru_42B7C0;
  *(_DWORD *)&flags[24] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (bool,std::string,boost::shared_ptr<RBX::Instance>,int),4> *)&unk_2A84438,
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (bool,std::string,boost::shared_ptr<RBX::Instance>,int),4>::FunctionPtr)RBX::TestService::check,
    0,
    "Check",
    "condition",
    "description",
    "source",
    *(std::tuple<boost::shared_ptr<RBX::Instance>,int> *)&flags[8],
    security[0],
    *(RBX::Reflection::Descriptor::Attributes *)&flags[40]);
  v4 = *(volatile signed __int32 **)&flags[56];
  if ( *(_QWORD *)&flags[56] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&flags[56] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int),4>::~BoundFuncDesc,
    &unk_2A84438,
    &dso_handle);
  *(_OWORD *)&flags[48] = 0;
  LODWORD(v10) = 0;
  LOBYTE(security[0]) = 0;
  security[1] = 0;
  *(_OWORD *)&flags[32] = security[0];
  *(_QWORD *)&flags[16] = &flags[48];
  *(_QWORD *)&flags[8] = &stru_42B7C0;
  *(_DWORD *)&flags[24] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (bool,std::string,boost::shared_ptr<RBX::Instance>,int),4> *)&unk_2A844D0,
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (bool,std::string,boost::shared_ptr<RBX::Instance>,int),4>::FunctionPtr)RBX::TestService::require2,
    0,
    "Require",
    "condition",
    "description",
    "source",
    *(std::tuple<boost::shared_ptr<RBX::Instance>,int> *)&flags[8],
    security[0],
    *(RBX::Reflection::Descriptor::Attributes *)&flags[40]);
  v5 = *(volatile signed __int32 **)&flags[56];
  if ( *(_QWORD *)&flags[56] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&flags[56] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int),4>::~BoundFuncDesc,
    &unk_2A844D0,
    &dso_handle);
  *(_OWORD *)&flags[48] = 0;
  LODWORD(v10) = 0;
  LOBYTE(security[0]) = 0;
  security[1] = 0;
  *(_OWORD *)&flags[24] = security[0];
  *(_QWORD *)&flags[8] = &flags[48];
  *(_QWORD *)flags = &stru_42B7C0;
  *(_DWORD *)&flags[16] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(std::string,boost::shared_ptr<RBX::Instance>,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (std::string,boost::shared_ptr<RBX::Instance>,int),3> *)&unk_2A84568,
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (std::string,boost::shared_ptr<RBX::Instance>,int),3>::FunctionPtr)RBX::TestService::error,
    0,
    "Error",
    "description",
    "source",
    *(std::tuple<boost::shared_ptr<RBX::Instance>,int> *)flags,
    security[0],
    *(RBX::Reflection::Descriptor::Attributes *)&flags[32]);
  v6 = *(volatile signed __int32 **)&flags[56];
  if ( *(_QWORD *)&flags[56] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&flags[56] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(std::string,boost::shared_ptr<RBX::Instance>,int),3>::~BoundFuncDesc,
    &unk_2A84568,
    &dso_handle);
  *(_OWORD *)&flags[48] = 0;
  LODWORD(v10) = 0;
  LOBYTE(security[0]) = 0;
  security[1] = 0;
  *(_OWORD *)&flags[24] = security[0];
  *(_QWORD *)&flags[8] = &flags[48];
  *(_QWORD *)flags = &stru_42B7C0;
  *(_DWORD *)&flags[16] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(std::string,boost::shared_ptr<RBX::Instance>,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (std::string,boost::shared_ptr<RBX::Instance>,int),3> *)&unk_2A845F8,
    (RBX::Reflection::BoundFuncDesc<RBX::TestService,void (std::string,boost::shared_ptr<RBX::Instance>,int),3>::FunctionPtr)RBX::TestService::fail,
    0,
    "Fail",
    "description",
    "source",
    *(std::tuple<boost::shared_ptr<RBX::Instance>,int> *)flags,
    security[0],
    *(RBX::Reflection::Descriptor::Attributes *)&flags[32]);
  v7 = *(volatile signed __int32 **)&flags[56];
  if ( *(_QWORD *)&flags[56] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&flags[56] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(std::string,boost::shared_ptr<RBX::Instance>,int),3>::~BoundFuncDesc,
    &unk_2A845F8,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::TestService *)RBX::Reflection::BoundFuncDesc<RBX::TestService,void ()(std::string,boost::shared_ptr<RBX::Instance>,int),3>::~BoundFuncDesc);
  v13.isDeprecated = 0;
  v13.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A84688,
    v8,
    "Done",
    RBX::Security::Permissions::None,
    v13);
  qword_2A84688[0] = &off_2958258;
  xmmword_2A846F0 = (unsigned __int64)RBX::TestService::done;
  qword_2A846C8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A84688, &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 1;
  RBX::Reflection::EventDesc<RBX::TestService,void ()(std::string,boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>,int)> RBX::TestService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::TestService,void (std::string,boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>,int)> RBX::TestService::*> *)qword_2865C60,
    (rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>,int)> *)&inputbuff.encodingTable[29].bitLength,
    "ServerCollectResult",
    "text",
    "script",
    (RBX::map_parameter_pack<const char *,int>)&stru_42B7C0,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags[48]);
  qword_2865C60[0] = (__int64)&off_29582A8;
  dword_2865CC8 = 0;
  dword_2865CCC = (int)v10;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2865C60, &dso_handle);
  flags[48] = 0;
  *(_QWORD *)&flags[56] = 0;
  LODWORD(v10) = 1;
  RBX::Reflection::EventDesc<RBX::TestService,void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int)> RBX::TestService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::TestService,void (bool,std::string,boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void (bool,std::string,boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void (bool,std::string,boost::shared_ptr<RBX::Instance>,int)> RBX::TestService::*> *)qword_2865CD0,
    (rbx::remote_signal<void (bool,std::string,boost::shared_ptr<RBX::Instance>,int)> *)&inputbuff.encodingTable[30].bitLength,
    "ServerCollectConditionalResult",
    "condition",
    "text",
    "script",
    (RBX::map_parameter_pack<const char *,int>)&stru_42B7C0,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags[48]);
  qword_2865CD0[0] = (__int64)&off_29583A8;
  dword_2865D38 = 0;
  dword_2865D3C = (int)v10;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2865CD0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  dword_2A84DBC = 0;
  RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton();
  dword_2A84DC0 = 0;
  RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton();
}


