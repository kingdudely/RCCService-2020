// Address: 0xf2dac0 | Name: _ZN3RBX6detail14DenseHashTableIPKNS_10Reflection4TypeENSt3__14pairIS5_NS_7Network13NetworkSchema4TypeEEENS0_16ItemInterfaceMapIS5_SA_EEN5boost4hashIS5_EENS6_8equal_toIS5_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Reflection::Type const*,std::pair<RBX::Reflection::Type const*,RBX::Network::NetworkSchema::Type>,RBX::detail::ItemInterfaceMap<RBX::Reflection::Type const*,RBX::Network::NetworkSchema::Type>,boost::hash<RBX::Reflection::Type const*>,std::equal_to<RBX::Reflection::Type const*>>::rehash(
        RBX::detail::DenseHashTable<const RBX::Reflection::Type *,std::pair<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type>,boost::hash<const RBX::Reflection::Type *>,std::equal_to<const RBX::Reflection::Type *> > *this)
{
  char *v2; // rdi
  char *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  char *v9; // r13
  char *v10; // r13
  void *v11; // rdx
  __int64 v12; // r13
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  __int64 v15; // r9
  unsigned __int64 v16; // r14
  __int64 v17; // rdx
  char *v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rdx
  char *v21; // rax
  struct _Unwind_Exception *v22; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  char *v24; // [rsp+10h] [rbp-68h]
  __int64 v25; // [rsp+18h] [rbp-60h]
  __int64 v26; // [rsp+20h] [rbp-58h]
  __int128 v27; // [rsp+30h] [rbp-48h]
  __int64 v28; // [rsp+40h] [rbp-38h]

  v2 = *(char **)this;
  v3 = (char *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 4;
  v5 = *((_QWORD *)this + 4);
  v27 = 0;
  v28 = 0;
  *(_OWORD *)ptr = 0;
  v24 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 59 )
  {
    v22 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v22);
  }
  v6 = (char *)operator new(32 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v24 = &v6[32 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *(_QWORD *)v9 = v5;
      *((_QWORD *)v9 + 3) = v28;
      *(_OWORD *)(v9 + 8) = v27;
      v9 = (char *)ptr[1] + 32;
      ptr[1] = (char *)ptr[1] + 32;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *(_QWORD *)v9 = v5;
      *((_QWORD *)v9 + 3) = v28;
      *(_OWORD *)(v9 + 8) = v27;
      v10 = (char *)ptr[1];
      *((_QWORD *)ptr[1] + 4) = v5;
      *((_QWORD *)v10 + 7) = v28;
      *(_OWORD *)(v10 + 40) = v27;
      *((_QWORD *)v10 + 8) = v5;
      *((_QWORD *)v10 + 11) = v28;
      *(_OWORD *)(v10 + 72) = v27;
      *((_QWORD *)v10 + 12) = v5;
      *((_QWORD *)v10 + 15) = v28;
      *(_OWORD *)(v10 + 104) = v27;
      v9 = v10 + 128;
      ptr[1] = v9;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(char **)this;
  v3 = (char *)*((_QWORD *)this + 1);
LABEL_12:
  v25 = 0;
  v26 = v5;
  if ( v3 == v2 )
  {
    v11 = v2;
    goto LABEL_27;
  }
  v12 = ((v9 - v6) >> 5) - 1;
  v13 = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = 32 * v14;
    v16 = *(_QWORD *)&v2[32 * v14];
    if ( v16 == v5 )
      goto LABEL_25;
    v17 = v12 & (v16 + (v16 >> 3));
    v18 = &v6[32 * v17];
    if ( *(_QWORD *)v18 == v26 )
      goto LABEL_23;
    if ( *(_QWORD *)v18 != v16 )
    {
      v19 = 1;
      while ( 1 )
      {
        v17 = v12 & (v19 + v17);
        v18 = &v6[32 * v17];
        if ( *(_QWORD *)v18 == v26 )
          break;
        ++v19;
        if ( *(_QWORD *)v18 == v16 )
          goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)v18 = v16;
      v25 = ++v13;
      v16 = *(_QWORD *)&v2[32 * v14];
    }
LABEL_24:
    *(_QWORD *)v18 = v16;
    v20 = 32 * v17;
    *(_QWORD *)&v6[v20 + 24] = *(_QWORD *)&v2[v15 + 24];
    *(_OWORD *)&v6[v20 + 8] = *(_OWORD *)&v2[v15 + 8];
LABEL_25:
    ++v14;
    v2 = *(char **)this;
    v11 = (void *)*((_QWORD *)this + 1);
    if ( v14 >= ((__int64)v11 - *(_QWORD *)this) >> 5 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v11;
  v21 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v24;
  v24 = v21;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0xf2e060 | Name: _ZN3RBX6detail14DenseHashTableIPKNS_10Reflection15ClassDescriptorES5_NS0_16ItemInterfaceSetIS5_EEN5boost4hashIS5_EENSt3__18equal_toIS5_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Reflection::ClassDescriptor const*,RBX::Reflection::ClassDescriptor const*,RBX::detail::ItemInterfaceSet<RBX::Reflection::ClassDescriptor const*>,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>::rehash(
        RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,const RBX::Reflection::ClassDescriptor *,RBX::detail::ItemInterfaceSet<const RBX::Reflection::ClassDescriptor *>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r15
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  void *v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r11
  signed __int64 v14; // rdi
  signed __int64 v15; // rdx
  unsigned __int64 *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rbx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  char *v22; // [rsp+10h] [rbp-38h]
  __int64 v23; // [rsp+18h] [rbp-30h]
  __int64 v24; // [rsp+20h] [rbp-28h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 2;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v22 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 61 )
  {
    v20 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v20);
  }
  v6 = (char *)operator new(8 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v22 = &v6[8 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *v9 = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *v9 = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v23 = 0;
  v24 = v5;
  v10 = v2;
  if ( v3 == v2 )
    goto LABEL_27;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    v13 = *((_QWORD *)v2 + v12);
    if ( v13 == v5 )
      goto LABEL_25;
    v14 = (((char *)ptr[1] - (char *)ptr[0]) >> 3) - 1;
    v15 = v14 & (v13 + (v13 >> 3));
    v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
    if ( *v16 == v24 )
      goto LABEL_23;
    if ( *v16 != v13 )
    {
      v17 = 1;
      while ( 1 )
      {
        v15 = v14 & (v17 + v15);
        v18 = *((_QWORD *)ptr[0] + v15);
        if ( v18 == v24 )
          break;
        ++v17;
        if ( v18 == v13 )
        {
          v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
          goto LABEL_24;
        }
      }
      v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
LABEL_23:
      *v16 = v13;
      v23 = ++v11;
    }
LABEL_24:
    *v16 = v13;
LABEL_25:
    ++v12;
    v2 = *(void **)this;
    v10 = (void *)*((_QWORD *)this + 1);
    if ( v12 >= ((__int64)v10 - *(_QWORD *)this) >> 3 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v10;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v22;
  v22 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0xf2ee20 | Name: _ZN3RBX6detail14DenseHashTableIPKNS_10Reflection15ClassDescriptorENSt3__14pairIS5_tEENS0_16ItemInterfaceMapIS5_tEEN5boost4hashIS5_EENS6_8equal_toIS5_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Reflection::ClassDescriptor const*,std::pair<RBX::Reflection::ClassDescriptor const*,unsigned short>,RBX::detail::ItemInterfaceMap<RBX::Reflection::ClassDescriptor const*,unsigned short>,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>::rehash(
        RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,std::pair<const RBX::Reflection::ClassDescriptor *,unsigned short>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::ClassDescriptor *,unsigned short>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  char *v9; // r13
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rcx
  void *v13; // rdx
  __int64 v14; // r13
  __int64 v15; // r8
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r14
  __int64 v18; // rdx
  char *v19; // rsi
  __int64 v20; // rbx
  char *v21; // rax
  struct _Unwind_Exception *v22; // rbx
  int v23; // [rsp+Ah] [rbp-5Eh]
  __int16 v24; // [rsp+Eh] [rbp-5Ah]
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  char *v26; // [rsp+20h] [rbp-48h]
  __int64 v27; // [rsp+28h] [rbp-40h]
  __int64 v28; // [rsp+30h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v26 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    v22 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v22);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v26 = &v6[16 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *(_QWORD *)v9 = v5;
      *((_WORD *)v9 + 4) = 0;
      *((_WORD *)v9 + 7) = v24;
      *(_DWORD *)(v9 + 10) = v23;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *(_QWORD *)v9 = v5;
      *((_WORD *)v9 + 4) = 0;
      *((_WORD *)v9 + 7) = v24;
      *(_DWORD *)(v9 + 10) = v23;
      v10 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      *((_WORD *)v10 + 12) = 0;
      *((_WORD *)v10 + 15) = v24;
      *(_DWORD *)(v10 + 26) = v23;
      v11 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      *((_WORD *)v11 + 12) = 0;
      *((_WORD *)v11 + 15) = v24;
      *(_DWORD *)(v11 + 26) = v23;
      v12 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      *((_WORD *)v12 + 12) = 0;
      *((_WORD *)v12 + 15) = v24;
      *(_DWORD *)(v12 + 26) = v23;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v27 = 0;
  v28 = v5;
  if ( v3 == v2 )
  {
    v13 = v2;
    goto LABEL_27;
  }
  v14 = ((v9 - v6) >> 4) - 1;
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    v17 = *((_QWORD *)v2 + 2 * v16);
    if ( v17 == v5 )
      goto LABEL_25;
    v18 = v14 & (v17 + (v17 >> 3));
    v19 = &v6[16 * v18];
    if ( *(_QWORD *)v19 == v28 )
      goto LABEL_23;
    if ( *(_QWORD *)v19 != v17 )
    {
      v20 = 1;
      while ( 1 )
      {
        v18 = v14 & (v20 + v18);
        v19 = &v6[16 * v18];
        if ( *(_QWORD *)v19 == v28 )
          break;
        ++v20;
        if ( *(_QWORD *)v19 == v17 )
          goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)v19 = v17;
      v27 = ++v15;
      v17 = *((_QWORD *)v2 + 2 * v16);
    }
LABEL_24:
    *(_QWORD *)v19 = v17;
    *(_WORD *)&v6[16 * v18 + 8] = *((_WORD *)v2 + 8 * v16 + 4);
LABEL_25:
    ++v16;
    v2 = *(void **)this;
    v13 = (void *)*((_QWORD *)this + 1);
    if ( v16 >= ((__int64)v13 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v13;
  v21 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v26;
  v26 = v21;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0xf2f140 | Name: _ZN3RBX6detail14DenseHashTableIPKNS_10Reflection18PropertyDescriptorENSt3__14pairIS5_tEENS0_16ItemInterfaceMapIS5_tEEN5boost4hashIS5_EENS6_8equal_toIS5_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Reflection::PropertyDescriptor const*,std::pair<RBX::Reflection::PropertyDescriptor const*,unsigned short>,RBX::detail::ItemInterfaceMap<RBX::Reflection::PropertyDescriptor const*,unsigned short>,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>::rehash(
        RBX::detail::DenseHashTable<const RBX::Reflection::PropertyDescriptor *,std::pair<const RBX::Reflection::PropertyDescriptor *,unsigned short>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::PropertyDescriptor *,unsigned short>,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  char *v9; // r13
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rcx
  void *v13; // rdx
  __int64 v14; // r13
  __int64 v15; // r8
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r14
  __int64 v18; // rdx
  char *v19; // rsi
  __int64 v20; // rbx
  char *v21; // rax
  struct _Unwind_Exception *v22; // rbx
  int v23; // [rsp+Ah] [rbp-5Eh]
  __int16 v24; // [rsp+Eh] [rbp-5Ah]
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  char *v26; // [rsp+20h] [rbp-48h]
  __int64 v27; // [rsp+28h] [rbp-40h]
  __int64 v28; // [rsp+30h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v26 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    v22 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v22);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v26 = &v6[16 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *(_QWORD *)v9 = v5;
      *((_WORD *)v9 + 4) = 0;
      *((_WORD *)v9 + 7) = v24;
      *(_DWORD *)(v9 + 10) = v23;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *(_QWORD *)v9 = v5;
      *((_WORD *)v9 + 4) = 0;
      *((_WORD *)v9 + 7) = v24;
      *(_DWORD *)(v9 + 10) = v23;
      v10 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      *((_WORD *)v10 + 12) = 0;
      *((_WORD *)v10 + 15) = v24;
      *(_DWORD *)(v10 + 26) = v23;
      v11 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      *((_WORD *)v11 + 12) = 0;
      *((_WORD *)v11 + 15) = v24;
      *(_DWORD *)(v11 + 26) = v23;
      v12 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      *((_WORD *)v12 + 12) = 0;
      *((_WORD *)v12 + 15) = v24;
      *(_DWORD *)(v12 + 26) = v23;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v27 = 0;
  v28 = v5;
  if ( v3 == v2 )
  {
    v13 = v2;
    goto LABEL_27;
  }
  v14 = ((v9 - v6) >> 4) - 1;
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    v17 = *((_QWORD *)v2 + 2 * v16);
    if ( v17 == v5 )
      goto LABEL_25;
    v18 = v14 & (v17 + (v17 >> 3));
    v19 = &v6[16 * v18];
    if ( *(_QWORD *)v19 == v28 )
      goto LABEL_23;
    if ( *(_QWORD *)v19 != v17 )
    {
      v20 = 1;
      while ( 1 )
      {
        v18 = v14 & (v20 + v18);
        v19 = &v6[16 * v18];
        if ( *(_QWORD *)v19 == v28 )
          break;
        ++v20;
        if ( *(_QWORD *)v19 == v17 )
          goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)v19 = v17;
      v27 = ++v15;
      v17 = *((_QWORD *)v2 + 2 * v16);
    }
LABEL_24:
    *(_QWORD *)v19 = v17;
    *(_WORD *)&v6[16 * v18 + 8] = *((_WORD *)v2 + 8 * v16 + 4);
LABEL_25:
    ++v16;
    v2 = *(void **)this;
    v13 = (void *)*((_QWORD *)this + 1);
    if ( v16 >= ((__int64)v13 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v13;
  v21 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v26;
  v26 = v21;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0xf2f6a0 | Name: _ZN3RBX6detail14DenseHashTableIPKNS_10Reflection15EventDescriptorENSt3__14pairIS5_tEENS0_16ItemInterfaceMapIS5_tEEN5boost4hashIS5_EENS6_8equal_toIS5_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Reflection::EventDescriptor const*,std::pair<RBX::Reflection::EventDescriptor const*,unsigned short>,RBX::detail::ItemInterfaceMap<RBX::Reflection::EventDescriptor const*,unsigned short>,boost::hash<RBX::Reflection::EventDescriptor const*>,std::equal_to<RBX::Reflection::EventDescriptor const*>>::rehash(
        RBX::detail::DenseHashTable<const RBX::Reflection::EventDescriptor *,std::pair<const RBX::Reflection::EventDescriptor *,unsigned short>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::EventDescriptor *,unsigned short>,boost::hash<const RBX::Reflection::EventDescriptor *>,std::equal_to<const RBX::Reflection::EventDescriptor *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  char *v9; // r13
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rcx
  void *v13; // rdx
  __int64 v14; // r13
  __int64 v15; // r8
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r14
  __int64 v18; // rdx
  char *v19; // rsi
  __int64 v20; // rbx
  char *v21; // rax
  struct _Unwind_Exception *v22; // rbx
  int v23; // [rsp+Ah] [rbp-5Eh]
  __int16 v24; // [rsp+Eh] [rbp-5Ah]
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  char *v26; // [rsp+20h] [rbp-48h]
  __int64 v27; // [rsp+28h] [rbp-40h]
  __int64 v28; // [rsp+30h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v26 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    v22 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v22);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v26 = &v6[16 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *(_QWORD *)v9 = v5;
      *((_WORD *)v9 + 4) = 0;
      *((_WORD *)v9 + 7) = v24;
      *(_DWORD *)(v9 + 10) = v23;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *(_QWORD *)v9 = v5;
      *((_WORD *)v9 + 4) = 0;
      *((_WORD *)v9 + 7) = v24;
      *(_DWORD *)(v9 + 10) = v23;
      v10 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      *((_WORD *)v10 + 12) = 0;
      *((_WORD *)v10 + 15) = v24;
      *(_DWORD *)(v10 + 26) = v23;
      v11 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      *((_WORD *)v11 + 12) = 0;
      *((_WORD *)v11 + 15) = v24;
      *(_DWORD *)(v11 + 26) = v23;
      v12 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      *((_WORD *)v12 + 12) = 0;
      *((_WORD *)v12 + 15) = v24;
      *(_DWORD *)(v12 + 26) = v23;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v27 = 0;
  v28 = v5;
  if ( v3 == v2 )
  {
    v13 = v2;
    goto LABEL_27;
  }
  v14 = ((v9 - v6) >> 4) - 1;
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    v17 = *((_QWORD *)v2 + 2 * v16);
    if ( v17 == v5 )
      goto LABEL_25;
    v18 = v14 & (v17 + (v17 >> 3));
    v19 = &v6[16 * v18];
    if ( *(_QWORD *)v19 == v28 )
      goto LABEL_23;
    if ( *(_QWORD *)v19 != v17 )
    {
      v20 = 1;
      while ( 1 )
      {
        v18 = v14 & (v20 + v18);
        v19 = &v6[16 * v18];
        if ( *(_QWORD *)v19 == v28 )
          break;
        ++v20;
        if ( *(_QWORD *)v19 == v17 )
          goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)v19 = v17;
      v27 = ++v15;
      v17 = *((_QWORD *)v2 + 2 * v16);
    }
LABEL_24:
    *(_QWORD *)v19 = v17;
    *(_WORD *)&v6[16 * v18 + 8] = *((_WORD *)v2 + 8 * v16 + 4);
LABEL_25:
    ++v16;
    v2 = *(void **)this;
    v13 = (void *)*((_QWORD *)this + 1);
    if ( v16 >= ((__int64)v13 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v13;
  v21 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v26;
  v26 = v21;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0xf7a2e0 | Name: _ZN3RBX6detail14DenseHashTableIPKNS_10Reflection15ClassDescriptorENSt3__14pairIS5_fEENS0_16ItemInterfaceMapIS5_fEEN5boost4hashIS5_EENS6_8equal_toIS5_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Reflection::ClassDescriptor const*,std::pair<RBX::Reflection::ClassDescriptor const*,float>,RBX::detail::ItemInterfaceMap<RBX::Reflection::ClassDescriptor const*,float>,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>::rehash(
        RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,std::pair<const RBX::Reflection::ClassDescriptor *,float>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::ClassDescriptor *,float>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  char *v9; // r13
  char *v10; // r13
  void *v11; // rdx
  __int64 v12; // r13
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r14
  __int64 v16; // rdx
  char *v17; // rsi
  __int64 v18; // rbx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  char *v22; // [rsp+10h] [rbp-48h]
  __int64 v23; // [rsp+18h] [rbp-40h]
  __int64 v24; // [rsp+20h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v22 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    v20 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v20);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v22 = &v6[16 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *(_QWORD *)v9 = v5;
      *((_DWORD *)v9 + 2) = 0;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *(_QWORD *)v9 = v5;
      *((_DWORD *)v9 + 2) = 0;
      v10 = (char *)ptr[1];
      *((_QWORD *)ptr[1] + 2) = v5;
      *((_DWORD *)v10 + 6) = 0;
      *((_QWORD *)v10 + 4) = v5;
      *((_DWORD *)v10 + 10) = 0;
      *((_QWORD *)v10 + 6) = v5;
      *((_DWORD *)v10 + 14) = 0;
      v9 = v10 + 64;
      ptr[1] = v9;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v23 = 0;
  v24 = v5;
  if ( v3 == v2 )
  {
    v11 = v2;
    goto LABEL_27;
  }
  v12 = ((v9 - v6) >> 4) - 1;
  v13 = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = *((_QWORD *)v2 + 2 * v14);
    if ( v15 == v5 )
      goto LABEL_25;
    v16 = v12 & (v15 + (v15 >> 3));
    v17 = &v6[16 * v16];
    if ( *(_QWORD *)v17 == v24 )
      goto LABEL_23;
    if ( *(_QWORD *)v17 != v15 )
    {
      v18 = 1;
      while ( 1 )
      {
        v16 = v12 & (v18 + v16);
        v17 = &v6[16 * v16];
        if ( *(_QWORD *)v17 == v24 )
          break;
        ++v18;
        if ( *(_QWORD *)v17 == v15 )
          goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)v17 = v15;
      v23 = ++v13;
      v15 = *((_QWORD *)v2 + 2 * v14);
    }
LABEL_24:
    *(_QWORD *)v17 = v15;
    *(_DWORD *)&v6[16 * v16 + 8] = *((_DWORD *)v2 + 4 * v14 + 2);
LABEL_25:
    ++v14;
    v2 = *(void **)this;
    v11 = (void *)*((_QWORD *)this + 1);
    if ( v14 >= ((__int64)v11 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v11;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v22;
  v22 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0xfe6010 | Name: _ZN3RBX12DenseHashSetIPNS_8AssemblyEN5boost4hashIS2_EENSt3__18equal_toIS2_EEED2Ev
void __fastcall RBX::DenseHashSet<RBX::Assembly *,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::~DenseHashSet(
        RBX::DenseHashSet<RBX::Assembly *,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *> > *this)
{
  void *v2; // rdi

  v2 = *(void **)this;
  if ( v2 )
  {
    *((_QWORD *)this + 1) = v2;
    operator delete(v2);
  }
}


// Address: 0xfeb4b0 | Name: _ZN3RBX6detail14DenseHashTableIPNS_8AssemblyES3_NS0_16ItemInterfaceSetIS3_EEN5boost4hashIS3_EENSt3__18equal_toIS3_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Assembly *,RBX::Assembly *,RBX::detail::ItemInterfaceSet<RBX::Assembly *>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(
        RBX::detail::DenseHashTable<RBX::Assembly *,RBX::Assembly *,RBX::detail::ItemInterfaceSet<RBX::Assembly *>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r15
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  void *v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r11
  signed __int64 v14; // rdi
  signed __int64 v15; // rdx
  unsigned __int64 *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rbx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  char *v22; // [rsp+10h] [rbp-38h]
  __int64 v23; // [rsp+18h] [rbp-30h]
  __int64 v24; // [rsp+20h] [rbp-28h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 2;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v22 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 61 )
  {
    v20 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v20);
  }
  v6 = (char *)operator new(8 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v22 = &v6[8 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *v9 = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *v9 = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v23 = 0;
  v24 = v5;
  v10 = v2;
  if ( v3 == v2 )
    goto LABEL_27;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    v13 = *((_QWORD *)v2 + v12);
    if ( v13 == v5 )
      goto LABEL_25;
    v14 = (((char *)ptr[1] - (char *)ptr[0]) >> 3) - 1;
    v15 = v14 & (v13 + (v13 >> 3));
    v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
    if ( *v16 == v24 )
      goto LABEL_23;
    if ( *v16 != v13 )
    {
      v17 = 1;
      while ( 1 )
      {
        v15 = v14 & (v17 + v15);
        v18 = *((_QWORD *)ptr[0] + v15);
        if ( v18 == v24 )
          break;
        ++v17;
        if ( v18 == v13 )
        {
          v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
          goto LABEL_24;
        }
      }
      v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
LABEL_23:
      *v16 = v13;
      v23 = ++v11;
    }
LABEL_24:
    *v16 = v13;
LABEL_25:
    ++v12;
    v2 = *(void **)this;
    v10 = (void *)*((_QWORD *)this + 1);
    if ( v12 >= ((__int64)v10 - *(_QWORD *)this) >> 3 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v10;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v22;
  v22 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x1103b50 | Name: _ZN3RBX12DenseHashMapIPKcPNS_10Reflection16MemberDescriptorENS3_19StringHashPredicateENS3_20StringEqualPredicateEEixERKS2_
RBX::Reflection::MemberDescriptor **__fastcall RBX::DenseHashMap<char const*,RBX::Reflection::MemberDescriptor *,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>::operator[](
        RBX::DenseHashMap<const char *,RBX::Reflection::MemberDescriptor *,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate> *this,
        const char *const *key)
{
  __int64 v2; // r14
  unsigned __int64 v3; // r14
  size_t v4; // rbx
  __int64 v5; // r15
  __int64 v6; // r12
  size_t v7; // rbx
  size_t v8; // r13
  const char *v9; // rbp
  char *v11; // [rsp+0h] [rbp-48h]
  char *s2; // [rsp+10h] [rbp-38h]

  v2 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  if ( *((_QWORD *)this + 3) >= (unsigned __int64)(3 * v2) >> 2 )
  {
    RBX::detail::DenseHashTable<char const*,std::pair<char const*,RBX::Reflection::MemberDescriptor *>,RBX::detail::ItemInterfaceMap<char const*,RBX::Reflection::MemberDescriptor *>,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>::rehash(this);
    v2 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  }
  v3 = v2 - 1;
  v4 = RBX::Reflection::StringHashPredicate::operator()((const RBX::Reflection::StringHashPredicate *)this + 40, *key);
  v5 = *(_QWORD *)this;
  s2 = (char *)*((_QWORD *)this + 4);
  v11 = (char *)*key;
  v6 = 0;
  while ( 1 )
  {
    v7 = v3 & v4;
    v8 = v5 + 16 * v7;
    v9 = *(const char **)v8;
    if ( !strcmp(*(const char **)v8, s2) )
      break;
    if ( !strcmp(v9, v11) )
      return (RBX::Reflection::MemberDescriptor **)(v8 + 8);
    v4 = v6 + v7 + 1;
    if ( ++v6 > v3 )
    {
      v8 = 0;
      return (RBX::Reflection::MemberDescriptor **)(v8 + 8);
    }
  }
  *(_QWORD *)v8 = v11;
  ++*((_QWORD *)this + 3);
  return (RBX::Reflection::MemberDescriptor **)(v8 + 8);
}


// Address: 0x1103ca0 | Name: _ZN3RBX6detail14DenseHashTableIPKNS_4NameENSt3__14pairIS4_NS_10Reflection15ClassDescriptor15DescriptorEntryEEENS0_16ItemInterfaceMapIS4_S9_EEN5boost4hashIS4_EENS5_8equal_toIS4_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Name const*,std::pair<RBX::Name const*,RBX::Reflection::ClassDescriptor::DescriptorEntry>,RBX::detail::ItemInterfaceMap<RBX::Name const*,RBX::Reflection::ClassDescriptor::DescriptorEntry>,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::rehash(
        RBX::detail::DenseHashTable<const RBX::Name *,std::pair<const RBX::Name *,RBX::Reflection::ClassDescriptor::DescriptorEntry>,RBX::detail::ItemInterfaceMap<const RBX::Name *,RBX::Reflection::ClassDescriptor::DescriptorEntry>,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > *this)
{
  _BYTE *v2; // rdi
  _BYTE *v3; // rcx
  unsigned __int64 v4; // r12
  __int64 v5; // rbx
  __int64 v6; // r14
  char *v7; // r10
  _BYTE *v8; // r13
  unsigned __int64 v9; // rdx
  __int64 v10; // rsi
  _QWORD *v11; // rcx
  char *v12; // r10
  void *v13; // rax
  unsigned __int64 v14; // r10
  __int64 v15; // r9
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // rbx
  unsigned __int64 *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rax
  char *v22; // rax
  struct _Unwind_Exception *v23; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  char *v25; // [rsp+10h] [rbp-48h]
  __int64 v26; // [rsp+18h] [rbp-40h]
  __int64 v27; // [rsp+20h] [rbp-38h]

  v2 = *(_BYTE **)this;
  v3 = (_BYTE *)*((_QWORD *)this + 1);
  if ( v2 == v3 )
    v4 = 16;
  else
    v4 = 0x5555555555555556LL * ((v3 - v2) >> 3);
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v25 = 0;
  if ( v4 )
  {
    if ( v4 >= 0xAAAAAAAAAAAAAABLL )
    {
      v23 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v23);
    }
    v6 = 24 * v4;
    v7 = (char *)operator new(24 * v4);
    v8 = v7;
    ptr[1] = v7;
    ptr[0] = v7;
    v25 = &v7[24 * v4];
    v9 = v4 - 1;
    if ( (v4 & 6) != 0 )
    {
      v10 = 0;
      v11 = v7;
      do
      {
        *v11 = v5;
        v11[1] = 0;
        v11 += 3;
        ++v10;
      }
      while ( (v4 & 6) != v10 );
      v4 -= v10;
    }
    else
    {
      v11 = v7;
    }
    v12 = &v7[v6];
    if ( v9 >= 7 )
    {
      do
      {
        *v11 = v5;
        v11[1] = 0;
        v11[3] = v5;
        v11[4] = 0;
        v11[6] = v5;
        v11[7] = 0;
        v11[9] = v5;
        v11[10] = 0;
        v11[12] = v5;
        v11[13] = 0;
        v11[15] = v5;
        v11[16] = 0;
        v11[18] = v5;
        v11[19] = 0;
        v11[21] = v5;
        v11[22] = 0;
        v11 += 24;
        v4 -= 8LL;
      }
      while ( v4 );
    }
    ptr[1] = v12;
    v5 = *((_QWORD *)this + 4);
    v2 = *(_BYTE **)this;
    v3 = (_BYTE *)*((_QWORD *)this + 1);
  }
  else
  {
    v12 = 0;
    v8 = 0;
  }
  v26 = 0;
  v27 = v5;
  if ( v3 == v2 )
  {
    v13 = v2;
    goto LABEL_30;
  }
  v14 = 0xAAAAAAAAAAAAAAABLL * ((v12 - v8) >> 3) - 1;
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    v17 = *(_QWORD *)&v2[24 * v16];
    if ( v17 == v5 )
      goto LABEL_28;
    v18 = v14 & (v17 + (v17 >> 3));
    v19 = (unsigned __int64 *)&v8[24 * v18];
    if ( *v19 == v27 )
      goto LABEL_26;
    if ( *v19 != v17 )
    {
      v20 = 1;
      while ( 1 )
      {
        v18 = v14 & (v20 + v18);
        v19 = (unsigned __int64 *)&v8[24 * v18];
        if ( *v19 == v27 )
          break;
        ++v20;
        if ( *v19 == v17 )
          goto LABEL_27;
      }
LABEL_26:
      *v19 = v17;
      v26 = ++v15;
      v17 = *(_QWORD *)&v2[24 * v16];
    }
LABEL_27:
    *v19 = v17;
    v21 = 3 * v18;
    *(_DWORD *)&v8[8 * v21 + 16] = *(_DWORD *)&v2[24 * v16 + 16];
    *(_QWORD *)&v8[8 * v21 + 8] = *(_QWORD *)&v2[24 * v16 + 8];
LABEL_28:
    ++v16;
    v2 = *(_BYTE **)this;
    v13 = (void *)*((_QWORD *)this + 1);
    if ( v16 >= 0xAAAAAAAAAAAAAAABLL * (((__int64)v13 - *(_QWORD *)this) >> 3) )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v8 = ptr[0];
  v12 = (char *)ptr[1];
LABEL_30:
  *(_QWORD *)this = v8;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v12;
  ptr[1] = v13;
  v22 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v25;
  v25 = v22;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x1104770 | Name: _ZN3RBX6detail14DenseHashTableIPKcNSt3__14pairIS3_PNS_10Reflection16MemberDescriptorEEENS0_16ItemInterfaceMapIS3_S8_EENS6_19StringHashPredicateENS6_20StringEqualPredicateEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<char const*,std::pair<char const*,RBX::Reflection::MemberDescriptor *>,RBX::detail::ItemInterfaceMap<char const*,RBX::Reflection::MemberDescriptor *>,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>::rehash(
        RBX::detail::DenseHashTable<const char *,std::pair<const char *,RBX::Reflection::MemberDescriptor *>,RBX::detail::ItemInterfaceMap<const char *,RBX::Reflection::MemberDescriptor *>,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate> *this)
{
  RBX::detail::DenseHashTable<const char *,std::pair<const char *,RBX::Reflection::MemberDescriptor *>,RBX::detail::ItemInterfaceMap<const char *,RBX::Reflection::MemberDescriptor *>,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate> *v1; // r13
  char *v2; // r14
  char *v3; // rax
  unsigned __int64 v4; // rbp
  char *v5; // rbx
  char *v6; // rax
  char *v7; // r12
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  char *v10; // r8
  char **v11; // rcx
  void *v12; // rax
  unsigned __int64 v13; // rbp
  char *v14; // r12
  const char *v15; // r15
  size_t v16; // rax
  __int64 v17; // r13
  char *v18; // r15
  size_t v19; // rbx
  const char **v20; // r14
  const char *v21; // rbp
  __int64 v22; // r15
  const char *v23; // rbp
  char *v24; // rax
  char *v25; // rax
  struct _Unwind_Exception *v26; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-98h] BYREF
  char *v28; // [rsp+10h] [rbp-88h]
  __int64 v29; // [rsp+18h] [rbp-80h]
  char *s2; // [rsp+20h] [rbp-78h]
  RBX::Reflection::StringHashPredicate v31; // [rsp+28h] [rbp-70h] BYREF
  RBX::detail::DenseHashTable<const char *,std::pair<const char *,RBX::Reflection::MemberDescriptor *>,RBX::detail::ItemInterfaceMap<const char *,RBX::Reflection::MemberDescriptor *>,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate> *v32; // [rsp+30h] [rbp-68h]
  char *v33; // [rsp+38h] [rbp-60h]
  char *v34; // [rsp+40h] [rbp-58h]
  unsigned __int64 v35; // [rsp+48h] [rbp-50h]
  __int64 v36; // [rsp+50h] [rbp-48h]
  char **v37; // [rsp+58h] [rbp-40h]
  char *v38; // [rsp+60h] [rbp-38h]

  v1 = this;
  v2 = *(char **)this;
  v3 = (char *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( *(char **)this != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3;
  v5 = (char *)*((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v28 = 0;
  if ( !v4 )
  {
    v7 = 0;
    v10 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    v26 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v26);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v7 = &v6[16 * v4];
  v28 = v7;
  v8 = v4 - 1;
  if ( (v4 & 7) != 0 )
  {
    v9 = 0;
    v10 = v6;
    v11 = (char **)v6;
    do
    {
      *v11 = v5;
      v11[1] = 0;
      v11 += 2;
      ++v9;
    }
    while ( (v4 & 7) != v9 );
    v4 -= v9;
    if ( v8 < 7 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v10 = v6;
  v11 = (char **)v6;
  if ( v8 >= 7 )
  {
    do
    {
LABEL_9:
      *v11 = v5;
      v11[1] = 0;
      v11[2] = v5;
      v11[3] = 0;
      v11[4] = v5;
      v11[5] = 0;
      v11[6] = v5;
      v11[7] = 0;
      v11[8] = v5;
      v11[9] = 0;
      v11[10] = v5;
      v11[11] = 0;
      v11[12] = v5;
      v11[13] = 0;
      v11[14] = v5;
      v11[15] = 0;
      v11 += 16;
      v4 -= 8LL;
    }
    while ( v4 );
  }
LABEL_10:
  ptr[1] = v7;
  v5 = (char *)*((_QWORD *)v1 + 4);
  v2 = *(char **)v1;
  v3 = (char *)*((_QWORD *)v1 + 1);
LABEL_12:
  v29 = 0;
  s2 = v5;
  if ( v3 == v2 )
  {
    v12 = v2;
    goto LABEL_29;
  }
  v13 = 0;
  v14 = v10;
  v32 = v1;
  while ( 1 )
  {
    v36 = 16 * v13;
    v15 = *(const char **)&v2[16 * v13];
    if ( !strcmp(v15, v5) )
      goto LABEL_27;
    v35 = v13;
    v16 = RBX::Reflection::StringHashPredicate::operator()(&v31, v15);
    v38 = v2;
    v17 = (((char *)ptr[1] - (char *)v14) >> 4) - 1;
    v37 = (char **)&v2[v36];
    v18 = *(char **)&v2[v36];
    v19 = v17 & v16;
    v20 = (const char **)((char *)ptr[0] + 16 * (v17 & v16));
    v34 = (char *)ptr[0];
    v21 = *v20;
    if ( !strcmp(*v20, s2) )
    {
      v1 = v32;
LABEL_25:
      *v20 = v18;
      ++v29;
      v24 = *v37;
      v14 = v34;
      v13 = v35;
      goto LABEL_26;
    }
    v33 = v18;
    if ( strcmp(v21, v18) )
    {
      v22 = 1;
      while ( 1 )
      {
        v19 = v17 & (v22 + v19);
        v20 = (const char **)&v34[16 * v19];
        v23 = *v20;
        if ( !strcmp(*v20, s2) )
          break;
        ++v22;
        if ( !strcmp(v23, v33) )
          goto LABEL_22;
      }
      v1 = v32;
      v18 = v33;
      goto LABEL_25;
    }
LABEL_22:
    v1 = v32;
    v14 = v34;
    v13 = v35;
    v24 = v33;
LABEL_26:
    *v20 = v24;
    *(_QWORD *)&v14[16 * v19 + 8] = *(_QWORD *)&v38[v36 + 8];
LABEL_27:
    ++v13;
    v2 = *(char **)v1;
    v12 = (void *)*((_QWORD *)v1 + 1);
    if ( v13 >= ((__int64)v12 - *(_QWORD *)v1) >> 4 )
      break;
    v5 = (char *)*((_QWORD *)v1 + 4);
  }
  v10 = (char *)ptr[0];
  v7 = (char *)ptr[1];
LABEL_29:
  *(_QWORD *)v1 = v10;
  ptr[0] = v2;
  *((_QWORD *)v1 + 1) = v7;
  ptr[1] = v12;
  v25 = (char *)*((_QWORD *)v1 + 2);
  *((_QWORD *)v1 + 2) = v28;
  v28 = v25;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x1104af0 | Name: _ZNK3RBX6detail14DenseHashTableIPKcNSt3__14pairIS3_PNS_10Reflection16MemberDescriptorEEENS0_16ItemInterfaceMapIS3_S8_EENS6_19StringHashPredicateENS6_20StringEqualPredicateEE4findERKS3_
const std::pair<const char *,RBX::Reflection::MemberDescriptor *> *__fastcall RBX::detail::DenseHashTable<char const*,std::pair<char const*,RBX::Reflection::MemberDescriptor *>,RBX::detail::ItemInterfaceMap<char const*,RBX::Reflection::MemberDescriptor *>,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>::find(
        const RBX::detail::DenseHashTable<const char *,std::pair<const char *,RBX::Reflection::MemberDescriptor *>,RBX::detail::ItemInterfaceMap<const char *,RBX::Reflection::MemberDescriptor *>,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate> *this,
        const char *const *key)
{
  __int64 v2; // r15
  __int64 v3; // rbp
  const char *v4; // r14
  unsigned __int64 v5; // rbp
  size_t v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // r14
  __int64 v10; // r15
  const char *v11; // r13
  char *s2; // [rsp+10h] [rbp-38h]

  v2 = *(_QWORD *)this;
  v3 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)this == v3 )
    return 0;
  v4 = *key;
  if ( !strcmp(*key, *((const char **)this + 4)) )
    return 0;
  v5 = ((v3 - v2) >> 4) - 1;
  v6 = RBX::Reflection::StringHashPredicate::operator()((const RBX::Reflection::StringHashPredicate *)this + 40, v4);
  v7 = *(_QWORD *)this;
  s2 = (char *)*key;
  v8 = 0;
  while ( 1 )
  {
    v9 = v5 & v6;
    v10 = v7;
    v11 = *(const char **)(v7 + 16 * v9);
    if ( !strcmp(v11, s2) )
      break;
    if ( strcmp(v11, *((const char **)this + 4)) )
    {
      v6 = v8 + v9 + 1;
      ++v8;
      v7 = v10;
      if ( v8 <= v5 )
        continue;
    }
    return 0;
  }
  return (const std::pair<const char *,RBX::Reflection::MemberDescriptor *> *)(16 * v9 + v10);
}


// Address: 0x11067f0 | Name: _ZN3RBX12DenseHashMapIPKNS_4NameEiN5boost4hashIS3_EENSt3__18equal_toIS3_EEED2Ev
void __fastcall RBX::DenseHashMap<RBX::Name const*,int,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::~DenseHashMap(
        RBX::DenseHashMap<const RBX::Name *,int,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > *this)
{
  void *v2; // rdi

  v2 = *(void **)this;
  if ( v2 )
  {
    *((_QWORD *)this + 1) = v2;
    operator delete(v2);
  }
}


// Address: 0x1107f90 | Name: _ZN3RBX6detail14DenseHashTableIPKNS_4NameENSt3__14pairIS4_iEENS0_16ItemInterfaceMapIS4_iEEN5boost4hashIS4_EENS5_8equal_toIS4_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Name const*,std::pair<RBX::Name const*,int>,RBX::detail::ItemInterfaceMap<RBX::Name const*,int>,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::rehash(
        RBX::detail::DenseHashTable<const RBX::Name *,std::pair<const RBX::Name *,int>,RBX::detail::ItemInterfaceMap<const RBX::Name *,int>,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  char *v9; // r13
  char *v10; // r13
  void *v11; // rdx
  __int64 v12; // r13
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r14
  __int64 v16; // rdx
  char *v17; // rsi
  __int64 v18; // rbx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  char *v22; // [rsp+10h] [rbp-48h]
  __int64 v23; // [rsp+18h] [rbp-40h]
  __int64 v24; // [rsp+20h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v22 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    v20 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v20);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v22 = &v6[16 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *(_QWORD *)v9 = v5;
      *((_DWORD *)v9 + 2) = 0;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *(_QWORD *)v9 = v5;
      *((_DWORD *)v9 + 2) = 0;
      v10 = (char *)ptr[1];
      *((_QWORD *)ptr[1] + 2) = v5;
      *((_DWORD *)v10 + 6) = 0;
      *((_QWORD *)v10 + 4) = v5;
      *((_DWORD *)v10 + 10) = 0;
      *((_QWORD *)v10 + 6) = v5;
      *((_DWORD *)v10 + 14) = 0;
      v9 = v10 + 64;
      ptr[1] = v9;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v23 = 0;
  v24 = v5;
  if ( v3 == v2 )
  {
    v11 = v2;
    goto LABEL_27;
  }
  v12 = ((v9 - v6) >> 4) - 1;
  v13 = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = *((_QWORD *)v2 + 2 * v14);
    if ( v15 == v5 )
      goto LABEL_25;
    v16 = v12 & (v15 + (v15 >> 3));
    v17 = &v6[16 * v16];
    if ( *(_QWORD *)v17 == v24 )
      goto LABEL_23;
    if ( *(_QWORD *)v17 != v15 )
    {
      v18 = 1;
      while ( 1 )
      {
        v16 = v12 & (v18 + v16);
        v17 = &v6[16 * v16];
        if ( *(_QWORD *)v17 == v24 )
          break;
        ++v18;
        if ( *(_QWORD *)v17 == v15 )
          goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)v17 = v15;
      v23 = ++v13;
      v15 = *((_QWORD *)v2 + 2 * v14);
    }
LABEL_24:
    *(_QWORD *)v17 = v15;
    *(_DWORD *)&v6[16 * v16 + 8] = *((_DWORD *)v2 + 4 * v14 + 2);
LABEL_25:
    ++v14;
    v2 = *(void **)this;
    v11 = (void *)*((_QWORD *)this + 1);
    if ( v14 >= ((__int64)v11 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v11;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v22;
  v22 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x1175150 | Name: _ZN3RBX6detail14DenseHashTableIPKvNSt3__14pairIS3_bEENS0_16ItemInterfaceMapIS3_bEEN5boost4hashIS3_EENS4_8equal_toIS3_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<void const*,std::pair<void const*,bool>,RBX::detail::ItemInterfaceMap<void const*,bool>,boost::hash<void const*>,std::equal_to<void const*>>::rehash(
        RBX::detail::DenseHashTable<const void *,std::pair<const void *,bool>,RBX::detail::ItemInterfaceMap<const void *,bool>,boost::hash<const void *>,std::equal_to<const void *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  char *v9; // r13
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rcx
  void *v13; // rdx
  __int64 v14; // r13
  __int64 v15; // r8
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r14
  __int64 v18; // rdx
  char *v19; // rsi
  __int64 v20; // rbx
  char *v21; // rax
  struct _Unwind_Exception *v22; // rbx
  int v23; // [rsp+9h] [rbp-5Fh]
  __int16 v24; // [rsp+Dh] [rbp-5Bh]
  char v25; // [rsp+Fh] [rbp-59h]
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  char *v27; // [rsp+20h] [rbp-48h]
  __int64 v28; // [rsp+28h] [rbp-40h]
  __int64 v29; // [rsp+30h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v27 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    v22 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v22);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v27 = &v6[16 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *(_QWORD *)v9 = v5;
      v9[8] = 0;
      v9[15] = v25;
      *(_WORD *)(v9 + 13) = v24;
      *(_DWORD *)(v9 + 9) = v23;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *(_QWORD *)v9 = v5;
      v9[8] = 0;
      v9[15] = v25;
      *(_WORD *)(v9 + 13) = v24;
      *(_DWORD *)(v9 + 9) = v23;
      v10 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      v10[24] = 0;
      v10[31] = v25;
      *(_WORD *)(v10 + 29) = v24;
      *(_DWORD *)(v10 + 25) = v23;
      v11 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      v11[24] = 0;
      v11[31] = v25;
      *(_WORD *)(v11 + 29) = v24;
      *(_DWORD *)(v11 + 25) = v23;
      v12 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      v12[24] = 0;
      v12[31] = v25;
      *(_WORD *)(v12 + 29) = v24;
      *(_DWORD *)(v12 + 25) = v23;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v28 = 0;
  v29 = v5;
  if ( v3 == v2 )
  {
    v13 = v2;
    goto LABEL_27;
  }
  v14 = ((v9 - v6) >> 4) - 1;
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    v17 = *((_QWORD *)v2 + 2 * v16);
    if ( v17 == v5 )
      goto LABEL_25;
    v18 = v14 & (v17 + (v17 >> 3));
    v19 = &v6[16 * v18];
    if ( *(_QWORD *)v19 == v29 )
      goto LABEL_23;
    if ( *(_QWORD *)v19 != v17 )
    {
      v20 = 1;
      while ( 1 )
      {
        v18 = v14 & (v20 + v18);
        v19 = &v6[16 * v18];
        if ( *(_QWORD *)v19 == v29 )
          break;
        ++v20;
        if ( *(_QWORD *)v19 == v17 )
          goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)v19 = v17;
      v28 = ++v15;
      v17 = *((_QWORD *)v2 + 2 * v16);
    }
LABEL_24:
    *(_QWORD *)v19 = v17;
    v6[16 * v18 + 8] = *((_BYTE *)v2 + 16 * v16 + 8);
LABEL_25:
    ++v16;
    v2 = *(void **)this;
    v13 = (void *)*((_QWORD *)this + 1);
    if ( v16 >= ((__int64)v13 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v13;
  v21 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v27;
  v27 = v21;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x1184090 | Name: _ZN3RBX12DenseHashMapIPKNS_4NameEPFiP9lua_StateEN5boost4hashIS3_EENSt3__18equal_toIS3_EEED2Ev
void __fastcall RBX::DenseHashMap<RBX::Name const*,int (*)(lua_State *),boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::~DenseHashMap(
        RBX::DenseHashMap<const RBX::Name *,int (*)(lua_State *),boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > *this)
{
  void *v2; // rdi

  v2 = *(void **)this;
  if ( v2 )
  {
    *((_QWORD *)this + 1) = v2;
    operator delete(v2);
  }
}


// Address: 0x1184830 | Name: _ZN3RBX6detail14DenseHashTableIPKNS_4NameENSt3__14pairIS4_PFiP9lua_StateEEENS0_16ItemInterfaceMapIS4_SA_EEN5boost4hashIS4_EENS5_8equal_toIS4_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Name const*,std::pair<RBX::Name const*,int (*)(lua_State *)>,RBX::detail::ItemInterfaceMap<RBX::Name const*,int (*)(lua_State *)>,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::rehash(
        RBX::detail::DenseHashTable<const RBX::Name *,std::pair<const RBX::Name *,int (*)(lua_State *)>,RBX::detail::ItemInterfaceMap<const RBX::Name *,int (*)(lua_State *)>,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > *this)
{
  void *v2; // rdi
  void *v3; // rcx
  unsigned __int64 v4; // r12
  __int64 v5; // rbx
  char *v6; // rax
  char *v7; // r15
  unsigned __int64 v8; // rdx
  __int64 v9; // rdi
  _QWORD *v10; // rcx
  void *v11; // rcx
  __int64 v12; // r15
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r12
  __int64 v16; // rbx
  char *v17; // rsi
  __int64 v18; // rdx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  char *v23; // [rsp+10h] [rbp-48h]
  __int64 v24; // [rsp+18h] [rbp-40h]
  __int64 v25; // [rsp+20h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v23 = 0;
  if ( !v4 )
  {
    v7 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v21 = v20;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v21);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v7 = &v6[16 * v4];
  v23 = v7;
  v8 = v4 - 1;
  if ( (v4 & 7) != 0 )
  {
    v9 = 0;
    v10 = v6;
    do
    {
      *v10 = v5;
      v10[1] = 0;
      v10 += 2;
      ++v9;
    }
    while ( (v4 & 7) != v9 );
    v4 -= v9;
    if ( v8 < 7 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v10 = v6;
  if ( v8 >= 7 )
  {
    do
    {
LABEL_9:
      *v10 = v5;
      v10[1] = 0;
      v10[2] = v5;
      v10[3] = 0;
      v10[4] = v5;
      v10[5] = 0;
      v10[6] = v5;
      v10[7] = 0;
      v10[8] = v5;
      v10[9] = 0;
      v10[10] = v5;
      v10[11] = 0;
      v10[12] = v5;
      v10[13] = 0;
      v10[14] = v5;
      v10[15] = 0;
      v10 += 16;
      v4 -= 8LL;
    }
    while ( v4 );
  }
LABEL_10:
  ptr[1] = v7;
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v24 = 0;
  v25 = v5;
  if ( v3 == v2 )
  {
    v11 = v2;
    goto LABEL_27;
  }
  v12 = ((v7 - v6) >> 4) - 1;
  v13 = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = *((_QWORD *)v2 + 2 * v14);
    if ( v15 == v5 )
      goto LABEL_25;
    v16 = v12 & (v15 + (v15 >> 3));
    v17 = &v6[16 * v16];
    if ( *(_QWORD *)v17 == v25 )
      goto LABEL_23;
    if ( *(_QWORD *)v17 != v15 )
    {
      v18 = 1;
      while ( 1 )
      {
        v16 = v12 & (v18 + v16);
        v17 = &v6[16 * v16];
        if ( *(_QWORD *)v17 == v25 )
          break;
        ++v18;
        if ( *(_QWORD *)v17 == v15 )
          goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)v17 = v15;
      v24 = ++v13;
      v15 = *((_QWORD *)v2 + 2 * v14);
    }
LABEL_24:
    *(_QWORD *)v17 = v15;
    *(_QWORD *)&v6[16 * v16 + 8] = *((_QWORD *)v2 + 2 * v14 + 1);
LABEL_25:
    ++v14;
    v2 = *(void **)this;
    v11 = (void *)*((_QWORD *)this + 1);
    if ( v14 >= ((__int64)v11 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v7 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v7;
  ptr[1] = v11;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v23;
  v23 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x13ed860 | Name: _ZN3RBX6detail14DenseHashTableIPNS_12PartInstanceES3_NS0_16ItemInterfaceSetIS3_EEN5boost4hashIS3_EENSt3__18equal_toIS3_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::PartInstance *,RBX::PartInstance *,RBX::detail::ItemInterfaceSet<RBX::PartInstance *>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *>>::rehash(
        RBX::detail::DenseHashTable<RBX::PartInstance *,RBX::PartInstance *,RBX::detail::ItemInterfaceSet<RBX::PartInstance *>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r15
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  void *v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r11
  signed __int64 v14; // rdi
  signed __int64 v15; // rdx
  unsigned __int64 *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rbx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  char *v23; // [rsp+10h] [rbp-38h]
  __int64 v24; // [rsp+18h] [rbp-30h]
  __int64 v25; // [rsp+20h] [rbp-28h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 2;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v23 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 61 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v21 = v20;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v21);
  }
  v6 = (char *)operator new(8 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v23 = &v6[8 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *v9 = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *v9 = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v24 = 0;
  v25 = v5;
  v10 = v2;
  if ( v3 == v2 )
    goto LABEL_27;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    v13 = *((_QWORD *)v2 + v12);
    if ( v13 == v5 )
      goto LABEL_25;
    v14 = (((char *)ptr[1] - (char *)ptr[0]) >> 3) - 1;
    v15 = v14 & (v13 + (v13 >> 3));
    v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
    if ( *v16 == v25 )
      goto LABEL_23;
    if ( *v16 != v13 )
    {
      v17 = 1;
      while ( 1 )
      {
        v15 = v14 & (v17 + v15);
        v18 = *((_QWORD *)ptr[0] + v15);
        if ( v18 == v25 )
          break;
        ++v17;
        if ( v18 == v13 )
        {
          v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
          goto LABEL_24;
        }
      }
      v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
LABEL_23:
      *v16 = v13;
      v24 = ++v11;
    }
LABEL_24:
    *v16 = v13;
LABEL_25:
    ++v12;
    v2 = *(void **)this;
    v10 = (void *)*((_QWORD *)this + 1);
    if ( v12 >= ((__int64)v10 - *(_QWORD *)this) >> 3 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v10;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v23;
  v23 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x13edac0 | Name: _ZN3RBX6detail14DenseHashTableIPNS_9PrimitiveES3_NS0_16ItemInterfaceSetIS3_EEN5boost4hashIS3_EENSt3__18equal_toIS3_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Primitive *,RBX::Primitive *,RBX::detail::ItemInterfaceSet<RBX::Primitive *>,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>>::rehash(
        RBX::detail::DenseHashTable<RBX::Primitive *,RBX::Primitive *,RBX::detail::ItemInterfaceSet<RBX::Primitive *>,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r15
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  void *v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r11
  signed __int64 v14; // rdi
  signed __int64 v15; // rdx
  unsigned __int64 *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rbx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  char *v23; // [rsp+10h] [rbp-38h]
  __int64 v24; // [rsp+18h] [rbp-30h]
  __int64 v25; // [rsp+20h] [rbp-28h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 2;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v23 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 61 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v21 = v20;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v21);
  }
  v6 = (char *)operator new(8 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v23 = &v6[8 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *v9 = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *v9 = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v24 = 0;
  v25 = v5;
  v10 = v2;
  if ( v3 == v2 )
    goto LABEL_27;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    v13 = *((_QWORD *)v2 + v12);
    if ( v13 == v5 )
      goto LABEL_25;
    v14 = (((char *)ptr[1] - (char *)ptr[0]) >> 3) - 1;
    v15 = v14 & (v13 + (v13 >> 3));
    v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
    if ( *v16 == v25 )
      goto LABEL_23;
    if ( *v16 != v13 )
    {
      v17 = 1;
      while ( 1 )
      {
        v15 = v14 & (v17 + v15);
        v18 = *((_QWORD *)ptr[0] + v15);
        if ( v18 == v25 )
          break;
        ++v17;
        if ( v18 == v13 )
        {
          v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
          goto LABEL_24;
        }
      }
      v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
LABEL_23:
      *v16 = v13;
      v24 = ++v11;
    }
LABEL_24:
    *v16 = v13;
LABEL_25:
    ++v12;
    v2 = *(void **)this;
    v10 = (void *)*((_QWORD *)this + 1);
    if ( v12 >= ((__int64)v10 - *(_QWORD *)this) >> 3 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v10;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v23;
  v23 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x14adcd0 | Name: _ZN3RBX6detail14DenseHashTableIPKNS_9PrimitiveES4_NS0_16ItemInterfaceSetIS4_EEN5boost4hashIS4_EENSt3__18equal_toIS4_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Primitive const*,RBX::Primitive const*,RBX::detail::ItemInterfaceSet<RBX::Primitive const*>,boost::hash<RBX::Primitive const*>,std::equal_to<RBX::Primitive const*>>::rehash(
        RBX::detail::DenseHashTable<const RBX::Primitive *,const RBX::Primitive *,RBX::detail::ItemInterfaceSet<const RBX::Primitive *>,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r15
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  void *v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r11
  signed __int64 v14; // rdi
  signed __int64 v15; // rdx
  unsigned __int64 *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rbx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  char *v23; // [rsp+10h] [rbp-38h]
  __int64 v24; // [rsp+18h] [rbp-30h]
  __int64 v25; // [rsp+20h] [rbp-28h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 2;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v23 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 61 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v21 = v20;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v21);
  }
  v6 = (char *)operator new(8 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v23 = &v6[8 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *v9 = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *v9 = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v24 = 0;
  v25 = v5;
  v10 = v2;
  if ( v3 == v2 )
    goto LABEL_27;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    v13 = *((_QWORD *)v2 + v12);
    if ( v13 == v5 )
      goto LABEL_25;
    v14 = (((char *)ptr[1] - (char *)ptr[0]) >> 3) - 1;
    v15 = v14 & (v13 + (v13 >> 3));
    v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
    if ( *v16 == v25 )
      goto LABEL_23;
    if ( *v16 != v13 )
    {
      v17 = 1;
      while ( 1 )
      {
        v15 = v14 & (v17 + v15);
        v18 = *((_QWORD *)ptr[0] + v15);
        if ( v18 == v25 )
          break;
        ++v17;
        if ( v18 == v13 )
        {
          v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
          goto LABEL_24;
        }
      }
      v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
LABEL_23:
      *v16 = v13;
      v24 = ++v11;
    }
LABEL_24:
    *v16 = v13;
LABEL_25:
    ++v12;
    v2 = *(void **)this;
    v10 = (void *)*((_QWORD *)this + 1);
    if ( v12 >= ((__int64)v10 - *(_QWORD *)this) >> 3 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v10;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v23;
  v23 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x16e1770 | Name: _ZN3RBX6detail14DenseHashTableIPKNS_6Solver15SolverRigidBodyENSt3__14pairIS5_iEENS0_16ItemInterfaceMapIS5_iEEN5boost4hashIS5_EENS6_8equal_toIS5_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Solver::SolverRigidBody const*,std::pair<RBX::Solver::SolverRigidBody const*,int>,RBX::detail::ItemInterfaceMap<RBX::Solver::SolverRigidBody const*,int>,boost::hash<RBX::Solver::SolverRigidBody const*>,std::equal_to<RBX::Solver::SolverRigidBody const*>>::rehash(
        RBX::detail::DenseHashTable<const RBX::Solver::SolverRigidBody *,std::pair<const RBX::Solver::SolverRigidBody *,int>,RBX::detail::ItemInterfaceMap<const RBX::Solver::SolverRigidBody *,int>,boost::hash<const RBX::Solver::SolverRigidBody *>,std::equal_to<const RBX::Solver::SolverRigidBody *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  char *v9; // r13
  char *v10; // r13
  void *v11; // rdx
  __int64 v12; // r13
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r14
  __int64 v16; // rdx
  char *v17; // rsi
  __int64 v18; // rbx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  char *v23; // [rsp+10h] [rbp-48h]
  __int64 v24; // [rsp+18h] [rbp-40h]
  __int64 v25; // [rsp+20h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v23 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v21 = v20;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v21);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v23 = &v6[16 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *(_QWORD *)v9 = v5;
      *((_DWORD *)v9 + 2) = 0;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *(_QWORD *)v9 = v5;
      *((_DWORD *)v9 + 2) = 0;
      v10 = (char *)ptr[1];
      *((_QWORD *)ptr[1] + 2) = v5;
      *((_DWORD *)v10 + 6) = 0;
      *((_QWORD *)v10 + 4) = v5;
      *((_DWORD *)v10 + 10) = 0;
      *((_QWORD *)v10 + 6) = v5;
      *((_DWORD *)v10 + 14) = 0;
      v9 = v10 + 64;
      ptr[1] = v9;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v24 = 0;
  v25 = v5;
  if ( v3 == v2 )
  {
    v11 = v2;
    goto LABEL_27;
  }
  v12 = ((v9 - v6) >> 4) - 1;
  v13 = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = *((_QWORD *)v2 + 2 * v14);
    if ( v15 == v5 )
      goto LABEL_25;
    v16 = v12 & (v15 + (v15 >> 3));
    v17 = &v6[16 * v16];
    if ( *(_QWORD *)v17 == v25 )
      goto LABEL_23;
    if ( *(_QWORD *)v17 != v15 )
    {
      v18 = 1;
      while ( 1 )
      {
        v16 = v12 & (v18 + v16);
        v17 = &v6[16 * v16];
        if ( *(_QWORD *)v17 == v25 )
          break;
        ++v18;
        if ( *(_QWORD *)v17 == v15 )
          goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)v17 = v15;
      v24 = ++v13;
      v15 = *((_QWORD *)v2 + 2 * v14);
    }
LABEL_24:
    *(_QWORD *)v17 = v15;
    *(_DWORD *)&v6[16 * v16 + 8] = *((_DWORD *)v2 + 4 * v14 + 2);
LABEL_25:
    ++v14;
    v2 = *(void **)this;
    v11 = (void *)*((_QWORD *)this + 1);
    if ( v14 >= ((__int64)v11 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v11;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v23;
  v23 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x1dc2aa0 | Name: _ZN3RBX12DenseHashMapIiP20btCollisionAlgorithmN5boost4hashIiEENSt3__18equal_toIiEEED2Ev
void __fastcall RBX::DenseHashMap<int,btCollisionAlgorithm *,boost::hash<int>,std::equal_to<int>>::~DenseHashMap(
        RBX::DenseHashMap<int,btCollisionAlgorithm *,boost::hash<int>,std::equal_to<int> > *this)
{
  void *v2; // rdi

  v2 = *(void **)this;
  if ( v2 )
  {
    *((_QWORD *)this + 1) = v2;
    operator delete(v2);
  }
}


// Address: 0x1dcf9e0 | Name: _ZN3RBX6detail14DenseHashTableIiNSt3__14pairIiP20btCollisionAlgorithmEENS0_16ItemInterfaceMapIiS5_EEN5boost4hashIiEENS2_8equal_toIiEEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<int,std::pair<int,btCollisionAlgorithm *>,RBX::detail::ItemInterfaceMap<int,btCollisionAlgorithm *>,boost::hash<int>,std::equal_to<int>>::rehash(
        RBX::detail::DenseHashTable<int,std::pair<int,btCollisionAlgorithm *>,RBX::detail::ItemInterfaceMap<int,btCollisionAlgorithm *>,boost::hash<int>,std::equal_to<int> > *this)
{
  void *v2; // rdi
  void *v3; // rcx
  unsigned __int64 v4; // rbx
  int v5; // ebp
  char *v6; // rax
  char *v7; // r14
  unsigned __int64 v8; // rdx
  __int64 v9; // rdi
  char *v10; // rcx
  void *v11; // rcx
  __int64 v12; // r14
  __int64 v13; // r8
  unsigned __int64 v14; // r11
  int v15; // ebx
  __int64 v16; // rbp
  char *v17; // rcx
  __int64 v18; // rsi
  char *v19; // rax
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  char *v23; // [rsp+10h] [rbp-38h]
  __int64 v24; // [rsp+18h] [rbp-30h]
  int v25; // [rsp+20h] [rbp-28h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_DWORD *)this + 8);
  *(_OWORD *)ptr = 0;
  v23 = 0;
  if ( !v4 )
  {
    v7 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v21 = v20;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v21);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v7 = &v6[16 * v4];
  v23 = v7;
  v8 = v4 - 1;
  if ( (v4 & 7) != 0 )
  {
    v9 = 0;
    v10 = v6;
    do
    {
      *(_DWORD *)v10 = v5;
      *((_QWORD *)v10 + 1) = 0;
      v10 += 16;
      ++v9;
    }
    while ( (v4 & 7) != v9 );
    v4 -= v9;
    if ( v8 < 7 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v10 = v6;
  if ( v8 >= 7 )
  {
    do
    {
LABEL_9:
      *(_DWORD *)v10 = v5;
      *((_QWORD *)v10 + 1) = 0;
      *((_DWORD *)v10 + 4) = v5;
      *((_QWORD *)v10 + 3) = 0;
      *((_DWORD *)v10 + 8) = v5;
      *((_QWORD *)v10 + 5) = 0;
      *((_DWORD *)v10 + 12) = v5;
      *((_QWORD *)v10 + 7) = 0;
      *((_DWORD *)v10 + 16) = v5;
      *((_QWORD *)v10 + 9) = 0;
      *((_DWORD *)v10 + 20) = v5;
      *((_QWORD *)v10 + 11) = 0;
      *((_DWORD *)v10 + 24) = v5;
      *((_QWORD *)v10 + 13) = 0;
      *((_DWORD *)v10 + 28) = v5;
      *((_QWORD *)v10 + 15) = 0;
      v10 += 128;
      v4 -= 8LL;
    }
    while ( v4 );
  }
LABEL_10:
  ptr[1] = v7;
  v5 = *((_DWORD *)this + 8);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v24 = 0;
  v25 = v5;
  if ( v3 == v2 )
  {
    v11 = v2;
    goto LABEL_27;
  }
  v12 = ((v7 - v6) >> 4) - 1;
  v13 = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = *((_DWORD *)v2 + 4 * v14);
    if ( v15 == v5 )
      goto LABEL_25;
    v16 = v12 & v15;
    v17 = &v6[16 * v16];
    if ( *(_DWORD *)v17 == v25 )
      goto LABEL_23;
    if ( *(_DWORD *)v17 != v15 )
    {
      v18 = 1;
      while ( 1 )
      {
        v16 = v12 & (v18 + v16);
        v17 = &v6[16 * v16];
        if ( *(_DWORD *)v17 == v25 )
          break;
        ++v18;
        if ( *(_DWORD *)v17 == v15 )
          goto LABEL_24;
      }
LABEL_23:
      *(_DWORD *)v17 = v15;
      v24 = ++v13;
      v15 = *((_DWORD *)v2 + 4 * v14);
    }
LABEL_24:
    *(_DWORD *)v17 = v15;
    *(_QWORD *)&v6[16 * v16 + 8] = *((_QWORD *)v2 + 2 * v14 + 1);
LABEL_25:
    ++v14;
    v2 = *(void **)this;
    v11 = (void *)*((_QWORD *)this + 1);
    if ( v14 >= ((__int64)v11 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_DWORD *)this + 8);
  }
  v6 = (char *)ptr[0];
  v7 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v7;
  ptr[1] = v11;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v23;
  v23 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x1de4640 | Name: _ZN3RBX12DenseHashSetINS_12Vector3int32EN5boost4hashIS1_EENSt3__18equal_toIS1_EEE6insertERKS1_
void __fastcall RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>::insert(
        RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > *this,
        const RBX::Vector3int32 *key)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  size_t v6; // rax
  __int64 v7; // rcx
  int x; // r11d
  int y; // r9d
  int z; // r8d
  __int64 v11; // rdi
  unsigned __int64 v12; // rax
  int v13; // esi
  __int64 v14; // rax

  v4 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2;
  if ( *((_QWORD *)this + 3) >= v4 >> 2 )
  {
    RBX::detail::DenseHashTable<RBX::Vector3int32,RBX::Vector3int32,RBX::detail::ItemInterfaceSet<RBX::Vector3int32>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>::rehash(this);
    v4 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2;
  }
  v5 = 0xAAAAAAAAAAAAAAABLL * v4 - 1;
  v6 = RBX::hash_value(key);
  v7 = *(_QWORD *)this;
  x = key->x;
  y = key->y;
  z = key->z;
  v11 = 0;
  while ( 1 )
  {
    v12 = v5 & v6;
    v13 = *(_DWORD *)(v7 + 12 * v12);
    if ( v13 == *((_DWORD *)this + 8)
      && *(_DWORD *)(v7 + 12 * v12 + 4) == *((_DWORD *)this + 9)
      && *(_DWORD *)(v7 + 12 * v12 + 8) == *((_DWORD *)this + 10) )
    {
      break;
    }
    if ( v13 != x || *(_DWORD *)(v7 + 12 * v12 + 4) != y || *(_DWORD *)(v7 + 12 * v12 + 8) != z )
    {
      v6 = v11 + v12 + 1;
      if ( ++v11 <= v5 )
        continue;
    }
    return;
  }
  v14 = v7 + 12 * v12;
  *(_DWORD *)(v14 + 8) = key->z;
  *(_QWORD *)v14 = *(_QWORD *)&key->x;
  ++*((_QWORD *)this + 3);
}


// Address: 0x1de5ac0 | Name: _ZN3RBX6detail14DenseHashTableINS_12Vector3int32ES2_NS0_16ItemInterfaceSetIS2_EEN5boost4hashIS2_EENSt3__18equal_toIS2_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Vector3int32,RBX::Vector3int32,RBX::detail::ItemInterfaceSet<RBX::Vector3int32>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>::rehash(
        RBX::detail::DenseHashTable<RBX::Vector3int32,RBX::Vector3int32,RBX::detail::ItemInterfaceSet<RBX::Vector3int32>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > *this)
{
  char *v1; // r15
  _BYTE *v2; // rax
  unsigned __int64 v3; // rbp
  __int64 v4; // r12
  int v5; // r13d
  char *v6; // r14
  unsigned __int64 v7; // rax
  char *v8; // rcx
  __int64 v9; // rdx
  _DWORD *v10; // rax
  _DWORD *v11; // rax
  _DWORD *v12; // rax
  void *v13; // rax
  unsigned __int64 v14; // rsi
  const RBX::Vector3int32 *v15; // r12
  size_t v16; // rax
  unsigned __int64 v17; // r13
  __int64 v18; // rdi
  unsigned __int64 v19; // rax
  _DWORD *v20; // rcx
  char *v21; // rax
  struct _Unwind_Exception *v22; // rax
  struct _Unwind_Exception *v23; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  char *v25; // [rsp+10h] [rbp-68h]
  __int64 v26; // [rsp+18h] [rbp-60h]
  _QWORD v27[2]; // [rsp+20h] [rbp-58h]
  RBX::detail::DenseHashTable<RBX::Vector3int32,RBX::Vector3int32,RBX::detail::ItemInterfaceSet<RBX::Vector3int32>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > *v28; // [rsp+30h] [rbp-48h]
  _DWORD *v29; // [rsp+38h] [rbp-40h]
  unsigned __int64 v30; // [rsp+40h] [rbp-38h]

  v1 = *(char **)this;
  v2 = (_BYTE *)*((_QWORD *)this + 1);
  if ( *(_BYTE **)this == v2 )
    v3 = 16;
  else
    v3 = 0x5555555555555556LL * ((v2 - v1) >> 2);
  v4 = *((_QWORD *)this + 4);
  v5 = *((_DWORD *)this + 10);
  *(_OWORD *)ptr = 0;
  v25 = 0;
  v28 = this;
  if ( !v3 )
  {
    v8 = 0;
    v6 = 0;
    goto LABEL_15;
  }
  if ( v3 >= 0x1555555555555556LL )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v23 = v22;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v23);
  }
  v6 = (char *)operator new(12 * v3);
  ptr[1] = v6;
  ptr[0] = v6;
  v25 = &v6[12 * v3];
  v7 = v3 - 1;
  if ( (v3 & 2) != 0 )
  {
    v9 = 0;
    v8 = v6;
    this = v28;
    do
    {
      *(_QWORD *)v8 = v4;
      *((_DWORD *)v8 + 2) = v5;
      v8 = (char *)ptr[1] + 12;
      ptr[1] = (char *)ptr[1] + 12;
      ++v9;
    }
    while ( (v3 & 2) != v9 );
    v3 -= v9;
    if ( v7 < 3 )
      goto LABEL_14;
    goto LABEL_13;
  }
  v8 = v6;
  this = v28;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_13:
      *(_QWORD *)v8 = v4;
      *((_DWORD *)v8 + 2) = v5;
      v10 = ptr[1];
      ptr[1] = (char *)ptr[1] + 12;
      *(_QWORD *)ptr[1] = v4;
      v10[5] = v5;
      v11 = ptr[1];
      ptr[1] = (char *)ptr[1] + 12;
      *(_QWORD *)ptr[1] = v4;
      v11[5] = v5;
      v12 = ptr[1];
      ptr[1] = (char *)ptr[1] + 12;
      *(_QWORD *)ptr[1] = v4;
      v12[5] = v5;
      v8 = (char *)ptr[1] + 12;
      ptr[1] = (char *)ptr[1] + 12;
      v3 -= 4LL;
    }
    while ( v3 );
  }
LABEL_14:
  v1 = *(char **)this;
  v2 = (_BYTE *)*((_QWORD *)this + 1);
LABEL_15:
  v26 = 0;
  LODWORD(v27[1]) = *((_DWORD *)this + 10);
  v29 = (_DWORD *)((char *)this + 32);
  v27[0] = *((_QWORD *)this + 4);
  if ( v2 == v1 )
  {
    v13 = v1;
  }
  else
  {
    v14 = 0;
    do
    {
      if ( *(_DWORD *)&v1[12 * v14] != *v29
        || *(_DWORD *)&v1[12 * v14 + 4] != *((_DWORD *)this + 9)
        || *(_DWORD *)&v1[12 * v14 + 8] != *((_DWORD *)this + 10) )
      {
        v30 = v14;
        v15 = (const RBX::Vector3int32 *)&v1[12 * v14];
        v16 = RBX::hash_value(v15);
        v17 = 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)v6) >> 2) - 1;
        v6 = (char *)ptr[0];
        v18 = 0;
        while ( 1 )
        {
          v19 = v17 & v16;
          v20 = (char *)ptr[0] + 12 * v19;
          if ( *v20 == LODWORD(v27[0]) && *(_QWORD *)((char *)ptr[0] + 12 * v19 + 4) == *(_QWORD *)((char *)v27 + 4) )
            break;
          if ( *v20 == v15->x
            && *((_DWORD *)ptr[0] + 3 * v19 + 1) == *(_DWORD *)&v1[12 * v14 + 4]
            && *((_DWORD *)ptr[0] + 3 * v19 + 2) == *(_DWORD *)&v1[12 * v14 + 8] )
          {
            goto LABEL_30;
          }
          v16 = v18 + v19 + 1;
          if ( ++v18 > v17 )
          {
            v20 = 0;
            goto LABEL_30;
          }
        }
        v20[2] = v15->z;
        *(_QWORD *)v20 = *(_QWORD *)&v15->x;
        ++v26;
LABEL_30:
        v20[2] = v15->z;
        *(_QWORD *)v20 = *(_QWORD *)&v15->x;
        this = v28;
        v14 = v30;
      }
      ++v14;
      v1 = *(char **)this;
      v13 = (void *)*((_QWORD *)this + 1);
    }
    while ( v14 < 0xAAAAAAAAAAAAAAABLL * (((__int64)v13 - *(_QWORD *)this) >> 2) );
    v8 = (char *)ptr[1];
  }
  *(_QWORD *)this = v6;
  ptr[0] = v1;
  *((_QWORD *)this + 1) = v8;
  ptr[1] = v13;
  v21 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v25;
  v25 = v21;
  if ( v1 )
  {
    ptr[1] = v1;
    operator delete(v1);
  }
}


// Address: 0x1de6990 | Name: _ZN3RBX6detail14DenseHashTableIPNS_9PrimitiveENSt3__14pairIS3_NS_14ContactManager22ContactPrimitiveHealthEEENS0_16ItemInterfaceMapIS3_S7_EEN5boost4hashIS3_EENS4_8equal_toIS3_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Primitive *,std::pair<RBX::Primitive *,RBX::ContactManager::ContactPrimitiveHealth>,RBX::detail::ItemInterfaceMap<RBX::Primitive *,RBX::ContactManager::ContactPrimitiveHealth>,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>>::rehash(
        RBX::detail::DenseHashTable<RBX::Primitive *,std::pair<RBX::Primitive *,RBX::ContactManager::ContactPrimitiveHealth>,RBX::detail::ItemInterfaceMap<RBX::Primitive *,RBX::ContactManager::ContactPrimitiveHealth>,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  char *v9; // r13
  char *v10; // r13
  void *v11; // rdx
  __int64 v12; // r13
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r14
  __int64 v16; // rdx
  char *v17; // rsi
  __int64 v18; // rbx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  char *v23; // [rsp+10h] [rbp-48h]
  __int64 v24; // [rsp+18h] [rbp-40h]
  __int64 v25; // [rsp+20h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v23 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v21 = v20;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v21);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v23 = &v6[16 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *(_QWORD *)v9 = v5;
      *((_DWORD *)v9 + 2) = 0;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *(_QWORD *)v9 = v5;
      *((_DWORD *)v9 + 2) = 0;
      v10 = (char *)ptr[1];
      *((_QWORD *)ptr[1] + 2) = v5;
      *((_DWORD *)v10 + 6) = 0;
      *((_QWORD *)v10 + 4) = v5;
      *((_DWORD *)v10 + 10) = 0;
      *((_QWORD *)v10 + 6) = v5;
      *((_DWORD *)v10 + 14) = 0;
      v9 = v10 + 64;
      ptr[1] = v9;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v24 = 0;
  v25 = v5;
  if ( v3 == v2 )
  {
    v11 = v2;
    goto LABEL_27;
  }
  v12 = ((v9 - v6) >> 4) - 1;
  v13 = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = *((_QWORD *)v2 + 2 * v14);
    if ( v15 == v5 )
      goto LABEL_25;
    v16 = v12 & (v15 + (v15 >> 3));
    v17 = &v6[16 * v16];
    if ( *(_QWORD *)v17 == v25 )
      goto LABEL_23;
    if ( *(_QWORD *)v17 != v15 )
    {
      v18 = 1;
      while ( 1 )
      {
        v16 = v12 & (v18 + v16);
        v17 = &v6[16 * v16];
        if ( *(_QWORD *)v17 == v25 )
          break;
        ++v18;
        if ( *(_QWORD *)v17 == v15 )
          goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)v17 = v15;
      v24 = ++v13;
      v15 = *((_QWORD *)v2 + 2 * v14);
    }
LABEL_24:
    *(_QWORD *)v17 = v15;
    *(_DWORD *)&v6[16 * v16 + 8] = *((_DWORD *)v2 + 4 * v14 + 2);
LABEL_25:
    ++v14;
    v2 = *(void **)this;
    v11 = (void *)*((_QWORD *)this + 1);
    if ( v14 >= ((__int64)v11 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v11;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v23;
  v23 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x1de6c40 | Name: _ZN3RBX6detail14DenseHashTableIPNS_8AssemblyENSt3__14pairIS3_iEENS0_16ItemInterfaceMapIS3_iEEN5boost4hashIS3_EENS4_8equal_toIS3_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,int>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,int>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(
        RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,int>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,int>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  char *v9; // r13
  char *v10; // r13
  void *v11; // rdx
  __int64 v12; // r13
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r14
  __int64 v16; // rdx
  char *v17; // rsi
  __int64 v18; // rbx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  char *v23; // [rsp+10h] [rbp-48h]
  __int64 v24; // [rsp+18h] [rbp-40h]
  __int64 v25; // [rsp+20h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v23 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v21 = v20;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v21);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v23 = &v6[16 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *(_QWORD *)v9 = v5;
      *((_DWORD *)v9 + 2) = 0;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *(_QWORD *)v9 = v5;
      *((_DWORD *)v9 + 2) = 0;
      v10 = (char *)ptr[1];
      *((_QWORD *)ptr[1] + 2) = v5;
      *((_DWORD *)v10 + 6) = 0;
      *((_QWORD *)v10 + 4) = v5;
      *((_DWORD *)v10 + 10) = 0;
      *((_QWORD *)v10 + 6) = v5;
      *((_DWORD *)v10 + 14) = 0;
      v9 = v10 + 64;
      ptr[1] = v9;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v24 = 0;
  v25 = v5;
  if ( v3 == v2 )
  {
    v11 = v2;
    goto LABEL_27;
  }
  v12 = ((v9 - v6) >> 4) - 1;
  v13 = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = *((_QWORD *)v2 + 2 * v14);
    if ( v15 == v5 )
      goto LABEL_25;
    v16 = v12 & (v15 + (v15 >> 3));
    v17 = &v6[16 * v16];
    if ( *(_QWORD *)v17 == v25 )
      goto LABEL_23;
    if ( *(_QWORD *)v17 != v15 )
    {
      v18 = 1;
      while ( 1 )
      {
        v16 = v12 & (v18 + v16);
        v17 = &v6[16 * v16];
        if ( *(_QWORD *)v17 == v25 )
          break;
        ++v18;
        if ( *(_QWORD *)v17 == v15 )
          goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)v17 = v15;
      v24 = ++v13;
      v15 = *((_QWORD *)v2 + 2 * v14);
    }
LABEL_24:
    *(_QWORD *)v17 = v15;
    *(_DWORD *)&v6[16 * v16 + 8] = *((_DWORD *)v2 + 4 * v14 + 2);
LABEL_25:
    ++v14;
    v2 = *(void **)this;
    v11 = (void *)*((_QWORD *)this + 1);
    if ( v14 >= ((__int64)v11 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v11;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v23;
  v23 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x1de7a30 | Name: _ZN3RBX6detail14DenseHashTableIPNS_8AssemblyENSt3__14pairIS3_bEENS0_16ItemInterfaceMapIS3_bEEN5boost4hashIS3_EENS4_8equal_toIS3_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,bool>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,bool>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(
        RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,bool>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,bool>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  char *v9; // r13
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rcx
  void *v13; // rdx
  __int64 v14; // r13
  __int64 v15; // r8
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r14
  __int64 v18; // rdx
  char *v19; // rsi
  __int64 v20; // rbx
  char *v21; // rax
  struct _Unwind_Exception *v22; // rax
  struct _Unwind_Exception *v23; // rbx
  int v24; // [rsp+9h] [rbp-5Fh]
  __int16 v25; // [rsp+Dh] [rbp-5Bh]
  char v26; // [rsp+Fh] [rbp-59h]
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  char *v28; // [rsp+20h] [rbp-48h]
  __int64 v29; // [rsp+28h] [rbp-40h]
  __int64 v30; // [rsp+30h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v28 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v23 = v22;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v23);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v28 = &v6[16 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *(_QWORD *)v9 = v5;
      v9[8] = 0;
      v9[15] = v26;
      *(_WORD *)(v9 + 13) = v25;
      *(_DWORD *)(v9 + 9) = v24;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *(_QWORD *)v9 = v5;
      v9[8] = 0;
      v9[15] = v26;
      *(_WORD *)(v9 + 13) = v25;
      *(_DWORD *)(v9 + 9) = v24;
      v10 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      v10[24] = 0;
      v10[31] = v26;
      *(_WORD *)(v10 + 29) = v25;
      *(_DWORD *)(v10 + 25) = v24;
      v11 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      v11[24] = 0;
      v11[31] = v26;
      *(_WORD *)(v11 + 29) = v25;
      *(_DWORD *)(v11 + 25) = v24;
      v12 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 16;
      *(_QWORD *)ptr[1] = v5;
      v12[24] = 0;
      v12[31] = v26;
      *(_WORD *)(v12 + 29) = v25;
      *(_DWORD *)(v12 + 25) = v24;
      v9 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v29 = 0;
  v30 = v5;
  if ( v3 == v2 )
  {
    v13 = v2;
    goto LABEL_27;
  }
  v14 = ((v9 - v6) >> 4) - 1;
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    v17 = *((_QWORD *)v2 + 2 * v16);
    if ( v17 == v5 )
      goto LABEL_25;
    v18 = v14 & (v17 + (v17 >> 3));
    v19 = &v6[16 * v18];
    if ( *(_QWORD *)v19 == v30 )
      goto LABEL_23;
    if ( *(_QWORD *)v19 != v17 )
    {
      v20 = 1;
      while ( 1 )
      {
        v18 = v14 & (v20 + v18);
        v19 = &v6[16 * v18];
        if ( *(_QWORD *)v19 == v30 )
          break;
        ++v20;
        if ( *(_QWORD *)v19 == v17 )
          goto LABEL_24;
      }
LABEL_23:
      *(_QWORD *)v19 = v17;
      v29 = ++v15;
      v17 = *((_QWORD *)v2 + 2 * v16);
    }
LABEL_24:
    *(_QWORD *)v19 = v17;
    v6[16 * v18 + 8] = *((_BYTE *)v2 + 16 * v16 + 8);
LABEL_25:
    ++v16;
    v2 = *(void **)this;
    v13 = (void *)*((_QWORD *)this + 1);
    if ( v16 >= ((__int64)v13 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = (char *)ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v13;
  v21 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v28;
  v28 = v21;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x1e3fc40 | Name: _ZN3RBX6detail14DenseHashTableIPNS_8AssemblyENSt3__14pairIS3_NS_13SpatialFilter16MoveInstructionsEEENS0_16ItemInterfaceMapIS3_S7_EEN5boost4hashIS3_EENS4_8equal_toIS3_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(
        RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *> > *this)
{
  char *v2; // rdi
  char *v3; // rcx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  __int64 v6; // r14
  char *v7; // r10
  _BYTE *v8; // r13
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rcx
  char *v11; // r10
  __int64 v12; // rsi
  void *v13; // rax
  unsigned __int64 v14; // r10
  __int64 v15; // r9
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // rsi
  unsigned __int64 *v19; // rbx
  __int64 v20; // rdx
  char *v21; // rax
  struct _Unwind_Exception *v22; // rax
  struct _Unwind_Exception *v23; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  char *v25; // [rsp+10h] [rbp-58h]
  __int64 v26; // [rsp+18h] [rbp-50h]
  __int64 v27; // [rsp+20h] [rbp-48h]

  v2 = *(char **)this;
  v3 = (char *)*((_QWORD *)this + 1);
  if ( v2 == v3 )
    v4 = 16;
  else
    v4 = 0x5555555555555556LL * ((v3 - v2) >> 3);
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v25 = 0;
  if ( v4 )
  {
    if ( v4 >= 0xAAAAAAAAAAAAAABLL )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v23 = v22;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v23);
    }
    v6 = 24 * v4;
    v7 = (char *)operator new(24 * v4);
    v8 = v7;
    ptr[1] = v7;
    ptr[0] = v7;
    v25 = &v7[24 * v4];
    v9 = v4 - 1;
    if ( (v4 & 2) != 0 )
    {
      v12 = 0;
      v10 = v7;
      do
      {
        *v10 = v5;
        v10[1] = 0;
        v10[2] = 0xB0000000BLL;
        v10 += 3;
        ++v12;
      }
      while ( (v4 & 2) != v12 );
      v4 -= v12;
    }
    else
    {
      v10 = v7;
    }
    v11 = &v7[v6];
    if ( v9 >= 3 )
    {
      do
      {
        *v10 = v5;
        v10[1] = 0;
        v10[2] = 0xB0000000BLL;
        v10[3] = v5;
        v10[4] = 0;
        v10[5] = 0xB0000000BLL;
        v10[6] = v5;
        v10[7] = 0;
        v10[8] = 0xB0000000BLL;
        v10[9] = v5;
        v10[10] = 0;
        v10[11] = 0xB0000000BLL;
        v10 += 12;
        v4 -= 4LL;
      }
      while ( v4 );
    }
    ptr[1] = v11;
    v5 = *((_QWORD *)this + 4);
    v2 = *(char **)this;
    v3 = (char *)*((_QWORD *)this + 1);
  }
  else
  {
    v11 = 0;
    v8 = 0;
  }
  v26 = 0;
  v27 = v5;
  if ( v3 == v2 )
  {
    v13 = v2;
    goto LABEL_30;
  }
  v14 = 0xAAAAAAAAAAAAAAABLL * ((v11 - v8) >> 3) - 1;
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    v17 = *(_QWORD *)&v2[24 * v16];
    if ( v17 == v5 )
      goto LABEL_28;
    v18 = v14 & (v17 + (v17 >> 3));
    v19 = (unsigned __int64 *)&v8[24 * v18];
    if ( *v19 == v27 )
      goto LABEL_26;
    if ( *v19 != v17 )
    {
      v20 = 1;
      while ( 1 )
      {
        v18 = v14 & (v20 + v18);
        v19 = (unsigned __int64 *)&v8[24 * v18];
        if ( *v19 == v27 )
          break;
        ++v20;
        if ( *v19 == v17 )
          goto LABEL_27;
      }
LABEL_26:
      *v19 = v17;
      v26 = ++v15;
      v17 = *(_QWORD *)&v2[24 * v16];
    }
LABEL_27:
    *v19 = v17;
    *(_OWORD *)&v8[24 * v18 + 8] = *(_OWORD *)&v2[24 * v16 + 8];
LABEL_28:
    ++v16;
    v2 = *(char **)this;
    v13 = (void *)*((_QWORD *)this + 1);
    if ( v16 >= 0xAAAAAAAAAAAAAAABLL * (((__int64)v13 - *(_QWORD *)this) >> 3) )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v8 = ptr[0];
  v11 = (char *)ptr[1];
LABEL_30:
  *(_QWORD *)this = v8;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v11;
  ptr[1] = v13;
  v21 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v25;
  v25 = v21;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x1e5b100 | Name: _ZN3RBX6detail14DenseHashTableIPNS_12SpanningNodeES3_NS0_16ItemInterfaceSetIS3_EEN5boost4hashIS3_EENSt3__18equal_toIS3_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::SpanningNode *,RBX::SpanningNode *,RBX::detail::ItemInterfaceSet<RBX::SpanningNode *>,boost::hash<RBX::SpanningNode *>,std::equal_to<RBX::SpanningNode *>>::rehash(
        RBX::detail::DenseHashTable<RBX::SpanningNode *,RBX::SpanningNode *,RBX::detail::ItemInterfaceSet<RBX::SpanningNode *>,boost::hash<RBX::SpanningNode *>,std::equal_to<RBX::SpanningNode *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r15
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  void *v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r11
  signed __int64 v14; // rdi
  signed __int64 v15; // rdx
  unsigned __int64 *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rbx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  char *v23; // [rsp+10h] [rbp-38h]
  __int64 v24; // [rsp+18h] [rbp-30h]
  __int64 v25; // [rsp+20h] [rbp-28h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 2;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v23 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 61 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v21 = v20;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v21);
  }
  v6 = (char *)operator new(8 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v23 = &v6[8 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *v9 = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *v9 = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v24 = 0;
  v25 = v5;
  v10 = v2;
  if ( v3 == v2 )
    goto LABEL_27;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    v13 = *((_QWORD *)v2 + v12);
    if ( v13 == v5 )
      goto LABEL_25;
    v14 = (((char *)ptr[1] - (char *)ptr[0]) >> 3) - 1;
    v15 = v14 & (v13 + (v13 >> 3));
    v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
    if ( *v16 == v25 )
      goto LABEL_23;
    if ( *v16 != v13 )
    {
      v17 = 1;
      while ( 1 )
      {
        v15 = v14 & (v17 + v15);
        v18 = *((_QWORD *)ptr[0] + v15);
        if ( v18 == v25 )
          break;
        ++v17;
        if ( v18 == v13 )
        {
          v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
          goto LABEL_24;
        }
      }
      v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
LABEL_23:
      *v16 = v13;
      v24 = ++v11;
    }
LABEL_24:
    *v16 = v13;
LABEL_25:
    ++v12;
    v2 = *(void **)this;
    v10 = (void *)*((_QWORD *)this + 1);
    if ( v12 >= ((__int64)v10 - *(_QWORD *)this) >> 3 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v10;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v23;
  v23 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x20a4260 | Name: _ZN3RBX6detail14DenseHashTableIPNS_8Graphics17TextureCompositor3JobES5_NS0_16ItemInterfaceSetIS5_EEN5boost4hashIS5_EENSt3__18equal_toIS5_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<RBX::Graphics::TextureCompositor::Job *,RBX::Graphics::TextureCompositor::Job *,RBX::detail::ItemInterfaceSet<RBX::Graphics::TextureCompositor::Job *>,boost::hash<RBX::Graphics::TextureCompositor::Job *>,std::equal_to<RBX::Graphics::TextureCompositor::Job *>>::rehash(
        RBX::detail::DenseHashTable<RBX::Graphics::TextureCompositor::Job *,RBX::Graphics::TextureCompositor::Job *,RBX::detail::ItemInterfaceSet<RBX::Graphics::TextureCompositor::Job *>,boost::hash<RBX::Graphics::TextureCompositor::Job *>,std::equal_to<RBX::Graphics::TextureCompositor::Job *> > *this)
{
  void *v2; // rdi
  void *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r15
  char *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  void *v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r11
  signed __int64 v14; // rdi
  signed __int64 v15; // rdx
  unsigned __int64 *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rbx
  char *v19; // rax
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  char *v23; // [rsp+10h] [rbp-38h]
  __int64 v24; // [rsp+18h] [rbp-30h]
  __int64 v25; // [rsp+20h] [rbp-28h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 2;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v23 = 0;
  if ( !v4 )
  {
    v9 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 61 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v21 = v20;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v21);
  }
  v6 = (char *)operator new(8 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v23 = &v6[8 * v4];
  v7 = v4 - 1;
  if ( (v4 & 3) != 0 )
  {
    v8 = 0;
    v9 = v6;
    do
    {
      *v9 = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      ++v8;
    }
    while ( (v4 & 3) != v8 );
    v4 -= v8;
    if ( v7 < 3 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v9 = v6;
  if ( v7 >= 3 )
  {
    do
    {
LABEL_9:
      *v9 = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = v5;
      v9 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      v4 -= 4LL;
    }
    while ( v4 );
  }
LABEL_10:
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v24 = 0;
  v25 = v5;
  v10 = v2;
  if ( v3 == v2 )
    goto LABEL_27;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    v13 = *((_QWORD *)v2 + v12);
    if ( v13 == v5 )
      goto LABEL_25;
    v14 = (((char *)ptr[1] - (char *)ptr[0]) >> 3) - 1;
    v15 = v14 & (v13 + (v13 >> 3));
    v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
    if ( *v16 == v25 )
      goto LABEL_23;
    if ( *v16 != v13 )
    {
      v17 = 1;
      while ( 1 )
      {
        v15 = v14 & (v17 + v15);
        v18 = *((_QWORD *)ptr[0] + v15);
        if ( v18 == v25 )
          break;
        ++v17;
        if ( v18 == v13 )
        {
          v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
          goto LABEL_24;
        }
      }
      v16 = (unsigned __int64 *)((char *)ptr[0] + 8 * v15);
LABEL_23:
      *v16 = v13;
      v24 = ++v11;
    }
LABEL_24:
    *v16 = v13;
LABEL_25:
    ++v12;
    v2 = *(void **)this;
    v10 = (void *)*((_QWORD *)this + 1);
    if ( v12 >= ((__int64)v10 - *(_QWORD *)this) >> 3 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v9 = ptr[1];
LABEL_27:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v10;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v23;
  v23 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x2183ba0 | Name: _ZN3RBX6detail14DenseHashTableIPN4Luau8AstLocalENSt3__14pairIS4_NS2_8Compiler5LocalEEENS0_16ItemInterfaceMapIS4_S8_EEN5boost4hashIS4_EENS5_8equal_toIS4_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<Luau::AstLocal *,std::pair<Luau::AstLocal *,Luau::Compiler::Local>,RBX::detail::ItemInterfaceMap<Luau::AstLocal *,Luau::Compiler::Local>,boost::hash<Luau::AstLocal *>,std::equal_to<Luau::AstLocal *>>::rehash(
        RBX::detail::DenseHashTable<Luau::AstLocal *,std::pair<Luau::AstLocal *,Luau::Compiler::Local>,RBX::detail::ItemInterfaceMap<Luau::AstLocal *,Luau::Compiler::Local>,boost::hash<Luau::AstLocal *>,std::equal_to<Luau::AstLocal *> > *this)
{
  char *v2; // rdi
  char *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  char *v6; // rax
  char *v7; // r14
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  _OWORD *v10; // r11
  _OWORD *v11; // rdx
  void *v12; // rcx
  __int64 v13; // r11
  __int64 v14; // r8
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r13
  __int64 v18; // rdx
  char *v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  char *v24; // rax
  struct _Unwind_Exception *v25; // rax
  struct _Unwind_Exception *v26; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-88h] BYREF
  char *v28; // [rsp+10h] [rbp-78h]
  __int64 v29; // [rsp+18h] [rbp-70h]
  __int64 v30; // [rsp+20h] [rbp-68h]
  _OWORD v31[2]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-30h]

  v32 = __readfsqword(0x28u);
  v2 = *(char **)this;
  v3 = (char *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 5;
  v5 = *((_QWORD *)this + 4);
  memset(v31, 0, 27);
  *(_OWORD *)ptr = 0;
  v28 = 0;
  if ( v4 )
  {
    if ( v4 >> 58 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v26 = v25;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v26);
    }
    v6 = (char *)operator new(v4 << 6);
    ptr[1] = v6;
    ptr[0] = v6;
    v7 = &v6[64 * v4];
    v28 = v7;
    v8 = v4 - 1;
    if ( (v4 & 3) != 0 )
    {
      v9 = 0;
      v10 = v6;
      do
      {
        *(_QWORD *)v10 = v5;
        *(_OWORD *)((char *)v10 + 21) = 0;
        *(_OWORD *)((char *)v10 + 8) = 0;
        v10[3] = *(_OWORD *)((char *)v31 + 11);
        *(_OWORD *)((char *)v10 + 37) = v31[0];
        v10 += 4;
        ptr[1] = v10;
        ++v9;
      }
      while ( (v4 & 3) != v9 );
      v4 -= v9;
      if ( v8 < 3 )
        goto LABEL_15;
    }
    else
    {
      v10 = v6;
      if ( v8 < 3 )
      {
LABEL_15:
        v5 = *((_QWORD *)this + 4);
        v2 = *(char **)this;
        v3 = (char *)*((_QWORD *)this + 1);
        goto LABEL_16;
      }
    }
    v11 = v10 + 8;
    do
    {
      *(_QWORD *)v10 = v5;
      *(_OWORD *)((char *)v10 + 21) = 0;
      *(_OWORD *)((char *)v10 + 8) = 0;
      v10[3] = *(_OWORD *)((char *)v31 + 11);
      *(_OWORD *)((char *)v10 + 37) = v31[0];
      *((_QWORD *)v11 - 8) = v5;
      *(_OWORD *)((char *)v11 - 43) = 0;
      *(_OWORD *)((char *)v11 - 56) = 0;
      *(v11 - 1) = *(_OWORD *)((char *)v31 + 11);
      *(_OWORD *)((char *)v11 - 27) = v31[0];
      *(_QWORD *)v11 = v5;
      *(_OWORD *)((char *)v11 + 21) = 0;
      *(_OWORD *)((char *)v11 + 8) = 0;
      v11[3] = *(_OWORD *)((char *)v31 + 11);
      *(_OWORD *)((char *)v11 + 37) = v31[0];
      *((_QWORD *)v11 + 8) = v5;
      *(_OWORD *)((char *)v11 + 85) = 0;
      *(_OWORD *)((char *)v11 + 72) = 0;
      v11[7] = *(_OWORD *)((char *)v31 + 11);
      *(_OWORD *)((char *)v11 + 101) = v31[0];
      v10 = v11 + 8;
      ptr[1] = v11 + 8;
      v11 += 16;
      v4 -= 4LL;
    }
    while ( v4 );
    v10 = v11 - 8;
    goto LABEL_15;
  }
  v7 = 0;
  v10 = 0;
  v6 = 0;
LABEL_16:
  v29 = 0;
  v30 = v5;
  if ( v3 == v2 )
  {
    v12 = v2;
    goto LABEL_31;
  }
  v13 = (((char *)v10 - v6) >> 6) - 1;
  v14 = 0;
  v15 = 0;
  while ( 1 )
  {
    v16 = v15 << 6;
    v17 = *(_QWORD *)&v2[64 * v15];
    if ( v17 == v5 )
      goto LABEL_29;
    v18 = v13 & (v17 + (v17 >> 3));
    v19 = &v6[64 * v18];
    if ( *(_QWORD *)v19 == v30 )
      goto LABEL_27;
    if ( *(_QWORD *)v19 != v17 )
    {
      v20 = 1;
      while ( 1 )
      {
        v18 = v13 & (v20 + v18);
        v19 = &v6[64 * v18];
        if ( *(_QWORD *)v19 == v30 )
          break;
        ++v20;
        if ( *(_QWORD *)v19 == v17 )
          goto LABEL_28;
      }
LABEL_27:
      *(_QWORD *)v19 = v17;
      v29 = ++v14;
      v17 = *(_QWORD *)&v2[64 * v15];
    }
LABEL_28:
    *(_QWORD *)v19 = v17;
    v21 = v18 << 6;
    *(_QWORD *)&v6[v21 + 56] = *(_QWORD *)&v2[v16 + 56];
    v22 = *(_OWORD *)&v2[v16 + 8];
    v23 = *(_OWORD *)&v2[v16 + 24];
    *(_OWORD *)&v6[v21 + 40] = *(_OWORD *)&v2[v16 + 40];
    *(_OWORD *)&v6[v21 + 24] = v23;
    *(_OWORD *)&v6[v21 + 8] = v22;
LABEL_29:
    ++v15;
    v2 = *(char **)this;
    v12 = (void *)*((_QWORD *)this + 1);
    if ( v15 >= ((__int64)v12 - *(_QWORD *)this) >> 6 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v10 = ptr[1];
  v7 = v28;
LABEL_31:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v10;
  ptr[1] = v12;
  v24 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v7;
  v28 = v24;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x2184c60 | Name: _ZN3RBX6detail14DenseHashTableIPN4Luau7AstExprENSt3__14pairIS4_NS2_8Compiler8ConstantEEENS0_16ItemInterfaceMapIS4_S8_EEN5boost4hashIS4_EENS5_8equal_toIS4_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<Luau::AstExpr *,std::pair<Luau::AstExpr *,Luau::Compiler::Constant>,RBX::detail::ItemInterfaceMap<Luau::AstExpr *,Luau::Compiler::Constant>,boost::hash<Luau::AstExpr *>,std::equal_to<Luau::AstExpr *>>::rehash(
        RBX::detail::DenseHashTable<Luau::AstExpr *,std::pair<Luau::AstExpr *,Luau::Compiler::Constant>,RBX::detail::ItemInterfaceMap<Luau::AstExpr *,Luau::Compiler::Constant>,boost::hash<Luau::AstExpr *>,std::equal_to<Luau::AstExpr *> > *this)
{
  char *v2; // rdi
  char *v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r15
  char *v6; // rax
  char *v7; // r13
  char *v8; // rcx
  void *v9; // rdx
  unsigned __int64 v10; // r13
  __int64 v11; // r9
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rbx
  char *v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int128 v18; // xmm0
  char *v19; // rax
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-88h] BYREF
  char *v23; // [rsp+10h] [rbp-78h]
  __int64 v24; // [rsp+18h] [rbp-70h]
  __int64 v25; // [rsp+20h] [rbp-68h]
  _OWORD v26[2]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v27; // [rsp+58h] [rbp-30h]

  v27 = __readfsqword(0x28u);
  v2 = *(char **)this;
  v3 = (char *)*((_QWORD *)this + 1);
  if ( v2 == v3 )
    v4 = 16;
  else
    v4 = 0x999999999999999ALL * ((v3 - v2) >> 3);
  v5 = *((_QWORD *)this + 4);
  memset(v26, 0, 27);
  *(_OWORD *)ptr = 0;
  v23 = 0;
  if ( v4 )
  {
    if ( v4 >= 0x666666666666667LL )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v21 = v20;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v21);
    }
    v6 = (char *)operator new(40 * v4);
    ptr[1] = v6;
    ptr[0] = v6;
    v23 = &v6[40 * v4];
    v7 = v6;
    do
    {
      *(_QWORD *)v7 = v5;
      *((_DWORD *)v7 + 2) = 0;
      v7[12] = 0;
      *(_OWORD *)(v7 + 24) = *(_OWORD *)((char *)v26 + 11);
      *(_OWORD *)(v7 + 13) = v26[0];
      v8 = (char *)ptr[1];
      ptr[1] = (char *)ptr[1] + 40;
      *(_QWORD *)ptr[1] = v5;
      *((_DWORD *)v8 + 12) = 0;
      v8[52] = 0;
      *((_OWORD *)v8 + 4) = *(_OWORD *)((char *)v26 + 11);
      *(_OWORD *)(v8 + 53) = v26[0];
      v7 = (char *)ptr[1] + 40;
      ptr[1] = (char *)ptr[1] + 40;
      v4 -= 2LL;
    }
    while ( v4 );
    v5 = *((_QWORD *)this + 4);
    v2 = *(char **)this;
    v3 = (char *)*((_QWORD *)this + 1);
  }
  else
  {
    v7 = 0;
    v6 = 0;
  }
  v24 = 0;
  v25 = v5;
  if ( v3 == v2 )
  {
    v9 = v2;
    goto LABEL_25;
  }
  v10 = 0xCCCCCCCCCCCCCCCDLL * ((v7 - v6) >> 3) - 1;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    v13 = *(_QWORD *)&v2[40 * v12];
    if ( v13 == v5 )
      goto LABEL_23;
    v14 = v10 & (v13 + (v13 >> 3));
    v15 = &v6[40 * v14];
    if ( *(_QWORD *)v15 == v25 )
      goto LABEL_21;
    if ( *(_QWORD *)v15 != v13 )
    {
      v16 = 1;
      while ( 1 )
      {
        v14 = v10 & (v16 + v14);
        v15 = &v6[40 * v14];
        if ( *(_QWORD *)v15 == v25 )
          break;
        ++v16;
        if ( *(_QWORD *)v15 == v13 )
          goto LABEL_22;
      }
LABEL_21:
      *(_QWORD *)v15 = v13;
      v24 = ++v11;
      v13 = *(_QWORD *)&v2[40 * v12];
    }
LABEL_22:
    *(_QWORD *)v15 = v13;
    v17 = 5 * v14;
    v18 = *(_OWORD *)&v2[40 * v12 + 8];
    *(_OWORD *)&v6[8 * v17 + 24] = *(_OWORD *)&v2[40 * v12 + 24];
    *(_OWORD *)&v6[8 * v17 + 8] = v18;
LABEL_23:
    ++v12;
    v2 = *(char **)this;
    v9 = (void *)*((_QWORD *)this + 1);
    if ( v12 >= 0xCCCCCCCCCCCCCCCDLL * (((__int64)v9 - *(_QWORD *)this) >> 3) )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v7 = (char *)ptr[1];
LABEL_25:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v7;
  ptr[1] = v9;
  v19 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v23;
  v23 = v19;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x218cab0 | Name: _ZN3RBX6detail14DenseHashTableIPN4Luau15AstExprFunctionENSt3__14pairIS4_NS2_8Compiler8FunctionEEENS0_16ItemInterfaceMapIS4_S8_EEN5boost4hashIS4_EENS5_8equal_toIS4_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<Luau::AstExprFunction *,std::pair<Luau::AstExprFunction *,Luau::Compiler::Function>,RBX::detail::ItemInterfaceMap<Luau::AstExprFunction *,Luau::Compiler::Function>,boost::hash<Luau::AstExprFunction *>,std::equal_to<Luau::AstExprFunction *>>::rehash(
        RBX::detail::DenseHashTable<Luau::AstExprFunction *,std::pair<Luau::AstExprFunction *,Luau::Compiler::Function>,RBX::detail::ItemInterfaceMap<Luau::AstExprFunction *,Luau::Compiler::Function>,boost::hash<Luau::AstExprFunction *>,std::equal_to<Luau::AstExprFunction *> > *this)
{
  __int64 v2; // rax
  std::vector<std::pair<Luau::AstExprFunction *,Luau::Compiler::Function>>::size_type v3; // rsi
  __int64 v4; // rax
  char *v5; // r15
  char *v6; // r9
  __int64 v7; // r13
  unsigned __int64 v8; // r11
  char *v9; // r8
  char *v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  char *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rax
  char *v16; // rbx
  void *v17; // rdi
  char *v18; // rdi
  char *v19; // [rsp+0h] [rbp-88h] BYREF
  char *v20; // [rsp+8h] [rbp-80h]
  __int64 v21; // [rsp+10h] [rbp-78h]
  __int64 v22; // [rsp+18h] [rbp-70h]
  __int64 v23; // [rsp+20h] [rbp-68h]
  __int64 __x; // [rsp+30h] [rbp-58h] BYREF
  int v25; // [rsp+38h] [rbp-50h]
  void *ptr[2]; // [rsp+40h] [rbp-48h]
  __int64 v27; // [rsp+50h] [rbp-38h]

  v2 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)this == v2 )
    v3 = 16;
  else
    v3 = 0x999999999999999ALL * ((v2 - *(_QWORD *)this) >> 3);
  __x = *((_QWORD *)this + 4);
  v25 = 0;
  *(_OWORD *)ptr = 0;
  v27 = 0;
  std::vector<std::pair<Luau::AstExprFunction *,Luau::Compiler::Function>>::vector(
    (std::vector<std::pair<Luau::AstExprFunction *,Luau::Compiler::Function>> *)&v19,
    v3,
    &__x);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  v22 = 0;
  v4 = *((_QWORD *)this + 4);
  v23 = v4;
  v5 = *(char **)this;
  v6 = (char *)*((_QWORD *)this + 1);
  if ( v6 != *(char **)this )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_QWORD *)&v5[40 * v7];
      if ( v8 == v4 )
        goto LABEL_20;
      v9 = &v5[40 * v7];
      v10 = v19;
      v11 = 0xCCCCCCCCCCCCCCCDLL * ((v20 - v19) >> 3) - 1;
      v12 = v11 & (v8 + (v8 >> 3));
      v13 = &v19[40 * v12];
      if ( *(_QWORD *)v13 != v23 )
      {
        if ( *(_QWORD *)v13 == v8 )
          goto LABEL_18;
        v14 = 1;
        while ( 1 )
        {
          v12 = v11 & (v14 + v12);
          v13 = &v19[40 * v12];
          if ( *(_QWORD *)v13 == v23 )
            break;
          ++v14;
          if ( *(_QWORD *)v13 == v8 )
            goto LABEL_18;
        }
      }
      *(_QWORD *)v13 = v8;
      ++v22;
      v8 = *(_QWORD *)v9;
LABEL_18:
      *(_QWORD *)v13 = v8;
      *(_DWORD *)&v10[40 * v12 + 8] = *(_DWORD *)&v5[40 * v7 + 8];
      if ( v13 != v9 )
      {
        std::vector<Luau::AstLocal *>::assign<Luau::AstLocal **>(
          (std::vector<Luau::AstLocal *> *)&v10[40 * v12 + 16],
          *(Luau::AstLocal ***)&v5[40 * v7 + 16],
          *(Luau::AstLocal ***)&v5[40 * v7 + 24]);
        v5 = *(char **)this;
        v6 = (char *)*((_QWORD *)this + 1);
      }
LABEL_20:
      if ( ++v7 >= 0xCCCCCCCCCCCCCCCDLL * ((v6 - v5) >> 3) )
        goto LABEL_21;
      v4 = *((_QWORD *)this + 4);
    }
  }
  v5 = (char *)*((_QWORD *)this + 1);
LABEL_21:
  *(_QWORD *)this = v19;
  v19 = v5;
  *((_QWORD *)this + 1) = v20;
  v20 = v6;
  v15 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v21;
  v21 = v15;
  if ( v5 )
  {
    if ( v6 == v5 )
    {
      v18 = v5;
    }
    else
    {
      do
      {
        v16 = v6 - 40;
        v17 = (void *)*((_QWORD *)v6 - 3);
        if ( v17 )
        {
          *((_QWORD *)v6 - 2) = v17;
          operator delete(v17);
        }
        v6 = v16;
      }
      while ( v5 != v16 );
      v18 = v19;
    }
    v20 = v5;
    operator delete(v18);
  }
}


// Address: 0x218cea0 | Name: _ZN3RBX6detail14DenseHashTableIN4Luau7AstNameENSt3__14pairIS3_NS2_8Compiler6GlobalEEENS0_16ItemInterfaceMapIS3_S7_EEN5boost4hashIS3_EENS4_8equal_toIS3_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<Luau::AstName,std::pair<Luau::AstName,Luau::Compiler::Global>,RBX::detail::ItemInterfaceMap<Luau::AstName,Luau::Compiler::Global>,boost::hash<Luau::AstName>,std::equal_to<Luau::AstName>>::rehash(
        RBX::detail::DenseHashTable<Luau::AstName,std::pair<Luau::AstName,Luau::Compiler::Global>,RBX::detail::ItemInterfaceMap<Luau::AstName,Luau::Compiler::Global>,boost::hash<Luau::AstName>,std::equal_to<Luau::AstName> > *this)
{
  void *v2; // rdi
  void *v3; // rcx
  unsigned __int64 v4; // r12
  __int64 v5; // rbx
  char *v6; // rax
  char *v7; // r14
  unsigned __int64 v8; // rdx
  __int64 v9; // rdi
  _QWORD *v10; // rcx
  void *v11; // rdx
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r11
  _WORD *v14; // r14
  signed __int64 v15; // rax
  unsigned __int64 v16; // rbx
  signed __int64 v17; // rbx
  unsigned __int64 *v18; // rcx
  __int64 v19; // rsi
  char *v20; // rax
  struct _Unwind_Exception *v21; // rax
  struct _Unwind_Exception *v22; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  char *v24; // [rsp+10h] [rbp-48h]
  __int64 v25; // [rsp+18h] [rbp-40h]
  __int64 v26; // [rsp+20h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v24 = 0;
  if ( !v4 )
  {
    v7 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v22 = v21;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v22);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v7 = &v6[16 * v4];
  v24 = v7;
  v8 = v4 - 1;
  if ( (v4 & 7) != 0 )
  {
    v9 = 0;
    v10 = v6;
    do
    {
      *v10 = v5;
      v10[1] = 0;
      v10 += 2;
      ++v9;
    }
    while ( (v4 & 7) != v9 );
    v4 -= v9;
    if ( v8 < 7 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v10 = v6;
  if ( v8 >= 7 )
  {
    do
    {
LABEL_9:
      *v10 = v5;
      v10[1] = 0;
      v10[2] = v5;
      v10[3] = 0;
      v10[4] = v5;
      v10[5] = 0;
      v10[6] = v5;
      v10[7] = 0;
      v10[8] = v5;
      v10[9] = 0;
      v10[10] = v5;
      v10[11] = 0;
      v10[12] = v5;
      v10[13] = 0;
      v10[14] = v5;
      v10[15] = 0;
      v10 += 16;
      v4 -= 8LL;
    }
    while ( v4 );
  }
LABEL_10:
  ptr[1] = v7;
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v25 = 0;
  v26 = v5;
  v11 = v2;
  if ( v3 == v2 )
    goto LABEL_28;
  v12 = 0;
  while ( 1 )
  {
    v13 = *((_QWORD *)v2 + 2 * v12);
    if ( v13 == v5 )
      goto LABEL_26;
    v14 = ptr[0];
    v15 = (((char *)ptr[1] - (char *)ptr[0]) >> 4) - 1;
    v16 = v13 + (v13 >> 3);
    if ( !v13 )
      v16 = 0;
    v17 = v15 & v16;
    v18 = (unsigned __int64 *)((char *)ptr[0] + 16 * v17);
    if ( *v18 == v26 )
      goto LABEL_24;
    if ( *v18 != v13 )
    {
      v19 = 1;
      while ( 1 )
      {
        v17 = v15 & (v19 + v17);
        v18 = (unsigned __int64 *)((char *)ptr[0] + 16 * v17);
        if ( *v18 == v26 )
          break;
        ++v19;
        if ( *v18 == v13 )
          goto LABEL_25;
      }
LABEL_24:
      *v18 = v13;
      ++v25;
      v13 = *((_QWORD *)v2 + 2 * v12);
    }
LABEL_25:
    *v18 = v13;
    v14[8 * v17 + 4] = *((_WORD *)v2 + 8 * v12 + 4);
LABEL_26:
    ++v12;
    v2 = *(void **)this;
    v11 = (void *)*((_QWORD *)this + 1);
    if ( v12 >= ((__int64)v11 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v7 = (char *)ptr[1];
LABEL_28:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v7;
  ptr[1] = v11;
  v20 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v24;
  v24 = v20;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x2191330 | Name: _ZN3RBX6detail14DenseHashTableINSt3__16vectorIiNS2_9allocatorIiEEEENS2_4pairIS6_iEENS0_16ItemInterfaceMapIS6_iEEN5boost4hashIS6_EENS2_8equal_toIS6_EEEC2ERKS6_m
void __fastcall RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int>>,std::equal_to<std::vector<int>>>::DenseHashTable(
        RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int> >,std::equal_to<std::vector<int> > > *this,
        const std::vector<int> *empty_key,
        size_t buckets)
{
  std::vector<std::pair<std::vector<int>,int>>::size_type v3; // r15
  void **v5; // r13
  signed __int64 v6; // rbx
  char *v7; // rbp
  signed __int64 v8; // rdi
  char *v9; // rbx
  __int64 v10; // rbp
  struct _Unwind_Exception *v11; // rax
  struct _Unwind_Exception *v12; // r15
  void *v13; // rdi
  char *v14; // rbx
  char *v15; // rax
  char *v16; // rbp
  void *v17; // rdi
  char *v18; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  char *v20; // [rsp+10h] [rbp-48h]
  int v21; // [rsp+18h] [rbp-40h]
  size_t v22; // [rsp+20h] [rbp-38h]

  v3 = buckets;
  *(_OWORD *)ptr = 0;
  v20 = 0;
  v5 = *(void ***)empty_key;
  v6 = *((_QWORD *)empty_key + 1) - *(_QWORD *)empty_key;
  if ( v6 )
  {
    v22 = buckets;
    if ( (unsigned __int64)(v6 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      goto LABEL_13;
    }
    v7 = (char *)operator new(v6);
    ptr[1] = v7;
    ptr[0] = v7;
    v20 = &v7[4 * (v6 >> 2)];
    v3 = v22;
    if ( v6 > 0 )
    {
      memcpy(v7, v5, v6);
      ptr[1] = &v7[v6];
    }
  }
  v21 = 0;
  std::vector<std::pair<std::vector<int>,int>>::vector(this, v3, ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  v8 = *((_QWORD *)empty_key + 1) - *(_QWORD *)empty_key;
  if ( v8 )
  {
    v5 = (void **)((char *)this + 32);
    if ( (unsigned __int64)(v8 >> 2) <= 0x3FFFFFFFFFFFFFFFLL )
    {
      v9 = (char *)operator new(v8);
      *((_QWORD *)this + 5) = v9;
      *((_QWORD *)this + 4) = v9;
      *((_QWORD *)this + 6) = &v9[4 * (v8 >> 2)];
      v10 = *((_QWORD *)empty_key + 1) - *(_QWORD *)empty_key;
      if ( v10 > 0 )
      {
        memcpy(v9, *(const void **)empty_key, *((_QWORD *)empty_key + 1) - *(_QWORD *)empty_key);
        *((_QWORD *)this + 5) = &v9[v10];
      }
      return;
    }
LABEL_13:
    std::__vector_base_common<true>::__throw_length_error(v5);
    v12 = v11;
    v13 = *v5;
    if ( *v5 )
    {
      *((_QWORD *)this + 5) = v13;
      operator delete(v13);
    }
    v14 = *(char **)this;
    if ( *(_QWORD *)this )
    {
      v15 = (char *)*((_QWORD *)this + 1);
      if ( v15 == v14 )
      {
        v18 = *(char **)this;
      }
      else
      {
        do
        {
          v16 = v15 - 32;
          v17 = (void *)*((_QWORD *)v15 - 4);
          if ( v17 )
          {
            *((_QWORD *)v15 - 3) = v17;
            operator delete(v17);
          }
          v15 = v16;
        }
        while ( v14 != v16 );
        v18 = *(char **)this;
      }
      *((_QWORD *)this + 1) = v14;
      operator delete(v18);
    }
    _Unwind_Resume(v12);
  }
}


// Address: 0x2191840 | Name: _ZN3RBX6detail14DenseHashTableIN4Luau15BytecodeBuilder11ConstantKeyENSt3__14pairIS4_iEENS0_16ItemInterfaceMapIS4_iEEN5boost4hashIS4_EENS5_8equal_toIS4_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<Luau::BytecodeBuilder::ConstantKey,std::pair<Luau::BytecodeBuilder::ConstantKey,int>,RBX::detail::ItemInterfaceMap<Luau::BytecodeBuilder::ConstantKey,int>,boost::hash<Luau::BytecodeBuilder::ConstantKey>,std::equal_to<Luau::BytecodeBuilder::ConstantKey>>::rehash(
        RBX::detail::DenseHashTable<Luau::BytecodeBuilder::ConstantKey,std::pair<Luau::BytecodeBuilder::ConstantKey,int>,RBX::detail::ItemInterfaceMap<Luau::BytecodeBuilder::ConstantKey,int>,boost::hash<Luau::BytecodeBuilder::ConstantKey>,std::equal_to<Luau::BytecodeBuilder::ConstantKey> > *this)
{
  char *v1; // rbx
  _BYTE *v2; // rcx
  unsigned __int64 v3; // r15
  __int64 v4; // r14
  char *v5; // rax
  unsigned __int64 v6; // r8
  __int64 v7; // rbp
  char *v8; // rcx
  char *v9; // rdx
  void *v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r13
  int v13; // ebp
  __int64 v14; // r12
  char *v15; // rdi
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r11
  char *v18; // rbx
  __int64 v19; // r8
  char *v20; // rax
  struct _Unwind_Exception *v21; // rax
  struct _Unwind_Exception *v22; // rbx
  __int128 v23; // [rsp+0h] [rbp-A8h]
  __int64 v24; // [rsp+10h] [rbp-98h]
  RBX::detail::DenseHashTable<Luau::BytecodeBuilder::ConstantKey,std::pair<Luau::BytecodeBuilder::ConstantKey,int>,RBX::detail::ItemInterfaceMap<Luau::BytecodeBuilder::ConstantKey,int>,boost::hash<Luau::BytecodeBuilder::ConstantKey>,std::equal_to<Luau::BytecodeBuilder::ConstantKey> > *v25; // [rsp+18h] [rbp-90h]
  void *ptr[2]; // [rsp+20h] [rbp-88h] BYREF
  char *v27; // [rsp+30h] [rbp-78h]
  __int64 v28; // [rsp+38h] [rbp-70h]
  __int128 v29; // [rsp+40h] [rbp-68h]
  char *v30; // [rsp+58h] [rbp-50h]
  _DWORD *v31; // [rsp+60h] [rbp-48h]
  __int64 v32; // [rsp+68h] [rbp-40h]
  char *v33; // [rsp+70h] [rbp-38h]

  v1 = *(char **)this;
  v2 = (_BYTE *)*((_QWORD *)this + 1);
  if ( *(_BYTE **)this == v2 )
    v3 = 16;
  else
    v3 = 0x5555555555555556LL * ((v2 - v1) >> 3);
  v23 = *((_OWORD *)this + 2);
  *(_OWORD *)ptr = 0;
  v27 = 0;
  v25 = this;
  if ( v3 )
  {
    if ( v3 >= 0xAAAAAAAAAAAAAABLL )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v22 = v21;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v22);
    }
    v4 = 24 * v3;
    v5 = (char *)operator new(24 * v3);
    ptr[1] = v5;
    ptr[0] = v5;
    v27 = &v5[24 * v3];
    v6 = v3 - 1;
    if ( (v3 & 6) != 0 )
    {
      v7 = 0;
      v8 = v5;
      do
      {
        *(_OWORD *)v8 = v23;
        *((_DWORD *)v8 + 4) = 0;
        v8 += 24;
        ++v7;
      }
      while ( (v3 & 6) != v7 );
      v3 -= v7;
    }
    else
    {
      v8 = v5;
    }
    v9 = &v5[v4];
    if ( v6 >= 7 )
    {
      do
      {
        *(_OWORD *)v8 = v23;
        *((_DWORD *)v8 + 4) = 0;
        *(_OWORD *)(v8 + 24) = v23;
        *((_DWORD *)v8 + 10) = 0;
        *((_OWORD *)v8 + 3) = v23;
        *((_DWORD *)v8 + 16) = 0;
        *(_OWORD *)(v8 + 72) = v23;
        *((_DWORD *)v8 + 22) = 0;
        *((_OWORD *)v8 + 6) = v23;
        *((_DWORD *)v8 + 28) = 0;
        *(_OWORD *)(v8 + 120) = v23;
        *((_DWORD *)v8 + 34) = 0;
        *((_OWORD *)v8 + 9) = v23;
        *((_DWORD *)v8 + 40) = 0;
        *(_OWORD *)(v8 + 168) = v23;
        *((_DWORD *)v8 + 46) = 0;
        v8 += 192;
        v3 -= 8LL;
      }
      while ( v3 );
    }
    ptr[1] = &v5[v4];
    v1 = *(char **)this;
    v2 = (_BYTE *)*((_QWORD *)this + 1);
  }
  else
  {
    v9 = 0;
    v5 = 0;
  }
  v28 = 0;
  v31 = (_DWORD *)((char *)this + 32);
  v29 = *((_OWORD *)this + 2);
  if ( v2 == v1 )
  {
    v10 = v1;
  }
  else
  {
    v30 = v9;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v5) >> 3) - 1;
    v24 = 0;
    v12 = 0;
    do
    {
      v13 = *(_DWORD *)&v1[24 * v12];
      v14 = *(_QWORD *)&v1[24 * v12 + 8];
      if ( v13 != *v31 || v14 != *((_QWORD *)this + 5) )
      {
        v33 = v1;
        v32 = 3 * v12;
        v15 = &v1[24 * v12];
        v16 = (unsigned int)v11
            & (1540483477
             * ((1540483477
               * (HIDWORD(v14)
                ^ (1540483477 * v13)
                ^ ((1540483477 * ((unsigned int)v14 ^ ((HIDWORD(v14) ^ (unsigned int)(1540483477 * v13)) >> 18))) >> 22)))
              ^ ((1540483477
                * ((1540483477 * ((unsigned int)v14 ^ ((HIDWORD(v14) ^ (unsigned int)(1540483477 * v13)) >> 18)))
                 ^ ((1540483477
                   * (HIDWORD(v14)
                    ^ (1540483477 * v13)
                    ^ ((1540483477 * ((unsigned int)v14 ^ ((HIDWORD(v14) ^ (unsigned int)(1540483477 * v13)) >> 18))) >> 22))) >> 17))) >> 19)));
        v17 = 0;
        while ( 1 )
        {
          v18 = &v5[24 * v16];
          if ( *(_DWORD *)v18 == (_DWORD)v29 && *(_QWORD *)&v5[24 * v16 + 8] == *((_QWORD *)&v29 + 1) )
            break;
          if ( *(_DWORD *)v18 == v13 && *(_QWORD *)&v5[24 * v16 + 8] == v14 )
            goto LABEL_28;
          v19 = v17 + v16 + 1;
          ++v17;
          v16 = v11 & v19;
          if ( v17 > v11 )
          {
            v18 = 0;
            goto LABEL_28;
          }
        }
        *(_OWORD *)v18 = *(_OWORD *)v15;
        v28 = ++v24;
LABEL_28:
        *(_OWORD *)v18 = *(_OWORD *)v15;
        *((_DWORD *)v18 + 4) = *(_DWORD *)&v33[8 * v32 + 16];
        this = v25;
      }
      ++v12;
      v1 = *(char **)this;
      v10 = (void *)*((_QWORD *)this + 1);
    }
    while ( v12 < 0xAAAAAAAAAAAAAAABLL * (((__int64)v10 - *(_QWORD *)this) >> 3) );
    v9 = v30;
  }
  *(_QWORD *)this = v5;
  ptr[0] = v1;
  *((_QWORD *)this + 1) = v9;
  ptr[1] = v10;
  v20 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v27;
  v27 = v20;
  if ( v1 )
  {
    ptr[1] = v1;
    operator delete(v1);
  }
}


// Address: 0x2192310 | Name: _ZNK3RBX6detail14DenseHashTableINSt3__16vectorIiNS2_9allocatorIiEEEENS2_4pairIS6_iEENS0_16ItemInterfaceMapIS6_iEEN5boost4hashIS6_EENS2_8equal_toIS6_EEE4findERKS6_
const std::pair<std::vector<int>,int> *__fastcall RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int>>,std::equal_to<std::vector<int>>>::find(
        const RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int> >,std::equal_to<std::vector<int> > > *this,
        const std::vector<int> *key)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int *v4; // r13
  int *v5; // rdx
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // r10
  const std::pair<std::vector<int>,int> *result; // rax
  unsigned __int64 v10; // rsi
  __int64 v11; // r9
  unsigned __int64 v12; // rsi
  __int64 v13; // r11
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdi
  int *v16; // rsi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r9
  __int64 v19; // r11
  unsigned __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // r12
  __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  __int64 v25; // rcx

  v2 = *(_QWORD *)this;
  v3 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)this == v3 )
    return 0;
  v4 = *(int **)key;
  v5 = (int *)*((_QWORD *)key + 1);
  v6 = (__int64)v5 - *(_QWORD *)key;
  v7 = *((_QWORD *)this + 4);
  v8 = *((_QWORD *)this + 5) - v7;
  if ( v6 != v8 )
  {
LABEL_8:
    v11 = (v3 - v2) >> 5;
    if ( v4 == v5 )
    {
      v15 = 0;
    }
    else
    {
      v12 = (unsigned __int64)(v6 - 4) >> 2;
      v13 = ((_BYTE)v12 + 1) & 1;
      if ( v12 )
      {
        v14 = v13 - 1 - v12;
        v15 = 0;
        v16 = v4;
        do
        {
          v17 = v15 ^ (*v16 + (v15 >> 2) + (v15 << 6) + 2654435769u);
          v15 = v17 ^ (v16[1] + (v17 >> 2) + (v17 << 6) + 2654435769u);
          v16 += 2;
          v14 += 2LL;
        }
        while ( v14 );
        if ( !v13 )
          goto LABEL_18;
        goto LABEL_17;
      }
      v15 = 0;
      v16 = v4;
      if ( v13 )
LABEL_17:
        v15 ^= (v15 << 6) + 2654435769u + (v15 >> 2) + *v16;
    }
LABEL_18:
    v18 = v11 - 1;
    result = 0;
    v19 = 0;
    while ( 1 )
    {
      v20 = v18 & v15;
      v21 = *(_QWORD *)(v2 + 32 * v20);
      v22 = *(_QWORD *)(v2 + 32 * v20 + 8);
      v23 = v22 - v21;
      if ( v22 - v21 == v6 )
      {
        if ( v21 == v22 )
          return (const std::pair<std::vector<int>,int> *)(v2 + 32 * v20);
        v24 = 0;
        while ( *(_DWORD *)(v21 + v24) == v4[v24 / 4] )
        {
          v24 += 4LL;
          if ( v23 == v24 )
            return (const std::pair<std::vector<int>,int> *)(v2 + 32 * v20);
        }
      }
      if ( v23 == v8 )
      {
        if ( v21 == v22 )
          return result;
        v25 = 0;
        while ( *(_DWORD *)(v21 + v25) == *(_DWORD *)(v7 + v25) )
        {
          v25 += 4;
          if ( v23 == v25 )
            return result;
        }
      }
      v15 = v19 + v20 + 1;
      if ( ++v19 > v18 )
        return result;
    }
  }
  result = 0;
  if ( v4 == v5 )
    return result;
  v10 = 0;
  do
  {
    if ( v4[v10 / 4] != *(_DWORD *)(v7 + v10) )
      goto LABEL_8;
    v10 += 4LL;
  }
  while ( v6 != v10 );
  return result;
}


// Address: 0x2192630 | Name: _ZN3RBX6detail14DenseHashTableINSt3__16vectorIiNS2_9allocatorIiEEEENS2_4pairIS6_iEENS0_16ItemInterfaceMapIS6_iEEN5boost4hashIS6_EENS2_8equal_toIS6_EEE13insert_unsafeERKS6_
std::pair<std::vector<int>,int> *__fastcall RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int>>,std::equal_to<std::vector<int>>>::insert_unsafe(
        RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int> >,std::equal_to<std::vector<int> > > *this,
        const std::vector<int> *key)
{
  int *v2; // r12
  __int64 v3; // r14
  unsigned __int64 v4; // rax
  __int64 v5; // r10
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  int *v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // r11
  __int64 v13; // r10
  __int64 v14; // r13
  unsigned __int64 v15; // r8
  const std::vector<int> *v16; // r15
  __int64 v17; // rax
  __int64 v18; // rbp
  __int64 v19; // rdi
  __int64 v20; // r14
  unsigned __int64 v21; // rbp
  __int64 v24; // [rsp+10h] [rbp-38h]

  v24 = *(_QWORD *)this;
  v2 = *(int **)key;
  v3 = *((_QWORD *)key + 1);
  if ( *(_QWORD *)key == v3 )
  {
    v7 = 0;
  }
  else
  {
    v4 = (unsigned __int64)(v3 - 4 - (_QWORD)v2) >> 2;
    v5 = ((_BYTE)v4 + 1) & 1;
    if ( v4 )
    {
      v6 = v5 - 1 - v4;
      v7 = 0;
      v8 = *(int **)key;
      do
      {
        v9 = v7 ^ (*v8 + (v7 >> 2) + (v7 << 6) + 2654435769u);
        v7 = v9 ^ (v8[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
        v8 += 2;
        v6 += 2LL;
      }
      while ( v6 );
      if ( !v5 )
        goto LABEL_10;
      goto LABEL_9;
    }
    v7 = 0;
    v8 = *(int **)key;
    if ( v5 )
LABEL_9:
      v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v8;
  }
LABEL_10:
  v10 = ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 5) - 1;
  v11 = *((_QWORD *)this + 4);
  v12 = *((_QWORD *)this + 5) - v11;
  v13 = v3 - (_QWORD)v2;
  v14 = 0;
  while ( 1 )
  {
    v15 = v10 & v7;
    v16 = (const std::vector<int> *)(v24 + 32 * v15);
    v17 = *(_QWORD *)v16;
    v18 = *((_QWORD *)v16 + 1);
    v19 = v18 - *(_QWORD *)v16;
    if ( v19 == v12 )
      break;
LABEL_17:
    if ( v19 == v13 )
    {
      if ( v17 == v18 )
        return v16;
      v21 = 0;
      while ( *(_DWORD *)(v17 + v21) == v2[v21 / 4] )
      {
        v21 += 4LL;
        if ( v19 == v21 )
          return v16;
      }
    }
    v7 = v14 + v15 + 1;
    if ( ++v14 > v10 )
      return 0;
  }
  if ( v17 != v18 )
  {
    v20 = 0;
    while ( *(_DWORD *)(v17 + v20) == *(_DWORD *)(v11 + v20) )
    {
      v20 += 4;
      if ( v19 == v20 )
        goto LABEL_25;
    }
    goto LABEL_17;
  }
LABEL_25:
  if ( v16 != key )
    std::vector<int>::assign<int *>((std::vector<int> *)(v24 + 32 * v15), v2, *((int **)key + 1));
  ++*((_QWORD *)this + 3);
  return v16;
}


// Address: 0x2192800 | Name: _ZN3RBX6detail14DenseHashTableINSt3__16vectorIiNS2_9allocatorIiEEEENS2_4pairIS6_iEENS0_16ItemInterfaceMapIS6_iEEN5boost4hashIS6_EENS2_8equal_toIS6_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int>>,std::equal_to<std::vector<int>>>::rehash(
        RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int> >,std::equal_to<std::vector<int> > > *this)
{
  size_t v2; // rdx
  _QWORD *v3; // r13
  __int64 v4; // rax
  __int64 v5; // r14
  __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rdi
  std::pair<std::vector<int>,int> *inserted; // r12
  __int128 v12; // xmm0
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  void *v16; // rdi
  void *v17; // rdi
  __int128 v18; // [rsp+0h] [rbp-78h] BYREF
  __int64 v19; // [rsp+10h] [rbp-68h]
  void *ptr; // [rsp+20h] [rbp-58h]
  void *v21; // [rsp+28h] [rbp-50h]

  v2 = 16;
  if ( *(_QWORD *)this != *((_QWORD *)this + 1) )
    v2 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int>>,std::equal_to<std::vector<int>>>::DenseHashTable(
    (RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int> >,std::equal_to<std::vector<int> > > *)&v18,
    (RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int> >,std::equal_to<std::vector<int> > > *)((char *)this + 32),
    v2);
  v3 = *(_QWORD **)this;
  v4 = *((_QWORD *)this + 1);
  if ( v4 != *(_QWORD *)this )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = 4 * v5;
      v7 = v3[4 * v5];
      v8 = v3[4 * v5 + 1] - v7;
      v9 = *((_QWORD *)this + 4);
      if ( v8 != *((_QWORD *)this + 5) - v9 )
        goto LABEL_12;
      if ( v7 != v3[4 * v5 + 1] )
        break;
LABEL_15:
      if ( ++v5 >= (unsigned __int64)((v4 - (__int64)v3) >> 5) )
        goto LABEL_16;
    }
    v10 = 0;
    while ( *(_DWORD *)(v7 + v10) == *(_DWORD *)(v9 + v10) )
    {
      v10 += 4;
      if ( v8 == v10 )
        goto LABEL_15;
    }
LABEL_12:
    inserted = RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int>>,std::equal_to<std::vector<int>>>::insert_unsafe(
                 (RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int> >,std::equal_to<std::vector<int> > > *)&v18,
                 (const std::vector<int> *)&v3[v6]);
    if ( inserted != (std::pair<std::vector<int>,int> *)&v3[v6] )
      std::vector<int>::assign<int *>(inserted, (int *)v3[v6], (int *)v3[v6 + 1]);
    *((_DWORD *)inserted + 6) = v3[v6 + 3];
    v3 = *(_QWORD **)this;
    v4 = *((_QWORD *)this + 1);
    goto LABEL_15;
  }
  v3 = (_QWORD *)*((_QWORD *)this + 1);
LABEL_16:
  v12 = v18;
  *(_QWORD *)&v18 = v3;
  *(_OWORD *)this = v12;
  *((_QWORD *)&v18 + 1) = v4;
  v13 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v19;
  v19 = v13;
  if ( ptr )
  {
    v21 = ptr;
    operator delete(ptr);
    v3 = (_QWORD *)v18;
  }
  if ( v3 )
  {
    v14 = (_QWORD *)*((_QWORD *)&v18 + 1);
    if ( *((_QWORD **)&v18 + 1) == v3 )
    {
      v17 = v3;
    }
    else
    {
      do
      {
        v15 = v14 - 4;
        v16 = (void *)*(v14 - 4);
        if ( v16 )
        {
          *(v14 - 3) = v16;
          operator delete(v16);
        }
        v14 = v15;
      }
      while ( v3 != v15 );
      v17 = (void *)v18;
    }
    *((_QWORD *)&v18 + 1) = v3;
    operator delete(v17);
  }
}


// Address: 0x2193420 | Name: _ZN4Luau12AstNameTableC2ERNS_9AllocatorE
void __fastcall Luau::AstNameTable::AstNameTable(Luau::AstNameTable *this, Luau::Allocator *allocator)
{
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 4) = &uri_string;
  *((_QWORD *)this + 6) = allocator;
}


// Address: 0x21a1f90 | Name: _ZN3RBX6detail14DenseHashTableIPKcNSt3__14pairIS3_N4Luau12AstNameTable5EntryEEENS0_16ItemInterfaceMapIS3_S8_EENS6_19StringHashPredicateENS6_20StringEqualPredicateEE13insert_unsafeERKS3_
std::pair<const char *,Luau::AstNameTable::Entry> *__fastcall RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::insert_unsafe(
        RBX::detail::DenseHashTable<const char *,std::pair<const char *,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<const char *,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate> *this,
        const char *const *key)
{
  unsigned __int64 v2; // r14
  size_t v3; // rax
  size_t v4; // rdx
  unsigned __int64 v5; // r15
  char *v6; // rax
  size_t v7; // rsi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r14
  const char *v10; // r12
  __int64 v11; // rbp
  unsigned __int64 v12; // r15
  std::pair<const char *,Luau::AstNameTable::Entry> *v13; // r13
  const char *first; // rbx
  char *s2; // [rsp+0h] [rbp-48h]
  __int64 v17; // [rsp+10h] [rbp-38h]

  v17 = *(_QWORD *)this;
  v2 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  s2 = (char *)*key;
  v3 = strlen(*key);
  if ( v3 )
  {
    v4 = v3 & 1;
    if ( v3 == 1 )
    {
      v5 = 0;
      v6 = s2;
      if ( !v4 )
        goto LABEL_10;
    }
    else
    {
      v7 = v4 - v3;
      v5 = 0;
      v6 = s2;
      do
      {
        v8 = v5 ^ (*v6 + (v5 >> 2) + (v5 << 6) + 2654435769u);
        v5 = v8 ^ (v6[1] + (v8 >> 2) + (v8 << 6) + 2654435769u);
        v6 += 2;
        v7 += 2LL;
      }
      while ( v7 );
      if ( !v4 )
        goto LABEL_10;
    }
    v5 ^= (v5 << 6) + 2654435769u + (v5 >> 2) + *v6;
  }
  else
  {
    v5 = 0;
  }
LABEL_10:
  v9 = v2 - 1;
  v10 = (const char *)*((_QWORD *)this + 4);
  v11 = 0;
  while ( 1 )
  {
    v12 = v9 & v5;
    v13 = (std::pair<const char *,Luau::AstNameTable::Entry> *)(v17 + 24 * v12);
    first = v13->first;
    if ( !strcmp(v13->first, v10) )
      break;
    if ( !strcmp(first, s2) )
      return v13;
    v5 = v11 + v12 + 1;
    if ( ++v11 > v9 )
      return 0;
  }
  v13->first = s2;
  ++*((_QWORD *)this + 3);
  return v13;
}


// Address: 0x21a2100 | Name: _ZN3RBX6detail14DenseHashTableIPKcNSt3__14pairIS3_N4Luau12AstNameTable5EntryEEENS0_16ItemInterfaceMapIS3_S8_EENS6_19StringHashPredicateENS6_20StringEqualPredicateEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::rehash(
        RBX::detail::DenseHashTable<const char *,std::pair<const char *,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<const char *,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate> *this)
{
  RBX::detail::DenseHashTable<const char *,std::pair<const char *,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<const char *,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate> *v1; // r12
  _BYTE *v2; // rdi
  _BYTE *v3; // rax
  unsigned __int64 v4; // rbx
  char *v5; // rcx
  char *v6; // rbp
  char *v7; // rax
  unsigned __int64 v8; // rdi
  char *v9; // rsi
  char *v10; // rbp
  _BYTE *v11; // r13
  __int64 v12; // rcx
  char *v13; // rbp
  void *v14; // rax
  const char *v15; // rsi
  unsigned __int64 v16; // r14
  const char *v17; // rbp
  const char *v18; // r12
  size_t v19; // rax
  size_t v20; // rcx
  const char *v21; // rax
  unsigned __int64 v22; // r15
  size_t v23; // rdx
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // r15
  const char **v26; // r14
  const char *v27; // rbp
  const char *v28; // rbx
  __int64 v29; // r12
  const char *v30; // rbp
  char *v31; // rdx
  __int64 v32; // rdi
  const char **v33; // rax
  __int64 v34; // rax
  char *v35; // rax
  struct _Unwind_Exception *v36; // rax
  struct _Unwind_Exception *v37; // rbx
  _BYTE *v38; // [rsp+8h] [rbp-C0h]
  void *ptr[2]; // [rsp+10h] [rbp-B8h] BYREF
  char *v40; // [rsp+20h] [rbp-A8h]
  __int64 v41; // [rsp+28h] [rbp-A0h]
  char *v42; // [rsp+30h] [rbp-98h]
  RBX::detail::DenseHashTable<const char *,std::pair<const char *,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<const char *,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate> *v43; // [rsp+48h] [rbp-80h]
  __int64 v44; // [rsp+50h] [rbp-78h]
  __int64 v45; // [rsp+58h] [rbp-70h]
  char *v46; // [rsp+60h] [rbp-68h]
  unsigned __int64 v47; // [rsp+68h] [rbp-60h]
  char *s2; // [rsp+70h] [rbp-58h]
  unsigned __int64 v49; // [rsp+78h] [rbp-50h]
  __int128 v50; // [rsp+80h] [rbp-48h]
  unsigned __int64 v51; // [rsp+90h] [rbp-38h]

  v1 = this;
  v51 = __readfsqword(0x28u);
  v2 = *(_BYTE **)this;
  v3 = (_BYTE *)*((_QWORD *)v1 + 1);
  if ( v2 == v3 )
    v4 = 16;
  else
    v4 = 0x5555555555555556LL * ((v3 - v2) >> 3);
  v5 = (char *)*((_QWORD *)v1 + 4);
  v50 = 0;
  *(_OWORD *)ptr = 0;
  v40 = 0;
  if ( v4 )
  {
    if ( v4 >= 0xAAAAAAAAAAAAAABLL )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v37 = v36;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v37);
    }
    v6 = v5;
    v7 = (char *)operator new(24 * v4);
    ptr[1] = v7;
    ptr[0] = v7;
    v40 = &v7[24 * v4];
    v8 = v4 - 1;
    v9 = v6;
    if ( (v4 & 2) != 0 )
    {
      v12 = 0;
      v10 = v7;
      v11 = v7;
      do
      {
        *(_QWORD *)v10 = v9;
        *(_OWORD *)(v10 + 8) = v50;
        v10 = (char *)ptr[1] + 24;
        ptr[1] = (char *)ptr[1] + 24;
        ++v12;
      }
      while ( (v4 & 2) != v12 );
      v4 -= v12;
      if ( v8 < 3 )
        goto LABEL_14;
    }
    else
    {
      v10 = v7;
      v11 = v7;
      if ( v8 < 3 )
      {
LABEL_14:
        v5 = (char *)*((_QWORD *)v1 + 4);
        v2 = *(_BYTE **)v1;
        v3 = (_BYTE *)*((_QWORD *)v1 + 1);
        goto LABEL_15;
      }
    }
    do
    {
      *(_QWORD *)v10 = v9;
      *(_OWORD *)(v10 + 8) = v50;
      v13 = (char *)ptr[1];
      *((_QWORD *)ptr[1] + 3) = v9;
      *((_OWORD *)v13 + 2) = v50;
      *((_QWORD *)v13 + 6) = v9;
      *(_OWORD *)(v13 + 56) = v50;
      *((_QWORD *)v13 + 9) = v9;
      *((_OWORD *)v13 + 5) = v50;
      v10 = v13 + 96;
      ptr[1] = v10;
      v4 -= 4LL;
    }
    while ( v4 );
    goto LABEL_14;
  }
  v10 = 0;
  v11 = 0;
LABEL_15:
  v41 = 0;
  v42 = v5;
  if ( v3 == v2 )
  {
    v14 = v2;
    goto LABEL_42;
  }
  v47 = 0xAAAAAAAAAAAAAAABLL * ((v10 - v11) >> 3) - 1;
  v44 = 0;
  s2 = v5;
  v15 = v5;
  v16 = 0;
  v38 = v11;
  v43 = v1;
  while ( 1 )
  {
    v46 = v2;
    v45 = 3 * v16;
    v17 = *(const char **)&v2[24 * v16];
    if ( !strcmp(v17, v15) )
      goto LABEL_40;
    v18 = v17;
    v19 = strlen(v17);
    v49 = v16;
    if ( !v19 )
    {
      v22 = 0;
      goto LABEL_29;
    }
    v20 = v19 & 1;
    if ( v19 == 1 )
    {
      v21 = v17;
      v22 = 0;
      if ( v20 )
        goto LABEL_28;
    }
    else
    {
      v23 = v20 - v19;
      v21 = v17;
      v22 = 0;
      do
      {
        v24 = v22 ^ (*v21 + (v22 >> 2) + (v22 << 6) + 2654435769u);
        v22 = v24 ^ (v21[1] + (v24 >> 2) + (v24 << 6) + 2654435769u);
        v21 += 2;
        v23 += 2LL;
      }
      while ( v23 );
      v11 = v38;
      if ( v20 )
LABEL_28:
        v22 ^= (v22 << 6) + 2654435769u + (v22 >> 2) + *v21;
    }
LABEL_29:
    v25 = v47 & v22;
    v26 = (const char **)&v11[24 * v25];
    v27 = *v26;
    if ( !strcmp(*v26, s2) )
    {
      v28 = v18;
    }
    else
    {
      v28 = v18;
      if ( !strcmp(v27, v18) )
      {
        v11 = v38;
LABEL_38:
        v1 = v43;
        v31 = v46;
        v32 = v45;
        goto LABEL_39;
      }
      v29 = 1;
      v11 = v38;
      while ( 1 )
      {
        v25 = v47 & (v29 + v25);
        v26 = (const char **)&v11[24 * v25];
        v30 = *v26;
        if ( !strcmp(*v26, s2) )
          break;
        ++v29;
        v11 = v38;
        if ( !strcmp(v30, v28) )
          goto LABEL_38;
      }
    }
    v1 = v43;
    v31 = v46;
    v32 = v45;
    v33 = (const char **)&v46[8 * v45];
    *v26 = v28;
    v41 = ++v44;
    v28 = *v33;
    v11 = v38;
LABEL_39:
    *v26 = v28;
    v34 = 3 * v25;
    *(_DWORD *)&v11[8 * v34 + 16] = *(_DWORD *)&v31[8 * v32 + 16];
    *(_QWORD *)&v11[8 * v34 + 8] = *(_QWORD *)&v31[8 * v32 + 8];
    v16 = v49;
LABEL_40:
    ++v16;
    v2 = *(_BYTE **)v1;
    v14 = (void *)*((_QWORD *)v1 + 1);
    if ( v16 >= 0xAAAAAAAAAAAAAAABLL * (((__int64)v14 - *(_QWORD *)v1) >> 3) )
      break;
    v15 = (const char *)*((_QWORD *)v1 + 4);
  }
  v11 = ptr[0];
  v10 = (char *)ptr[1];
LABEL_42:
  *(_QWORD *)v1 = v11;
  ptr[0] = v2;
  *((_QWORD *)v1 + 1) = v10;
  ptr[1] = v14;
  v35 = (char *)*((_QWORD *)v1 + 2);
  *((_QWORD *)v1 + 2) = v40;
  v40 = v35;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


// Address: 0x21a25d0 | Name: _ZNK3RBX6detail14DenseHashTableIPKcNSt3__14pairIS3_N4Luau12AstNameTable5EntryEEENS0_16ItemInterfaceMapIS3_S8_EENS6_19StringHashPredicateENS6_20StringEqualPredicateEE4findERKS3_
const std::pair<const char *,Luau::AstNameTable::Entry> *__fastcall RBX::detail::DenseHashTable<char const*,std::pair<char const*,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<char const*,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate>::find(
        const RBX::detail::DenseHashTable<const char *,std::pair<const char *,Luau::AstNameTable::Entry>,RBX::detail::ItemInterfaceMap<const char *,Luau::AstNameTable::Entry>,Luau::StringHashPredicate,Luau::StringEqualPredicate> *this,
        const char *const *key)
{
  __int64 v2; // rbx
  const char *v3; // r14
  unsigned __int64 v4; // rbp
  size_t v5; // rax
  size_t v6; // r8
  unsigned __int64 v7; // r15
  const char *v8; // r13
  const char *v9; // rax
  size_t v10; // rsi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbp
  __int64 v13; // r14
  unsigned __int64 v14; // r15
  const char *v15; // rbx
  __int64 v17; // [rsp+8h] [rbp-40h]
  char *s2; // [rsp+10h] [rbp-38h]

  v2 = *((_QWORD *)this + 1);
  v17 = *(_QWORD *)this;
  if ( *(_QWORD *)this == v2 )
    return 0;
  v3 = *key;
  s2 = (char *)*((_QWORD *)this + 4);
  if ( !strcmp(*key, s2) )
    return 0;
  v4 = 0xAAAAAAAAAAAAAAABLL * ((v2 - v17) >> 3);
  v5 = strlen(v3);
  if ( !v5 )
  {
    v8 = v3;
    v7 = 0;
    goto LABEL_12;
  }
  v6 = v5 & 1;
  if ( v5 == 1 )
  {
    v7 = 0;
    v8 = v3;
    v9 = v3;
    if ( !v6 )
      goto LABEL_12;
LABEL_11:
    v7 ^= (v7 << 6) + (v7 >> 2) + *v9 + 2654435769u;
    goto LABEL_12;
  }
  v10 = v6 - v5;
  v7 = 0;
  v9 = v3;
  do
  {
    v11 = v7 ^ (*v9 + (v7 >> 2) + (v7 << 6) + 2654435769u);
    v7 = v11 ^ (v9[1] + (v11 >> 2) + (v11 << 6) + 2654435769u);
    v9 += 2;
    v10 += 2LL;
  }
  while ( v10 );
  v8 = v3;
  if ( v6 )
    goto LABEL_11;
LABEL_12:
  v12 = v4 - 1;
  v13 = 0;
  while ( 1 )
  {
    v14 = v12 & v7;
    v15 = *(const char **)(v17 + 24 * v14);
    if ( !strcmp(v15, v8) )
      break;
    if ( strcmp(v15, s2) )
    {
      v7 = v13 + v14 + 1;
      if ( ++v13 <= v12 )
        continue;
    }
    return 0;
  }
  return (const std::pair<const char *,Luau::AstNameTable::Entry> *)(v17 + 24 * v14);
}


// Address: 0x21a2f50 | Name: _ZN3RBX6detail14DenseHashTableIN4Luau7AstNameENSt3__14pairIS3_PNS2_8AstLocalEEENS0_16ItemInterfaceMapIS3_S7_EEN5boost4hashIS3_EENS4_8equal_toIS3_EEE6rehashEv
void __fastcall RBX::detail::DenseHashTable<Luau::AstName,std::pair<Luau::AstName,Luau::AstLocal *>,RBX::detail::ItemInterfaceMap<Luau::AstName,Luau::AstLocal *>,boost::hash<Luau::AstName>,std::equal_to<Luau::AstName>>::rehash(
        RBX::detail::DenseHashTable<Luau::AstName,std::pair<Luau::AstName,Luau::AstLocal *>,RBX::detail::ItemInterfaceMap<Luau::AstName,Luau::AstLocal *>,boost::hash<Luau::AstName>,std::equal_to<Luau::AstName> > *this)
{
  void *v2; // rdi
  void *v3; // rcx
  unsigned __int64 v4; // r12
  __int64 v5; // rbx
  char *v6; // rax
  char *v7; // r14
  unsigned __int64 v8; // rdx
  __int64 v9; // rdi
  _QWORD *v10; // rcx
  void *v11; // rdx
  __int64 v12; // r8
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // r14
  _QWORD *v15; // r12
  signed __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  signed __int64 v18; // rbx
  unsigned __int64 *v19; // rdx
  __int64 v20; // rax
  char *v21; // rax
  struct _Unwind_Exception *v22; // rax
  struct _Unwind_Exception *v23; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  char *v25; // [rsp+10h] [rbp-48h]
  __int64 v26; // [rsp+18h] [rbp-40h]
  __int64 v27; // [rsp+20h] [rbp-38h]

  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
  v4 = 16;
  if ( v2 != v3 )
    v4 = (__int64)(*((_QWORD *)this + 1) - (_QWORD)v2) >> 3;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)ptr = 0;
  v25 = 0;
  if ( !v4 )
  {
    v7 = 0;
    v6 = 0;
    goto LABEL_12;
  }
  if ( v4 >> 60 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v23 = v22;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v23);
  }
  v6 = (char *)operator new(16 * v4);
  ptr[1] = v6;
  ptr[0] = v6;
  v7 = &v6[16 * v4];
  v25 = v7;
  v8 = v4 - 1;
  if ( (v4 & 7) != 0 )
  {
    v9 = 0;
    v10 = v6;
    do
    {
      *v10 = v5;
      v10[1] = 0;
      v10 += 2;
      ++v9;
    }
    while ( (v4 & 7) != v9 );
    v4 -= v9;
    if ( v8 < 7 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v10 = v6;
  if ( v8 >= 7 )
  {
    do
    {
LABEL_9:
      *v10 = v5;
      v10[1] = 0;
      v10[2] = v5;
      v10[3] = 0;
      v10[4] = v5;
      v10[5] = 0;
      v10[6] = v5;
      v10[7] = 0;
      v10[8] = v5;
      v10[9] = 0;
      v10[10] = v5;
      v10[11] = 0;
      v10[12] = v5;
      v10[13] = 0;
      v10[14] = v5;
      v10[15] = 0;
      v10 += 16;
      v4 -= 8LL;
    }
    while ( v4 );
  }
LABEL_10:
  ptr[1] = v7;
  v5 = *((_QWORD *)this + 4);
  v2 = *(void **)this;
  v3 = (void *)*((_QWORD *)this + 1);
LABEL_12:
  v26 = 0;
  v27 = v5;
  v11 = v2;
  if ( v3 == v2 )
    goto LABEL_28;
  v12 = 0;
  v13 = 0;
  while ( 1 )
  {
    v14 = *((_QWORD *)v2 + 2 * v13);
    if ( v14 == v5 )
      goto LABEL_26;
    v15 = ptr[0];
    v16 = (((char *)ptr[1] - (char *)ptr[0]) >> 4) - 1;
    v17 = v14 + (v14 >> 3);
    if ( !v14 )
      v17 = 0;
    v18 = v16 & v17;
    v19 = (unsigned __int64 *)((char *)ptr[0] + 16 * v18);
    if ( *v19 == v27 )
      goto LABEL_24;
    if ( *v19 != v14 )
    {
      v20 = 1;
      while ( 1 )
      {
        v18 = v16 & (v20 + v18);
        v19 = (unsigned __int64 *)((char *)ptr[0] + 16 * v18);
        if ( *v19 == v27 )
          break;
        ++v20;
        if ( *v19 == v14 )
          goto LABEL_25;
      }
LABEL_24:
      *v19 = v14;
      v26 = ++v12;
      v14 = *((_QWORD *)v2 + 2 * v13);
    }
LABEL_25:
    *v19 = v14;
    v15[2 * v18 + 1] = *((_QWORD *)v2 + 2 * v13 + 1);
LABEL_26:
    ++v13;
    v2 = *(void **)this;
    v11 = (void *)*((_QWORD *)this + 1);
    if ( v13 >= ((__int64)v11 - *(_QWORD *)this) >> 4 )
      break;
    v5 = *((_QWORD *)this + 4);
  }
  v6 = (char *)ptr[0];
  v7 = (char *)ptr[1];
LABEL_28:
  *(_QWORD *)this = v6;
  ptr[0] = v2;
  *((_QWORD *)this + 1) = v7;
  ptr[1] = v11;
  v21 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v25;
  v25 = v21;
  if ( v2 )
  {
    ptr[1] = v2;
    operator delete(v2);
  }
}


