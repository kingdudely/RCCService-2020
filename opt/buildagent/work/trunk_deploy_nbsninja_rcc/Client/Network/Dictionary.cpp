// Address: 0xf8fd00 | Name: _ZN3RBX7Network24ReceiverStringDictionary5learnEhRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::ReceiverStringDictionary::learn(
        RBX::Network::ReceiverStringDictionary *this,
        unsigned __int8 id,
        const std::string *value)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  char *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  char *v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rdx
  __int128 v19; // [rsp+0h] [rbp-98h] BYREF
  void *v20; // [rsp+10h] [rbp-88h]
  __int128 v21; // [rsp+20h] [rbp-78h] BYREF
  void *ptr; // [rsp+30h] [rbp-68h]
  __int128 v23; // [rsp+40h] [rbp-58h] BYREF
  void *v24; // [rsp+50h] [rbp-48h]
  __int128 v25; // [rsp+60h] [rbp-38h] BYREF
  void *v26; // [rsp+70h] [rbp-28h]

  std::string::operator=((soap *)((char *)this + 24 * id), (int)value, (int)value, v3, v4, v5);
  if ( !*((_BYTE *)this + 3080) )
    return;
  if ( !*((_QWORD *)this + 384) )
    *((_QWORD *)this + 384) = operator new[](0x400u);
  v21 = 0;
  ptr = 0;
  LOWORD(v21) = 24834;
  BYTE2(v21) = 0;
  v8 = *(unsigned __int8 *)value;
  if ( (v8 & 1) != 0 )
  {
    v9 = *((_QWORD *)value + 1);
    v10 = (char *)*((_QWORD *)value + 2);
  }
  else
  {
    v10 = (char *)value + 1;
    v9 = v8 >> 1;
  }
  v11 = std::string::append(&v21, v10, v9);
  v26 = *(void **)(v11 + 16);
  v25 = *(_OWORD *)v11;
  *(_OWORD *)v11 = 0;
  *(_QWORD *)(v11 + 16) = 0;
  v19 = 0;
  v20 = 0;
  *(_WORD *)((char *)&v19 + 1) = 115;
  v12 = std::string::append(&v25, (char *)&v19 + 1, 1);
  v24 = *(void **)(v12 + 16);
  v23 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  if ( (v23 & 1) == 0 )
  {
    v14 = (unsigned __int64)(unsigned __int8)v23 >> 1;
    v13 = (char *)&v23 + 1;
    if ( v14 )
      goto LABEL_9;
LABEL_13:
    v16 = 0;
    goto LABEL_18;
  }
  v13 = (char *)v24;
  v14 = *((_QWORD *)&v23 + 1);
  if ( !*((_QWORD *)&v23 + 1) )
    goto LABEL_13;
LABEL_9:
  v15 = v14 & 1;
  if ( v14 == 1 )
  {
    v16 = 0;
    if ( !v15 )
      goto LABEL_18;
    goto LABEL_17;
  }
  v17 = v15 - v14;
  v16 = 0;
  do
  {
    v18 = v16 ^ (*v13 + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v16 = v18 ^ (v13[1] + (v18 >> 2) + (v18 << 6) + 2654435769u);
    v13 += 2;
    v17 += 2LL;
  }
  while ( v17 );
  if ( v15 )
LABEL_17:
    v16 ^= (v16 << 6) + (v16 >> 2) + *v13 + 2654435769u;
LABEL_18:
  *(_QWORD *)(*((_QWORD *)this + 384) + 8LL * id) = v16;
  if ( (v23 & 1) != 0 )
    operator delete(v24);
  if ( (v25 & 1) != 0 )
  {
    operator delete(v26);
    if ( (v21 & 1) == 0 )
      return;
  }
  else if ( (v21 & 1) == 0 )
  {
    return;
  }
  operator delete(ptr);
}


// Address: 0xf8ff90 | Name: _ZN3RBX7Network24ReceiverStringDictionary3getEhRNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
bool __fastcall RBX::Network::ReceiverStringDictionary::get(
        RBX::Network::ReceiverStringDictionary *this,
        unsigned __int8 id,
        std::string *value)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  __int64 v7; // r15
  bool v8; // bl
  unsigned __int64 v9; // rdx
  char *v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  char *v15; // rcx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  __int64 v19; // rbp
  __int128 v21; // [rsp+0h] [rbp-A8h] BYREF
  void *v22; // [rsp+10h] [rbp-98h]
  __int128 v23; // [rsp+20h] [rbp-88h] BYREF
  void *v24; // [rsp+30h] [rbp-78h]
  __int128 v25; // [rsp+40h] [rbp-68h] BYREF
  void *v26; // [rsp+50h] [rbp-58h]
  __int128 v27; // [rsp+60h] [rbp-48h] BYREF
  void *ptr; // [rsp+70h] [rbp-38h]

  v7 = id;
  std::string::operator=((soap *)value, (_DWORD)this + 24 * id, (int)value, v3, v4, v5);
  v8 = 1;
  if ( !*((_BYTE *)this + 3080) )
    return v8;
  v23 = 0;
  v24 = 0;
  LOWORD(v23) = 24834;
  BYTE2(v23) = 0;
  v9 = *(unsigned __int8 *)value;
  if ( (v9 & 1) != 0 )
  {
    v10 = (char *)*((_QWORD *)value + 2);
    v11 = *((_QWORD *)value + 1);
  }
  else
  {
    v10 = (char *)value + 1;
    v11 = v9 >> 1;
  }
  v12 = std::string::append(&v23, v10, v11);
  v26 = *(void **)(v12 + 16);
  v25 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  v21 = 0;
  v22 = 0;
  *(_WORD *)((char *)&v21 + 1) = 115;
  v13 = std::string::append(&v25, (char *)&v21 + 1, 1);
  ptr = *(void **)(v13 + 16);
  v27 = *(_OWORD *)v13;
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 0;
  if ( (v27 & 1) != 0 )
  {
    v14 = *((_QWORD *)&v27 + 1);
    v15 = (char *)ptr;
    if ( *((_QWORD *)&v27 + 1) )
      goto LABEL_7;
LABEL_10:
    v16 = 0;
    goto LABEL_15;
  }
  v14 = (unsigned __int64)(unsigned __int8)v27 >> 1;
  v15 = (char *)&v27 + 1;
  if ( !v14 )
    goto LABEL_10;
LABEL_7:
  if ( v14 == 1 )
  {
    v16 = 0;
LABEL_14:
    v16 ^= (v16 << 6) + (v16 >> 2) + *v15 + 2654435769u;
    goto LABEL_15;
  }
  v17 = (v14 & 1) - v14;
  v16 = 0;
  do
  {
    v18 = v16 ^ (*v15 + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v16 = v18 ^ (v15[1] + (v18 >> 2) + (v18 << 6) + 2654435769u);
    v15 += 2;
    v17 += 2LL;
  }
  while ( v17 );
  v8 = 1;
  if ( (v14 & 1) != 0 )
    goto LABEL_14;
LABEL_15:
  v19 = *(_QWORD *)(*((_QWORD *)this + 384) + 8 * v7);
  if ( (v27 & 1) != 0 )
    operator delete(ptr);
  if ( (v25 & 1) != 0 )
  {
    operator delete(v26);
    if ( (v23 & 1) == 0 )
    {
LABEL_19:
      if ( v16 == v19 )
        return v8;
      goto LABEL_20;
    }
  }
  else if ( (v23 & 1) == 0 )
  {
    goto LABEL_19;
  }
  operator delete(v24);
  if ( v16 == v19 )
    return v8;
LABEL_20:
  if ( (*(_BYTE *)value & 1) != 0 )
  {
    **((_BYTE **)value + 2) = 0;
    *((_QWORD *)value + 1) = 0;
  }
  else
  {
    *(_WORD *)value = 0;
  }
  return 0;
}


// Address: 0xf90250 | Name: _GLOBAL__sub_I_Dictionary.cpp
void __cdecl GLOBAL__sub_I_Dictionary_cpp()
{
  qword_29FE968 = (__int64)boost::system::generic_category();
  qword_29FE970 = (__int64)boost::system::generic_category();
  qword_29FE978 = (__int64)boost::system::system_category();
  qword_29FE980 = 0x400000004LL;
  dword_29FE988 = 4;
  qword_29FE98C = 0x600000006LL;
  dword_29FE994 = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FE998);
  qword_29FE9B8 = -1;
  word_29FE9C0 = -1;
}


