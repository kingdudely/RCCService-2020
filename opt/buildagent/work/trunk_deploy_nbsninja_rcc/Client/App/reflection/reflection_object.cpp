// Address: 0x1101710 | Name: _ZN3RBX10Reflection15ClassDescriptor10allClassesEv
RBX::Reflection::ClassDescriptor::ClassDescriptors *__cdecl RBX::Reflection::ClassDescriptor::allClasses()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A0A928) )
  {
    if ( !(_BYTE)byte_2A0A948 && __cxa_guard_acquire(&byte_2A0A948) )
    {
      *(_OWORD *)&_position.__i = 0;
      qword_2A0A940 = 0;
      __cxa_atexit(
        (void (*)(void *))std::__vector_base<RBX::Reflection::ClassDescriptor *>::~__vector_base,
        &_position,
        &dso_handle);
      __cxa_guard_release(&byte_2A0A948);
    }
    boost::thread_detail::commit_once_region(&stru_2A0A928);
  }
  if ( !(_BYTE)byte_2A0A948 && __cxa_guard_acquire(&byte_2A0A948) )
  {
    *(_OWORD *)&_position.__i = 0;
    qword_2A0A940 = 0;
    __cxa_atexit(
      (void (*)(void *))std::__vector_base<RBX::Reflection::ClassDescriptor *>::~__vector_base,
      &_position,
      &dso_handle);
    __cxa_guard_release(&byte_2A0A948);
  }
  return &_position;
}


// Address: 0x11017f0 | Name: _ZN3RBX10Reflection15ClassDescriptorC2Ev
void __fastcall RBX::Reflection::ClassDescriptor::ClassDescriptor(RBX::Reflection::ClassDescriptor *this)
{
  unsigned int UncountedIndex; // eax
  RBX::Reflection::Descriptor::Attributes v3; // 0:dl.1,8:rcx.8

  UncountedIndex = RBX::Reflection::Logging::GetUncountedIndex();
  v3.isDeprecated = 0;
  v3.preferred = 0;
  RBX::Reflection::Descriptor::Descriptor((RBX::Reflection::Descriptor *)this, "<<<ROOT>>>", v3, UncountedIndex);
  *(_QWORD *)this = &off_2898CB0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = &uri_string;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 7) = 0;
  *(_OWORD *)((char *)this + 152) = (unsigned __int64)RBX::Reflection::MemberDescriptorContainerBase::dummyDescriptorAdd;
  *((_QWORD *)this + 21) = (char *)this + 40;
  *((_QWORD *)this + 18) = (char *)off_2898DC8 + 1;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = &uri_string;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *((_OWORD *)this + 18) = (unsigned __int64)RBX::Reflection::MemberDescriptorContainerBase::dummyDescriptorAdd;
  *((_QWORD *)this + 38) = (char *)this + 176;
  *((_QWORD *)this + 35) = (char *)off_2898DC8 + 1;
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_QWORD *)this + 46) = &uri_string;
  *((_OWORD *)this + 25) = 0;
  *((_OWORD *)this + 24) = 0;
  *(_OWORD *)((char *)this + 424) = (unsigned __int64)RBX::Reflection::MemberDescriptorContainerBase::dummyDescriptorAdd;
  *((_QWORD *)this + 55) = (char *)this + 312;
  *((_QWORD *)this + 52) = (char *)off_2898DC8 + 1;
  *((_OWORD *)this + 30) = 0;
  *((_OWORD *)this + 29) = 0;
  *((_OWORD *)this + 28) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_QWORD *)this + 63) = &uri_string;
  *(_OWORD *)((char *)this + 536) = 0;
  *(_OWORD *)((char *)this + 520) = 0;
  *((_OWORD *)this + 35) = (unsigned __int64)RBX::Reflection::MemberDescriptorContainerBase::dummyDescriptorAdd;
  *((_QWORD *)this + 72) = (char *)this + 448;
  *((_QWORD *)this + 69) = (char *)off_2898DC8 + 1;
  *(_OWORD *)((char *)this + 616) = 0;
  *(_OWORD *)((char *)this + 600) = 0;
  *(_OWORD *)((char *)this + 584) = 0;
  *((_QWORD *)this + 79) = 0;
  *((_QWORD *)this + 80) = &uri_string;
  *((_OWORD *)this + 42) = 0;
  *((_OWORD *)this + 41) = 0;
  *(_OWORD *)((char *)this + 696) = (unsigned __int64)RBX::Reflection::MemberDescriptorContainerBase::dummyDescriptorAdd;
  *((_QWORD *)this + 89) = (char *)this + 584;
  *((_QWORD *)this + 86) = (char *)off_2898DC8 + 1;
  *((_DWORD *)this + 180) = 0;
  *((_BYTE *)this + 724) = *((_BYTE *)this + 724) & 0xE0 | 0xD;
  *((_WORD *)this + 363) = 0;
  *((_WORD *)this + 364) = 0;
  *((_OWORD *)this + 50) = 0;
  *((_OWORD *)this + 49) = 0;
  *((_OWORD *)this + 48) = 0;
  *((_OWORD *)this + 47) = 0;
  *((_OWORD *)this + 46) = 0;
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    (RBX::Reflection::ClassDescriptor *)((char *)this + 40),
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_Property);
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    (RBX::Reflection::ClassDescriptor *)((char *)this + 176),
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_Event);
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    (RBX::Reflection::ClassDescriptor *)((char *)this + 312),
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_Function);
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    (RBX::Reflection::ClassDescriptor *)((char *)this + 448),
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_YieldFunction);
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    (RBX::Reflection::ClassDescriptor *)((char *)this + 584),
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_Callback);
}


// Address: 0x1101af0 | Name: _ZN3RBX10Reflection15ClassDescriptor27transferDeferredDescriptorsEv
void __fastcall RBX::Reflection::ClassDescriptor::transferDeferredDescriptors(RBX::Reflection::ClassDescriptor *this)
{
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    (RBX::Reflection::ClassDescriptor *)((char *)this + 40),
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_Property);
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    (RBX::Reflection::ClassDescriptor *)((char *)this + 176),
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_Event);
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    (RBX::Reflection::ClassDescriptor *)((char *)this + 312),
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_Function);
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    (RBX::Reflection::ClassDescriptor *)((char *)this + 448),
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_YieldFunction);
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    (RBX::Reflection::ClassDescriptor *)((char *)this + 584),
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_Callback);
}


// Address: 0x1101b50 | Name: _ZN3RBX10Reflection29MemberDescriptorContainerBaseD2Ev
void __fastcall RBX::Reflection::MemberDescriptorContainerBase::~MemberDescriptorContainerBase(
        RBX::Reflection::MemberDescriptorContainerBase *this)
{
  __int64 v2; // rax
  void (__fastcall *v3)(char *, char *, __int64); // rax
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    if ( (v2 & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(char *, char *, __int64))(v2 & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3((char *)this + 112, (char *)this + 112, 2);
    }
    *((_QWORD *)this + 13) = 0;
  }
  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    *((_QWORD *)this + 10) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    *((_QWORD *)this + 4) = v5;
    operator delete(v5);
  }
  v6 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    *((_QWORD *)this + 1) = v6;
    operator delete(v6);
  }
}


// Address: 0x1101bd0 | Name: _ZN3RBX10Reflection15ClassDescriptor17onDescriptorAddedEPNS0_16MemberDescriptorENS1_14DescriptorTypeE
void __fastcall RBX::Reflection::ClassDescriptor::onDescriptorAdded(
        RBX::Reflection::ClassDescriptor *this,
        RBX::Reflection::MemberDescriptor *desc,
        RBX::Reflection::ClassDescriptor::DescriptorType type)
{
  const RBX::Name *name; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  RBX::Reflection::ClassDescriptor::DescriptorType v8; // ebx
  unsigned __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  __int64 v13; // rbp

  name = desc->name;
  v6 = *((_QWORD *)this + 97);
  v7 = (*((_QWORD *)this + 98) - v6) >> 3;
  if ( *((_QWORD *)this + 100) >= v7 >> 2 )
  {
    v8 = type;
    RBX::detail::DenseHashTable<RBX::Name const*,std::pair<RBX::Name const*,RBX::Reflection::ClassDescriptor::DescriptorEntry>,RBX::detail::ItemInterfaceMap<RBX::Name const*,RBX::Reflection::ClassDescriptor::DescriptorEntry>,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::rehash((RBX::Reflection::ClassDescriptor *)((char *)this + 776));
    type = v8;
    v6 = *((_QWORD *)this + 97);
    v7 = (*((_QWORD *)this + 98) - v6) >> 3;
  }
  v9 = 0xAAAAAAAAAAAAAAABLL * v7 - 1;
  v10 = (__int64)name + ((unsigned __int64)name >> 3);
  v11 = 0;
  while ( 1 )
  {
    v12 = v9 & v10;
    v13 = v6 + 24 * v12;
    if ( *(_QWORD *)v13 == *((_QWORD *)this + 101) )
      break;
    if ( *(const RBX::Name **)v13 == name )
      goto LABEL_9;
    v10 = v11 + v12 + 1;
    if ( ++v11 > v9 )
    {
      v13 = 0;
      goto LABEL_9;
    }
  }
  *(_QWORD *)v13 = name;
  ++*((_QWORD *)this + 100);
LABEL_9:
  *(_QWORD *)(v13 + 8) = desc;
  *(_DWORD *)(v13 + 16) = type;
}


// Address: 0x1101cb0 | Name: _ZN3RBX10Reflection15ClassDescriptorC2ERS1_PKcbNS1_10AttributesENS_8Security11PermissionsEPKj
void __fastcall RBX::Reflection::ClassDescriptor::ClassDescriptor(
        RBX::Reflection::ClassDescriptor *this,
        RBX::Reflection::ClassDescriptor *base,
        const char *name,
        bool isService,
        RBX::Reflection::ClassDescriptor::Attributes attributes,
        RBX::Security::Permissions security,
        const unsigned int *memoryCategory)
{
  unsigned int UncountedIndex; // eax
  std::vector<RBX::Reflection::ClassDescriptor *>::const_iterator v10; // rbx
  __int64 v11; // r15
  __int64 v12; // r15
  __int64 v13; // r15
  unsigned __int8 *v14; // r12
  unsigned __int64 v15; // r13
  unsigned __int8 *v16; // rdi
  unsigned __int64 v17; // r14
  size_t v18; // r14
  const void *v19; // rsi
  unsigned __int64 v20; // rbp
  size_t v21; // rbp
  const void *v22; // rdi
  size_t v23; // rdx
  RBX::Reflection::ClassDescriptor *const *v24; // rcx
  int v25; // eax
  std::__wrap_iter<RBX::Reflection::ClassDescriptor *const *>::iterator_type i; // r15
  __int64 v27; // r13
  unsigned __int8 *v28; // r12
  unsigned __int64 v29; // rbp
  unsigned __int8 *v30; // rdi
  unsigned __int64 v31; // rbx
  size_t v32; // rbx
  const void *v33; // rsi
  unsigned __int64 v34; // r14
  size_t v35; // r14
  const void *v36; // rdi
  size_t v37; // rdx
  RBX::Reflection::ClassDescriptor *const *v38; // rcx
  int v39; // eax
  std::vector<RBX::Reflection::ClassDescriptor *>::value_type __x; // [rsp+20h] [rbp-68h] BYREF
  RBX::Reflection::MemberDescriptorContainerBase *v44; // [rsp+28h] [rbp-60h]
  RBX::Reflection::MemberDescriptorContainerBase *v45; // [rsp+30h] [rbp-58h]
  RBX::Reflection::MemberDescriptorContainerBase *container; // [rsp+38h] [rbp-50h]
  char *v47; // [rsp+40h] [rbp-48h]
  char *v48; // [rsp+48h] [rbp-40h]
  std::vector<RBX::Reflection::ClassDescriptor *> *v49; // [rsp+50h] [rbp-38h]

  UncountedIndex = RBX::Reflection::Logging::GetUncountedIndex();
  RBX::Reflection::Descriptor::Descriptor(
    (RBX::Reflection::Descriptor *)this,
    name,
    attributes.RBX::Reflection::Descriptor::Attributes,
    UncountedIndex);
  *(_QWORD *)this = &off_2898CB0;
  RBX::Reflection::MemberDescriptorContainerBase::MemberDescriptorContainerBase(
    (RBX::Reflection::ClassDescriptor *)((char *)this + 40),
    (RBX::Reflection::ClassDescriptor *)((char *)base + 40));
  v48 = (char *)this + 40;
  RBX::Reflection::MemberDescriptorContainerBase::MemberDescriptorContainerBase(
    (RBX::Reflection::ClassDescriptor *)((char *)this + 176),
    (RBX::Reflection::ClassDescriptor *)((char *)base + 176));
  container = (RBX::Reflection::ClassDescriptor *)((char *)this + 312);
  v47 = (char *)this + 176;
  RBX::Reflection::MemberDescriptorContainerBase::MemberDescriptorContainerBase(
    (RBX::Reflection::ClassDescriptor *)((char *)this + 312),
    (RBX::Reflection::ClassDescriptor *)((char *)base + 312));
  v45 = (RBX::Reflection::ClassDescriptor *)((char *)this + 448);
  RBX::Reflection::MemberDescriptorContainerBase::MemberDescriptorContainerBase(
    (RBX::Reflection::ClassDescriptor *)((char *)this + 448),
    (RBX::Reflection::ClassDescriptor *)((char *)base + 448));
  v44 = (RBX::Reflection::ClassDescriptor *)((char *)this + 584);
  RBX::Reflection::MemberDescriptorContainerBase::MemberDescriptorContainerBase(
    (RBX::Reflection::ClassDescriptor *)((char *)this + 584),
    (RBX::Reflection::ClassDescriptor *)((char *)base + 584));
  *((_DWORD *)this + 180) = security;
  *((_BYTE *)this + 724) = ((unsigned int)attributes.flags >> 1) & 0xC
                         | ((unsigned int)attributes.flags >> 1) & 3
                         | *((_BYTE *)this + 724) & 0xE0
                         | (16 * isService);
  *((_QWORD *)this + 92) = memoryCategory;
  *((_QWORD *)this + 93) = base;
  *((_OWORD *)this + 50) = 0;
  *((_OWORD *)this + 49) = 0;
  *((_OWORD *)this + 48) = 0;
  *((_OWORD *)this + 47) = 0;
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    (RBX::Reflection::ClassDescriptor *)((char *)this + 40),
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_Property);
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    (RBX::Reflection::ClassDescriptor *)((char *)this + 176),
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_Event);
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    container,
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_Function);
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    v45,
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_YieldFunction);
  RBX::Reflection::ClassDescriptor::transferDescriptors(
    this,
    v44,
    RBX::Reflection::ClassDescriptor::DescriptorType::DescriptorType_Callback);
  ++dword_2A0A92C;
  v10.__i = (std::__wrap_iter<RBX::Reflection::ClassDescriptor *const *>::iterator_type)*((_QWORD *)base + 94);
  v11 = *((_QWORD *)base + 95);
  v49 = (RBX::Reflection::ClassDescriptor *)((char *)base + 752);
  v12 = v11 - (unsigned __int64)v10.__i;
  if ( v12 )
  {
    v13 = v12 >> 3;
    v14 = (unsigned __int8 *)*((_QWORD *)this + 1);
    v15 = v13;
    do
    {
      v15 = (__int64)(v13 + (v15 >> 63)) >> 1;
      v16 = (unsigned __int8 *)*((_QWORD *)v10.__i[v15] + 1);
      if ( v16 != v14 )
      {
        v17 = *v14;
        if ( (v17 & 1) != 0 )
        {
          v18 = *((_QWORD *)v14 + 1);
          v19 = (const void *)*((_QWORD *)v14 + 2);
        }
        else
        {
          v18 = v17 >> 1;
          v19 = v14 + 1;
        }
        v20 = *v16;
        if ( (v20 & 1) != 0 )
        {
          v21 = *((_QWORD *)v16 + 1);
          v22 = (const void *)*((_QWORD *)v16 + 2);
        }
        else
        {
          v21 = v20 >> 1;
          v22 = v16 + 1;
        }
        v23 = v18;
        if ( v18 >= v21 )
          v23 = v21;
        v24 = &v10.__i[v15];
        if ( v23 )
        {
          v25 = memcmp(v22, v19, v23);
          v24 = &v10.__i[v15];
          if ( v25 )
          {
            if ( v25 >= 0 )
              goto LABEL_18;
LABEL_17:
            v15 = v13 + ~v15;
            v10.__i = v24 + 1;
            goto LABEL_18;
          }
        }
        if ( v21 < v18 )
          goto LABEL_17;
      }
LABEL_18:
      v13 = v15;
    }
    while ( v15 );
  }
  __x = this;
  std::vector<RBX::Reflection::ClassDescriptor *>::insert(v49, v10, &__x);
  RBX::Reflection::ClassDescriptor::allClasses();
  i = _position.__i;
  RBX::Reflection::ClassDescriptor::allClasses();
  if ( (std::__wrap_iter<RBX::Reflection::ClassDescriptor *const *>::iterator_type)unk_2A0A938 != i )
  {
    v27 = (__int64)(unk_2A0A938 - (_QWORD)i) >> 3;
    v28 = (unsigned __int8 *)*((_QWORD *)this + 1);
    v29 = v27;
    do
    {
      v29 = (__int64)(v27 + (v29 >> 63)) >> 1;
      v30 = (unsigned __int8 *)*((_QWORD *)i[v29] + 1);
      if ( v30 != v28 )
      {
        v31 = *v28;
        if ( (v31 & 1) != 0 )
        {
          v32 = *((_QWORD *)v28 + 1);
          v33 = (const void *)*((_QWORD *)v28 + 2);
        }
        else
        {
          v32 = v31 >> 1;
          v33 = v28 + 1;
        }
        v34 = *v30;
        if ( (v34 & 1) != 0 )
        {
          v35 = *((_QWORD *)v30 + 1);
          v36 = (const void *)*((_QWORD *)v30 + 2);
        }
        else
        {
          v35 = v34 >> 1;
          v36 = v30 + 1;
        }
        v37 = v32;
        if ( v32 >= v35 )
          v37 = v35;
        v38 = &i[v29];
        if ( v37 )
        {
          v39 = memcmp(v36, v33, v37);
          v38 = &i[v29];
          if ( v39 )
          {
            if ( v39 >= 0 )
              goto LABEL_36;
LABEL_35:
            v29 = v27 + ~v29;
            i = v38 + 1;
            goto LABEL_36;
          }
        }
        if ( v35 < v32 )
          goto LABEL_35;
      }
LABEL_36:
      v27 = v29;
    }
    while ( v29 );
  }
  RBX::Reflection::ClassDescriptor::allClasses();
  __x = this;
  std::vector<RBX::Reflection::ClassDescriptor *>::insert(
    (std::vector<RBX::Reflection::ClassDescriptor *> *)&_position,
    (std::vector<RBX::Reflection::ClassDescriptor *>::const_iterator)i,
    &__x);
}


// Address: 0x1102120 | Name: _ZN3RBX10Reflection15ClassDescriptorD2Ev
void __fastcall RBX::Reflection::ClassDescriptor::~ClassDescriptor(RBX::Reflection::ClassDescriptor *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = &off_2898CB0;
  --dword_2A0A92C;
  v2 = (void *)*((_QWORD *)this + 97);
  if ( v2 )
  {
    *((_QWORD *)this + 98) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 94);
  if ( v3 )
  {
    *((_QWORD *)this + 95) = v3;
    operator delete(v3);
  }
  RBX::Reflection::MemberDescriptorContainerBase::~MemberDescriptorContainerBase((RBX::Reflection::ClassDescriptor *)((char *)this + 584));
  RBX::Reflection::MemberDescriptorContainerBase::~MemberDescriptorContainerBase((RBX::Reflection::ClassDescriptor *)((char *)this + 448));
  RBX::Reflection::MemberDescriptorContainerBase::~MemberDescriptorContainerBase((RBX::Reflection::ClassDescriptor *)((char *)this + 312));
  RBX::Reflection::MemberDescriptorContainerBase::~MemberDescriptorContainerBase((RBX::Reflection::ClassDescriptor *)((char *)this + 176));
  RBX::Reflection::MemberDescriptorContainerBase::~MemberDescriptorContainerBase((RBX::Reflection::ClassDescriptor *)((char *)this + 40));
  RBX::Reflection::Descriptor::~Descriptor((RBX::Reflection::Descriptor *)this);
}


// Address: 0x11021b0 | Name: _ZN3RBX10Reflection15ClassDescriptorD0Ev
void __fastcall RBX::Reflection::ClassDescriptor::~ClassDescriptor(RBX::Reflection::ClassDescriptor *this)
{
  RBX::Reflection::ClassDescriptor::~ClassDescriptor(this);
  operator delete(this);
}


// Address: 0x11021d0 | Name: _ZN3RBX10Reflection15ClassDescriptor19transferDescriptorsEPNS0_29MemberDescriptorContainerBaseENS1_14DescriptorTypeE
void __fastcall RBX::Reflection::ClassDescriptor::transferDescriptors(
        RBX::Reflection::ClassDescriptor *this,
        RBX::Reflection::MemberDescriptorContainerBase *container,
        RBX::Reflection::ClassDescriptor::DescriptorType type)
{
  __int64 v3; // r14
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *v5; // rbx
  const char *v6; // r15
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rbp
  const char **v9; // rbx
  __int64 v10; // r14
  unsigned __int64 v11; // r12
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdi
  unsigned __int64 v18; // rdx
  __int64 v19; // rbx
  unsigned __int64 v20; // r12
  const char **v21; // rbx
  unsigned __int64 v22; // rcx
  int v23; // eax
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Reflection::ClassDescriptor,RBX::Reflection::MemberDescriptor *,RBX::Reflection::ClassDescriptor::DescriptorType>,boost::_bi::list3<boost::_bi::value<RBX::Reflection::ClassDescriptor *>,boost::arg<1>,boost::_bi::value<RBX::Reflection::ClassDescriptor::DescriptorType> > > f; // [rsp+0h] [rbp-98h]
  RBX::detail::DenseHashTable<const RBX::Name *,std::pair<const RBX::Name *,RBX::Reflection::ClassDescriptor::DescriptorEntry>,RBX::detail::ItemInterfaceMap<const RBX::Name *,RBX::Reflection::ClassDescriptor::DescriptorEntry>,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > *v27; // [rsp+30h] [rbp-68h]
  unsigned __int64 v28; // [rsp+38h] [rbp-60h]
  boost::_bi::list3<boost::_bi::value<RBX::Reflection::ClassDescriptor *>,boost::arg<1>,boost::_bi::value<RBX::Reflection::ClassDescriptor::DescriptorType> > v29; // [rsp+50h] [rbp-48h]

  v3 = *((_QWORD *)container + 3);
  v4 = *((_QWORD *)container + 4) - v3;
  if ( v4 )
  {
    v6 = (const char *)*((_QWORD *)container + 7);
    v7 = v4 >> 4;
    v8 = 0;
    v9 = (const char **)*((_QWORD *)container + 3);
    do
    {
      if ( strcmp(*v9, v6) )
        break;
      ++v8;
      v9 += 2;
    }
    while ( v8 < v7 );
    v5 = this;
    if ( v8 != v7 )
    {
      v27 = (RBX::Reflection::ClassDescriptor *)((char *)this + 776);
      v28 = v7;
      do
      {
        v10 = *(_QWORD *)(v3 + 16 * v8 + 8);
        v11 = *(_QWORD *)(v10 + 8);
        v12 = *((_QWORD *)v5 + 97);
        v13 = (*((_QWORD *)v5 + 98) - v12) >> 3;
        if ( *((_QWORD *)v5 + 100) >= v13 >> 2 )
        {
          RBX::detail::DenseHashTable<RBX::Name const*,std::pair<RBX::Name const*,RBX::Reflection::ClassDescriptor::DescriptorEntry>,RBX::detail::ItemInterfaceMap<RBX::Name const*,RBX::Reflection::ClassDescriptor::DescriptorEntry>,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::rehash(v27);
          v12 = *((_QWORD *)v5 + 97);
          v13 = (*((_QWORD *)v5 + 98) - v12) >> 3;
        }
        v14 = 0xAAAAAAAAAAAAAAABLL * v13 - 1;
        v15 = v11 + (v11 >> 3);
        v16 = *((_QWORD *)v5 + 101);
        v17 = 0;
        while ( 1 )
        {
          v18 = v14 & v15;
          v19 = v12 + 24 * v18;
          if ( *(_QWORD *)v19 == v16 )
            break;
          if ( *(_QWORD *)v19 == v11 )
            goto LABEL_16;
          v15 = v17 + v18 + 1;
          if ( ++v17 > v14 )
          {
            v19 = 0;
            goto LABEL_16;
          }
        }
        *(_QWORD *)v19 = v11;
        ++*((_QWORD *)this + 100);
LABEL_16:
        *(_QWORD *)(v19 + 8) = v10;
        *(_DWORD *)(v19 + 16) = type;
        v3 = *((_QWORD *)container + 3);
        v20 = (*((_QWORD *)container + 4) - v3) >> 4;
        v21 = (const char **)(v3 + 16 * v8 + 16);
        v22 = v8 + 1;
        do
        {
          v8 = v22;
          if ( v22 >= v20 )
            break;
          v23 = strcmp(*v21, *((const char **)container + 7));
          v22 = v8 + 1;
          v21 += 2;
        }
        while ( !v23 );
        v5 = this;
      }
      while ( v28 != v8 );
    }
  }
  else
  {
    v5 = this;
  }
  v29.a1_.t_ = v5;
  v29.a3_.t_ = type;
  f.l_ = v29;
  f.f_ = (boost::_mfi::mf2<void,RBX::Reflection::ClassDescriptor,RBX::Reflection::MemberDescriptor *,RBX::Reflection::ClassDescriptor::DescriptorType>)(unsigned __int64)RBX::Reflection::ClassDescriptor::onDescriptorAdded;
  boost::function<void ()(RBX::Reflection::MemberDescriptor *)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Reflection::ClassDescriptor,RBX::Reflection::MemberDescriptor *,RBX::Reflection::ClassDescriptor::DescriptorType>,boost::_bi::list3<boost::_bi::value<RBX::Reflection::ClassDescriptor*>,boost::arg<1>,boost::_bi::value<RBX::Reflection::ClassDescriptor::DescriptorType>>>>(
    (boost::function<void (RBX::Reflection::MemberDescriptor *)> *)((char *)container + 104),
    f);
}


// Address: 0x11023d0 | Name: _ZNK3RBX10Reflection15ClassDescriptoreqERKS1_
bool __fastcall RBX::Reflection::ClassDescriptor::operator==(
        const RBX::Reflection::ClassDescriptor *this,
        const RBX::Reflection::ClassDescriptor *other)
{
  return this == other;
}


// Address: 0x11023e0 | Name: _ZNK3RBX10Reflection15ClassDescriptorneERKS1_
bool __fastcall RBX::Reflection::ClassDescriptor::operator!=(
        const RBX::Reflection::ClassDescriptor *this,
        const RBX::Reflection::ClassDescriptor *other)
{
  return this != other;
}


// Address: 0x11023f0 | Name: _ZNK3RBX10Reflection15ClassDescriptor3isAEPKc
int __fastcall RBX::Reflection::ClassDescriptor::isA(__int64 a1, const char *testName)
{
  unsigned __int8 *v3; // r15
  size_t v4; // rax
  unsigned __int64 v5; // rcx

  while ( 1 )
  {
    v3 = *(unsigned __int8 **)(a1 + 8);
    v4 = strlen(testName);
    v5 = *v3;
    if ( (v5 & 1) != 0 )
      break;
    if ( v4 == v5 >> 1 )
      goto LABEL_5;
LABEL_6:
    a1 = *(_QWORD *)(a1 + 744);
    if ( !a1 )
      return 0;
  }
  if ( v4 != *((_QWORD *)v3 + 1) )
    goto LABEL_6;
LABEL_5:
  if ( (unsigned int)std::string::compare(v3, 0, -1, testName, v4) )
    goto LABEL_6;
  return 1;
}


// Address: 0x1102490 | Name: _ZN3RBX10Reflection13DescribedBaseC2Ev
void __fastcall RBX::Reflection::DescribedBase::DescribedBase(RBX::Reflection::DescribedBase *this)
{
  this->boost::enable_shared_from_this<RBX::Reflection::DescribedBase> = 0;
  this->_vptr$EventSource = (int (**)(void))&off_2898CD0;
  this->xmlId.px = 0;
  if ( !(_BYTE)byte_2A0ACB8 && __cxa_guard_acquire(&byte_2A0ACB8) )
  {
    RBX::Reflection::ClassDescriptor::ClassDescriptor((RBX::Reflection::ClassDescriptor *)&base);
    __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &base, &dso_handle);
    __cxa_guard_release(&byte_2A0ACB8);
  }
  this->descriptor = (const RBX::Reflection::ClassDescriptor *)&base;
}


// Address: 0x1102570 | Name: _ZN3RBX10Reflection13DescribedBaseD2Ev
void __fastcall RBX::Reflection::DescribedBase::~DescribedBase(RBX::Reflection::DescribedBase *this)
{
  std::string *px; // rbx
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))&off_2898CD0;
  px = this->xmlId.px;
  if ( px )
  {
    if ( (*(_BYTE *)px & 1) != 0 )
      operator delete(*((void **)px + 2));
    operator delete(px);
  }
  pi = this->weak_this_.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x11025d0 | Name: _ZN3RBX10Reflection13DescribedBaseD0Ev
void __fastcall __noreturn RBX::Reflection::DescribedBase::~DescribedBase(RBX::Reflection::DescribedBase *this)
{
  BUG();
}


// Address: 0x11025e0 | Name: _ZNK3RBX10Reflection16MemberDescriptor10isMemberOfERKNS0_15ClassDescriptorE
bool __fastcall RBX::Reflection::MemberDescriptor::isMemberOf(
        const RBX::Reflection::MemberDescriptor *this,
        const RBX::Reflection::ClassDescriptor *classDescriptor)
{
  while ( classDescriptor != this->owner )
  {
    classDescriptor = (const RBX::Reflection::ClassDescriptor *)*((_QWORD *)classDescriptor + 93);
    if ( (_BYTE)byte_2A0ACB8 || !__cxa_guard_acquire(&byte_2A0ACB8) )
    {
      if ( classDescriptor == (const RBX::Reflection::ClassDescriptor *)&base )
        return 0;
    }
    else
    {
      RBX::Reflection::ClassDescriptor::ClassDescriptor((RBX::Reflection::ClassDescriptor *)&base);
      __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &base, &dso_handle);
      __cxa_guard_release(&byte_2A0ACB8);
      if ( classDescriptor == (const RBX::Reflection::ClassDescriptor *)&base )
        return 0;
    }
  }
  return 1;
}


// Address: 0x1102690 | Name: _ZNK3RBX10Reflection16MemberDescriptor10isMemberOfEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::MemberDescriptor::isMemberOf(
        const RBX::Reflection::MemberDescriptor *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp

  descriptor = instance->descriptor;
  while ( descriptor != this->owner )
  {
    descriptor = (const RBX::Reflection::ClassDescriptor *)*((_QWORD *)descriptor + 93);
    if ( (_BYTE)byte_2A0ACB8 || !__cxa_guard_acquire(&byte_2A0ACB8) )
    {
      if ( descriptor == (const RBX::Reflection::ClassDescriptor *)&base )
        return 0;
    }
    else
    {
      RBX::Reflection::ClassDescriptor::ClassDescriptor((RBX::Reflection::ClassDescriptor *)&base);
      __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &base, &dso_handle);
      __cxa_guard_release(&byte_2A0ACB8);
      if ( descriptor == (const RBX::Reflection::ClassDescriptor *)&base )
        return 0;
    }
  }
  return 1;
}


// Address: 0x1102740 | Name: _ZN3RBX10Reflection16MemberDescriptorC2ERKNS0_15ClassDescriptorEPKcS6_NS0_10Descriptor10AttributesENS_8Security11PermissionsEj
void __fastcall RBX::Reflection::MemberDescriptor::MemberDescriptor(
        RBX::Reflection::MemberDescriptor *this,
        const RBX::Reflection::ClassDescriptor *owner,
        const char *name,
        const char *category,
        RBX::Reflection::Descriptor::Attributes attributes,
        RBX::Security::Permissions security,
        unsigned int counterIndex)
{
  RBX::Reflection::Descriptor::Descriptor(this, name, attributes, counterIndex);
  this->_vptr$Descriptor = (int (**)(void))off_2898D10;
  this->category = RBX::Name::declare(category);
  this->owner = owner;
  this->security = security;
}


// Address: 0x11027a0 | Name: _ZN3RBX10Reflection16MemberDescriptorD2Ev
// Alternative name is 'j_nullsub_385'
// attributes: thunk
void __fastcall RBX::Reflection::MemberDescriptor::~MemberDescriptor(RBX::Reflection::MemberDescriptor *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
}


// Address: 0x11027b0 | Name: _ZN3RBX10Reflection16MemberDescriptorD0Ev
void __fastcall RBX::Reflection::MemberDescriptor::~MemberDescriptor(RBX::Reflection::MemberDescriptor *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x11027d0 | Name: _ZN3RBX10Reflection29MemberDescriptorContainerBaseC2EPS1_
void __fastcall RBX::Reflection::MemberDescriptorContainerBase::MemberDescriptorContainerBase(
        RBX::Reflection::MemberDescriptorContainerBase *this,
        RBX::Reflection::MemberDescriptorContainerBase *base)
{
  RBX::Reflection::MemberDescriptorContainerBase *v2; // rax
  RBX::Reflection::MemberDescriptorContainerBase *v3; // r13
  RBX::Reflection::MemberDescriptor **v4; // rbx
  RBX::Reflection::MemberDescriptor **v5; // rbp
  RBX::Reflection::MemberDescriptorContainerBase **v6; // rax
  RBX::Reflection::MemberDescriptorContainerBase *v7; // [rsp+0h] [rbp-38h] BYREF

  v7 = v2;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = &uri_string;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = base;
  *((_OWORD *)this + 7) = (unsigned __int64)RBX::Reflection::MemberDescriptorContainerBase::dummyDescriptorAdd;
  *((_QWORD *)this + 16) = this;
  *((_QWORD *)this + 13) = (char *)off_2898DC8 + 1;
  if ( base )
  {
    v3 = base;
    do
    {
      v4 = *(RBX::Reflection::MemberDescriptor ***)v3;
      v5 = (RBX::Reflection::MemberDescriptor **)*((_QWORD *)v3 + 1);
      if ( *(RBX::Reflection::MemberDescriptor ***)v3 != v5 )
      {
        do
          RBX::Reflection::MemberDescriptorContainerBase::declare(this, *v4++);
        while ( v5 != v4 );
      }
      v3 = (RBX::Reflection::MemberDescriptorContainerBase *)*((_QWORD *)v3 + 12);
    }
    while ( v3 );
    v7 = this;
    v6 = (RBX::Reflection::MemberDescriptorContainerBase **)*((_QWORD *)base + 10);
    if ( (unsigned __int64)v6 >= *((_QWORD *)base + 11) )
    {
      std::vector<RBX::Reflection::MemberDescriptorContainerBase *>::__push_back_slow_path<RBX::Reflection::MemberDescriptorContainerBase *>(
        (RBX::Reflection::MemberDescriptorContainerBase *)((char *)base + 72),
        &v7);
    }
    else
    {
      *v6 = this;
      *((_QWORD *)base + 10) += 8LL;
    }
  }
}


// Address: 0x1102940 | Name: _ZN3RBX10Reflection29MemberDescriptorContainerBase12mergeMembersEPKS1_
void __fastcall RBX::Reflection::MemberDescriptorContainerBase::mergeMembers(
        RBX::Reflection::MemberDescriptorContainerBase *this,
        __int64 a2)
{
  RBX::Reflection::MemberDescriptor **v3; // rbx
  RBX::Reflection::MemberDescriptor **v4; // r12

  do
  {
    v3 = *(RBX::Reflection::MemberDescriptor ***)a2;
    v4 = *(RBX::Reflection::MemberDescriptor ***)(a2 + 8);
    if ( *(RBX::Reflection::MemberDescriptor ***)a2 != v4 )
    {
      do
        RBX::Reflection::MemberDescriptorContainerBase::declare(this, *v3++);
      while ( v4 != v3 );
    }
    a2 = *(_QWORD *)(a2 + 96);
  }
  while ( a2 );
}


// Address: 0x1102990 | Name: _ZN3RBX10Reflection29MemberDescriptorContainerBase10declareSubEPNS0_16MemberDescriptorES3_
void __fastcall RBX::Reflection::MemberDescriptorContainerBase::declareSub(
        RBX::Reflection::MemberDescriptorContainerBase *this,
        RBX::Reflection::MemberDescriptor *descriptor,
        RBX::Reflection::MemberDescriptor *replaceable)
{
  RBX::Reflection::MemberDescriptor **v3; // rbp
  __int64 v4; // r15
  const RBX::Name *name; // rbx
  unsigned __int64 v6; // r12
  const RBX::Name *v7; // rdi
  unsigned __int64 v8; // r14
  size_t v9; // r14
  const void *v10; // rsi
  unsigned __int64 v11; // r13
  size_t v12; // r13
  const void *v13; // rdi
  size_t v14; // rdx
  RBX::Reflection::MemberDescriptor **v15; // rcx
  int v16; // eax
  RBX::Reflection::MemberDescriptor *v17; // r14
  std::vector<RBX::Reflection::MemberDescriptor *> *v18; // r15
  RBX::Reflection::MemberDescriptor *v19; // rbx
  const RBX::Name *v20; // rax
  char *v21; // rax
  RBX::Reflection::MemberDescriptor *v22; // rbx
  const RBX::Name *v23; // rax
  char *v24; // rax
  const RBX::Name *v25; // rax
  char *v26; // rax
  __int64 v27; // rax
  RBX::Reflection::MemberDescriptorContainerBase **i; // rbx
  RBX::Reflection::MemberDescriptor *v29; // [rsp+0h] [rbp-78h] BYREF
  char *key[2]; // [rsp+8h] [rbp-70h] BYREF
  RBX::Reflection::MemberDescriptor *v31; // [rsp+18h] [rbp-60h]
  std::vector<RBX::Reflection::MemberDescriptor *> *v32; // [rsp+20h] [rbp-58h]
  RBX::Reflection::MemberDescriptor *v33; // [rsp+28h] [rbp-50h]
  std::vector<RBX::Reflection::MemberDescriptor *>::const_iterator __position; // [rsp+30h] [rbp-48h]
  char *v35; // [rsp+38h] [rbp-40h]
  RBX::Reflection::MemberDescriptor **v36; // [rsp+40h] [rbp-38h]

  v33 = replaceable;
  v29 = descriptor;
  v3 = *(RBX::Reflection::MemberDescriptor ***)this;
  v32 = this;
  __position.__i = (std::__wrap_iter<RBX::Reflection::MemberDescriptor *const *>::iterator_type)*((_QWORD *)this + 1);
  v31 = descriptor;
  if ( __position.__i != v3 )
  {
    v4 = __position.__i - v3;
    name = descriptor->name;
    v35 = (char *)name + 1;
    v6 = v4;
    do
    {
      v6 = (__int64)(v4 + (v6 >> 63)) >> 1;
      v7 = v3[v6]->name;
      if ( v7 != name )
      {
        v8 = *(unsigned __int8 *)name;
        if ( (v8 & 1) != 0 )
        {
          v9 = *((_QWORD *)name + 1);
          v10 = (const void *)*((_QWORD *)name + 2);
        }
        else
        {
          v9 = v8 >> 1;
          v10 = v35;
        }
        v11 = *(unsigned __int8 *)v7;
        if ( (v11 & 1) != 0 )
        {
          v12 = *((_QWORD *)v7 + 1);
          v13 = (const void *)*((_QWORD *)v7 + 2);
        }
        else
        {
          v12 = v11 >> 1;
          v13 = (char *)v7 + 1;
        }
        v14 = v9;
        if ( v9 >= v12 )
          v14 = v12;
        v15 = &v3[v6];
        if ( v14 )
        {
          v36 = &v3[v6];
          v16 = memcmp(v13, v10, v14);
          v15 = v36;
          if ( v16 )
          {
            if ( v16 >= 0 )
              goto LABEL_18;
LABEL_17:
            v6 = v4 + ~v6;
            v3 = v15 + 1;
            goto LABEL_18;
          }
        }
        if ( v12 < v9 )
          goto LABEL_17;
      }
LABEL_18:
      v4 = v6;
    }
    while ( v6 );
  }
  if ( v3 == __position.__i )
  {
    v18 = v32;
    std::vector<RBX::Reflection::MemberDescriptor *>::insert(v32, __position, &v29);
    v22 = v29;
    v23 = v29->name;
    v17 = v33;
    if ( (*(_BYTE *)v23 & 1) != 0 )
      v24 = (char *)*((_QWORD *)v23 + 2);
    else
      v24 = (char *)v23 + 1;
    key[0] = v24;
    *RBX::DenseHashMap<char const*,RBX::Reflection::MemberDescriptor *,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>::operator[](
       (std::vector<RBX::Reflection::MemberDescriptor *> *)((char *)v18 + 24),
       (const char *const *)key) = v22;
    v27 = *((_QWORD *)v18 + 13);
    if ( !v27 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)key, "call to empty boost::function");
      key[0] = (char *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)key);
    }
    goto LABEL_38;
  }
  v17 = v33;
  v18 = v32;
  if ( *v3 == v33 )
  {
    *v3 = v31;
    v25 = v29->name;
    if ( (*(_BYTE *)v25 & 1) != 0 )
      v26 = (char *)*((_QWORD *)v25 + 2);
    else
      v26 = (char *)v25 + 1;
    key[0] = v26;
    *RBX::DenseHashMap<char const*,RBX::Reflection::MemberDescriptor *,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>::operator[](
       (std::vector<RBX::Reflection::MemberDescriptor *> *)((char *)v18 + 24),
       (const char *const *)key) = v29;
    v27 = *((_QWORD *)v18 + 13);
    if ( !v27 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)key, "call to empty boost::function");
      key[0] = (char *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)key);
    }
    goto LABEL_38;
  }
  if ( (*v3)->name != v31->name )
  {
    std::vector<RBX::Reflection::MemberDescriptor *>::insert(
      v32,
      (std::vector<RBX::Reflection::MemberDescriptor *>::const_iterator)v3,
      &v29);
    v19 = v29;
    v20 = v29->name;
    if ( (*(_BYTE *)v20 & 1) != 0 )
      v21 = (char *)*((_QWORD *)v20 + 2);
    else
      v21 = (char *)v20 + 1;
    key[0] = v21;
    *RBX::DenseHashMap<char const*,RBX::Reflection::MemberDescriptor *,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>::operator[](
       (std::vector<RBX::Reflection::MemberDescriptor *> *)((char *)v18 + 24),
       (const char *const *)key) = v19;
    v27 = *((_QWORD *)v18 + 13);
    if ( !v27 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)key, "call to empty boost::function");
      key[0] = (char *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)key);
    }
LABEL_38:
    (*(void (__fastcall **)(__int64, RBX::Reflection::MemberDescriptor *))((v27 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      (__int64)v18 + 112,
      v29);
    for ( i = (RBX::Reflection::MemberDescriptorContainerBase **)*((_QWORD *)v18 + 9);
          i != *((RBX::Reflection::MemberDescriptorContainerBase ***)v18 + 10);
          ++i )
    {
      RBX::Reflection::MemberDescriptorContainerBase::declareSub(*i, v29, v17);
    }
    return;
  }
  if ( qword_2A0A920 )
    qword_2A0A920(v31, v33);
}


// Address: 0x1102ca0 | Name: _ZN3RBX10Reflection29MemberDescriptorContainerBase7declareEPNS0_16MemberDescriptorE
void __fastcall RBX::Reflection::MemberDescriptorContainerBase::declare(
        RBX::Reflection::MemberDescriptorContainerBase *this,
        RBX::Reflection::MemberDescriptor *descriptor)
{
  RBX::Reflection::MemberDescriptor **v2; // rbx
  __int64 v3; // r14
  const RBX::Name *name; // r13
  unsigned __int64 v5; // r15
  const RBX::Name *v6; // rdi
  unsigned __int64 v7; // rbp
  size_t v8; // rbp
  const void *v9; // rsi
  unsigned __int64 v10; // r12
  size_t v11; // r12
  const void *v12; // rdi
  size_t v13; // rdx
  RBX::Reflection::MemberDescriptor **v14; // rcx
  int v15; // eax
  RBX::Reflection::MemberDescriptor *v16; // r15
  std::vector<RBX::Reflection::MemberDescriptor *> *v17; // rbp
  RBX::Reflection::MemberDescriptor *v18; // rbx
  const RBX::Name *v19; // rax
  char *v20; // rax
  RBX::Reflection::MemberDescriptor *v21; // rbx
  const RBX::Name *v22; // rax
  char *v23; // rax
  __int64 v24; // rax
  const RBX::Name *v25; // rax
  char *v26; // rax
  RBX::Reflection::MemberDescriptorContainerBase **i; // rbx
  __int64 v28; // rax
  std::__vector_base<RBX::Reflection::MemberDescriptor *>::value_type __x; // [rsp+8h] [rbp-70h] BYREF
  char *key[2]; // [rsp+10h] [rbp-68h] BYREF
  std::vector<RBX::Reflection::MemberDescriptor *> *v31; // [rsp+20h] [rbp-58h]
  RBX::Reflection::MemberDescriptor *v32; // [rsp+28h] [rbp-50h]
  std::vector<RBX::Reflection::MemberDescriptor *>::const_iterator __position; // [rsp+30h] [rbp-48h]
  char *v34; // [rsp+38h] [rbp-40h]
  RBX::Reflection::MemberDescriptor **v35; // [rsp+40h] [rbp-38h]

  __x = descriptor;
  v2 = *(RBX::Reflection::MemberDescriptor ***)this;
  v31 = this;
  __position.__i = (std::__wrap_iter<RBX::Reflection::MemberDescriptor *const *>::iterator_type)*((_QWORD *)this + 1);
  v32 = descriptor;
  if ( __position.__i != v2 )
  {
    v3 = __position.__i - v2;
    name = descriptor->name;
    v34 = (char *)name + 1;
    v5 = v3;
    do
    {
      v5 = (__int64)(v3 + (v5 >> 63)) >> 1;
      v6 = v2[v5]->name;
      if ( v6 != name )
      {
        v7 = *(unsigned __int8 *)name;
        if ( (v7 & 1) != 0 )
        {
          v8 = *((_QWORD *)name + 1);
          v9 = (const void *)*((_QWORD *)name + 2);
        }
        else
        {
          v8 = v7 >> 1;
          v9 = v34;
        }
        v10 = *(unsigned __int8 *)v6;
        if ( (v10 & 1) != 0 )
        {
          v11 = *((_QWORD *)v6 + 1);
          v12 = (const void *)*((_QWORD *)v6 + 2);
        }
        else
        {
          v11 = v10 >> 1;
          v12 = (char *)v6 + 1;
        }
        v13 = v8;
        if ( v8 >= v11 )
          v13 = v11;
        v14 = &v2[v5];
        if ( v13 )
        {
          v35 = &v2[v5];
          v15 = memcmp(v12, v9, v13);
          v14 = v35;
          if ( v15 )
          {
            if ( v15 >= 0 )
              goto LABEL_18;
LABEL_17:
            v5 = v3 + ~v5;
            v2 = v14 + 1;
            goto LABEL_18;
          }
        }
        if ( v11 < v8 )
          goto LABEL_17;
      }
LABEL_18:
      v3 = v5;
    }
    while ( v5 );
  }
  if ( v2 == __position.__i )
  {
    v17 = v31;
    std::vector<RBX::Reflection::MemberDescriptor *>::insert(v31, __position, &__x);
    v21 = __x;
    v22 = __x->name;
    if ( (*(_BYTE *)v22 & 1) != 0 )
      v23 = (char *)*((_QWORD *)v22 + 2);
    else
      v23 = (char *)v22 + 1;
    key[0] = v23;
    *RBX::DenseHashMap<char const*,RBX::Reflection::MemberDescriptor *,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>::operator[](
       (std::vector<RBX::Reflection::MemberDescriptor *> *)((char *)v17 + 24),
       (const char *const *)key) = v21;
    v24 = *((_QWORD *)v17 + 13);
    if ( !v24 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)key, "call to empty boost::function");
      key[0] = (char *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)key);
    }
  }
  else
  {
    v16 = *v2;
    v17 = v31;
    if ( *v2 == v32 )
      return;
    if ( v16->name == v32->name )
    {
      *v2 = v32;
      v25 = __x->name;
      if ( (*(_BYTE *)v25 & 1) != 0 )
        v26 = (char *)*((_QWORD *)v25 + 2);
      else
        v26 = (char *)v25 + 1;
      key[0] = v26;
      *RBX::DenseHashMap<char const*,RBX::Reflection::MemberDescriptor *,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>::operator[](
         (std::vector<RBX::Reflection::MemberDescriptor *> *)((char *)v17 + 24),
         (const char *const *)key) = __x;
      v28 = *((_QWORD *)v17 + 13);
      if ( !v28 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)key, "call to empty boost::function");
        key[0] = (char *)off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)key);
      }
      (*(void (__fastcall **)(__int64, std::__vector_base<RBX::Reflection::MemberDescriptor *>::value_type))((v28 & 0xFFFFFFFFFFFFFFFELL) + 8))(
        (__int64)v17 + 112,
        __x);
      if ( qword_2A0A920 )
        qword_2A0A920(__x, v16);
      goto LABEL_34;
    }
    std::vector<RBX::Reflection::MemberDescriptor *>::insert(
      v31,
      (std::vector<RBX::Reflection::MemberDescriptor *>::const_iterator)v2,
      &__x);
    v18 = __x;
    v19 = __x->name;
    if ( (*(_BYTE *)v19 & 1) != 0 )
      v20 = (char *)*((_QWORD *)v19 + 2);
    else
      v20 = (char *)v19 + 1;
    key[0] = v20;
    *RBX::DenseHashMap<char const*,RBX::Reflection::MemberDescriptor *,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>::operator[](
       (std::vector<RBX::Reflection::MemberDescriptor *> *)((char *)v17 + 24),
       (const char *const *)key) = v18;
    v24 = *((_QWORD *)v17 + 13);
    if ( !v24 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)key, "call to empty boost::function");
      key[0] = (char *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)key);
    }
  }
  (*(void (__fastcall **)(__int64, std::__vector_base<RBX::Reflection::MemberDescriptor *>::value_type))((v24 & 0xFFFFFFFFFFFFFFFELL) + 8))(
    (__int64)v17 + 112,
    __x);
  v16 = 0;
LABEL_34:
  for ( i = (RBX::Reflection::MemberDescriptorContainerBase **)*((_QWORD *)v17 + 9);
        i != *((RBX::Reflection::MemberDescriptorContainerBase ***)v17 + 10);
        ++i )
  {
    RBX::Reflection::MemberDescriptorContainerBase::declareSub(*i, __x, v16);
  }
}


// Address: 0x1102fb0 | Name: _ZNK3RBX10Reflection29MemberDescriptorContainerBase14findDescriptorEPKc
RBX::Reflection::MemberDescriptor *__fastcall RBX::Reflection::MemberDescriptorContainerBase::findDescriptor(
        const RBX::Reflection::MemberDescriptorContainerBase *this,
        const char *name)
{
  const std::pair<const char *,RBX::Reflection::MemberDescriptor *> *v2; // rax
  const char *v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = name;
  v2 = RBX::detail::DenseHashTable<char const*,std::pair<char const*,RBX::Reflection::MemberDescriptor *>,RBX::detail::ItemInterfaceMap<char const*,RBX::Reflection::MemberDescriptor *>,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>::find(
         (const RBX::Reflection::MemberDescriptorContainerBase *)((char *)this + 24),
         &v4);
  if ( v2 )
    return v2->second;
  else
    return 0;
}


// Address: 0x1102fd0 | Name: _ZN3RBX10Reflection15ClassDescriptor10initIsARecEm
size_t __fastcall RBX::Reflection::ClassDescriptor::initIsARec(RBX::Reflection::ClassDescriptor *this, size_t current)
{
  size_t result; // rax
  RBX::Reflection::ClassDescriptor **v3; // rbx
  RBX::Reflection::ClassDescriptor **v4; // r15

  *((_WORD *)this + 363) = current;
  result = current + 1;
  v3 = (RBX::Reflection::ClassDescriptor **)*((_QWORD *)this + 94);
  v4 = (RBX::Reflection::ClassDescriptor **)*((_QWORD *)this + 95);
  if ( v3 != v4 )
  {
    do
      result = RBX::Reflection::ClassDescriptor::initIsARec(*v3++, result);
    while ( v4 != v3 );
    LOWORD(current) = *((_WORD *)this + 363);
  }
  *((_WORD *)this + 364) = result + ~(_WORD)current;
  return result;
}


// Address: 0x1103030 | Name: _ZN3RBX10Reflection15ClassDescriptor17finalizeHierarchyEv
void __cdecl RBX::Reflection::ClassDescriptor::finalizeHierarchy()
{
  byte_2A0A918 = 1;
  if ( !(_BYTE)byte_2A0ACB8 && __cxa_guard_acquire(&byte_2A0ACB8) )
  {
    RBX::Reflection::ClassDescriptor::ClassDescriptor((RBX::Reflection::ClassDescriptor *)&base);
    __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &base, &dso_handle);
    __cxa_guard_release(&byte_2A0ACB8);
  }
  RBX::Reflection::ClassDescriptor::initIsARec((RBX::Reflection::ClassDescriptor *)&base, 1u);
}


// Address: 0x11030b0 | Name: _ZN3RBX18AutoClassRegistrarC2EPFRNS_10Reflection15ClassDescriptorEvE
void __fastcall RBX::AutoClassRegistrar::AutoClassRegistrar(RBX::AutoClassRegistrar *this, GetDescriptorFunc func)
{
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))func)(this);
}


// Address: 0x11030c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE10setCreatorERKNS_4NameEPKNS_8ICreatorE
void __fastcall RBX::Creatable<RBX::Instance>::setCreator(const RBX::Name *name, const RBX::ICreator *creator)
{
  __int64 v3; // r12
  void **v4; // rbx
  void **v5; // rbp
  bool v6; // cf
  void **v7; // rax
  std::__tree_node_base<void *> *v8; // r15
  __int64 v9; // rax
  std::__tree_node_base<void *> *v10; // rsi

  if ( !(_BYTE)byte_2A0A978 && __cxa_guard_acquire(&byte_2A0A978) )
  {
    xmmword_2A0A960 = 0;
    qword_2A0A958 = (__int64)&xmmword_2A0A960;
    qword_2A0A970 = (__int64)&qword_2A0A950;
    qword_2A0A950 = (__int64)&qword_2A0A958;
    __cxa_atexit((void (*)(void *))RBX::CreatorMapImpl::~CreatorMapImpl, &qword_2A0A958, &dso_handle);
    __cxa_guard_release(&byte_2A0A978);
  }
  v3 = qword_2A0A950;
  if ( qword_2A0A950 )
  {
    v4 = *(void ***)(qword_2A0A950 + 8);
    if ( v4 )
    {
      v5 = (void **)(qword_2A0A950 + 8);
      v6 = v4[4] < name;
      if ( v4[4] <= name )
        goto LABEL_9;
      while ( 1 )
      {
        v7 = (void **)*v4;
        v5 = v4;
        if ( !*v4 )
          break;
        while ( 1 )
        {
          v4 = v7;
          v6 = v7[4] < name;
          if ( v7[4] > name )
            break;
LABEL_9:
          if ( v6 )
          {
            v5 = v4 + 1;
            v7 = (void **)v4[1];
            if ( v7 )
              continue;
          }
          goto LABEL_14;
        }
      }
    }
    else
    {
      v4 = (void **)(qword_2A0A950 + 8);
    }
    v5 = v4;
LABEL_14:
    v8 = (std::__tree_node_base<void *> *)*v5;
    if ( !*v5 )
    {
      v8 = (std::__tree_node_base<void *> *)operator new(0x30u);
      v8[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)name;
      v8[1].__right_ = 0;
      *(_OWORD *)&v8->__left_ = 0;
      v8->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v4;
      *v5 = v8;
      v9 = **(_QWORD **)v3;
      if ( v9 )
      {
        *(_QWORD *)v3 = v9;
        v10 = (std::__tree_node_base<void *> *)*v5;
      }
      else
      {
        v10 = v8;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *(std::__tree_node_base<void *> **)(v3 + 8),
        v10);
      ++*(_QWORD *)(v3 + 16);
    }
    v8[1].__right_ = (std::__tree_node_base<void *>::pointer)creator;
  }
}


// Address: 0x1103230 | Name: _ZN3RBX9CreatableINS_8InstanceEE10getCreatorERKNS_4NameE
const RBX::ICreator *__fastcall RBX::Creatable<RBX::Instance>::getCreator(const RBX::Name *name)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  if ( !(_BYTE)byte_2A0A978 && __cxa_guard_acquire(&byte_2A0A978) )
  {
    xmmword_2A0A960 = 0;
    qword_2A0A958 = (__int64)&xmmword_2A0A960;
    qword_2A0A970 = (__int64)&qword_2A0A950;
    qword_2A0A950 = (__int64)&qword_2A0A958;
    __cxa_atexit((void (*)(void *))RBX::CreatorMapImpl::~CreatorMapImpl, &qword_2A0A958, &dso_handle);
    __cxa_guard_release(&byte_2A0A978);
  }
  if ( !qword_2A0A950 )
    return 0;
  v1 = *(_QWORD *)(qword_2A0A950 + 8);
  if ( !v1 )
    return 0;
  v2 = qword_2A0A950 + 8;
  do
  {
    if ( *(_QWORD *)(v1 + 32) >= (unsigned __int64)name )
      v2 = v1;
    v1 = *(_QWORD *)(v1 + 8LL * (*(_QWORD *)(v1 + 32) < (unsigned __int64)name));
  }
  while ( v1 );
  if ( v2 == qword_2A0A950 + 8 )
    return 0;
  if ( *(_QWORD *)(v2 + 32) <= (unsigned __int64)name )
    return *(const RBX::ICreator **)(v2 + 40);
  return 0;
}


// Address: 0x1103c40 | Name: _ZN3RBX14CreatorMapImplD2Ev
void __fastcall RBX::CreatorMapImpl::~CreatorMapImpl(RBX::CreatorMapImpl *this)
{
  *this->cm = 0;
  std::__tree<std::__value_type<RBX::Name const*,RBX::ICreator const*>,std::__map_value_compare<RBX::Name const*,std::__value_type<RBX::Name const*,RBX::ICreator const*>,std::less<RBX::Name const*>,true>,std::allocator<std::__value_type<RBX::Name const*,RBX::ICreator const*>>>::destroy(
    &this->__tree_,
    (std::__tree<std::__value_type<const RBX::Name *,const RBX::ICreator *>,std::__map_value_compare<const RBX::Name *,std::__value_type<const RBX::Name *,const RBX::ICreator *>,std::less<const RBX::Name *>,true>,std::allocator<std::__value_type<const RBX::Name *,const RBX::ICreator *> > >::__node_pointer)this->__tree_.__pair1_.__value_.__left_);
}


// Address: 0x1104bd0 | Name: _GLOBAL__sub_I_reflection_object.cpp
void __cdecl GLOBAL__sub_I_reflection_object_cpp()
{
  qword_2A0A900 = (__int64)boost::system::generic_category();
  qword_2A0A908 = (__int64)boost::system::generic_category();
  qword_2A0A910 = (__int64)boost::system::system_category();
}


