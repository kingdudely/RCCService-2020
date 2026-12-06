// Address: 0x2068220 | Name: _ZN3RBX8Graphics8MeshDescD2Ev
void __fastcall RBX::Graphics::MeshDesc::~MeshDesc(RBX::Graphics::MeshDesc *this)
{
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    operator delete(*((void **)this + 7));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
}


// Address: 0x2068920 | Name: _ZNK3RBX8Graphics8MeshDesceqERKS1_
bool __fastcall RBX::Graphics::MeshDesc::operator==(
        const RBX::Graphics::MeshDesc *this,
        const RBX::Graphics::MeshDesc *r)
{
  bool result; // al
  unsigned __int8 v4; // al
  unsigned __int64 v5; // r8
  size_t v6; // rdx
  unsigned __int64 v7; // rsi
  char *v8; // r14
  __int64 v9; // rdx

  if ( *(_DWORD *)r != *(_DWORD *)this
    || !RBX::operator==(
          (const RBX::Graphics::MeshDesc *)((char *)r + 8),
          (const RBX::Graphics::MeshDesc *)((char *)this + 8))
    || *((_DWORD *)r + 8) != *((_DWORD *)this + 8)
    || *((_DWORD *)r + 16) != *((_DWORD *)this + 16)
    || *((_DWORD *)this + 17) ^ *((_DWORD *)r + 17) | (unsigned __int16)(*((_WORD *)this + 36) ^ *((_WORD *)r + 36)) )
  {
    return 0;
  }
  v4 = *((_BYTE *)r + 40);
  v5 = (unsigned __int64)v4 >> 1;
  v6 = v5;
  if ( (v4 & 1) != 0 )
    v6 = *((_QWORD *)r + 6);
  v7 = *((unsigned __int8 *)this + 40);
  if ( (v7 & 1) == 0 )
  {
    if ( v6 == v7 >> 1 )
      goto LABEL_14;
    return 0;
  }
  if ( v6 != *((_QWORD *)this + 6) )
    return 0;
LABEL_14:
  if ( (v7 & 1) != 0 )
    v8 = (char *)*((_QWORD *)this + 7);
  else
    v8 = (char *)this + 41;
  if ( (v4 & 1) != 0 )
  {
    return !v6 || memcmp(*((const void **)r + 7), v8, v6) == 0;
  }
  else
  {
    result = 1;
    if ( v6 )
    {
      v9 = 0;
      while ( *((_BYTE *)r + v9 + 41) == v8[v9] )
      {
        if ( v5 == ++v9 )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x2068a10 | Name: _ZNK3RBX8Graphics8MeshDesc6HasherclERKS1_
size_t __fastcall RBX::Graphics::MeshDesc::Hasher::operator()(
        const RBX::Graphics::MeshDesc::Hasher *this,
        const RBX::Graphics::MeshDesc *v)
{
  unsigned __int64 v2; // rcx
  char *v3; // rdx
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // r8
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  char *v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdi
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx

  v2 = *((unsigned __int8 *)v + 8);
  if ( (v2 & 1) != 0 )
  {
    v3 = (char *)*((_QWORD *)v + 3);
    v4 = *((_QWORD *)v + 2);
  }
  else
  {
    v3 = (char *)v + 9;
    v4 = v2 >> 1;
  }
  v5 = 2654435769LL;
  if ( !v4 )
    goto LABEL_12;
  v6 = v4 & 1;
  if ( v4 == 1 )
  {
    v7 = 0;
  }
  else
  {
    v8 = v6 - v4;
    v7 = 0;
    do
    {
      v9 = v7 ^ (*v3 + (v7 >> 2) + (v7 << 6) + 2654435769u);
      v7 = v9 ^ (v3[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
      v3 += 2;
      v8 += 2LL;
    }
    while ( v8 );
    if ( !v6 )
      goto LABEL_11;
  }
  v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v3;
LABEL_11:
  v5 = v7 + 2654435769u;
LABEL_12:
  v10 = (*(unsigned int *)v + 2654435769LL)
      ^ (v5 + ((*(unsigned int *)v + 2654435769LL) << 6) + (((unsigned __int64)*(unsigned int *)v + 2654435769u) >> 2));
  v11 = *((unsigned __int8 *)v + 40);
  if ( (v11 & 1) != 0 )
  {
    v12 = (char *)*((_QWORD *)v + 7);
    v13 = *((_QWORD *)v + 6);
  }
  else
  {
    v12 = (char *)v + 41;
    v13 = v11 >> 1;
  }
  v14 = v10 ^ (*((unsigned int *)v + 8) + 2654435769LL + (v10 << 6) + (v10 >> 2));
  v15 = 2654435769LL;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v16 = 0;
    }
    else
    {
      v17 = (v13 & 1) - v13;
      v16 = 0;
      do
      {
        v18 = v16 ^ (*v12 + (v16 >> 2) + (v16 << 6) + 2654435769u);
        v16 = v18 ^ (v12[1] + (v18 >> 2) + (v18 << 6) + 2654435769u);
        v12 += 2;
        v17 += 2LL;
      }
      while ( v17 );
      if ( (v13 & 1) == 0 )
        goto LABEL_22;
    }
    v16 ^= (v16 << 6) + 2654435769u + (v16 >> 2) + *v12;
LABEL_22:
    v15 = v16 + 2654435769u;
  }
  v19 = v14
      ^ (v15 + (v14 << 6) + (v14 >> 2))
      ^ (*((unsigned __int8 *)v + 64)
       + 2654435769LL
       + ((v14 ^ (v15 + (v14 << 6) + (v14 >> 2))) << 6)
       + ((v14 ^ (v15 + (v14 << 6) + (v14 >> 2))) >> 2))
      ^ (*((unsigned __int8 *)v + 65)
       + 2654435769LL
       + ((v14
         ^ (v15 + (v14 << 6) + (v14 >> 2))
         ^ (*((unsigned __int8 *)v + 64)
          + 2654435769LL
          + ((v14 ^ (v15 + (v14 << 6) + (v14 >> 2))) << 6)
          + ((v14 ^ (v15 + (v14 << 6) + (v14 >> 2))) >> 2))) << 6)
       + ((v14
         ^ (v15 + (v14 << 6) + (v14 >> 2))
         ^ (*((unsigned __int8 *)v + 64)
          + 2654435769LL
          + ((v14 ^ (v15 + (v14 << 6) + (v14 >> 2))) << 6)
          + ((v14 ^ (v15 + (v14 << 6) + (v14 >> 2))) >> 2))) >> 2));
  v20 = v19 ^ (*((unsigned __int8 *)v + 66) + 2654435769LL + (v19 << 6) + (v19 >> 2));
  v21 = v20 ^ (*((unsigned __int8 *)v + 68) + (v20 >> 2) + (v20 << 6) + 2654435769u);
  v22 = v21 ^ (*((unsigned __int8 *)v + 69) + (v21 >> 2) + (v21 << 6) + 2654435769u);
  v23 = v22 ^ (*((unsigned __int8 *)v + 70) + (v22 >> 2) + (v22 << 6) + 2654435769u);
  v24 = v23 ^ (*((unsigned __int8 *)v + 71) + (v23 >> 2) + (v23 << 6) + 2654435769u);
  v25 = v24 ^ (*((unsigned __int8 *)v + 72) + (v24 >> 2) + (v24 << 6) + 2654435769u);
  return v25 ^ (*((unsigned __int8 *)v + 73) + (v25 >> 2) + (v25 << 6) + 2654435769u);
}


// Address: 0x2068d00 | Name: _ZN3RBX8Graphics12MeshResourceC2Ev
void __fastcall RBX::Graphics::MeshResource::MeshResource(RBX::Graphics::MeshResource *this)
{
  *(_QWORD *)this = off_29A7B08;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)this + 3);
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)this + 4);
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)this + 5);
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)this + 6);
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)this + 7);
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)this + 8);
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)this + 9);
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)this + 10);
  *((_QWORD *)this + 44) = 0x100000001LL;
  *(_OWORD *)((char *)this + 360) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 49) = 0;
}


