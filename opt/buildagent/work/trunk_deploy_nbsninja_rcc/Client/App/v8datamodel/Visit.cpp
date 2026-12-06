// Address: 0x1c342e0 | Name: _ZN3RBX5VisitC2Ev
void __fastcall RBX::Visit::Visit(RBX::Visit *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_296F4A8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_296F2E0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_BYTE *)this + 137) = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nVisit");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c343e0 | Name: _ZN3RBX5VisitD2Ev
void __fastcall RBX::Visit::~Visit(RBX::Visit *this)
{
  void *v1; // r14

  *(_QWORD *)this = &off_296F2E0;
  v1 = (void *)*((_QWORD *)this + 20);
  if ( v1 )
  {
    RBX::worker_thread::~worker_thread(*((RBX::worker_thread **)this + 20));
    operator delete(v1);
  }
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1c34440 | Name: _ZN3RBX5VisitD0Ev
void __fastcall RBX::Visit::~Visit(RBX::Visit *this)
{
  void *v1; // r14

  *(_QWORD *)this = &off_296F2E0;
  v1 = (void *)*((_QWORD *)this + 20);
  if ( v1 )
  {
    RBX::worker_thread::~worker_thread(*((RBX::worker_thread **)this + 20));
    operator delete(v1);
  }
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1c344a0 | Name: _ZN3RBX5Visit12setUploadUrlENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Visit::setUploadUrl(__int64 a1, int a2, int a3, void *a4, size_t a5, const void *a6)
{
  std::string::operator=((soap *)(a1 + 136), a2, a3, a4, a5, a6);
}


// Address: 0x1c344b0 | Name: _ZN3RBX5Visit4pingENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
__int64 __fastcall RBX::Visit::ping(std::string *url, int a2)
{
  _QWORD *v2; // r14
  __int64 v3; // rbx
  void **v4; // rbp
  boost::posix_time::ptime v5; // rcx
  boost::date_time::int_adapter<long>::int_type v6; // rax
  int v7; // ecx
  __int64 v8; // rcx
  signed __int64 v9; // rdx
  signed __int64 v10; // rcx
  __int128 v12; // [rsp+0h] [rbp-D8h] BYREF
  void *v13; // [rsp+10h] [rbp-C8h]
  timespec ts; // [rsp+20h] [rbp-B8h] BYREF
  char v15; // [rsp+38h] [rbp-A0h]
  void *v16; // [rsp+48h] [rbp-90h]
  __int64 v17; // [rsp+60h] [rbp-78h]
  __int64 v18; // [rsp+68h] [rbp-70h]
  __int128 v19; // [rsp+78h] [rbp-60h]
  char v20; // [rsp+88h] [rbp-50h]
  void *ptr; // [rsp+98h] [rbp-40h]

  v12 = 0;
  v13 = 0;
  RBX::Http::Http((RBX::Http *)&ts, url, RBX::HttpRequestType::Http_RequestDefault);
  RBX::Http::getSync((RBX::Http *)&ts, (std::string *)&v12, 0, 0);
  if ( (v20 & 1) != 0 )
    operator delete(ptr);
  v2 = (_QWORD *)*((_QWORD *)&v19 + 1);
  if ( *((_QWORD *)&v19 + 1) )
  {
    if ( v18 )
    {
      v3 = v17;
      v4 = *(void ***)(*((_QWORD *)&v19 + 1) + 8 * v17);
      do
      {
        v2[v3] = *v4;
        if ( ((_BYTE)v4[5] & 1) != 0 )
          operator delete(v4[7]);
        if ( ((_BYTE)v4[2] & 1) != 0 )
          operator delete(v4[4]);
        operator delete(v4);
        --v18;
        v4 = (void **)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)&v19 + 1);
    }
    operator delete(v2);
    v19 = 0;
  }
  if ( (v15 & 1) != 0 )
    operator delete(v16);
  if ( (v12 & 1) != 0 )
    operator delete(v13);
  v5.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
  if ( (unsigned __int64)(v5.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL) > 2 )
    v5.time_.time_count_.value_ -= 210866803200000000LL;
  v6 = 1000 * (v5.time_.time_count_.value_ % 1000000);
  v7 = SLODWORD(v5.time_.time_count_.value_) / 1000000 + a2;
  if ( v7 < 0 )
    v8 = -1000000LL * (unsigned int)-v7;
  else
    v8 = 1000000LL * v7;
  v9 = v8 + (v6 + 500) / 1000;
  v10 = 0x7FFFFFFFFFFFFFFELL;
  if ( v9 == 0x8000000000000000LL )
    v10 = 0x8000000000000000LL;
  if ( (unsigned __int64)(v9 - 0x7D12D9C27C578000LL + 2) >= 3 )
    v10 = v9;
  ts.tv_sec = (int)(v10 / 1000000);
  ts.tv_nsec = 1000 * (v10 % 1000000);
  boost::this_thread::hiden::sleep_until(&ts);
  return 1;
}


// Address: 0x1c347c0 | Name: _ZN3RBX5Visit7setPingENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
void __fastcall RBX::Visit::setPing(__int64 a1, unsigned __int8 *a2, int a3)
{
  unsigned __int64 v4; // rax
  RBX::worker_thread **v5; // r13
  RBX::worker_thread *v6; // r14
  _DWORD *v7; // rbp
  RBX::worker_thread *v8; // rbx
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::worker_thread *v10; // rbx
  boost::function0<RBX::worker_thread::work_result> work_function; // [rsp+8h] [rbp-F0h] BYREF
  _BYTE v12[16]; // [rsp+28h] [rbp-D0h] BYREF
  void *v13; // [rsp+38h] [rbp-C0h]
  int v14; // [rsp+40h] [rbp-B8h]
  _BYTE v15[16]; // [rsp+48h] [rbp-B0h] BYREF
  void *v16; // [rsp+58h] [rbp-A0h]
  int v17; // [rsp+60h] [rbp-98h]
  _BYTE v18[16]; // [rsp+68h] [rbp-90h] BYREF
  void *ptr; // [rsp+78h] [rbp-80h]
  int v20; // [rsp+80h] [rbp-78h]
  _BYTE v21[16]; // [rsp+88h] [rbp-70h] BYREF
  void *v22; // [rsp+98h] [rbp-60h]
  int v23; // [rsp+A0h] [rbp-58h]
  _BYTE v24[16]; // [rsp+A8h] [rbp-50h] BYREF
  void *v25; // [rsp+B8h] [rbp-40h]
  int v26; // [rsp+C0h] [rbp-38h]

  v4 = *a2;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
    {
LABEL_3:
      v5 = (RBX::worker_thread **)(a1 + 160);
      goto LABEL_6;
    }
  }
  else if ( v4 >> 1 )
  {
    goto LABEL_3;
  }
  v5 = (RBX::worker_thread **)(a1 + 160);
  if ( (unsigned int)std::string::compare(a2, 0, -1, &uri_string, 0) )
  {
LABEL_6:
    v6 = (RBX::worker_thread *)operator new(0x10u);
    std::string::basic_string(v12, a2);
    v14 = a3;
    work_function.vtable = 0;
    std::string::basic_string(v15, v12);
    v17 = v14;
    std::string::basic_string(v18, v15);
    v20 = v17;
    std::string::basic_string(v21, v18);
    v23 = v20;
    std::string::basic_string(v24, v21);
    v26 = v23;
    v7 = operator new(0x20u);
    std::string::basic_string(v7, v24);
    v7[6] = v26;
    work_function.functor.obj_ptr = v7;
    if ( (v24[0] & 1) != 0 )
    {
      operator delete(v25);
      if ( (v21[0] & 1) == 0 )
      {
LABEL_8:
        if ( (v18[0] & 1) == 0 )
        {
LABEL_10:
          work_function.vtable = (boost::detail::function::vtable_base *)&off_296F428;
          if ( (v15[0] & 1) != 0 )
            operator delete(v16);
          RBX::worker_thread::worker_thread(v6, &work_function, "rbx_visit");
          v8 = *(RBX::worker_thread **)(a1 + 160);
          *v5 = v6;
          if ( v8 )
          {
            RBX::worker_thread::~worker_thread(v8);
            operator delete(v8);
          }
          if ( work_function.vtable )
          {
            if ( ((__int64)work_function.vtable & 1) == 0 )
            {
              v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)work_function.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v9 )
                v9(&work_function.functor, &work_function.functor, 2);
            }
            work_function.vtable = 0;
          }
          if ( (v12[0] & 1) != 0 )
            operator delete(v13);
          return;
        }
LABEL_9:
        operator delete(ptr);
        goto LABEL_10;
      }
    }
    else if ( (v21[0] & 1) == 0 )
    {
      goto LABEL_8;
    }
    operator delete(v22);
    if ( (v18[0] & 1) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v10 = *v5;
  *v5 = 0;
  if ( v10 )
  {
    RBX::worker_thread::~worker_thread(v10);
    operator delete(v10);
  }
}


// Address: 0x1c34b60 | Name: _ZNK3RBX5Visit13hasPingThreadEv
bool __fastcall RBX::Visit::hasPingThread(const RBX::Visit *this)
{
  return *((_QWORD *)this + 20) != 0;
}


// Address: 0x1c34b70 | Name: _Z22Class_getDescriptorPtrPN3RBX5VisitE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Visit *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A92930;
  if ( !qword_2A92930 )
  {
    if ( !(_BYTE)byte_2A92C78 )
    {
      if ( __cxa_guard_acquire(&byte_2A92C78) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A92938,
          v2,
          "Visit",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A92C70._vptr$ICreator = (int (**)(void))&off_296F478;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A92940, &stru_2A92C70);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Visit,true>::~ClassRegistrar, &unk_2A92938, &dso_handle);
        __cxa_guard_release(&byte_2A92C78);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A92938;
    qword_2A92930 = (RBX::Reflection::ClassDescriptor *)&unk_2A92938;
  }
  return result;
}


// Address: 0x1c34cd0 | Name: _Z16Class_getNamePtrPN3RBX5VisitE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Visit *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A92C80;
  if ( !qword_2A92C80 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A92C80 = result;
  }
  return result;
}


// Address: 0x1c34f00 | Name: _GLOBAL__sub_I_Visit.cpp
void __cdecl GLOBAL__sub_I_Visit_cpp()
{
  qword_2A92918 = (__int64)boost::system::generic_category();
  qword_2A92920 = (__int64)boost::system::generic_category();
  qword_2A92928 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


