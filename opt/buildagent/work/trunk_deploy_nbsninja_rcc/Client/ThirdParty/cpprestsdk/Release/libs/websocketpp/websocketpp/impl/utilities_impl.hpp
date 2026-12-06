// Address: 0x26036f0 | Name: _ZN11websocketpp7utility18string_replace_allENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKS7_S9_
__int64 __fastcall websocketpp::utility::string_replace_all(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  char *v4; // rbx
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r12
  unsigned __int8 *v7; // rax
  unsigned __int64 v8; // rbp
  unsigned __int8 *v9; // r14
  signed __int64 v10; // rbp
  unsigned __int8 *v11; // rbx
  unsigned __int8 *v12; // r12
  signed __int64 v13; // rdx
  int v14; // r15d
  size_t v15; // rdx
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // rbx
  unsigned __int64 v18; // r8
  unsigned __int8 *v19; // rcx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int8 *v24; // [rsp+0h] [rbp-68h]
  unsigned __int8 *v25; // [rsp+8h] [rbp-60h]
  unsigned __int8 *v26; // [rsp+10h] [rbp-58h]
  unsigned __int8 *v28; // [rsp+20h] [rbp-48h]

  v28 = a3 + 1;
  v26 = a4 + 1;
  v4 = 0;
  v25 = a3;
  while ( 1 )
  {
    v5 = *a2;
    if ( (v5 & 1) != 0 )
    {
      v6 = *((_QWORD *)a2 + 1);
      v7 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    }
    else
    {
      v6 = v5 >> 1;
      v7 = a2 + 1;
    }
    v24 = v7;
    v8 = *a3;
    if ( (v8 & 1) != 0 )
    {
      v9 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
      v10 = *((_QWORD *)a3 + 1);
      if ( v6 < (unsigned __int64)v4 )
        goto LABEL_27;
    }
    else
    {
      v10 = v8 >> 1;
      v9 = v28;
      if ( v6 < (unsigned __int64)v4 )
        goto LABEL_27;
    }
    if ( v10 )
      break;
LABEL_20:
    if ( v4 == (char *)-1LL )
      goto LABEL_27;
    v18 = *a4;
    if ( (v18 & 1) != 0 )
    {
      v19 = (unsigned __int8 *)*((_QWORD *)a4 + 2);
      v20 = *((_QWORD *)a4 + 1);
    }
    else
    {
      v20 = v18 >> 1;
      v19 = v26;
    }
    std::string::replace(a2, v4, v10, v19, v20);
    v21 = *a4;
    if ( (v21 & 1) != 0 )
      v22 = *((_QWORD *)a4 + 1);
    else
      v22 = v21 >> 1;
    a3 = v25;
    v4 += v22;
  }
  v11 = (unsigned __int8 *)&v4[(_QWORD)v7];
  v12 = &v7[v6];
  v13 = v12 - v11;
  if ( v12 - v11 >= v10 )
  {
    v14 = *v9;
    do
    {
      v15 = v13 - v10 + 1;
      if ( !v15 )
        break;
      v16 = (unsigned __int8 *)memchr(v11, v14, v15);
      if ( !v16 )
        break;
      v17 = v16;
      if ( !memcmp(v16, v9, v10) )
      {
        if ( v17 == v12 )
          break;
        v4 = (char *)(v17 - v24);
        goto LABEL_20;
      }
      v11 = v17 + 1;
      v13 = v12 - v11;
    }
    while ( v12 - v11 >= v10 );
  }
LABEL_27:
  *(_QWORD *)(a1 + 16) = *((_QWORD *)a2 + 2);
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  return a1;
}


// Address: 0x2610d90 | Name: _ZN11websocketpp7utility6to_hexERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall websocketpp::utility::to_hex(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rcx
  bool v3; // al
  unsigned __int64 v4; // rbx
  unsigned __int8 *v5; // rcx
  unsigned __int8 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // rcx
  _QWORD v13[9]; // [rsp+0h] [rbp-48h] BYREF

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  BYTE1(v13[2]) = 0;
  WORD1(v13[2]) = 0;
  HIDWORD(v13[2]) = 0;
  strcpy((char *)v13, " 0123456789ABCDE");
  v2 = *a2;
  v3 = (v2 & 1) == 0;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      return a1;
  }
  else if ( !(v2 >> 1) )
  {
    return a1;
  }
  v4 = 0;
  do
  {
    while ( 1 )
    {
      v5 = a2 + 1;
      if ( !v3 )
        v5 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
      std::string::push_back(a1, (unsigned int)*((char *)v13 + ((unsigned __int64)v5[v4] >> 4) + 1));
      v6 = a2 + 1;
      if ( (*a2 & 1) != 0 )
        v6 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
      std::string::push_back(a1, (unsigned int)*((char *)v13 + (v6[v4] & 0xF) + 1));
      std::string::append(a1, " ", v7, v8, v9, v10, v13[0], v13[1], v13[2]);
      ++v4;
      v11 = *a2;
      v3 = (v11 & 1) == 0;
      if ( (v11 & 1) == 0 )
        break;
      if ( v4 >= *((_QWORD *)a2 + 1) )
        return a1;
    }
  }
  while ( v4 < v11 >> 1 );
  return a1;
}


