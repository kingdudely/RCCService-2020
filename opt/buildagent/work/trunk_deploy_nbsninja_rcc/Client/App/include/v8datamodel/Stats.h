// Address: 0xed4d60 | Name: _ZN3RBX5Stats4Item20createBoundChildItemIjEEN5boost10shared_ptrIS1_EEPKcRKT_
_QWORD *__fastcall RBX::Stats::Item::createBoundChildItem<unsigned int>(
        _QWORD *a1,
        RBX::Instance *this,
        const char *name,
        unsigned int *v)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  struct _Unwind_Exception *v12; // rbx
  volatile signed __int32 *v13; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Stats::Item *v16; // [rsp+28h] [rbp-40h]
  unsigned int *args; // [rsp+30h] [rbp-38h] BYREF

  v5 = this;
  args = v;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<unsigned int>,unsigned int const*>((const unsigned int **)&args);
  v6 = (RBX::Instance *)dest;
  *a1 = dest;
  v13 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  a1[1] = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(name);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    _Unwind_Resume(v12);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v16 = (RBX::Stats::Item *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, name, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return a1;
}


// Address: 0xed59d0 | Name: _ZNK3RBX5Stats4Item11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Stats::Item::askAddChild(const RBX::Stats::Item *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0xed5ce0 | Name: _ZN3RBX5Stats14TypedStatsItemIjE5derefEPKj
const unsigned int *__fastcall RBX::Stats::TypedStatsItem<unsigned int>::deref(const unsigned int *value)
{
  return value;
}


// Address: 0xed5cf0 | Name: _ZN3RBX5Stats14TypedStatsItemIjED2Ev
void __fastcall RBX::Stats::TypedStatsItem<unsigned int>::~TypedStatsItem(
        RBX::Stats::TypedStatsItem<unsigned int> *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2880F58;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0xed5d70 | Name: _ZN3RBX5Stats14TypedStatsItemIjED0Ev
void __fastcall RBX::Stats::TypedStatsItem<unsigned int>::~TypedStatsItem(
        RBX::Stats::TypedStatsItem<unsigned int> *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2880F58;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0xed5e00 | Name: _ZN3RBX5Stats14TypedStatsItemIjE6updateEv
void __fastcall RBX::Stats::TypedStatsItem<unsigned int>::update(RBX::Stats::TypedStatsItem<unsigned int> *this)
{
  __int64 v1; // rcx
  unsigned int v2[6]; // [rsp+0h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 20);
  if ( !v1 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v2, "call to empty boost::function");
    *(_QWORD *)v2 = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v2);
  }
  v2[0] = (*(__int64 (__fastcall **)(char *))((v1 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 168);
  RBX::Stats::Item::formatValue<unsigned int>(this, v2);
}


// Address: 0xfb4c90 | Name: _ZN3RBX5Stats4Item20createBoundChildItemImEEN5boost10shared_ptrIS1_EEPKcRKT_
_QWORD *__fastcall RBX::Stats::Item::createBoundChildItem<unsigned long>(
        _QWORD *a1,
        RBX::Instance *this,
        const char *name,
        unsigned __int64 *v)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  struct _Unwind_Exception *v12; // rbx
  volatile signed __int32 *v13; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Stats::Item *v16; // [rsp+28h] [rbp-40h]
  unsigned __int64 *args; // [rsp+30h] [rbp-38h] BYREF

  v5 = this;
  args = v;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<unsigned long>,unsigned long const*>((const unsigned __int64 **)&args);
  v6 = (RBX::Instance *)dest;
  *a1 = dest;
  v13 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  a1[1] = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(name);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    _Unwind_Resume(v12);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v16 = (RBX::Stats::Item *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, name, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return a1;
}


// Address: 0xfb4e10 | Name: _ZN3RBX5Stats4Item20createBoundChildItemIbEEN5boost10shared_ptrIS1_EEPKcRKT_
_QWORD *__fastcall RBX::Stats::Item::createBoundChildItem<bool>(
        _QWORD *a1,
        RBX::Instance *this,
        const char *name,
        bool *v)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  struct _Unwind_Exception *v12; // rbx
  volatile signed __int32 *v13; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Stats::Item *v16; // [rsp+28h] [rbp-40h]
  bool *args; // [rsp+30h] [rbp-38h] BYREF

  v5 = this;
  args = v;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<bool>,bool const*>((const bool **)&args);
  v6 = (RBX::Instance *)dest;
  *a1 = dest;
  v13 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  a1[1] = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(name);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    _Unwind_Resume(v12);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v16 = (RBX::Stats::Item *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, name, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return a1;
}


// Address: 0xfb4f90 | Name: _ZN3RBX5Stats4Item20createBoundChildItemIfEEN5boost10shared_ptrIS1_EEPKcRKT_
_QWORD *__fastcall RBX::Stats::Item::createBoundChildItem<float>(
        _QWORD *a1,
        RBX::Instance *this,
        const char *name,
        float *v)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  struct _Unwind_Exception *v12; // rbx
  volatile signed __int32 *v13; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Stats::Item *v16; // [rsp+28h] [rbp-40h]
  float *args; // [rsp+30h] [rbp-38h] BYREF

  v5 = this;
  args = v;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<float>,float const*>((const float **)&args);
  v6 = (RBX::Instance *)dest;
  *a1 = dest;
  v13 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  a1[1] = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(name);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    _Unwind_Resume(v12);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v16 = (RBX::Stats::Item *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, name, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return a1;
}


// Address: 0xfb51c0 | Name: _ZN3RBX5Stats4Item20createBoundChildItemIdEEN5boost10shared_ptrIS1_EEPKcRKT_
_QWORD *__fastcall RBX::Stats::Item::createBoundChildItem<double>(
        _QWORD *a1,
        RBX::Instance *this,
        const char *name,
        double *v)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  struct _Unwind_Exception *v12; // rbx
  volatile signed __int32 *v13; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Stats::Item *v16; // [rsp+28h] [rbp-40h]
  double *args; // [rsp+30h] [rbp-38h] BYREF

  v5 = this;
  args = v;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<double>,double const*>((const double **)&args);
  v6 = (RBX::Instance *)dest;
  *a1 = dest;
  v13 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  a1[1] = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(name);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    _Unwind_Resume(v12);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v16 = (RBX::Stats::Item *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, name, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return a1;
}


// Address: 0xfb5340 | Name: _ZN3RBX5Stats4Item20createBoundChildItemIiEEN5boost10shared_ptrIS1_EEPKcRKT_
_QWORD *__fastcall RBX::Stats::Item::createBoundChildItem<int>(
        _QWORD *a1,
        RBX::Instance *this,
        const char *name,
        int *v)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  struct _Unwind_Exception *v12; // rbx
  volatile signed __int32 *v13; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Stats::Item *v16; // [rsp+28h] [rbp-40h]
  int *args; // [rsp+30h] [rbp-38h] BYREF

  v5 = this;
  args = v;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<int>,int const*>((const int **)&args);
  v6 = (RBX::Instance *)dest;
  *a1 = dest;
  v13 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  a1[1] = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(name);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    _Unwind_Resume(v12);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v16 = (RBX::Stats::Item *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, name, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return a1;
}


// Address: 0xfb5590 | Name: _ZN3RBX5Stats4ItemD2Ev
void __fastcall RBX::Stats::Item::~Item(RBX::Stats::Item *this)
{
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0xfb67d0 | Name: _ZN3RBX5Stats14TypedStatsItemImE5derefEPKm
const unsigned __int64 *__fastcall RBX::Stats::TypedStatsItem<unsigned long>::deref(const unsigned __int64 *value)
{
  return value;
}


// Address: 0xfb67e0 | Name: _ZN3RBX5Stats14TypedStatsItemImED2Ev
void __fastcall RBX::Stats::TypedStatsItem<unsigned long>::~TypedStatsItem(
        RBX::Stats::TypedStatsItem<unsigned long> *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2887B38;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0xfb6860 | Name: _ZN3RBX5Stats14TypedStatsItemImED0Ev
void __fastcall RBX::Stats::TypedStatsItem<unsigned long>::~TypedStatsItem(
        RBX::Stats::TypedStatsItem<unsigned long> *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2887B38;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0xfb68f0 | Name: _ZN3RBX5Stats14TypedStatsItemImE6updateEv
void __fastcall RBX::Stats::TypedStatsItem<unsigned long>::update(RBX::Stats::TypedStatsItem<unsigned long> *this)
{
  __int64 v1; // rcx
  unsigned __int64 v2[3]; // [rsp+0h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 20);
  if ( !v1 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v2, "call to empty boost::function");
    v2[0] = (unsigned __int64)off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v2);
  }
  v2[0] = (*(__int64 (__fastcall **)(char *))((v1 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 168);
  RBX::Stats::Item::formatValue<unsigned long>(this, v2);
}


// Address: 0xfb6c80 | Name: _ZN3RBX5Stats14TypedStatsItemIbE5derefEPKb
const bool *__fastcall RBX::Stats::TypedStatsItem<bool>::deref(const bool *value)
{
  return value;
}


// Address: 0xfb6c90 | Name: _ZN3RBX5Stats14TypedStatsItemIbED2Ev
void __fastcall RBX::Stats::TypedStatsItem<bool>::~TypedStatsItem(RBX::Stats::TypedStatsItem<bool> *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2887D18;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0xfb6d10 | Name: _ZN3RBX5Stats14TypedStatsItemIbED0Ev
void __fastcall RBX::Stats::TypedStatsItem<bool>::~TypedStatsItem(RBX::Stats::TypedStatsItem<bool> *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2887D18;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0xfb6da0 | Name: _ZN3RBX5Stats14TypedStatsItemIbE6updateEv
void __fastcall RBX::Stats::TypedStatsItem<bool>::update(RBX::Stats::TypedStatsItem<bool> *this)
{
  __int64 v1; // rcx
  bool v2[24]; // [rsp+0h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 20);
  if ( !v1 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v2, "call to empty boost::function");
    *(_QWORD *)v2 = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v2);
  }
  v2[0] = (*(__int64 (__fastcall **)(char *))((v1 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 168);
  RBX::Stats::Item::formatValue<bool>(this, v2);
}


// Address: 0xfb7130 | Name: _ZN3RBX5Stats14TypedStatsItemIfE5derefEPKf
const float *__fastcall RBX::Stats::TypedStatsItem<float>::deref(const float *value)
{
  return value;
}


// Address: 0xfb7140 | Name: _ZN3RBX5Stats14TypedStatsItemIfED2Ev
void __fastcall RBX::Stats::TypedStatsItem<float>::~TypedStatsItem(RBX::Stats::TypedStatsItem<float> *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2887EF8;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0xfb71c0 | Name: _ZN3RBX5Stats14TypedStatsItemIfED0Ev
void __fastcall RBX::Stats::TypedStatsItem<float>::~TypedStatsItem(RBX::Stats::TypedStatsItem<float> *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2887EF8;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0xfb7250 | Name: _ZN3RBX5Stats14TypedStatsItemIfE6updateEv
void __fastcall RBX::Stats::TypedStatsItem<float>::update(RBX::Stats::TypedStatsItem<float> *this)
{
  __int64 v1; // rax
  float v2[6]; // [rsp+0h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 20);
  if ( !v1 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v2, "call to empty boost::function");
    *(_QWORD *)v2 = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v2);
  }
  v2[0] = (*(float (__fastcall **)(char *))((v1 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 168);
  RBX::Stats::Item::formatValue<float>(this, v2);
}


// Address: 0xfb7760 | Name: _ZN3RBX5Stats14TypedStatsItemIdE5derefEPKd
const double *__fastcall RBX::Stats::TypedStatsItem<double>::deref(const double *value)
{
  return value;
}


// Address: 0xfb7770 | Name: _ZN3RBX5Stats14TypedStatsItemIdED2Ev
void __fastcall RBX::Stats::TypedStatsItem<double>::~TypedStatsItem(RBX::Stats::TypedStatsItem<double> *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2888138;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0xfb77f0 | Name: _ZN3RBX5Stats14TypedStatsItemIdED0Ev
void __fastcall RBX::Stats::TypedStatsItem<double>::~TypedStatsItem(RBX::Stats::TypedStatsItem<double> *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2888138;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0xfb7880 | Name: _ZN3RBX5Stats14TypedStatsItemIdE6updateEv
void __fastcall RBX::Stats::TypedStatsItem<double>::update(RBX::Stats::TypedStatsItem<double> *this)
{
  __int64 v1; // rax
  double v2[3]; // [rsp+0h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 20);
  if ( !v1 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v2, "call to empty boost::function");
    *(_QWORD *)&v2[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v2);
  }
  v2[0] = (*(double (__fastcall **)(char *))((v1 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 168);
  RBX::Stats::Item::formatValue<double>(this, v2);
}


// Address: 0xfb7c10 | Name: _ZN3RBX5Stats14TypedStatsItemIiE5derefEPKi
const int *__fastcall RBX::Stats::TypedStatsItem<int>::deref(const int *value)
{
  return value;
}


// Address: 0xfb7c20 | Name: _ZN3RBX5Stats14TypedStatsItemIiED2Ev
void __fastcall RBX::Stats::TypedStatsItem<int>::~TypedStatsItem(RBX::Stats::TypedStatsItem<int> *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2888318;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0xfb7ca0 | Name: _ZN3RBX5Stats14TypedStatsItemIiED0Ev
void __fastcall RBX::Stats::TypedStatsItem<int>::~TypedStatsItem(RBX::Stats::TypedStatsItem<int> *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2888318;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0xfb7d30 | Name: _ZN3RBX5Stats14TypedStatsItemIiE6updateEv
void __fastcall RBX::Stats::TypedStatsItem<int>::update(RBX::Stats::TypedStatsItem<int> *this)
{
  __int64 v1; // rcx
  int v2[6]; // [rsp+0h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 20);
  if ( !v1 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v2, "call to empty boost::function");
    *(_QWORD *)v2 = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v2);
  }
  v2[0] = (*(__int64 (__fastcall **)(char *))((v1 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 168);
  RBX::Stats::Item::formatValue<int>(this, v2);
}


// Address: 0x11e1d70 | Name: _ZN3RBX5Stats4Item15createChildItemIiEEN5boost10shared_ptrIS1_EEPKcNS3_9function0IT_EE
RBX::Stats::Item *__fastcall RBX::Stats::Item::createChildItem<int>(
        RBX::Stats::Item *this,
        RBX::Instance *name,
        const char *a3,
        boost::function0<int> *a4)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  struct _Unwind_Exception *v12; // rbx
  volatile signed __int32 *v13; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  const char *v16; // [rsp+30h] [rbp-38h]

  v5 = name;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<int>,boost::function0<int> &>(a4);
  v6 = (RBX::Instance *)dest;
  *(_QWORD *)this = dest;
  v13 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  *((_QWORD *)this + 1) = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(a3);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    _Unwind_Resume(v12);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v16 = (const char *)name;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = name;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, a3, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return this;
}


// Address: 0x11e3df0 | Name: _ZN3RBX5Stats14TypedStatsItemIiEC2EN5boost9function0IiEE
void __fastcall RBX::Stats::TypedStatsItem<int>::TypedStatsItem(RBX::Stats::TypedStatsItem<int> *this, __int64 *a2)
{
  __int64 v2; // rax

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28810B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_QWORD *)this = &off_2888318;
  *((_QWORD *)this + 20) = 0;
  v2 = *a2;
  if ( *a2 )
  {
    *((_QWORD *)this + 20) = v2;
    if ( (v2 & 1) != 0 )
    {
      *((_QWORD *)this + 23) = a2[3];
      *(_OWORD *)((char *)this + 168) = *(_OWORD *)(a2 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, char *, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, (char *)this + 168, 0);
    }
  }
}


// Address: 0x1ad9a80 | Name: _ZN3RBX5Stats4Item15getStringValue2Ev
RBX::Stats::Item *__fastcall RBX::Stats::Item::getStringValue2(RBX::Stats::Item *this, __int64 a2)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 304LL))(a2);
  std::string::basic_string(this, a2 + 136);
  return this;
}


// Address: 0x1ad9ac0 | Name: _ZN3RBX5Stats4Item8getValueEv
double __fastcall RBX::Stats::Item::getValue(RBX::Stats::Item *this)
{
  (*(void (__fastcall **)(RBX::Stats::Item *))(*(_QWORD *)this + 304LL))(this);
  return *((double *)this + 16);
}


// Address: 0x1ada5f0 | Name: _ZN3RBX5Stats4ItemD0Ev
void __fastcall RBX::Stats::Item::~Item(RBX::Stats::Item *this)
{
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1ada7e0 | Name: _ZN3RBX5Stats12StatsServiceD2Ev
void __fastcall RBX::Stats::StatsService::~StatsService(RBX::Stats::StatsService *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rbx
  void *v13; // rdi
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rbx
  void *v17; // rdi
  volatile signed __int32 *v18; // rbx

  *(_QWORD *)this = &off_294CA88;
  std::__vector_base<RBX::Stats::PaginatedTextureByMemoryRequest>::~__vector_base((RBX::Stats::StatsService *)((char *)this + 408));
  v2 = *((_QWORD *)this + 47);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 48);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 47);
    }
    else
    {
      do
      {
        v4 = v3 - 32;
        if ( (*(_BYTE *)(v3 - 32) & 1) != 0 )
          operator delete(*(void **)(v3 - 16));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 47);
    }
    *((_QWORD *)this + 48) = v2;
    operator delete(v5);
  }
  std::__vector_base<RBX::Stats::PaginatedTextureByMemoryRequest>::~__vector_base((RBX::Stats::StatsService *)((char *)this + 336));
  v6 = *((_QWORD *)this + 38);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 39);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 38);
    }
    else
    {
      do
      {
        v8 = v7 - 32;
        if ( (*(_BYTE *)(v7 - 32) & 1) != 0 )
          operator delete(*(void **)(v7 - 16));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 38);
    }
    *((_QWORD *)this + 39) = v6;
    operator delete(v9);
  }
  std::__vector_base<RBX::Stats::PaginatedTextureByMemoryRequest>::~__vector_base((RBX::Stats::StatsService *)((char *)this + 264));
  v10 = *((_QWORD *)this + 29);
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 30);
    if ( v11 == v10 )
    {
      v13 = (void *)*((_QWORD *)this + 29);
    }
    else
    {
      do
      {
        v12 = v11 - 32;
        if ( (*(_BYTE *)(v11 - 32) & 1) != 0 )
          operator delete(*(void **)(v11 - 16));
        v11 = v12;
      }
      while ( v10 != v12 );
      v13 = (void *)*((_QWORD *)this + 29);
    }
    *((_QWORD *)this + 30) = v10;
    operator delete(v13);
  }
  std::__vector_base<RBX::Stats::PaginatedTextureByMemoryRequest>::~__vector_base((RBX::Stats::StatsService *)((char *)this + 192));
  v14 = *((_QWORD *)this + 20);
  if ( v14 )
  {
    v15 = *((_QWORD *)this + 21);
    if ( v15 == v14 )
    {
      v17 = (void *)*((_QWORD *)this + 20);
    }
    else
    {
      do
      {
        v16 = v15 - 32;
        if ( (*(_BYTE *)(v15 - 32) & 1) != 0 )
          operator delete(*(void **)(v15 - 16));
        v15 = v16;
      }
      while ( v14 != v16 );
      v17 = (void *)*((_QWORD *)this + 20);
    }
    *((_QWORD *)this + 21) = v14;
    operator delete(v17);
  }
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1ada9c0 | Name: _ZN3RBX5Stats12StatsServiceD0Ev
void __fastcall RBX::Stats::StatsService::~StatsService(RBX::Stats::StatsService *this)
{
  RBX::Stats::StatsService::~StatsService(this);
  operator delete(this);
}


// Address: 0x1adaa10 | Name: _ZNK3RBX5Stats12StatsService11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Stats::StatsService::askAddChild(
        const RBX::Stats::StatsService *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(this);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1add6d0 | Name: _ZN3RBX5Stats12TypedMemItemD0Ev
void __fastcall RBX::Stats::TypedMemItem::~TypedMemItem(RBX::Stats::TypedMemItem *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2887B38;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1add750 | Name: _ZN3RBX5Stats12TypedMemItem6updateEv
void __fastcall RBX::Stats::TypedMemItem::update(RBX::Stats::TypedMemItem *this)
{
  __int64 v1; // rcx
  __int64 v2; // rax
  __m128d v3; // xmm0
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  _QWORD v8[3]; // [rsp+8h] [rbp-40h] BYREF
  __m128 v9; // [rsp+20h] [rbp-28h]

  v1 = *((_QWORD *)this + 20);
  if ( !v1 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v8, "call to empty boost::function");
    v8[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v8);
  }
  v2 = (*(__int64 (__fastcall **)(char *))((v1 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 168);
  v3 = _mm_sub_pd(
         (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)v2, (__m128i)xmmword_3E4930),
         *(__m128d *)(&errorFunction.functor.data + 8));
  v9 = (__m128)_mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v3, 78), v3);
  RBX::Stats::formatMem((RBX::Stats *)v8, v2);
  _mm_storel_ps((double *)this + 16, v9);
  std::string::operator=((soap *)((char *)this + 136), (int)v8, v4, v5, v6, v7);
  if ( (v8[0] & 1) != 0 )
    operator delete((void *)v8[2]);
}


// Address: 0x1add9c0 | Name: _ZN3RBX5Stats16TypedPercentItemD0Ev
void __fastcall RBX::Stats::TypedPercentItem::~TypedPercentItem(RBX::Stats::TypedPercentItem *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2887EF8;
  v1 = *((_QWORD *)this + 20);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1adda40 | Name: _ZN3RBX5Stats16TypedPercentItem6updateEv
void __fastcall RBX::Stats::TypedPercentItem::update(RBX::Stats::TypedPercentItem *this)
{
  __int64 v1; // rax
  float v2; // xmm0_4
  _QWORD v3[3]; // [rsp+0h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 20);
  if ( !v1 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v3, "call to empty boost::function");
    v3[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v3);
  }
  v2 = ((__m128 (__fastcall *)(char *))*(_QWORD *)((v1 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 168).m128_f32[0];
  RBX::Stats::Item::formatValue(this, v2, "%.1f%%", 100.0 * v2);
}


// Address: 0x1c52c50 | Name: _ZN3RBX5Stats4Item15createChildItemIdEEN5boost10shared_ptrIS1_EEPKcNS3_9function0IT_EE
RBX::Stats::Item *__fastcall RBX::Stats::Item::createChildItem<double>(
        RBX::Stats::Item *this,
        RBX::Instance *name,
        const char *a3,
        boost::function0<double> *a4)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  double v12; // xmm0_8
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  volatile signed __int32 *v15; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  const char *v18; // [rsp+30h] [rbp-38h]

  v5 = name;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<double>,boost::function0<double> &>(a4);
  v6 = (RBX::Instance *)dest;
  *(_QWORD *)this = dest;
  v15 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  *((_QWORD *)this + 1) = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(a3);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v14 = v13;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v15 + 16LL))(v15, v12);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    _Unwind_Resume(v14);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v18 = (const char *)name;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = name;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, a3, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return this;
}


// Address: 0x1c52dd0 | Name: _ZN3RBX5Stats4Item15createChildItemIfEEN5boost10shared_ptrIS1_EEPKcNS3_9function0IT_EE
RBX::Stats::Item *__fastcall RBX::Stats::Item::createChildItem<float>(
        RBX::Stats::Item *this,
        RBX::Instance *name,
        const char *a3,
        boost::function0<float> *a4)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  double v12; // xmm0_8
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  volatile signed __int32 *v15; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  const char *v18; // [rsp+30h] [rbp-38h]

  v5 = name;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<float>,boost::function0<float> &>(a4);
  v6 = (RBX::Instance *)dest;
  *(_QWORD *)this = dest;
  v15 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  *((_QWORD *)this + 1) = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(a3);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v14 = v13;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v15 + 16LL))(v15, v12);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    _Unwind_Resume(v14);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v18 = (const char *)name;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = name;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, a3, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return this;
}


// Address: 0x1c53420 | Name: _ZN3RBX5Stats14TypedStatsItemIdEC2EN5boost9function0IdEE
void __fastcall RBX::Stats::TypedStatsItem<double>::TypedStatsItem(
        RBX::Stats::TypedStatsItem<double> *this,
        __int64 *a2)
{
  __int64 v2; // rax

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28810B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_QWORD *)this = &off_2888138;
  *((_QWORD *)this + 20) = 0;
  v2 = *a2;
  if ( *a2 )
  {
    *((_QWORD *)this + 20) = v2;
    if ( (v2 & 1) != 0 )
    {
      *((_QWORD *)this + 23) = a2[3];
      *(_OWORD *)((char *)this + 168) = *(_OWORD *)(a2 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, char *, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, (char *)this + 168, 0);
    }
  }
}


// Address: 0x1c53700 | Name: _ZN3RBX5Stats14TypedStatsItemIfEC2EN5boost9function0IfEE
void __fastcall RBX::Stats::TypedStatsItem<float>::TypedStatsItem(RBX::Stats::TypedStatsItem<float> *this, __int64 *a2)
{
  __int64 v2; // rax

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28810B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_QWORD *)this = &off_2887EF8;
  *((_QWORD *)this + 20) = 0;
  v2 = *a2;
  if ( *a2 )
  {
    *((_QWORD *)this + 20) = v2;
    if ( (v2 & 1) != 0 )
    {
      *((_QWORD *)this + 23) = a2[3];
      *(_OWORD *)((char *)this + 168) = *(_OWORD *)(a2 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, char *, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, (char *)this + 168, 0);
    }
  }
}


