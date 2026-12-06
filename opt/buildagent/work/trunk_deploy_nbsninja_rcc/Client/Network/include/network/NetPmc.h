// Address: 0xfd6500 | Name: _ZN3RBX8Security19AslrPmcSharedHasherD2Ev
void __fastcall RBX::Security::AslrPmcSharedHasher::~AslrPmcSharedHasher(RBX::Security::AslrPmcSharedHasher *this)
{
  __int64 v2; // r14
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi
  void **v6; // r14
  void **v7; // rbx
  void **v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rax
  volatile signed __int32 *v11; // rdi

  std::__tree<std::__value_type<std::string,unsigned long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned long>>>::destroy(
    (std::__tree<std::__value_type<std::string,unsigned long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned long>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned long> > > *)((char *)this + 176),
    *((std::__tree<std::__value_type<std::string,unsigned long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned long>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned long> > >::__node_pointer *)this
    + 23));
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 136)) == 4 )
    ;
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 15);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 14);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 14);
    }
    *((_QWORD *)this + 15) = v2;
    operator delete(v5);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 72)) == 4 )
    ;
  v6 = (void **)((char *)this + 16);
  std::__deque_base<RBX::Security::AslrPmcSharedHasher::GoldHashRequest>::clear((std::__deque_base<RBX::Security::AslrPmcSharedHasher::GoldHashRequest> *)((char *)this + 16));
  v7 = (void **)*((_QWORD *)this + 3);
  v8 = (void **)*((_QWORD *)this + 4);
  if ( v7 != v8 )
  {
    do
      operator delete(*v7++);
    while ( v8 != v7 );
    v9 = *((_QWORD *)this + 3);
    v10 = *((_QWORD *)this + 4);
    if ( v10 != v9 )
      *((_QWORD *)this + 4) = v10 + (~(v10 - 8 - v9) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v6 )
    operator delete(*v6);
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
}


// Address: 0x1019d50 | Name: _ZN3RBX8Security13AslrPmcServerD2Ev
void __fastcall RBX::Security::AslrPmcServer::~AslrPmcServer(RBX::Security::AslrPmcServer *this)
{
  char *v2; // r14
  __int64 v3; // rax
  char *v4; // rdi
  __int64 v5; // rdx
  char *v6; // rbx
  volatile signed __int32 *v7; // r14
  void *v8; // rdi
  void **v9; // rbx
  void **v10; // r14
  unsigned __int64 v11; // r9
  void **v12; // rdi
  unsigned __int64 v13; // rcx
  _QWORD *v14; // r8
  unsigned __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  void *v19; // rdi
  void *v20; // rdi
  volatile signed __int32 *v21; // rdi

  if ( *((_QWORD *)this + 26) )
  {
    v2 = (char *)this + 192;
    v3 = *((_QWORD *)this + 24);
    v4 = (char *)*((_QWORD *)this + 25);
    v5 = *(_QWORD *)v4;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(v3 + 8);
    **(_QWORD **)(v3 + 8) = v5;
    *((_QWORD *)this + 26) = 0;
    if ( v4 != (char *)this + 192 )
    {
      do
      {
        v6 = (char *)*((_QWORD *)v4 + 1);
        operator delete(v4);
        v4 = v6;
      }
      while ( v6 != v2 );
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (void *)*((_QWORD *)this + 19);
  if ( v8 )
  {
    *((_QWORD *)this + 20) = v8;
    operator delete(v8);
  }
  v9 = (void **)*((_QWORD *)this + 13);
  v10 = (void **)*((_QWORD *)this + 14);
  v11 = *((_QWORD *)this + 16);
  if ( v10 == v9 )
  {
    v14 = (_QWORD *)((char *)this + 136);
  }
  else
  {
    v12 = &v9[v11 / 0xAA];
    v13 = (unsigned __int64)*v12 + 24 * (v11 % 0xAA);
    v14 = (_QWORD *)((char *)this + 136);
    while ( (char *)v9[(*((_QWORD *)this + 17) + v11) / 0xAA] + 24 * ((*((_QWORD *)this + 17) + v11) % 0xAA) != (void *)v13 )
    {
      v13 += 24LL;
      if ( v13 - (_QWORD)*v12 == 4080 )
      {
        v13 = (unsigned __int64)v12[1];
        ++v12;
      }
    }
  }
  *v14 = 0;
  v15 = v10 - v9;
  if ( v15 >= 3 )
  {
    do
    {
      operator delete(*v9);
      v10 = (void **)*((_QWORD *)this + 14);
      v9 = (void **)(*((_QWORD *)this + 13) + 8LL);
      *((_QWORD *)this + 13) = v9;
      v15 = v10 - v9;
    }
    while ( v15 > 2 );
  }
  if ( v15 == 1 )
  {
    v16 = 85;
    goto LABEL_22;
  }
  if ( v15 == 2 )
  {
    v16 = 170;
LABEL_22:
    *((_QWORD *)this + 16) = v16;
  }
  if ( v9 != v10 )
  {
    do
      operator delete(*v9++);
    while ( v10 != v9 );
    v17 = *((_QWORD *)this + 13);
    v18 = *((_QWORD *)this + 14);
    if ( v18 != v17 )
      *((_QWORD *)this + 14) = v18 + (~(v18 - 8 - v17) & 0xFFFFFFFFFFFFFFF8LL);
  }
  v19 = (void *)*((_QWORD *)this + 12);
  if ( v19 )
    operator delete(v19);
  v20 = (void *)*((_QWORD *)this + 9);
  if ( v20 )
  {
    *((_QWORD *)this + 10) = v20;
    operator delete(v20);
  }
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  v21 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v21 && !_InterlockedSub(v21 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
}


