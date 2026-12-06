// Address: 0x12139d0 | Name: _ZN3RBX10HttpTargetC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall RBX::HttpTarget::HttpTarget(
        RBX::HttpTarget *this,
        const std::string *url,
        const std::string *assetType,
        const std::string *assetFormat)
{
  std::string::basic_string(this, url);
  std::string::basic_string((char *)this + 24, assetType);
  std::string::basic_string((char *)this + 48, assetFormat);
}


// Address: 0x1213b00 | Name: _ZNK3RBX10HttpTargeteqERKS0_
bool __fastcall RBX::HttpTarget::operator==(const RBX::HttpTarget *this, const RBX::HttpTarget *rhs)
{
  size_t v4; // rdx
  unsigned __int64 v5; // rsi
  char *v6; // rsi
  const void *v7; // rdi
  __int64 v8; // rcx
  unsigned __int8 v9; // cl
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  char *v12; // rsi
  __int64 v13; // rcx
  unsigned __int8 v14; // al
  size_t v15; // rdx
  unsigned __int64 v16; // rsi
  char *v17; // r14
  bool result; // al
  __int64 v19; // rdx

  v4 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  if ( (*(_BYTE *)this & 1) != 0 )
    v4 = *((_QWORD *)this + 1);
  v5 = *(unsigned __int8 *)rhs;
  if ( (v5 & 1) != 0 )
  {
    if ( v4 != *((_QWORD *)rhs + 1) )
      return 0;
  }
  else if ( v4 != v5 >> 1 )
  {
    return 0;
  }
  if ( (v5 & 1) != 0 )
    v6 = (char *)*((_QWORD *)rhs + 2);
  else
    v6 = (char *)rhs + 1;
  if ( (*(_BYTE *)this & 1) != 0 )
  {
    v7 = (const void *)*((_QWORD *)this + 2);
    if ( v4 && memcmp(v7, v6, v4) )
      return 0;
  }
  else if ( v4 )
  {
    v8 = 0;
    while ( *((_BYTE *)this + v8 + 1) == v6[v8] )
    {
      if ( (unsigned __int64)*(unsigned __int8 *)this >> 1 == ++v8 )
        goto LABEL_19;
    }
    return 0;
  }
LABEL_19:
  v9 = *((_BYTE *)this + 24);
  v10 = (unsigned __int64)v9 >> 1;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)this + 4);
  v11 = *((unsigned __int8 *)rhs + 24);
  if ( (v11 & 1) != 0 )
  {
    if ( v10 != *((_QWORD *)rhs + 4) )
      return 0;
  }
  else if ( v10 != v11 >> 1 )
  {
    return 0;
  }
  if ( (v11 & 1) != 0 )
    v12 = (char *)*((_QWORD *)rhs + 5);
  else
    v12 = (char *)rhs + 25;
  if ( (v9 & 1) != 0 )
  {
    if ( v10 && memcmp(*((const void **)this + 5), v12, v10) )
      return 0;
  }
  else if ( v10 )
  {
    v13 = 0;
    while ( *((_BYTE *)this + v13 + 25) == v12[v13] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)this + 24) >> 1 == ++v13 )
        goto LABEL_36;
    }
    return 0;
  }
LABEL_36:
  v14 = *((_BYTE *)this + 48);
  v15 = (unsigned __int64)v14 >> 1;
  if ( (v14 & 1) != 0 )
    v15 = *((_QWORD *)this + 7);
  v16 = *((unsigned __int8 *)rhs + 48);
  if ( (v16 & 1) == 0 )
  {
    if ( v15 == v16 >> 1 )
      goto LABEL_42;
    return 0;
  }
  if ( v15 != *((_QWORD *)rhs + 7) )
    return 0;
LABEL_42:
  if ( (v16 & 1) != 0 )
    v17 = (char *)*((_QWORD *)rhs + 8);
  else
    v17 = (char *)rhs + 49;
  if ( (v14 & 1) == 0 )
  {
    result = 1;
    if ( !v15 )
      return result;
    v19 = 0;
    while ( *((_BYTE *)this + v19 + 49) == v17[v19] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)this + 48) >> 1 == ++v19 )
        return result;
    }
    return 0;
  }
  return !v15 || memcmp(*((const void **)this + 8), v17, v15) == 0;
}


// Address: 0x1213ce0 | Name: _ZN3RBX10HttpTargetC2ERKS0_
void __fastcall RBX::HttpTarget::HttpTarget(RBX::HttpTarget *this, const RBX::HttpTarget *other)
{
  std::string::basic_string(this, other);
  std::string::basic_string((char *)this + 24, (char *)other + 24);
  std::string::basic_string((char *)this + 48, (char *)other + 48);
}


// Address: 0x1215fe0 | Name: _ZNK3RBX16HttpTargetHasherclERKNS_10HttpTargetE
size_t __fastcall RBX::HttpTargetHasher::operator()(const RBX::HttpTargetHasher *this, const RBX::HttpTarget *t)
{
  __int64 v2; // r9
  unsigned __int64 v3; // rax
  char *v4; // r11
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r10
  char *v12; // r11
  unsigned __int64 v13; // r10
  __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rdi
  char *v21; // rsi
  unsigned __int64 v22; // r10
  __int64 v23; // r8
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdi

  v2 = 2654435769LL;
  v3 = *(unsigned __int8 *)t;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)t + 2);
    v5 = *((_QWORD *)t + 1);
  }
  else
  {
    v4 = (char *)t + 1;
    v5 = v3 >> 1;
  }
  v6 = 2654435769LL;
  if ( !v5 )
    goto LABEL_12;
  v7 = v5 & 1;
  if ( v5 == 1 )
  {
    v8 = 0;
  }
  else
  {
    v9 = v7 - v5;
    v8 = 0;
    do
    {
      v10 = v8 ^ (*v4 + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v8 = v10 ^ (v4[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v4 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( !v7 )
      goto LABEL_11;
  }
  v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v4;
LABEL_11:
  v6 = v8 + 2654435769u;
LABEL_12:
  v11 = *((unsigned __int8 *)t + 24);
  if ( (v11 & 1) != 0 )
  {
    v12 = (char *)*((_QWORD *)t + 5);
    v13 = *((_QWORD *)t + 4);
  }
  else
  {
    v12 = (char *)t + 25;
    v13 = v11 >> 1;
  }
  v14 = 2654435769LL;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v15 = 0;
    }
    else
    {
      v16 = (v13 & 1) - v13;
      v15 = 0;
      do
      {
        v17 = v15 ^ (*v12 + (v15 >> 2) + (v15 << 6) + 2654435769u);
        v15 = v17 ^ (v12[1] + (v17 >> 2) + (v17 << 6) + 2654435769u);
        v12 += 2;
        v16 += 2LL;
      }
      while ( v16 );
      if ( (v13 & 1) == 0 )
        goto LABEL_22;
    }
    v15 ^= (v15 << 6) + 2654435769u + (v15 >> 2) + *v12;
LABEL_22:
    v14 = v15 + 2654435769u;
  }
  v18 = v14 + (v6 << 6) + (v6 >> 2);
  v19 = *((unsigned __int8 *)t + 48);
  if ( (v19 & 1) != 0 )
  {
    v20 = *((_QWORD *)t + 7);
    v21 = (char *)*((_QWORD *)t + 8);
  }
  else
  {
    v21 = (char *)t + 49;
    v20 = v19 >> 1;
  }
  v22 = v6 ^ v18;
  if ( v20 )
  {
    v23 = v20 & 1;
    if ( v20 == 1 )
    {
      v24 = 0;
    }
    else
    {
      v25 = v23 - v20;
      v24 = 0;
      do
      {
        v26 = v24 ^ (*v21 + (v24 >> 2) + (v24 << 6) + 2654435769u);
        v24 = v26 ^ (v21[1] + (v26 >> 2) + (v26 << 6) + 2654435769u);
        v21 += 2;
        v25 += 2LL;
      }
      while ( v25 );
      if ( !v23 )
        goto LABEL_33;
    }
    v24 ^= (v24 << 6) + 2654435769u + (v24 >> 2) + *v21;
LABEL_33:
    v2 = v24 + 2654435769u;
  }
  return v22 ^ (v2 + (v22 << 6) + (v22 >> 2));
}


// Address: 0x125e290 | Name: _ZN3RBX10HttpTargetaSEOS0_
RBX::HttpTarget *__fastcall RBX::HttpTarget::operator=(RBX::HttpTarget *this, RBX::HttpTarget *other)
{
  _WORD *v2; // r15
  _WORD *v3; // r15

  if ( (*(_BYTE *)this & 1) != 0 )
  {
    **((_BYTE **)this + 2) = 0;
    *((_QWORD *)this + 1) = 0;
  }
  else
  {
    *(_WORD *)this = 0;
  }
  std::string::reserve(this, 0);
  *((_QWORD *)this + 2) = *((_QWORD *)other + 2);
  *(_OWORD *)this = *(_OWORD *)other;
  *(_OWORD *)other = 0;
  *((_QWORD *)other + 2) = 0;
  v2 = (_WORD *)((char *)this + 24);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    **((_BYTE **)this + 5) = 0;
    *((_QWORD *)this + 4) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve((char *)this + 24, 0);
  *((_QWORD *)this + 5) = *((_QWORD *)other + 5);
  *(_OWORD *)v2 = *(_OWORD *)((char *)other + 24);
  *(_OWORD *)((char *)other + 24) = 0;
  *((_QWORD *)other + 5) = 0;
  v3 = (_WORD *)((char *)this + 48);
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
  {
    **((_BYTE **)this + 8) = 0;
    *((_QWORD *)this + 7) = 0;
  }
  else
  {
    *v3 = 0;
  }
  std::string::reserve((char *)this + 48, 0);
  *((_QWORD *)this + 8) = *((_QWORD *)other + 8);
  *(_OWORD *)v3 = *((_OWORD *)other + 3);
  *((_OWORD *)other + 3) = 0;
  *((_QWORD *)other + 8) = 0;
  return this;
}


// Address: 0x13713f0 | Name: _ZNK3RBX10HttpTargetltERKS0_
bool __fastcall RBX::HttpTarget::operator<(const RBX::HttpTarget *this, const RBX::HttpTarget *rhs)
{
  const RBX::HttpTarget *v2; // r8
  const RBX::HttpTarget *v3; // r12
  unsigned __int64 v4; // r15
  size_t v5; // rbx
  char v6; // r14
  unsigned __int64 v7; // r13
  size_t v8; // rbp
  size_t v9; // rdx
  char *v10; // rdi
  char *v12; // rsi
  int v13; // eax
  bool v14; // sf
  _BOOL4 v15; // eax
  char *v16; // rsi
  __int64 v17; // rax
  size_t v18; // rdx
  const RBX::HttpTarget *v19; // rbx
  int v20; // eax
  unsigned __int64 v21; // rcx
  size_t v22; // r15
  unsigned __int8 v23; // r13
  unsigned __int64 v24; // rbp
  char *v25; // rsi
  size_t v26; // rdx
  char *v27; // rdi
  const RBX::HttpTarget *v28; // r14
  char *v29; // rsi
  int v30; // eax
  bool v31; // sf
  const void *v32; // rsi
  __int64 v33; // rax
  const RBX::HttpTarget *v34; // rbx
  int v35; // eax
  unsigned __int64 v36; // rax
  size_t v37; // rbx
  unsigned __int64 v38; // rcx
  size_t v39; // rbp
  size_t v40; // rdx
  const void *v41; // r12
  const void *v42; // r8
  unsigned int v43; // eax
  const RBX::HttpTarget *v45; // [rsp+0h] [rbp-48h]
  char *v46; // [rsp+0h] [rbp-48h]
  char v47; // [rsp+8h] [rbp-40h]

  v2 = rhs;
  v3 = this;
  v4 = *(unsigned __int8 *)rhs;
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)rhs + 1);
  else
    v5 = v4 >> 1;
  v6 = *(_BYTE *)this;
  v7 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  v8 = v7;
  if ( (*(_BYTE *)this & 1) != 0 )
    v8 = *((_QWORD *)this + 1);
  v9 = v8;
  if ( v8 > v5 )
    v9 = v5;
  if ( v9
    && ((v6 & 1) == 0 ? (v10 = (char *)this + 1) : (v10 = (char *)*((_QWORD *)this + 2)),
        (v45 = v3, (v4 & 1) == 0) ? (v12 = (char *)rhs + 1) : (v12 = (char *)*((_QWORD *)rhs + 2)),
        v13 = memcmp(v10, v12, v9),
        v14 = v13 < 0,
        v2 = rhs,
        v3 = v45,
        v13) )
  {
    LOBYTE(v15) = 1;
    if ( v14 )
      return v15;
  }
  else
  {
    LOBYTE(v15) = 1;
    if ( v8 < v5 )
      return v15;
  }
  if ( v8 != v5 )
    goto LABEL_61;
  v16 = (v4 & 1) != 0 ? (char *)*((_QWORD *)v2 + 2) : (char *)v2 + 1;
  if ( (v6 & 1) != 0 )
  {
    if ( v5 )
    {
      v18 = v5;
      v19 = v2;
      v20 = memcmp(*((const void **)v3 + 2), v16, v18);
      v2 = v19;
      if ( v20 )
        goto LABEL_61;
    }
  }
  else if ( v5 )
  {
    v17 = 0;
    while ( *((_BYTE *)v3 + v17 + 1) == v16[v17] )
    {
      if ( v7 == ++v17 )
        goto LABEL_31;
    }
    goto LABEL_61;
  }
LABEL_31:
  v21 = *((unsigned __int8 *)v2 + 24);
  if ( (v21 & 1) != 0 )
    v22 = *((_QWORD *)v2 + 4);
  else
    v22 = v21 >> 1;
  v23 = *((_BYTE *)v3 + 24);
  v24 = (unsigned __int64)v23 >> 1;
  if ( (v23 & 1) != 0 )
    v24 = *((_QWORD *)v3 + 4);
  v25 = (char *)v2 + 24;
  v26 = v24;
  if ( v24 > v22 )
    v26 = v22;
  if ( !v26 )
    goto LABEL_50;
  v27 = (v23 & 1) != 0 ? (char *)*((_QWORD *)v3 + 5) : (char *)v3 + 25;
  v46 = (char *)v2 + 24;
  v47 = *((_BYTE *)v2 + 24);
  v28 = v2;
  v29 = (v21 & 1) != 0 ? (char *)*((_QWORD *)v2 + 5) : (char *)v2 + 25;
  v30 = memcmp(v27, v29, v26);
  v31 = v30 < 0;
  v2 = v28;
  v25 = v46;
  LOBYTE(v21) = v47;
  if ( v30 )
  {
    LOBYTE(v15) = 1;
    if ( v31 )
      return v15;
  }
  else
  {
LABEL_50:
    LOBYTE(v15) = 1;
    if ( v24 < v22 )
      return v15;
  }
  if ( v24 != v22 )
  {
LABEL_61:
    LOBYTE(v15) = 0;
    return v15;
  }
  if ( (v21 & 1) != 0 )
    v32 = (const void *)*((_QWORD *)v2 + 5);
  else
    v32 = v25 + 1;
  if ( (v23 & 1) != 0 )
  {
    if ( !v22 )
      goto LABEL_63;
    v34 = v2;
    v35 = memcmp(*((const void **)v3 + 5), v32, v22);
    v2 = v34;
    if ( !v35 )
      goto LABEL_63;
    goto LABEL_61;
  }
  if ( v22 )
  {
    v33 = 0;
    while ( *((_BYTE *)v3 + v33 + 25) == *((_BYTE *)v32 + v33) )
    {
      if ( (unsigned __int64)v23 >> 1 == ++v33 )
        goto LABEL_63;
    }
    goto LABEL_61;
  }
LABEL_63:
  v36 = *((unsigned __int8 *)v2 + 48);
  if ( (v36 & 1) != 0 )
    v37 = *((_QWORD *)v2 + 7);
  else
    v37 = v36 >> 1;
  v38 = *((unsigned __int8 *)v3 + 48);
  if ( (v38 & 1) != 0 )
    v39 = *((_QWORD *)v3 + 7);
  else
    v39 = v38 >> 1;
  v40 = v39;
  if ( v39 > v37 )
    v40 = v37;
  if ( !v40 )
    goto LABEL_78;
  if ( (v38 & 1) != 0 )
  {
    v41 = (const void *)*((_QWORD *)v3 + 8);
    if ( (v36 & 1) != 0 )
    {
LABEL_74:
      v42 = (const void *)*((_QWORD *)v2 + 8);
      goto LABEL_77;
    }
  }
  else
  {
    v41 = (char *)v3 + 49;
    if ( (v36 & 1) != 0 )
      goto LABEL_74;
  }
  v42 = (char *)v2 + 49;
LABEL_77:
  v43 = memcmp(v41, v42, v40);
  if ( !v43 )
  {
LABEL_78:
    v43 = -1;
    if ( v39 >= v37 )
      v43 = v39 > v37;
  }
  return v43 >> 31;
}


