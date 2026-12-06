// Address: 0x154d4f0 | Name: _ZN3RBX14CSGMeshFactory3setEPS0_
void __fastcall RBX::CSGMeshFactory::set(RBX::CSGMeshFactory *factory)
{
  qword_2A2AFE8 = (__int64)factory;
}


// Address: 0x154d500 | Name: _ZN3RBX14CSGMeshFactory9singletonEv
RBX::CSGMeshFactory *__cdecl RBX::CSGMeshFactory::singleton()
{
  RBX::CSGMeshFactory *result; // rax
  RBX::CSGMeshFactory *v1; // rax

  result = (RBX::CSGMeshFactory *)qword_2A2AFE8;
  if ( !qword_2A2AFE8 )
  {
    if ( !(_BYTE)byte_2A2AFF8 )
    {
      if ( __cxa_guard_acquire(&byte_2A2AFF8) )
      {
        v1 = (RBX::CSGMeshFactory *)operator new(8u);
        v1->_vptr$CSGMeshFactory = (int (**)(void))&off_28C1DE8;
        qword_2A2AFF0 = v1;
        __cxa_guard_release(&byte_2A2AFF8);
      }
    }
    return qword_2A2AFF0;
  }
  return result;
}


// Address: 0x154d580 | Name: _ZN3RBX14CSGMeshFactory10createMeshEv
RBX::CSGMesh *__fastcall RBX::CSGMeshFactory::createMesh(RBX::CSGMeshFactory *this)
{
  char *v1; // rbx
  _QWORD *v2; // rax

  v1 = (char *)operator new(0x1B0u);
  *(_QWORD *)v1 = off_28C1D28;
  *((_DWORD *)v1 + 2) = dword_285D170;
  *((_DWORD *)v1 + 3) = 1;
  v1[16] = 0;
  *(_OWORD *)(v1 + 104) = 0;
  *(_OWORD *)(v1 + 88) = 0;
  *(_OWORD *)(v1 + 72) = 0;
  *(_OWORD *)(v1 + 56) = 0;
  *(_OWORD *)(v1 + 40) = 0;
  *(_OWORD *)(v1 + 24) = 0;
  v2 = operator new(8u);
  *((_QWORD *)v1 + 12) = v2;
  *((_QWORD *)v1 + 14) = v2 + 1;
  *v2 = 0;
  *((_QWORD *)v1 + 13) = v2 + 1;
  memset(v1 + 120, 0, 0x138u);
  return (RBX::CSGMesh *)v1;
}


// Address: 0x154d620 | Name: _ZN3RBX7CSGMeshC2Ev
void __fastcall RBX::CSGMesh::CSGMesh(RBX::CSGMesh *this)
{
  _QWORD *v1; // rax

  *(_QWORD *)this = off_28C1D28;
  *((_DWORD *)this + 2) = dword_285D170;
  *((_DWORD *)this + 3) = 1;
  *((_BYTE *)this + 16) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  v1 = operator new(8u);
  *((_QWORD *)this + 12) = v1;
  *((_QWORD *)this + 14) = v1 + 1;
  *v1 = 0;
  *((_QWORD *)this + 13) = v1 + 1;
  memset((char *)this + 120, 0, 0x138u);
}


// Address: 0x154d6a0 | Name: _ZN3RBX7CSGMeshD2Ev
void __fastcall RBX::CSGMesh::~CSGMesh(RBX::CSGMesh *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi
  void *v9; // rdi
  void *v10; // rdi
  void *v11; // rdi
  void *v12; // rdi
  void *v13; // rdi
  void *v14; // rdi
  void *v15; // rdi
  void *v16; // rdi
  void *v17; // rdi
  void *v18; // rdi

  *(_QWORD *)this = off_28C1D28;
  v2 = (void *)*((_QWORD *)this + 51);
  if ( v2 )
  {
    *((_QWORD *)this + 52) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 48);
  if ( v3 )
  {
    *((_QWORD *)this + 49) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 45);
  if ( v4 )
  {
    *((_QWORD *)this + 46) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 42);
  if ( v5 )
  {
    *((_QWORD *)this + 43) = v5;
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 39);
  if ( v6 )
  {
    *((_QWORD *)this + 40) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 36);
  if ( v7 )
  {
    *((_QWORD *)this + 37) = v7;
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 33);
  if ( v8 )
  {
    *((_QWORD *)this + 34) = v8;
    operator delete(v8);
  }
  v9 = (void *)*((_QWORD *)this + 30);
  if ( v9 )
  {
    *((_QWORD *)this + 31) = v9;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 27);
  if ( v10 )
  {
    *((_QWORD *)this + 28) = v10;
    operator delete(v10);
  }
  v11 = (void *)*((_QWORD *)this + 24);
  if ( v11 )
  {
    *((_QWORD *)this + 25) = v11;
    operator delete(v11);
  }
  v12 = (void *)*((_QWORD *)this + 21);
  if ( v12 )
  {
    *((_QWORD *)this + 22) = v12;
    operator delete(v12);
  }
  v13 = (void *)*((_QWORD *)this + 18);
  if ( v13 )
  {
    *((_QWORD *)this + 19) = v13;
    operator delete(v13);
  }
  v14 = (void *)*((_QWORD *)this + 15);
  if ( v14 )
  {
    *((_QWORD *)this + 16) = v14;
    operator delete(v14);
  }
  v15 = (void *)*((_QWORD *)this + 12);
  if ( v15 )
  {
    *((_QWORD *)this + 13) = v15;
    operator delete(v15);
  }
  v16 = (void *)*((_QWORD *)this + 9);
  if ( v16 )
  {
    *((_QWORD *)this + 10) = v16;
    operator delete(v16);
  }
  v17 = (void *)*((_QWORD *)this + 6);
  if ( v17 )
  {
    *((_QWORD *)this + 7) = v17;
    operator delete(v17);
  }
  v18 = (void *)*((_QWORD *)this + 3);
  if ( v18 )
  {
    *((_QWORD *)this + 4) = v18;
    operator delete(v18);
  }
}


// Address: 0x154d830 | Name: _ZN3RBX7CSGMeshD0Ev
void __fastcall RBX::CSGMesh::~CSGMesh(RBX::CSGMesh *this)
{
  RBX::CSGMesh::~CSGMesh(this);
  operator delete(this);
}


// Address: 0x154d850 | Name: _ZNK3RBX7CSGMesh10createHashENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::CSGMesh::createHash(__int64 a1, _QWORD *a2, void *a3)
{
  __int64 v3; // r15
  __int64 v4; // r12
  __int64 v5; // r14
  size_t v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rbx
  size_t v9; // rcx
  __int64 v10; // r13
  _BYTE *v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  size_t v14; // rsi
  __int128 *v15; // r14
  _BYTE *v16; // r14
  unsigned __int64 v17; // r12
  __int64 i; // r15
  _QWORD *v19; // rbx
  void *v20; // rsi
  size_t v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // esi
  __int64 v24; // rdi
  _BYTE *v25; // rbp
  unsigned __int64 v26; // rdx
  char v27; // al
  char state; // bl
  void *v29; // rbp
  __int128 *v30; // rax
  __int128 *v31; // rax
  _OWORD *v32; // rax
  __int128 v33; // xmm0
  struct _Unwind_Exception *v35; // rax
  struct _Unwind_Exception *v36; // r14
  void *dest[2]; // [rsp+0h] [rbp-D8h] BYREF
  _BYTE *v38; // [rsp+10h] [rbp-C8h]
  void *v39; // [rsp+20h] [rbp-B8h]
  void *src; // [rsp+28h] [rbp-B0h]
  unsigned __int8 v41; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v42[7]; // [rsp+31h] [rbp-A7h] BYREF
  unsigned __int64 v43; // [rsp+38h] [rbp-A0h]
  void *v44; // [rsp+40h] [rbp-98h]
  RBX::Crypto::HashMd5 v45; // [rsp+48h] [rbp-90h] BYREF
  __int64 v46; // [rsp+50h] [rbp-88h]
  __int64 v47; // [rsp+58h] [rbp-80h]
  __int64 v48; // [rsp+60h] [rbp-78h]
  __int64 v49; // [rsp+68h] [rbp-70h]
  __int64 v50; // [rsp+70h] [rbp-68h]
  size_t n; // [rsp+78h] [rbp-60h]
  _QWORD *v52; // [rsp+80h] [rbp-58h]
  size_t v53; // [rsp+88h] [rbp-50h]
  RBX::Crypto::Hash v54; // [rsp+90h] [rbp-48h] BYREF
  void *ptr; // [rsp+A0h] [rbp-38h]

  src = a3;
  v3 = a1;
  v4 = a2[3];
  v5 = a2[4];
  v6 = v5 - v4;
  v7 = a2[7];
  v52 = a2;
  v8 = a2[6];
  v46 = v7;
  v9 = v7 - v8;
  n = v9;
  v53 = v9 + v5 - v4;
  *(_OWORD *)dest = 0;
  v38 = 0;
  v10 = v53 + 16;
  if ( v53 != -16 )
  {
    if ( v10 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(dest);
      v36 = v35;
      if ( (v41 & 1) != 0 )
        operator delete(v44);
      operator delete(v39);
      if ( dest[0] )
      {
        dest[1] = dest[0];
        operator delete(dest[0]);
      }
      _Unwind_Resume(v36);
    }
    v11 = operator new(v9 + v6 + 16);
    dest[1] = v11;
    dest[0] = v11;
    v38 = &v11[v10];
    v12 = v5 + v46 + 15 - v4 - v8;
    if ( (v10 & 3) == 0 )
    {
      v14 = v53 + 16;
      if ( v12 < 3 )
        goto LABEL_8;
      goto LABEL_7;
    }
    v13 = 0;
    do
    {
      *v11 = 0;
      v11 = ++dest[1];
      ++v13;
    }
    while ( (v10 & 3) != v13 );
    v14 = v5 + v46 + 16 - v8 - v4 - v13;
    if ( v12 >= 3 )
    {
      do
      {
LABEL_7:
        *v11 = 0;
        *(_BYTE *)++dest[1] = 0;
        *(_BYTE *)++dest[1] = 0;
        *(_BYTE *)++dest[1] = 0;
        v11 = ++dest[1];
        v14 -= 4LL;
      }
      while ( v14 );
    }
  }
LABEL_8:
  v50 = v8;
  v49 = v5;
  v15 = (__int128 *)operator new(0x20u);
  v15[1] = 0;
  *v15 = 0;
  std::string::basic_string(&v41, src);
  if ( (v41 & 1) != 0 )
  {
    if ( v43 )
    {
LABEL_10:
      src = v42;
      goto LABEL_22;
    }
  }
  else if ( (unsigned __int64)v41 >> 1 )
  {
    goto LABEL_10;
  }
  v47 = v4;
  v39 = v15;
  std::string::resize(&v41, 16, 0);
  if ( (v41 & 1) != 0 )
  {
    v16 = v44;
    v17 = v43;
  }
  else
  {
    v17 = (unsigned __int64)v41 >> 1;
    v16 = v42;
  }
  src = v42;
  if ( v17 )
  {
    v48 = a1;
    for ( i = 0; i != v17; ++i )
      v16[i] = RBX::globalRand();
    v3 = v48;
  }
  v15 = (__int128 *)v39;
  v4 = v47;
LABEL_22:
  v19 = v52;
  memcpy(dest[0], (const void *)v52[3], v6);
  memcpy((char *)dest[0] + v6, (const void *)v19[6], n);
  if ( (v41 & 1) != 0 )
  {
    v20 = v44;
    v21 = v43;
  }
  else
  {
    v21 = (unsigned __int64)v41 >> 1;
    v20 = src;
  }
  memcpy((char *)dest[0] + v53, v20, v21);
  if ( v10 )
  {
    v22 = v46 + v49 + 16 - v50 - v4;
    v23 = 1337;
    v24 = 0;
    do
    {
      v25 = dest[0];
      v23 = 214013 * v23 + 2531011;
      v26 = (HIWORD(v23) & 0x7FFF) % (unsigned __int64)v10;
      v27 = *((_BYTE *)dest[0] + v24);
      *((_BYTE *)dest[0] + v24) = *((_BYTE *)dest[0] + v26);
      v25[v26] = v27;
      ++v24;
    }
    while ( v22 != v24 );
  }
  RBX::Crypto::HashMd5::HashMd5(&v45);
  RBX::Crypto::Hash::update(&v45, dest[0], LODWORD(dest[1]) - LODWORD(dest[0]));
  RBX::Crypto::Hash::resultHex(&v54);
  state = (char)v54.state;
  v29 = ptr;
  v30 = (__int128 *)((char *)&v54.state + 1);
  if ( ((__int64)v54.state & 1) != 0 )
    v30 = (__int128 *)ptr;
  *v15 = *v30;
  v31 = (__int128 *)src;
  if ( (v41 & 1) != 0 )
    v31 = (__int128 *)v44;
  v15[1] = *v31;
  *(_OWORD *)v3 = 0;
  *(_QWORD *)(v3 + 16) = 0;
  v32 = operator new(0x30u);
  *(_QWORD *)(v3 + 16) = v32;
  *(_OWORD *)v3 = *(_OWORD *)&stru_3E79C0.vtable;
  v33 = *v15;
  v32[1] = v15[1];
  *v32 = v33;
  *((_BYTE *)v32 + 32) = 0;
  if ( (state & 1) != 0 )
    operator delete(v29);
  RBX::Crypto::Hash::~Hash(&v45);
  if ( (v41 & 1) != 0 )
    operator delete(v44);
  operator delete(v15);
  if ( dest[0] )
  {
    dest[1] = dest[0];
    operator delete(dest[0]);
  }
  return v3;
}


// Address: 0x154dce0 | Name: _ZN3RBX7CSGMesh17computeDecalRemapEv
void __fastcall RBX::CSGMesh::computeDecalRemap(RBX::CSGMesh *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rdi
  _QWORD *v7; // rbx
  _DWORD *v8; // rax
  _DWORD *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int64 v15; // rax
  const unsigned int *v16; // rsi
  __int64 v17; // rcx
  unsigned int *v18; // rax
  unsigned int __x; // [rsp+Ch] [rbp-4Ch] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-48h] BYREF
  __int64 v21; // [rsp+20h] [rbp-38h]

  v2 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 19) = *((_QWORD *)this + 18);
  *((_QWORD *)this + 37) = *((_QWORD *)this + 36);
  *((_QWORD *)this + 22) = v2;
  *((_QWORD *)this + 40) = *((_QWORD *)this + 39);
  *((_QWORD *)this + 25) = *((_QWORD *)this + 24);
  *((_QWORD *)this + 43) = *((_QWORD *)this + 42);
  *((_QWORD *)this + 28) = *((_QWORD *)this + 27);
  *((_QWORD *)this + 46) = *((_QWORD *)this + 45);
  *((_QWORD *)this + 31) = *((_QWORD *)this + 30);
  v3 = *((_QWORD *)this + 33);
  *((_QWORD *)this + 49) = *((_QWORD *)this + 48);
  *((_QWORD *)this + 34) = v3;
  *((_QWORD *)this + 52) = *((_QWORD *)this + 51);
  *(_OWORD *)ptr = 0;
  v21 = 0;
  v4 = *((_QWORD *)this + 3);
  v5 = *((_QWORD *)this + 4);
  if ( v5 != v4 )
  {
    std::vector<unsigned int>::__append((std::vector<unsigned int> *)ptr, 0xCF3CF3CF3CF3CF3DLL * ((v5 - v4) >> 2));
    v4 = *((_QWORD *)this + 3);
    v5 = *((_QWORD *)this + 4);
  }
  __x = 0;
  if ( v5 != v4 )
  {
    v6 = 0;
    do
    {
      v7 = (_QWORD *)((char *)this + 24 * (unsigned int)*(unsigned __int8 *)(v4 + 84 * v6 + 28) + 120);
      v8 = (_DWORD *)*((_QWORD *)this + 3 * (unsigned int)*(unsigned __int8 *)(v4 + 84 * v6 + 28) + 16);
      if ( v8 == *((_DWORD **)this + 3 * (unsigned int)*(unsigned __int8 *)(v4 + 84 * v6 + 28) + 17) )
      {
        std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(
          (RBX::CSGMesh *)((char *)this + 24 * (unsigned int)*(unsigned __int8 *)(v4 + 84 * v6 + 28) + 120),
          &__x);
        v9 = (_DWORD *)v7[1];
        v4 = *((_QWORD *)this + 3);
        v5 = *((_QWORD *)this + 4);
      }
      else
      {
        *v8 = v6;
        v9 = v8 + 1;
        v7[1] = v9;
      }
      *((_DWORD *)ptr[0] + __x++) = (((unsigned __int64)v9 - *v7) >> 2) - 1;
      v6 = __x;
    }
    while ( 0xCF3CF3CF3CF3CF3DLL * ((v5 - v4) >> 2) > __x );
  }
  v10 = *((_QWORD *)this + 6);
  v11 = *((_QWORD *)this + 7);
  if ( v11 != v10 )
  {
    v12 = 1;
    v13 = 0;
    while ( 1 )
    {
      v14 = *(unsigned int *)(v10 + 4 * v13);
      v15 = (unsigned int)*(unsigned __int8 *)(v4 + 84 * v14 + 28) - 1;
      v16 = (const unsigned int *)((char *)ptr[0] + 4 * v14);
      v17 = 3 * v15;
      v18 = (unsigned int *)*((_QWORD *)this + 3 * v15 + 37);
      if ( v18 == *((unsigned int **)this + v17 + 38) )
      {
        std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(
          (RBX::CSGMesh *)((char *)this + 8 * v17 + 288),
          v16);
        v10 = *((_QWORD *)this + 6);
        v11 = *((_QWORD *)this + 7);
      }
      else
      {
        *v18 = *v16;
        *((_QWORD *)this + v17 + 37) = v18 + 1;
      }
      v13 = v12;
      if ( (v11 - v10) >> 2 <= (unsigned __int64)v12 )
        break;
      v4 = *((_QWORD *)this + 3);
      ++v12;
    }
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x154df80 | Name: _ZN3RBX9xorBufferERNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
void __fastcall RBX::xorBuffer(std::string *buffer)
{
  unsigned __int8 v2; // al
  unsigned __int64 v3; // rcx
  bool v4; // r9
  unsigned __int64 v5; // rsi
  unsigned int v6; // ecx
  unsigned __int64 v7; // rdi
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  bool v11; // bl
  unsigned __int64 v12; // rcx
  char *v13; // rdi
  char *v14; // rbx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  __int128 v17; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v17 = 0;
  ptr = 0;
  std::string::resize(&v17, 31, 0);
  v2 = v17;
  v3 = (unsigned __int64)(unsigned __int8)v17 >> 1;
  v4 = (v17 & 1) == 0;
  v5 = *((_QWORD *)&v17 + 1);
  if ( (v17 & 1) != 0 )
    v3 = *((_QWORD *)&v17 + 1);
  if ( v3 )
  {
    v6 = 1337;
    v7 = 0;
    do
    {
      v6 = 214013 * v6 + 2531011;
      v8 = (char *)&v17 + 1;
      if ( !v4 )
        v8 = (char *)ptr;
      v8[v7++] = BYTE2(v6)
               - 127
               * ((((unsigned int)(517 * (HIWORD(v6) & 0x7FFF)) >> 16)
                 + ((unsigned __int16)((HIWORD(v6) & 0x7FFF) - ((unsigned int)(517 * (HIWORD(v6) & 0x7FFF)) >> 16)) >> 1)) >> 6);
      v2 = v17;
      v9 = (unsigned __int64)(unsigned __int8)v17 >> 1;
      v4 = (v17 & 1) == 0;
      v5 = *((_QWORD *)&v17 + 1);
      if ( (v17 & 1) != 0 )
        v9 = *((_QWORD *)&v17 + 1);
    }
    while ( v7 < v9 );
  }
  v10 = *(unsigned __int8 *)buffer;
  v11 = (v10 & 1) == 0;
  if ( (v10 & 1) != 0 )
  {
    if ( !*((_QWORD *)buffer + 1) )
      goto LABEL_25;
  }
  else if ( !(v10 >> 1) )
  {
    goto LABEL_25;
  }
  v12 = 0;
  while ( 1 )
  {
    v13 = (char *)buffer + 1;
    if ( !v11 )
      v13 = (char *)*((_QWORD *)buffer + 2);
    if ( (v2 & 1) != 0 )
    {
      v14 = (char *)ptr;
    }
    else
    {
      v5 = v2 >> 1;
      v14 = (char *)&v17 + 1;
    }
    v13[v12] ^= v14[v12 % v5];
    ++v12;
    v15 = *(unsigned __int8 *)buffer;
    v11 = (v15 & 1) == 0;
    v16 = (v15 & 1) != 0 ? *((_QWORD *)buffer + 1) : v15 >> 1;
    v2 = v17;
    if ( v12 >= v16 )
      break;
    v5 = *((_QWORD *)&v17 + 1);
  }
LABEL_25:
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x154e110 | Name: _ZNK3RBX7CSGMesh14toBinaryStringEv
RBX::CSGMesh *__fastcall RBX::CSGMesh::toBinaryString(RBX::CSGMesh *this, __int64 a2)
{
  int *v3; // rsi
  unsigned __int64 v4; // rdx
  char *v5; // rsi
  char *v6; // r13
  unsigned __int64 v7; // r15
  size_t v8; // rbp
  char *v9; // rbx
  struct _Unwind_Exception *v11; // rax
  struct _Unwind_Exception *v12; // rbx
  unsigned int v13; // [rsp+4h] [rbp-1B4h] BYREF
  int v14; // [rsp+8h] [rbp-1B0h] BYREF
  int v15; // [rsp+Ch] [rbp-1ACh] BYREF
  _DWORD v16[4]; // [rsp+10h] [rbp-1A8h] BYREF
  void *src; // [rsp+20h] [rbp-198h]
  char v18; // [rsp+28h] [rbp-190h] BYREF
  char v19; // [rsp+29h] [rbp-18Fh] BYREF
  void *v20; // [rsp+38h] [rbp-180h]
  __int128 v21; // [rsp+40h] [rbp-178h] BYREF
  void *ptr; // [rsp+50h] [rbp-168h]
  _BYTE v23[8]; // [rsp+58h] [rbp-160h] BYREF
  size_t v24; // [rsp+60h] [rbp-158h]
  void *v25; // [rsp+68h] [rbp-150h]
  __int128 v26; // [rsp+70h] [rbp-148h] BYREF
  int *v27; // [rsp+80h] [rbp-138h] BYREF
  _QWORD v28[8]; // [rsp+88h] [rbp-130h] BYREF
  __int128 v29; // [rsp+C8h] [rbp-F0h]
  void *v30[2]; // [rsp+D8h] [rbp-E0h]
  int v31; // [rsp+E8h] [rbp-D0h]
  _QWORD v32[18]; // [rsp+F0h] [rbp-C8h] BYREF
  int v33; // [rsp+180h] [rbp-38h]

  v32[0] = &off_2875320;
  v26 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v32, v28);
  v32[17] = 0;
  v33 = -1;
  *(_QWORD *)&v26 = &off_28751B0;
  v32[0] = off_2875200;
  v27 = &off_28751D8;
  std::streambuf::basic_streambuf(v28);
  v28[0] = &off_28753A8;
  *(_OWORD *)v30 = 0;
  v29 = 0;
  v31 = 24;
  if ( (byte_2A2B000 & 1) != 0 )
  {
    v3 = (int *)*((_QWORD *)&xmmword_2A2B008 + 1);
    v4 = xmmword_2A2B008;
  }
  else
  {
    v4 = (unsigned __int64)(unsigned __int8)byte_2A2B000 >> 1;
    v3 = &dword_2A2B001;
  }
  std::ostream::write(&v27, v3, v4);
  std::ostream::write(&v27, a2 + 8, 4);
  v21 = 0;
  ptr = 0;
  RBX::CSGMesh::createHash((__int64)&v18, (_QWORD *)a2, &v21);
  if ( (v21 & 1) != 0 )
    operator delete(ptr);
  if ( (v18 & 1) != 0 )
    v5 = (char *)v20;
  else
    v5 = &v19;
  std::ostream::write(&v27, v5, 32);
  v15 = 1022611261 * ((*(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 24)) >> 2);
  v14 = 84;
  std::ostream::write(&v27, &v15, 4);
  std::ostream::write(&v27, &v14, 4);
  std::ostream::write(&v27, *(_QWORD *)(a2 + 24), (unsigned int)(v14 * v15));
  v13 = (*(_QWORD *)(a2 + 80) - *(_QWORD *)(a2 + 72)) >> 2;
  std::ostream::write(&v27, &v13, 4);
  std::ostream::write(&v27, *(_QWORD *)(a2 + 72), 4LL * v13);
  if ( *(int *)(a2 + 8) >= 4 )
  {
    v16[0] = (*(_QWORD *)(a2 + 104) - *(_QWORD *)(a2 + 96)) >> 2;
    std::ostream::write(&v27, v16, 4);
    std::ostream::write(&v27, *(_QWORD *)(a2 + 96), 4LL * v16[0]);
  }
  std::stringbuf::str((__int64)v16, (__int64)v28);
  if ( (v16[0] & 1) != 0 )
    v6 = (char *)src;
  else
    v6 = (char *)v16 + 1;
  std::stringbuf::str((__int64)v23, (__int64)v28);
  v7 = v23[0];
  if ( (v23[0] & 1) != 0 )
  {
    v8 = v24;
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    if ( v8 < 0xFFFFFFFFFFFFFFF0LL )
    {
      if ( v8 >= 0x17 )
        goto LABEL_16;
LABEL_19:
      *(_BYTE *)this = 2 * v8;
      v9 = (char *)this + 1;
      if ( !v8 )
        goto LABEL_21;
      goto LABEL_20;
    }
    std::__basic_string_common<true>::__throw_length_error(this);
    v12 = v11;
    if ( (v23[0] & 1) != 0 )
    {
      operator delete(v25);
      if ( (v16[0] & 1) == 0 )
      {
LABEL_36:
        if ( (v18 & 1) == 0 )
          goto LABEL_38;
        goto LABEL_37;
      }
    }
    else if ( (v16[0] & 1) == 0 )
    {
      goto LABEL_36;
    }
    operator delete(src);
    if ( (v18 & 1) == 0 )
    {
LABEL_38:
      *(_QWORD *)&v26 = &off_28751B0;
      v32[0] = off_2875200;
      v27 = &off_28751D8;
      v28[0] = &off_28753A8;
      if ( (v29 & 1) != 0 )
        operator delete(v30[0]);
      std::streambuf::~streambuf(v28);
      std::iostream::~iostream(&v26, off_2875218);
      std::ios::~ios(v32);
      _Unwind_Resume(v12);
    }
LABEL_37:
    operator delete(v20);
    goto LABEL_38;
  }
  v8 = (unsigned __int64)v23[0] >> 1;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( v7 >> 1 < 0x17 )
    goto LABEL_19;
LABEL_16:
  v9 = (char *)operator new((v8 + 16) & 0xFFFFFFFFFFFFFFF0LL);
  *((_QWORD *)this + 2) = v9;
  *(_QWORD *)this = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  *((_QWORD *)this + 1) = v8;
LABEL_20:
  memcpy(v9, v6, v8);
LABEL_21:
  v9[v8] = 0;
  if ( (v7 & 1) != 0 )
    operator delete(v25);
  if ( (v16[0] & 1) != 0 )
    operator delete(src);
  RBX::xorBuffer(this);
  if ( (v18 & 1) != 0 )
    operator delete(v20);
  *(_QWORD *)&v26 = &off_28751B0;
  v32[0] = off_2875200;
  v27 = &off_28751D8;
  v28[0] = &off_28753A8;
  if ( (v29 & 1) != 0 )
    operator delete(v30[0]);
  std::streambuf::~streambuf(v28);
  std::iostream::~iostream(&v26, off_2875218);
  std::ios::~ios(v32);
  return this;
}


// Address: 0x154e6b0 | Name: _ZN3RBX7CSGMesh16fromBinaryStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::CSGMesh::fromBinaryString(RBX::CSGMesh *this, const std::string *str)
{
  unsigned __int64 v3; // rbx
  char *v4; // r14
  size_t v5; // rbx
  char *v6; // r15
  unsigned __int64 v7; // rsi
  char *v8; // rbx
  char *v9; // rsi
  unsigned __int64 v10; // rdx
  size_t v11; // rdx
  bool v12; // bl
  int *v14; // rsi
  bool v15; // zf
  __int64 v16; // rcx
  _DWORD *v17; // rbx
  char *v18; // r12
  char *v19; // rsi
  unsigned int v20; // edx
  __int64 v21; // rsi
  __int64 v22; // rcx
  int v23; // eax
  char *v24; // rsi
  int v25; // ebx
  unsigned int v26; // edx
  __int64 v27; // rsi
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rsi
  unsigned __int64 v32; // rax
  const __m128i *v33; // rax
  size_t v34; // rdx
  unsigned __int8 v35; // bl
  _BYTE *v36; // rsi
  bool v37; // zf
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rsi
  unsigned __int64 v41; // rax
  __int64 v42; // rdx
  unsigned int **v43; // r12
  __int64 v44; // rsi
  unsigned __int64 v45; // rax
  unsigned int *v46; // rdx
  unsigned __int64 v47; // rcx
  __int64 v48; // rax
  unsigned __int64 v49; // rsi
  char *v50; // r12
  unsigned __int64 v51; // rdx
  const __m128i *v52; // rax
  size_t v53; // rdx
  unsigned __int8 v54; // bl
  _BYTE *v55; // rsi
  bool v56; // zf
  __int64 v57; // rcx
  __int64 v58; // rax
  _QWORD *v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // rsi
  __int64 v64; // rbx
  unsigned __int64 v65; // rdi
  unsigned int v66; // ebx
  unsigned __int64 v67; // rbp
  unsigned __int64 v68; // rsi
  unsigned int v69; // ebx
  unsigned __int64 v70; // rbp
  struct _Unwind_Exception *v71; // rax
  struct _Unwind_Exception *v72; // rbx
  unsigned int v73; // [rsp+4h] [rbp-224h] BYREF
  int v74; // [rsp+8h] [rbp-220h] BYREF
  unsigned int v75; // [rsp+Ch] [rbp-21Ch] BYREF
  size_t n[2]; // [rsp+10h] [rbp-218h] BYREF
  void *v77; // [rsp+20h] [rbp-208h]
  unsigned int v78; // [rsp+2Ch] [rbp-1FCh] BYREF
  unsigned int __first[8]; // [rsp+30h] [rbp-1F8h] BYREF
  __int128 v80; // [rsp+50h] [rbp-1D8h] BYREF
  void *v81; // [rsp+60h] [rbp-1C8h]
  __int128 s1; // [rsp+70h] [rbp-1B8h] BYREF
  void *ptr; // [rsp+80h] [rbp-1A8h]
  unsigned __int8 v84; // [rsp+90h] [rbp-198h] BYREF
  _BYTE v85[7]; // [rsp+91h] [rbp-197h] BYREF
  __int64 v86; // [rsp+98h] [rbp-190h]
  void *s2; // [rsp+A0h] [rbp-188h]
  __int64 *v88; // [rsp+A8h] [rbp-180h]
  _BYTE v89[16]; // [rsp+B0h] [rbp-178h] BYREF
  void *v90; // [rsp+C0h] [rbp-168h]
  _BYTE v91[16]; // [rsp+C8h] [rbp-160h] BYREF
  void *v92; // [rsp+D8h] [rbp-150h]
  __int128 v93; // [rsp+E0h] [rbp-148h] BYREF
  int *v94; // [rsp+F0h] [rbp-138h]
  _QWORD v95[8]; // [rsp+F8h] [rbp-130h] BYREF
  __int128 v96; // [rsp+138h] [rbp-F0h]
  void *v97[2]; // [rsp+148h] [rbp-E0h]
  int v98; // [rsp+158h] [rbp-D0h]
  _QWORD v99[18]; // [rsp+160h] [rbp-C8h] BYREF
  int v100; // [rsp+1F0h] [rbp-38h]

  v3 = *(unsigned __int8 *)str;
  if ( (v3 & 1) != 0 )
  {
    v5 = *((_QWORD *)str + 1);
    v4 = (char *)*((_QWORD *)str + 2);
    v80 = 0;
    v81 = 0;
    if ( v5 < 0xFFFFFFFFFFFFFFF0LL )
    {
      if ( v5 >= 0x17 )
        goto LABEL_3;
LABEL_6:
      LOBYTE(v80) = 2 * v5;
      v6 = (char *)&v80 + 1;
      if ( !v5 )
        goto LABEL_8;
      goto LABEL_7;
    }
    std::__basic_string_common<true>::__throw_length_error(&v80);
    v72 = v71;
    if ( (n[0] & 1) != 0 )
    {
      operator delete(v77);
      if ( (s1 & 1) == 0 )
      {
LABEL_167:
        *(_QWORD *)&v93 = &off_28751B0;
        v99[0] = v4;
        v94 = &off_28751D8;
        v95[0] = &off_28753A8;
        if ( (v96 & 1) != 0 )
          operator delete(v97[0]);
        std::streambuf::~streambuf();
        std::iostream::~iostream(&v93, off_2875218);
        std::ios::~ios();
        if ( (v80 & 1) != 0 )
          operator delete(v81);
        _Unwind_Resume(v72);
      }
    }
    else if ( (s1 & 1) == 0 )
    {
      goto LABEL_167;
    }
    operator delete(ptr);
    goto LABEL_167;
  }
  v4 = (char *)str + 1;
  v5 = v3 >> 1;
  v80 = 0;
  v81 = 0;
  if ( v5 < 0x17 )
    goto LABEL_6;
LABEL_3:
  v6 = (char *)operator new((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
  v81 = v6;
  *(_QWORD *)&v80 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  *((_QWORD *)&v80 + 1) = v5;
LABEL_7:
  memcpy(v6, v4, v5);
LABEL_8:
  v6[v5] = 0;
  RBX::xorBuffer((std::string *)&v80);
  v94 = &off_28751D8;
  v99[0] = &off_2875320;
  v93 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v99, v95);
  v99[17] = 0;
  v100 = -1;
  *(_QWORD *)&v93 = &off_28751B0;
  v99[0] = off_2875200;
  v94 = &off_28751D8;
  std::streambuf::basic_streambuf(v95);
  v95[0] = &off_28753A8;
  *(_OWORD *)v97 = 0;
  v96 = 0;
  v98 = 24;
  std::stringbuf::str((std::stringbuf *)v95, (const std::stringbuf::string_type *)&v80);
  s1 = 0;
  ptr = 0;
  if ( (byte_2A2B000 & 1) != 0 )
    v7 = xmmword_2A2B008;
  else
    v7 = (unsigned __int64)(unsigned __int8)byte_2A2B000 >> 1;
  std::string::resize(&s1, v7, 0);
  v8 = (char *)&s1 + 1;
  v9 = (char *)&s1 + 1;
  if ( (s1 & 1) != 0 )
    v9 = (char *)ptr;
  if ( (byte_2A2B000 & 1) != 0 )
    v10 = xmmword_2A2B008;
  else
    v10 = (unsigned __int64)(unsigned __int8)byte_2A2B000 >> 1;
  std::istream::read(&v93, v9, v10);
  v11 = (unsigned __int64)(unsigned __int8)s1 >> 1;
  if ( (s1 & 1) != 0 )
    v11 = *((_QWORD *)&s1 + 1);
  if ( (byte_2A2B000 & 1) == 0 )
  {
    if ( v11 != (unsigned __int64)(unsigned __int8)byte_2A2B000 >> 1 )
      goto LABEL_20;
LABEL_29:
    if ( (byte_2A2B000 & 1) != 0 )
    {
      v14 = (int *)*((_QWORD *)&xmmword_2A2B008 + 1);
      v15 = (s1 & 1) == 0;
      if ( (s1 & 1) == 0 )
      {
LABEL_34:
        if ( v15 )
        {
          if ( v11 )
          {
            v16 = 0;
            while ( *((_BYTE *)&s1 + v16 + 1) == *((_BYTE *)v14 + v16) )
            {
              if ( (unsigned __int64)(unsigned __int8)s1 >> 1 == ++v16 )
                goto LABEL_42;
            }
LABEL_149:
            v12 = 0;
            if ( (s1 & 1) == 0 )
              goto LABEL_23;
            goto LABEL_22;
          }
        }
        else if ( v11 && memcmp(v8, v14, v11) )
        {
          goto LABEL_149;
        }
LABEL_42:
        v17 = (_DWORD *)((char *)this + 8);
        std::istream::read(&v93, (char *)this + 8, 4);
        RBX::format((RBX *)n, "csgv2-csgmesh-version-%d", *((_DWORD *)this + 2));
        RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)n, 1, 0);
        if ( (n[0] & 1) != 0 )
          operator delete(v77);
        if ( (unsigned int)(*v17 - 2) < 2 )
        {
          *(_OWORD *)n = 0;
          v77 = 0;
          std::string::resize(n, 32, 0);
          v18 = (char *)n + 1;
          v19 = (char *)n + 1;
          if ( (n[0] & 1) != 0 )
            v19 = (char *)v77;
          std::istream::read(&v93, v19, 32);
          v75 = 0;
          v74 = 0;
          std::istream::read(&v93, &v75, 4);
          std::istream::read(&v93, &v74, 4);
          if ( v74 != 84 )
          {
            if ( (n[0] & 1) != 0 )
              operator delete(v77);
            v12 = 0;
            if ( (s1 & 1) == 0 )
              goto LABEL_23;
LABEL_22:
            operator delete(ptr);
            goto LABEL_23;
          }
          v20 = v75;
          v21 = *((_QWORD *)this + 3);
          v22 = (*((_QWORD *)this + 4) - v21) >> 2;
          if ( 0xCF3CF3CF3CF3CF3DLL * v22 >= v75 )
          {
            v23 = 84;
            if ( 0xCF3CF3CF3CF3CF3DLL * v22 > v75 )
              *((_QWORD *)this + 4) = v21 + 84LL * v75;
          }
          else
          {
            std::vector<RBX::CSGVertex>::__append((RBX::CSGMesh *)((char *)this + 24), v75 - 0xCF3CF3CF3CF3CF3DLL * v22);
            v21 = *((_QWORD *)this + 3);
            v23 = v74;
            v20 = v75;
          }
          std::istream::read(&v93, v21, v23 * v20);
          v73 = 0;
          std::istream::read(&v93, &v73, 4);
          v30 = v73;
          v31 = *((_QWORD *)this + 9);
          v32 = (*((_QWORD *)this + 10) - v31) >> 2;
          if ( v32 >= v73 )
          {
            if ( v32 > v73 )
              *((_QWORD *)this + 10) = v31 + 4LL * v73;
          }
          else
          {
            std::vector<unsigned int>::__append((RBX::CSGMesh *)((char *)this + 72), v73 - v32);
            v31 = *((_QWORD *)this + 9);
            v30 = v73;
          }
          std::istream::read(&v93, v31, 4 * v30);
          std::vector<unsigned int>::assign<unsigned int *>(
            (RBX::CSGMesh *)((char *)this + 48),
            *((unsigned int **)this + 9),
            *((unsigned int **)this + 10));
          __first[0] = 0;
          __first[1] = v73;
          std::vector<unsigned int>::assign<unsigned int const*>(
            (RBX::CSGMesh *)((char *)this + 96),
            __first,
            &__first[2]);
          v33 = (const __m128i *)((char *)n + 1);
          if ( (n[0] & 1) != 0 )
            v33 = (const __m128i *)v77;
          memset(__first, 0, 24);
          LOBYTE(__first[0]) = 32;
          *(__m128i *)((char *)__first + 1) = _mm_loadu_si128(v33 + 1);
          std::string::basic_string(v91, __first);
          RBX::CSGMesh::createHash((__int64)&v84, this, v91);
          if ( (v91[0] & 1) != 0 )
            operator delete(v92);
          v34 = (unsigned __int64)LOBYTE(n[0]) >> 1;
          if ( (n[0] & 1) != 0 )
            v34 = n[1];
          v35 = v84;
          if ( (v84 & 1) != 0 )
          {
            if ( v34 != v86 )
              goto LABEL_98;
          }
          else if ( v34 != (unsigned __int64)v84 >> 1 )
          {
            goto LABEL_98;
          }
          if ( (v84 & 1) != 0 )
          {
            v36 = s2;
            v37 = (n[0] & 1) == 0;
            if ( (n[0] & 1) == 0 )
              goto LABEL_77;
          }
          else
          {
            v36 = v85;
            v37 = (n[0] & 1) == 0;
            if ( (n[0] & 1) == 0 )
            {
LABEL_77:
              if ( v37 )
              {
                if ( !v34 )
                  goto LABEL_99;
                v38 = 0;
                while ( *((_BYTE *)n + v38 + 1) == v36[v38] )
                {
                  if ( (unsigned __int64)LOBYTE(n[0]) >> 1 == ++v38 )
                    goto LABEL_99;
                }
              }
              else if ( !v34 || !memcmp(v18, v36, v34) )
              {
LABEL_99:
                if ( (v35 & 1) != 0 )
                  operator delete(s2);
                if ( (__first[0] & 1) != 0 )
                  operator delete(*(void **)&__first[4]);
                if ( (n[0] & 1) != 0 )
                {
                  operator delete(v77);
                  if ( !*((_BYTE *)this + 16) )
                    goto LABEL_151;
                  goto LABEL_147;
                }
LABEL_146:
                if ( !*((_BYTE *)this + 16) )
                {
LABEL_151:
                  v58 = *((_QWORD *)this + 3);
                  v61 = *((_QWORD *)this + 4);
                  v59 = (_QWORD *)((char *)this + 32);
                  if ( v58 != v61 )
                  {
                    v62 = *((_QWORD *)this + 6);
                    v63 = *((_QWORD *)this + 7);
                    if ( v62 != v63 )
                    {
                      v64 = v61 - v58;
                      v65 = 0xCF3CF3CF3CF3CF3DLL * (v64 >> 2);
                      if ( v64 )
                      {
                        v66 = 1;
                        v67 = 0;
                        while ( (unsigned int)*(unsigned __int8 *)(v58 + 84 * v67 + 28) - 1 < 6 )
                        {
                          v67 = v66++;
                          if ( v65 <= v67 )
                            goto LABEL_157;
                        }
                      }
                      else
                      {
LABEL_157:
                        v68 = (v63 - v62) >> 2;
                        v69 = 1;
                        v70 = 0;
                        while ( v65 > *(unsigned int *)(v62 + 4 * v70) )
                        {
                          v70 = v69++;
                          if ( v68 <= v70 )
                          {
                            v12 = 1;
                            RBX::CSGMesh::computeDecalRemap(this);
                            goto LABEL_21;
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_148;
                }
LABEL_147:
                v58 = *((_QWORD *)this + 3);
                v59 = (_QWORD *)((char *)this + 32);
LABEL_148:
                *((_BYTE *)this + 16) = 1;
                *v59 = v58;
                v60 = *((_QWORD *)this + 9);
                *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
                *((_QWORD *)this + 10) = v60;
                *((_QWORD *)this + 13) = *((_QWORD *)this + 12);
                goto LABEL_149;
              }
LABEL_98:
              *((_BYTE *)this + 16) = 1;
              goto LABEL_99;
            }
          }
          v18 = (char *)v77;
          goto LABEL_77;
        }
        if ( *v17 != 4 )
          goto LABEL_149;
        *(_OWORD *)n = 0;
        v77 = 0;
        std::string::resize(n, 32, 0);
        v24 = (char *)n + 1;
        if ( (n[0] & 1) != 0 )
          v24 = (char *)v77;
        std::istream::read(&v93, v24, 32);
        v75 = 0;
        v74 = 0;
        std::istream::read(&v93, &v75, 4);
        std::istream::read(&v93, &v74, 4);
        v25 = 1;
        if ( v74 != 84 )
          goto LABEL_143;
        v26 = v75;
        v27 = *((_QWORD *)this + 3);
        v28 = (*((_QWORD *)this + 4) - v27) >> 2;
        if ( 0xCF3CF3CF3CF3CF3DLL * v28 >= v75 )
        {
          v29 = 84;
          if ( 0xCF3CF3CF3CF3CF3DLL * v28 > v75 )
            *((_QWORD *)this + 4) = v27 + 84LL * v75;
        }
        else
        {
          std::vector<RBX::CSGVertex>::__append((RBX::CSGMesh *)((char *)this + 24), v75 - 0xCF3CF3CF3CF3CF3DLL * v28);
          v27 = *((_QWORD *)this + 3);
          v29 = v74;
          v26 = v75;
        }
        std::istream::read(&v93, v27, v29 * v26);
        v73 = 0;
        std::istream::read(&v93, &v73, 4);
        v39 = v73;
        v40 = *((_QWORD *)this + 9);
        v41 = (*((_QWORD *)this + 10) - v40) >> 2;
        if ( v41 >= v73 )
        {
          if ( v41 > v73 )
            *((_QWORD *)this + 10) = v40 + 4LL * v73;
        }
        else
        {
          std::vector<unsigned int>::__append((RBX::CSGMesh *)((char *)this + 72), v73 - v41);
          v40 = *((_QWORD *)this + 9);
          v39 = v73;
        }
        std::istream::read(&v93, v40, 4 * v39);
        v88 = (__int64 *)((char *)this + 72);
        v78 = 0;
        std::istream::read(&v93, &v78, 4);
        v42 = v78;
        v25 = 1;
        if ( v78 < 2uLL )
        {
LABEL_143:
          if ( (n[0] & 1) != 0 )
            operator delete(v77);
          if ( v25 )
            goto LABEL_149;
          goto LABEL_146;
        }
        v43 = (unsigned int **)((char *)this + 96);
        v44 = *((_QWORD *)this + 12);
        v45 = (*((_QWORD *)this + 13) - v44) >> 2;
        if ( v45 >= v78 )
        {
          if ( v45 > v78 )
            *((_QWORD *)this + 13) = v44 + 4LL * v78;
        }
        else
        {
          std::vector<unsigned int>::__append((RBX::CSGMesh *)((char *)this + 96), v78 - v45);
          v44 = (__int64)*v43;
          v42 = v78;
        }
        std::istream::read(&v93, v44, 4 * v42);
        if ( v78 <= 1 )
        {
          v48 = *v88;
          v47 = **v43;
          v51 = (*v43)[1];
          v50 = (char *)n + 1;
        }
        else
        {
          v46 = (unsigned int *)*((_QWORD *)this + 12);
          v47 = *v46;
          v48 = *((_QWORD *)this + 9);
          v49 = (*((_QWORD *)this + 10) - v48) >> 2;
          v50 = (char *)n + 1;
          if ( v49 < v47 || (v51 = v46[1], v49 < v51) )
          {
            *((_BYTE *)this + 16) = 1;
            goto LABEL_114;
          }
        }
        std::vector<unsigned int>::assign<std::__wrap_iter<unsigned int *>>(
          (RBX::CSGMesh *)((char *)this + 48),
          (std::__wrap_iter<unsigned int *>)(v48 + 4 * v47),
          (std::__wrap_iter<unsigned int *>)(v48 + 4 * v51));
LABEL_114:
        v52 = (const __m128i *)((char *)n + 1);
        if ( (n[0] & 1) != 0 )
          v52 = (const __m128i *)v77;
        memset(__first, 0, 24);
        LOBYTE(__first[0]) = 32;
        *(__m128i *)((char *)__first + 1) = _mm_loadu_si128(v52 + 1);
        std::string::basic_string(v89, __first);
        RBX::CSGMesh::createHash((__int64)&v84, this, v89);
        if ( (v89[0] & 1) != 0 )
          operator delete(v90);
        v53 = (unsigned __int64)LOBYTE(n[0]) >> 1;
        if ( (n[0] & 1) != 0 )
          v53 = n[1];
        v54 = v84;
        if ( (v84 & 1) != 0 )
        {
          if ( v53 != v86 )
            goto LABEL_137;
        }
        else if ( v53 != (unsigned __int64)v84 >> 1 )
        {
          goto LABEL_137;
        }
        if ( (v84 & 1) != 0 )
        {
          v55 = s2;
          v56 = (n[0] & 1) == 0;
          if ( (n[0] & 1) == 0 )
            goto LABEL_127;
        }
        else
        {
          v55 = v85;
          v56 = (n[0] & 1) == 0;
          if ( (n[0] & 1) == 0 )
          {
LABEL_127:
            if ( v56 )
            {
              if ( !v53 )
              {
LABEL_138:
                if ( (v54 & 1) != 0 )
                  operator delete(s2);
                if ( (__first[0] & 1) != 0 )
                  operator delete(*(void **)&__first[4]);
                v25 = 0;
                goto LABEL_143;
              }
              v57 = 0;
              while ( *((_BYTE *)n + v57 + 1) == v55[v57] )
              {
                if ( (unsigned __int64)LOBYTE(n[0]) >> 1 == ++v57 )
                  goto LABEL_138;
              }
            }
            else if ( !v53 || !memcmp(v50, v55, v53) )
            {
              goto LABEL_138;
            }
LABEL_137:
            *((_BYTE *)this + 16) = 1;
            goto LABEL_138;
          }
        }
        v50 = (char *)v77;
        goto LABEL_127;
      }
    }
    else
    {
      v14 = &dword_2A2B001;
      v15 = (s1 & 1) == 0;
      if ( (s1 & 1) == 0 )
        goto LABEL_34;
    }
    v8 = (char *)ptr;
    goto LABEL_34;
  }
  if ( v11 == (_QWORD)xmmword_2A2B008 )
    goto LABEL_29;
LABEL_20:
  v12 = 0;
LABEL_21:
  if ( (s1 & 1) != 0 )
    goto LABEL_22;
LABEL_23:
  *(_QWORD *)&v93 = &off_28751B0;
  v99[0] = off_2875200;
  v94 = &off_28751D8;
  v95[0] = &off_28753A8;
  if ( (v96 & 1) != 0 )
    operator delete(v97[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v93, off_2875218);
  std::ios::~ios();
  if ( (v80 & 1) != 0 )
    operator delete(v81);
  return v12;
}


// Address: 0x154f3c0 | Name: _ZN3RBX7CSGMesh3setERKNSt3__16vectorINS_9CSGVertexENS1_9allocatorIS3_EEEERKNS2_IjNS4_IjEEEE
void __fastcall RBX::CSGMesh::set(
        RBX::CSGMesh *this,
        const std::vector<RBX::CSGVertex> *verticesIn,
        const std::vector<unsigned int> *indicesIn)
{
  __int64 v3; // rax
  std::vector<RBX::CSGVertex> *v6; // rdi
  __int64 v7; // [rsp+0h] [rbp-18h] BYREF
  unsigned int __last[4]; // [rsp+8h] [rbp-10h] BYREF

  v7 = v3;
  v6 = (RBX::CSGMesh *)((char *)this + 24);
  if ( v6 != verticesIn )
    std::vector<RBX::CSGVertex>::assign<RBX::CSGVertex*>(
      v6,
      *(RBX::CSGVertex **)verticesIn,
      *((RBX::CSGVertex **)verticesIn + 1));
  if ( (RBX::CSGMesh *)((char *)this + 48) != indicesIn )
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::CSGMesh *)((char *)this + 48),
      *(unsigned int **)indicesIn,
      *((unsigned int **)indicesIn + 1));
  LODWORD(v7) = 0;
  HIDWORD(v7) = (*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 2;
  std::vector<unsigned int>::assign<unsigned int const*>(
    (RBX::CSGMesh *)((char *)this + 96),
    (const unsigned int *)&v7,
    __last);
  std::vector<unsigned int>::assign<unsigned int *>(
    (RBX::CSGMesh *)((char *)this + 72),
    *((unsigned int **)this + 6),
    *((unsigned int **)this + 7));
}


// Address: 0x154f440 | Name: _ZNK3RBX7CSGMesh5cloneEv
RBX::CSGMesh *__fastcall RBX::CSGMesh::clone(const RBX::CSGMesh *this)
{
  RBX::CSGMesh *v1; // rbx

  v1 = (RBX::CSGMesh *)operator new(0x1B0u);
  RBX::CSGMesh::CSGMesh(v1, this);
  return v1;
}


// Address: 0x154f480 | Name: _ZN3RBX9CSGVertex10generateUvEv
void __fastcall RBX::CSGVertex::generateUv(RBX::CSGVertex *this)
{
  float y; // xmm0_4
  float z; // xmm1_4
  float x; // eax

  switch ( this->extra.r )
  {
    case 1u:
      y = this->pos.y;
      z = this->pos.z;
      goto LABEL_9;
    case 2u:
      z = this->pos.x;
      y = this->pos.z;
      goto LABEL_9;
    case 3u:
      x = this->pos.x;
      goto LABEL_6;
    case 4u:
      x = this->pos.z;
LABEL_6:
      y = this->pos.y;
      this->uv.x = x;
      goto LABEL_10;
    case 5u:
      y = this->pos.z;
      this->uv.x = this->pos.x;
      goto LABEL_10;
    case 6u:
      z = this->pos.x;
      y = this->pos.y;
LABEL_9:
      this->uv.x = -z;
LABEL_10:
      this->uv.y = -y;
      break;
    default:
      return;
  }
}


// Address: 0x154f500 | Name: _ZNK3RBX9CSGVertex10generateUvERKN3G3D7Vector3E
G3D::Vector2 __fastcall RBX::CSGVertex::generateUv(const RBX::CSGVertex *this, const RBX::Vector3 *posIn)
{
  __m128 x_low; // xmm0
  __m128 y_low; // xmm1
  G3D::Vector2 result; // 0:xmm0_8.8

  switch ( this->extra.r )
  {
    case 0u:
      return this->uv;
    case 1u:
      return (G3D::Vector2)_mm_shuffle_epi32(
                             _mm_xor_si128(_mm_loadl_epi64((const __m128i *)&posIn->y), *(__m128i *)&stru_3E4970.x),
                             225).m128i_u64[0];
    case 2u:
      return (G3D::Vector2)(_mm_unpacklo_ps((__m128)LODWORD(posIn->x), (__m128)LODWORD(posIn->z)).m128_u64[0]
                          ^ 0x8000000080000000LL);
    case 3u:
      x_low = (__m128)LODWORD(posIn->x);
      y_low = (__m128)LODWORD(posIn->y);
      goto LABEL_9;
    case 4u:
      y_low = (__m128)LODWORD(posIn->y);
      x_low = (__m128)LODWORD(posIn->z);
      goto LABEL_9;
    case 5u:
      x_low = (__m128)LODWORD(posIn->x);
      y_low = (__m128)LODWORD(posIn->z);
LABEL_9:
      result = (G3D::Vector2)_mm_unpacklo_ps(x_low, _mm_xor_ps(y_low, *(__m128 *)&stru_3E4970.x)).m128_u64[0];
      break;
    case 6u:
      result = (G3D::Vector2)(*(_QWORD *)&posIn->x ^ 0x8000000080000000LL);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// Address: 0x1550da0 | Name: _GLOBAL__sub_I_CSGMesh.cpp
void __cdecl GLOBAL__sub_I_CSGMesh_cpp()
{
  qword_2A2AFC0 = (__int64)boost::system::generic_category();
  qword_2A2AFC8 = (__int64)boost::system::generic_category();
  qword_2A2AFD0 = (__int64)boost::system::system_category();
  dword_2A2AFD8 = FLog::RegisterInt("CSGv2NLODs", &dword_285D130, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A2AFDC = FLog::RegisterInt(
                    "CSGLevelOfDetailSwitchingDistance",
                    &dword_285D140,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A2AFE0 = FLog::RegisterInt(
                    "CSGLevelOfDetailSwitchingDistanceL12",
                    &dword_285D150,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A2AFE4 = FLog::RegisterInt(
                    "CSGLevelOfDetailSwitchingDistanceL23",
                    &dword_285D160,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A2B008 = 0;
  byte_2A2B000 = 12;
  strcpy((char *)&dword_2A2B001, "CSGMDL");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A2B000, &dso_handle);
}


