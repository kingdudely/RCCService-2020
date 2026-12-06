// Address: 0xfc11d0 | Name: _ZN6RakNet3mulEhh
RakNet::word8 __fastcall RakNet::mul(RakNet::word8 a, RakNet::word8 b)
{
  RakNet::word8 result; // al

  result = 0;
  if ( a )
  {
    if ( b )
      return byte_284BCD0[(byte_284BBD0[a] + (unsigned int)byte_284BBD0[b]) % 0xFF];
  }
  return result;
}


// Address: 0xfc1220 | Name: _ZN6RakNet11KeyAdditionEPA4_hS1_h
void __fastcall RakNet::KeyAddition(RakNet::word8 (*a)[4], RakNet::word8 (*rk)[4], RakNet::word8 BC)
{
  __int64 v3; // rcx

  if ( BC )
  {
    v3 = 0;
    do
    {
      (*a)[v3] ^= (*rk)[v3];
      (*a)[v3 + 1] ^= (*rk)[v3 + 1];
      (*a)[v3 + 2] ^= (*rk)[v3 + 2];
      (*a)[v3 + 3] ^= (*rk)[v3 + 3];
      v3 += 4;
    }
    while ( 4LL * BC != v3 );
  }
}


// Address: 0xfc1260 | Name: _ZN6RakNet8ShiftRowEPA4_hhh
void __fastcall RakNet::ShiftRow(RakNet::word8 (*a)[4], RakNet::word8 d, RakNet::word8 BC)
{
  unsigned int v3; // ebp
  __int64 v4; // r10
  char *v5; // r11
  int v6; // r8d
  __int64 v8; // rbx
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rcx
  RakNet::word8 *v12; // rdx
  _BYTE *v13; // rcx
  __int64 v14; // rsi
  int v15; // r8d
  __int64 v16; // rbx
  unsigned int v17; // esi
  __int64 v18; // rax
  __int64 v19; // rcx
  RakNet::word8 *v20; // rdx
  _BYTE *v21; // rcx
  __int64 v22; // rsi
  int v23; // r8d
  __int64 v24; // rbx
  unsigned int v25; // esi
  __int64 v26; // rax
  __int64 v27; // rcx
  RakNet::word8 *v28; // rdx
  _BYTE *v29; // rcx
  __int64 v30; // rsi
  _BYTE v31[28]; // [rsp+0h] [rbp-1Ch] BYREF

  v3 = BC;
  if ( !BC )
    return;
  v4 = d;
  v5 = (char *)&unk_4A2070 + 8 * ((BC - 4) >> 1);
  v6 = (unsigned __int8)v5[d + 2];
  if ( BC == 1 )
  {
    v8 = 0;
LABEL_7:
    v31[v8] = (*a)[4 * ((unsigned int)(v8 + v6) % BC) + 1];
    goto LABEL_8;
  }
  v9 = v6 + 1;
  v8 = 0;
  do
  {
    v31[v8] = (*a)[4 * ((v9 - 1) % BC) + 1];
    v31[v8 + 1] = (*a)[4 * (v9 % BC) + 1];
    v8 += 2;
    v9 += 2;
  }
  while ( BC - (unsigned __int64)(BC & 1) != v8 );
  if ( (BC & 1) != 0 )
    goto LABEL_7;
LABEL_8:
  v10 = BC & 3;
  if ( (unsigned __int64)BC - 1 < 3 )
  {
    v11 = 0;
    if ( (BC & 3) == 0 )
      goto LABEL_16;
    goto LABEL_14;
  }
  v11 = 0;
  do
  {
    (*a)[4 * v11 + 1] = v31[v11];
    (*a)[4 * v11 + 5] = v31[v11 + 1];
    (*a)[4 * v11 + 9] = v31[v11 + 2];
    (*a)[4 * v11 + 13] = v31[v11 + 3];
    v11 += 4;
  }
  while ( BC - v10 != v11 );
  if ( (BC & 3) != 0 )
  {
LABEL_14:
    v12 = &(*a)[4 * v11 + 1];
    v13 = &v31[v11];
    v14 = 0;
    do
    {
      v12[4 * v14] = v13[v14];
      ++v14;
    }
    while ( v10 != v14 );
  }
LABEL_16:
  v15 = (unsigned __int8)v5[v4 + 4];
  if ( (_BYTE)v3 == 1 )
  {
    v16 = 0;
    if ( (BC & 1) == 0 )
      goto LABEL_23;
LABEL_22:
    v31[v16] = (*a)[4 * (((int)v16 + v15) % v3) + 2];
    goto LABEL_23;
  }
  v17 = v15 + 1;
  v16 = 0;
  do
  {
    v31[v16] = (*a)[4 * ((v17 - 1) % v3) + 2];
    v31[v16 + 1] = (*a)[4 * (v17 % v3) + 2];
    v16 += 2;
    v17 += 2;
  }
  while ( (unsigned __int8)v3 - (unsigned __int64)(BC & 1) != v16 );
  if ( (BC & 1) != 0 )
    goto LABEL_22;
LABEL_23:
  v18 = v3 & 3;
  if ( (unsigned __int64)(unsigned __int8)v3 - 1 < 3 )
  {
    v19 = 0;
    if ( (BC & 3) == 0 )
      goto LABEL_31;
    goto LABEL_29;
  }
  v19 = 0;
  do
  {
    (*a)[4 * v19 + 2] = v31[v19];
    (*a)[4 * v19 + 6] = v31[v19 + 1];
    (*a)[4 * v19 + 10] = v31[v19 + 2];
    (*a)[4 * v19 + 14] = v31[v19 + 3];
    v19 += 4;
  }
  while ( (unsigned __int8)v3 - v18 != v19 );
  if ( (BC & 3) != 0 )
  {
LABEL_29:
    v20 = &(*a)[4 * v19 + 2];
    v21 = &v31[v19];
    v22 = 0;
    do
    {
      v20[4 * v22] = v21[v22];
      ++v22;
    }
    while ( v18 != v22 );
  }
LABEL_31:
  v23 = (unsigned __int8)v5[v4 + 6];
  if ( (_BYTE)v3 == 1 )
  {
    v24 = 0;
    if ( (BC & 1) == 0 )
      goto LABEL_38;
  }
  else
  {
    v25 = v23 + 1;
    v24 = 0;
    do
    {
      v31[v24] = (*a)[4 * ((v25 - 1) % v3) + 3];
      v31[v24 + 1] = (*a)[4 * (v25 % v3) + 3];
      v24 += 2;
      v25 += 2;
    }
    while ( (unsigned __int8)v3 - (unsigned __int64)(BC & 1) != v24 );
    if ( (BC & 1) == 0 )
      goto LABEL_38;
  }
  v31[v24] = (*a)[4 * (((int)v24 + v23) % v3) + 3];
LABEL_38:
  v26 = v3 & 3;
  if ( (unsigned __int64)(unsigned __int8)v3 - 1 < 3 )
  {
    v27 = 0;
    if ( (BC & 3) == 0 )
      return;
    goto LABEL_44;
  }
  v27 = 0;
  do
  {
    (*a)[4 * v27 + 3] = v31[v27];
    (*a)[4 * v27 + 7] = v31[v27 + 1];
    (*a)[4 * v27 + 11] = v31[v27 + 2];
    (*a)[4 * v27 + 15] = v31[v27 + 3];
    v27 += 4;
  }
  while ( (unsigned __int8)v3 - v26 != v27 );
  if ( (v3 & 3) != 0 )
  {
LABEL_44:
    v28 = &(*a)[4 * v27 + 3];
    v29 = &v31[v27];
    v30 = 0;
    do
    {
      v28[4 * v30] = v29[v30];
      ++v30;
    }
    while ( v26 != v30 );
  }
}


// Address: 0xfc15c0 | Name: _ZN6RakNet12SubstitutionEPA4_hPhh
void __fastcall RakNet::Substitution(RakNet::word8 (*a)[4], RakNet::word8 *box, RakNet::word8 BC)
{
  __int64 v3; // rcx

  if ( BC )
  {
    v3 = 0;
    do
    {
      (*a)[v3] = box[(*a)[v3]];
      (*a)[v3 + 1] = box[(*a)[v3 + 1]];
      (*a)[v3 + 2] = box[(*a)[v3 + 2]];
      (*a)[v3 + 3] = box[(*a)[v3 + 3]];
      v3 += 4;
    }
    while ( 4LL * BC != v3 );
  }
}


// Address: 0xfc1610 | Name: _ZN6RakNet9MixColumnEPA4_hh
void __fastcall RakNet::MixColumn(RakNet::word8 (*a)[4], RakNet::word8 BC)
{
  int v2; // r11d
  __int64 i; // rax
  __int64 v4; // r12
  char v5; // dl
  __int64 v6; // r13
  char v7; // bl
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // bp
  char v12; // bp
  char v13; // bl
  char v14; // bp
  char v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  RakNet::word8 *v18; // rdx
  _BYTE *v19; // rcx
  __int64 v20; // rbp
  __int64 v21; // rax
  __int64 v22; // rcx
  RakNet::word8 *v23; // rdx
  _BYTE *v24; // rcx
  __int64 v25; // rbp
  __int64 v26; // rax
  __int64 v27; // rcx
  RakNet::word8 *v28; // rdx
  _BYTE *v29; // rcx
  __int64 v30; // rbp
  __int64 v31; // rax
  __int64 v32; // rcx
  RakNet::word8 *v33; // rdx
  _BYTE *v34; // rcx
  __int64 v35; // rsi
  _BYTE v36[16]; // [rsp+0h] [rbp-48h] BYREF
  int v37; // [rsp+10h] [rbp-38h]
  int v38; // [rsp+14h] [rbp-34h]

  if ( !BC )
    return;
  v37 = (unsigned __int8)byte_284BBD2;
  v2 = (unsigned __int8)byte_284BBD3;
  v38 = BC;
  for ( i = 0; i != BC; v36[4 * i++ + 3] = v13 ^ v14 ^ v6 ^ v9 )
  {
    v4 = (*a)[4 * i];
    if ( (*a)[4 * i] )
      v5 = byte_284BCD0[(v37 + (unsigned int)byte_284BBD0[v4]) % 0xFF];
    else
      v5 = 0;
    v6 = (*a)[4 * i + 1];
    if ( (*a)[4 * i + 1] )
      v7 = byte_284BCD0[(v2 + (unsigned int)byte_284BBD0[v6]) % 0xFF];
    else
      v7 = 0;
    v8 = v5 ^ v7;
    v9 = (*a)[4 * i + 2];
    v10 = (*a)[4 * i + 3];
    v36[4 * i] = v8 ^ (*a)[4 * i + 2] ^ (*a)[4 * i + 3];
    if ( (_BYTE)v6 )
    {
      v11 = byte_284BCD0[(v37 + (unsigned int)byte_284BBD0[v6]) % 0xFF];
      if ( (_BYTE)v9 )
        goto LABEL_11;
    }
    else
    {
      v11 = 0;
      if ( (_BYTE)v9 )
      {
LABEL_11:
        v36[4 * i + 1] = byte_284BCD0[(v2 + (unsigned int)byte_284BBD0[v9]) % 0xFF] ^ v11 ^ v4 ^ v10;
        v12 = byte_284BCD0[(v37 + (unsigned int)byte_284BBD0[v9]) % 0xFF];
        if ( (_BYTE)v10 )
          goto LABEL_12;
        goto LABEL_16;
      }
    }
    v36[4 * i + 1] = v4 ^ v10 ^ v11;
    v12 = 0;
    if ( (_BYTE)v10 )
    {
LABEL_12:
      v36[4 * i + 2] = byte_284BCD0[(v2 + (unsigned int)byte_284BBD0[v10]) % 0xFF] ^ v12 ^ v6 ^ v4;
      v13 = byte_284BCD0[(v37 + (unsigned int)byte_284BBD0[v10]) % 0xFF];
      if ( (_BYTE)v4 )
        goto LABEL_13;
      goto LABEL_17;
    }
LABEL_16:
    v36[4 * i + 2] = v6 ^ v4 ^ v12;
    v13 = 0;
    if ( (_BYTE)v4 )
    {
LABEL_13:
      v14 = byte_284BCD0[(v2 + (unsigned int)byte_284BBD0[v4]) % 0xFF];
      continue;
    }
LABEL_17:
    v14 = 0;
  }
  v15 = v38;
  if ( (_BYTE)v38 )
  {
    v16 = BC & 3;
    if ( (unsigned __int64)BC - 1 >= 3 )
    {
      v17 = 0;
      do
      {
        (*a)[4 * v17] = v36[4 * v17];
        (*a)[4 * v17 + 4] = v36[4 * v17 + 4];
        (*a)[4 * v17 + 8] = v36[4 * v17 + 8];
        (*a)[4 * v17 + 12] = v36[4 * v17 + 12];
        v17 += 4;
      }
      while ( BC - v16 != v17 );
      if ( (BC & 3) != 0 )
        goto LABEL_26;
    }
    else
    {
      v17 = 0;
      if ( (BC & 3) == 0 )
        goto LABEL_28;
LABEL_26:
      v18 = &(*a)[4 * v17];
      v19 = &v36[4 * v17];
      v20 = 0;
      do
      {
        v18[4 * v20] = v19[4 * v20];
        ++v20;
      }
      while ( v16 != v20 );
    }
LABEL_28:
    if ( v15 )
    {
      v21 = BC & 3;
      if ( (unsigned __int64)BC - 1 >= 3 )
      {
        v22 = 0;
        do
        {
          (*a)[4 * v22 + 1] = v36[4 * v22 + 1];
          (*a)[4 * v22 + 5] = v36[4 * v22 + 5];
          (*a)[4 * v22 + 9] = v36[4 * v22 + 9];
          (*a)[4 * v22 + 13] = v36[4 * v22 + 13];
          v22 += 4;
        }
        while ( BC - v21 != v22 );
        if ( (BC & 3) != 0 )
          goto LABEL_35;
      }
      else
      {
        v22 = 0;
        if ( (BC & 3) == 0 )
          goto LABEL_37;
LABEL_35:
        v23 = &(*a)[4 * v22 + 1];
        v24 = &v36[4 * v22 + 1];
        v25 = 0;
        do
        {
          v23[4 * v25] = v24[4 * v25];
          ++v25;
        }
        while ( v21 != v25 );
      }
LABEL_37:
      v26 = BC & 3;
      if ( (unsigned __int64)BC - 1 >= 3 )
      {
        v27 = 0;
        do
        {
          (*a)[4 * v27 + 2] = v36[4 * v27 + 2];
          (*a)[4 * v27 + 6] = v36[4 * v27 + 6];
          (*a)[4 * v27 + 10] = v36[4 * v27 + 10];
          (*a)[4 * v27 + 14] = v36[4 * v27 + 14];
          v27 += 4;
        }
        while ( BC - v26 != v27 );
        if ( (BC & 3) != 0 )
          goto LABEL_43;
      }
      else
      {
        v27 = 0;
        if ( (BC & 3) == 0 )
          goto LABEL_45;
LABEL_43:
        v28 = &(*a)[4 * v27 + 2];
        v29 = &v36[4 * v27 + 2];
        v30 = 0;
        do
        {
          v28[4 * v30] = v29[4 * v30];
          ++v30;
        }
        while ( v26 != v30 );
      }
LABEL_45:
      v31 = BC & 3;
      if ( (unsigned __int64)BC - 1 >= 3 )
      {
        v32 = 0;
        do
        {
          (*a)[4 * v32 + 3] = v36[4 * v32 + 3];
          (*a)[4 * v32 + 7] = v36[4 * v32 + 7];
          (*a)[4 * v32 + 11] = v36[4 * v32 + 11];
          (*a)[4 * v32 + 15] = v36[4 * v32 + 15];
          v32 += 4;
        }
        while ( BC - v31 != v32 );
        if ( (BC & 3) != 0 )
          goto LABEL_51;
      }
      else
      {
        v32 = 0;
        if ( (BC & 3) == 0 )
          return;
LABEL_51:
        v33 = &(*a)[4 * v32 + 3];
        v34 = &v36[4 * v32 + 3];
        v35 = 0;
        do
        {
          v33[4 * v35] = v34[4 * v35];
          ++v35;
        }
        while ( v31 != v35 );
      }
    }
  }
}


// Address: 0xfc1a90 | Name: _ZN6RakNet12InvMixColumnEPA4_hh
void __fastcall RakNet::InvMixColumn(RakNet::word8 (*a)[4], RakNet::word8 BC)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rbx

  if ( BC )
  {
    v2 = 4LL * BC;
    v3 = 0;
    do
    {
      v4 = (*a)[v3];
      v5 = (*a)[v3 + 1];
      v6 = (*a)[v3 + 2];
      v7 = (*a)[v3 + 3];
      (*a)[v3] = byte_284ECD0[4 * v7] ^ byte_284E8D0[4 * v6] ^ byte_284E0D0[4 * v4] ^ byte_284E4D0[4 * v5];
      (*a)[v3 + 1] = byte_284ECD0[4 * v7 + 1]
                   ^ byte_284E8D0[4 * v6 + 1]
                   ^ byte_284E0D0[4 * v4 + 1]
                   ^ byte_284E4D0[4 * v5 + 1];
      (*a)[v3 + 2] = byte_284ECD0[4 * v7 + 2]
                   ^ byte_284E8D0[4 * v6 + 2]
                   ^ byte_284E0D0[4 * v4 + 2]
                   ^ byte_284E4D0[4 * v5 + 2];
      (*a)[v3 + 3] = byte_284ECD0[4 * v7 + 3]
                   ^ byte_284E8D0[4 * v6 + 3]
                   ^ byte_284E0D0[4 * v4 + 3]
                   ^ byte_284E4D0[4 * v5 + 3];
      v3 += 4;
    }
    while ( v2 != v3 );
  }
}


// Address: 0xfc1b60 | Name: _ZN6RakNet4XOR4EPhS0_S0_
void __fastcall RakNet::XOR4(unsigned __int8 *dst, unsigned __int8 *src0, unsigned __int8 *src1)
{
  *dst = *src0 ^ *src1;
  dst[1] = src0[1] ^ src1[1];
  dst[2] = src0[2] ^ src1[2];
  dst[3] = src0[3] ^ src1[3];
}


// Address: 0xfc1b90 | Name: _ZN6RakNet6XOR4_4EPhS0_S0_S0_S0_
void __fastcall RakNet::XOR4_4(
        unsigned __int8 *dst,
        unsigned __int8 *src0,
        unsigned __int8 *src1,
        unsigned __int8 *src2,
        unsigned __int8 *src3)
{
  *dst = *src3 ^ *src2 ^ *src0 ^ *src1;
  dst[1] = src3[1] ^ src2[1] ^ src0[1] ^ src1[1];
  dst[2] = src3[2] ^ src2[2] ^ src0[2] ^ src1[2];
  dst[3] = src3[3] ^ src2[3] ^ src0[3] ^ src1[3];
}


// Address: 0xfc1bd0 | Name: _ZN6RakNet5MAGICEPA4_hiRi
void __fastcall RakNet::MAGIC(RakNet::word8 (*tk)[4], int KC, int *rconpointer)
{
  RakNet::word8 *v3; // r14
  __int64 v4; // rcx
  __int64 v5; // rbx

  v3 = (RakNet::word8 *)tk;
  (*tk)[0] ^= byte_284BDD0[(*tk)[4 * KC - 3]];
  (*tk)[1] ^= byte_284BDD0[(*tk)[4 * KC - 2]];
  (*tk)[2] ^= byte_284BDD0[(*tk)[4 * KC - 1]];
  (*tk)[3] ^= byte_284BDD0[(*tk)[4 * KC - 4]];
  v4 = *rconpointer;
  *rconpointer = v4 + 1;
  (*tk)[0] ^= byte_284F0D0[4 * v4];
  if ( KC == 8 )
  {
    RakNet::XOR4(&(*tk)[4], &(*tk)[4], (unsigned __int8 *)tk);
    RakNet::XOR4(&(*tk)[8], &(*tk)[8], &(*tk)[4]);
    RakNet::XOR4(&(*tk)[12], &(*tk)[12], &(*tk)[8]);
    (*tk)[16] ^= byte_284BDD0[(*tk)[12]];
    (*tk)[17] ^= byte_284BDD0[(*tk)[13]];
    (*tk)[18] ^= byte_284BDD0[(*tk)[14]];
    (*tk)[19] ^= byte_284BDD0[(*tk)[15]];
    RakNet::XOR4(&(*tk)[20], &(*tk)[20], &(*tk)[16]);
    RakNet::XOR4(&(*tk)[24], &(*tk)[24], &(*tk)[20]);
    RakNet::XOR4(&(*tk)[28], &(*tk)[28], &(*tk)[24]);
  }
  else if ( KC >= 2 )
  {
    v5 = (unsigned int)KC - 1LL;
    do
    {
      RakNet::XOR4(v3 + 4, v3 + 4, v3);
      v3 += 4;
      --v5;
    }
    while ( v5 );
  }
}


// Address: 0xfc1d20 | Name: _ZN6RakNet16rijndaelKeySchedEPA4_hiPA4_S0_
int __fastcall RakNet::rijndaelKeySched(RakNet::word8 (*k)[4], int keyBits, RakNet::word8 (*W)[4][4])
{
  int v3; // r15d
  int v4; // esi
  unsigned __int64 v5; // rcx
  int v6; // r12d
  __int64 v7; // rbp
  int v8; // r13d
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rax
  bool v14; // cc
  char v15; // bl
  int v16; // eax
  __int64 v17; // r15
  int v18; // r12d
  int v19; // ebx
  __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  __int64 v23; // r14
  __int64 v24; // rax
  int v25; // eax
  int v27; // [rsp+Ch] [rbp-6Ch]
  char v28; // [rsp+10h] [rbp-68h]
  int rconpointer; // [rsp+14h] [rbp-64h] BYREF
  RakNet::word8 *v30; // [rsp+18h] [rbp-60h]
  RakNet::word8 v31[22][4]; // [rsp+20h] [rbp-58h] BYREF

  v30 = (RakNet::word8 *)W;
  rconpointer = 0;
  v3 = dword_29FF904;
  v4 = dword_29FF904 - 6;
  v27 = dword_29FF904 - 6;
  if ( dword_29FF904 < 7 )
  {
    v8 = 0;
    v15 = 1;
    LODWORD(v7) = 0;
  }
  else
  {
    v5 = dword_29FF904 - 7 - (unsigned __int64)(unsigned int)(dword_29FF904 - 7);
    memcpy(v31[v5], &(*k)[4 * v5], 4LL * (unsigned int)v27);
    v4 = v27;
    v6 = 0;
    LODWORD(v7) = 0;
    v8 = 0;
    do
    {
      if ( (int)v7 <= 3 && v6 < v4 )
      {
        v7 = (int)v7;
        v9 = 3;
        if ( (int)v7 > 2LL )
          v9 = (int)v7;
        v10 = (int)v7 + ~v9;
        v11 = v6 - (__int64)v27;
        if ( v10 > v11 )
          v11 = v10;
        memcpy(&v30[16 * v8 + 4 * (int)v7], v31[v6], -4LL * v11);
        v4 = v27;
        v12 = v6 + 1LL;
        do
        {
          v13 = v7++;
          ++v6;
          if ( v13 > 2 )
            break;
          v14 = v12++ < v27;
        }
        while ( v14 );
      }
      v15 = 0;
      v16 = v7 == 4;
      if ( (_DWORD)v7 == 4 )
        LODWORD(v7) = 0;
      v8 += v16;
    }
    while ( v8 <= v3 && v6 < v4 );
  }
  if ( v8 <= v3 )
  {
    v17 = v4;
    v28 = v15;
    do
    {
      RakNet::MAGIC(v31, v4, &rconpointer);
      v18 = dword_29FF904;
      if ( (unsigned __int8)v15 | (v8 > dword_29FF904) )
      {
        v4 = v27;
      }
      else
      {
        v19 = 0;
        v4 = v27;
        do
        {
          if ( (int)v7 <= 3 && v19 < v4 )
          {
            v7 = (int)v7;
            v20 = 3;
            if ( (int)v7 > 2LL )
              v20 = (int)v7;
            v21 = (int)v7 + ~v20;
            v22 = v19 - v17;
            if ( v21 > v22 )
              v22 = v21;
            memcpy(&v30[16 * v8 + 4 * (int)v7], v31[v19], -4LL * v22);
            v4 = v27;
            v23 = v19 + 1LL;
            do
            {
              v24 = v7++;
              ++v19;
              if ( v24 > 2 )
                break;
              v14 = v23++ < v17;
            }
            while ( v14 );
          }
          v25 = v7 == 4;
          if ( (_DWORD)v7 == 4 )
            LODWORD(v7) = 0;
          v8 += v25;
        }
        while ( v19 < v4 && v8 <= v18 );
      }
      v15 = v28;
    }
    while ( v8 <= v18 );
  }
  return 0;
}


// Address: 0xfc1f50 | Name: _ZN6RakNet19rijndaelKeyEnctoDecEiPA4_A4_h
int __fastcall RakNet::rijndaelKeyEnctoDec(int keyBits, RakNet::word8 (*W)[4][4])
{
  RakNet::word8 *v2; // r14
  __int64 v3; // rbx

  if ( dword_29FF904 >= 2 )
  {
    v2 = (*W)[4];
    v3 = 1;
    do
    {
      RakNet::InvMixColumn((RakNet::word8 (*)[4])v2, 4u);
      ++v3;
      v2 += 16;
    }
    while ( v3 < dword_29FF904 );
  }
  return 0;
}


// Address: 0xfc1fa0 | Name: _ZN6RakNet15rijndaelEncryptEPhS0_PA4_A4_h
int __fastcall RakNet::rijndaelEncrypt(RakNet::word8 *a, RakNet::word8 *b, RakNet::word8 (*rk)[4][4])
{
  RakNet::word8 *v4; // rbx
  __int64 v5; // rcx
  unsigned __int8 *v6; // r14
  __int64 v7; // rbp
  unsigned __int8 *v8; // r12
  RakNet::word8 *v9; // r14
  __int64 v10; // r15
  unsigned __int8 *v11; // r12
  unsigned __int8 *v12; // r13
  unsigned __int8 *v13; // rdx
  unsigned __int8 *v14; // r15
  __int64 v15; // rbx
  unsigned __int8 v17; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int8 v18; // [rsp+1h] [rbp-77h]
  unsigned __int8 v19; // [rsp+2h] [rbp-76h]
  unsigned __int8 v20; // [rsp+3h] [rbp-75h]
  unsigned __int8 dst; // [rsp+4h] [rbp-74h] BYREF
  unsigned __int8 v22; // [rsp+5h] [rbp-73h]
  unsigned __int8 v23; // [rsp+6h] [rbp-72h]
  unsigned __int8 v24; // [rsp+7h] [rbp-71h]
  unsigned __int8 v25; // [rsp+8h] [rbp-70h] BYREF
  unsigned __int8 v26; // [rsp+9h] [rbp-6Fh]
  unsigned __int8 v27; // [rsp+Ah] [rbp-6Eh]
  unsigned __int8 v28; // [rsp+Bh] [rbp-6Dh]
  unsigned __int8 v29; // [rsp+Ch] [rbp-6Ch] BYREF
  unsigned __int8 v30; // [rsp+Dh] [rbp-6Bh]
  unsigned __int8 v31; // [rsp+Eh] [rbp-6Ah]
  unsigned __int8 v32; // [rsp+Fh] [rbp-69h]
  unsigned __int8 *v33; // [rsp+18h] [rbp-60h]
  RakNet::word8 *v34; // [rsp+20h] [rbp-58h]
  unsigned __int8 *src0; // [rsp+28h] [rbp-50h]
  __int64 v36; // [rsp+30h] [rbp-48h]
  __int64 v37; // [rsp+38h] [rbp-40h]
  unsigned __int8 *v38; // [rsp+40h] [rbp-38h]

  RakNet::XOR4(&v17, a, (unsigned __int8 *)rk);
  RakNet::XOR4(&dst, a + 4, (*rk)[1]);
  RakNet::XOR4(&v25, a + 8, (*rk)[2]);
  v34 = (RakNet::word8 *)rk;
  RakNet::XOR4(&v29, a + 12, (*rk)[3]);
  RakNet::XOR4_4(b, &byte_284BFD0[4 * v17], &byte_284C3D0[4 * v22], &byte_284C7D0[4 * v27], &byte_284CBD0[4 * v32]);
  src0 = b + 4;
  RakNet::XOR4_4(b + 4, &byte_284BFD0[4 * dst], &byte_284C3D0[4 * v26], &byte_284C7D0[4 * v31], &byte_284CBD0[4 * v20]);
  v33 = b + 8;
  RakNet::XOR4_4(b + 8, &byte_284BFD0[4 * v25], &byte_284C3D0[4 * v30], &byte_284C7D0[4 * v19], &byte_284CBD0[4 * v24]);
  v4 = b + 12;
  RakNet::XOR4_4(b + 12, &byte_284BFD0[4 * v29], &byte_284C3D0[4 * v18], &byte_284C7D0[4 * v23], &byte_284CBD0[4 * v28]);
  v5 = dword_29FF904 - 1LL;
  v36 = dword_29FF904;
  if ( dword_29FF904 >= 3LL )
  {
    v6 = v34 + 28;
    v7 = 1;
    v38 = b + 12;
    v37 = dword_29FF904 - 1LL;
    do
    {
      RakNet::XOR4(&v17, b, v6 - 12);
      v8 = src0;
      RakNet::XOR4(&dst, src0, v6 - 8);
      RakNet::XOR4(&v25, v33, v6 - 4);
      RakNet::XOR4(&v29, v4, v6);
      RakNet::XOR4_4(b, &byte_284BFD0[4 * v17], &byte_284C3D0[4 * v22], &byte_284C7D0[4 * v27], &byte_284CBD0[4 * v32]);
      RakNet::XOR4_4(v8, &byte_284BFD0[4 * dst], &byte_284C3D0[4 * v26], &byte_284C7D0[4 * v31], &byte_284CBD0[4 * v20]);
      RakNet::XOR4_4(
        v33,
        &byte_284BFD0[4 * v25],
        &byte_284C3D0[4 * v30],
        &byte_284C7D0[4 * v19],
        &byte_284CBD0[4 * v24]);
      v4 = v38;
      RakNet::XOR4_4(
        v38,
        &byte_284BFD0[4 * v29],
        &byte_284C3D0[4 * v18],
        &byte_284C7D0[4 * v23],
        &byte_284CBD0[4 * v28]);
      v5 = v37;
      ++v7;
      v6 += 16;
    }
    while ( v7 < v37 );
  }
  v9 = v34;
  v10 = 16 * v5;
  RakNet::XOR4(&v17, b, &v34[16 * v5]);
  v11 = src0;
  RakNet::XOR4(&dst, src0, &v9[v10 + 4]);
  v12 = v33;
  RakNet::XOR4(&v25, v33, &v9[v10 + 8]);
  v13 = &v9[v10 + 12];
  v14 = v4;
  RakNet::XOR4(&v29, v4, v13);
  *b = byte_284BFD0[4 * v17 + 1];
  b[1] = byte_284BFD0[4 * v22 + 1];
  b[2] = byte_284BFD0[4 * v27 + 1];
  b[3] = byte_284BFD0[4 * v32 + 1];
  b[4] = byte_284BFD0[4 * dst + 1];
  b[5] = byte_284BFD0[4 * v26 + 1];
  b[6] = byte_284BFD0[4 * v31 + 1];
  b[7] = byte_284BFD0[4 * v20 + 1];
  b[8] = byte_284BFD0[4 * v25 + 1];
  b[9] = byte_284BFD0[4 * v30 + 1];
  b[10] = byte_284BFD0[4 * v19 + 1];
  b[11] = byte_284BFD0[4 * v24 + 1];
  b[12] = byte_284BFD0[4 * v29 + 1];
  b[13] = byte_284BFD0[4 * v18 + 1];
  b[14] = byte_284BFD0[4 * v23 + 1];
  b[15] = byte_284BFD0[4 * v28 + 1];
  v15 = 16 * v36;
  RakNet::XOR4(b, b, &v9[16 * v36]);
  RakNet::XOR4(v11, v11, &v9[v15 + 4]);
  RakNet::XOR4(v12, v12, &v9[v15 + 8]);
  RakNet::XOR4(v14, v14, &v9[v15 + 12]);
  return 0;
}


// Address: 0xfc2430 | Name: _ZN6RakNet20rijndaelEncryptRoundEPA4_hPA4_S0_i
int __fastcall RakNet::rijndaelEncryptRound(RakNet::word8 (*a)[4], RakNet::word8 (*rk)[4][4], int rounds)
{
  int v4; // r12d
  int v5; // r15d
  unsigned int v6; // ecx
  unsigned int v7; // r9d
  unsigned int v8; // r10d
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // r11d
  unsigned int v12; // ebp
  unsigned int v13; // esi
  unsigned int v14; // r8d
  unsigned int v15; // r14d
  unsigned int v16; // edi
  RakNet::word8 *v17; // r15
  __int64 v18; // r12
  int v19; // r9d
  int v20; // r10d
  int v21; // eax
  int v22; // r15d
  int v23; // ecx
  int v24; // r9d
  int v25; // edx
  int v26; // edi
  int v27; // r8d
  int v28; // ebx
  int v29; // r14d
  int v30; // ebp
  int v31; // r10d
  unsigned int v33; // [rsp+0h] [rbp-6Ch]
  unsigned int v34; // [rsp+4h] [rbp-68h]
  unsigned int v35; // [rsp+8h] [rbp-64h]
  unsigned int v36; // [rsp+Ch] [rbp-60h]
  unsigned int v37; // [rsp+10h] [rbp-5Ch]
  int v38; // [rsp+14h] [rbp-58h]
  __int64 v39; // [rsp+1Ch] [rbp-50h]
  __int64 v41; // [rsp+34h] [rbp-38h]

  v4 = dword_29FF904;
  v39 = dword_29FF904;
  v5 = rounds;
  if ( dword_29FF904 <= rounds )
    v5 = dword_29FF904;
  v6 = *(_DWORD *)a ^ *(_DWORD *)rk;
  *(_DWORD *)a = v6;
  v7 = *(_DWORD *)&(*a)[4] ^ *(_DWORD *)&(*rk)[1][0];
  *(_DWORD *)&(*a)[4] = v7;
  v8 = *(_DWORD *)&(*a)[8] ^ *(_DWORD *)&(*rk)[2][0];
  *(_DWORD *)&(*a)[8] = v8;
  v9 = *(_DWORD *)&(*a)[12] ^ *(_DWORD *)&(*rk)[3][0];
  *(_DWORD *)&(*a)[12] = v9;
  v10 = v7 >> 8;
  v11 = HIWORD(v8);
  v12 = HIBYTE(v9);
  v13 = v8 >> 8;
  v33 = HIWORD(v9);
  v34 = HIBYTE(v6);
  v35 = v9 >> 8;
  v36 = HIWORD(v6);
  v37 = HIBYTE(v7);
  v14 = v6 >> 8;
  v15 = HIWORD(v7);
  v16 = HIBYTE(v8);
  if ( v5 > 0 && v4 >= 2 )
  {
    v38 = v4;
    v41 = v5;
    v17 = (*rk)[7];
    v18 = 1;
    do
    {
      v19 = *(_DWORD *)&byte_284CBD0[4 * (unsigned __int8)v34]
          ^ *(_DWORD *)&byte_284C7D0[4 * (unsigned __int8)v33]
          ^ *(_DWORD *)&byte_284BFD0[4 * (unsigned __int8)v7]
          ^ *(_DWORD *)&byte_284C3D0[4 * (unsigned __int8)v13];
      v20 = *(_DWORD *)&byte_284CBD0[4 * (unsigned __int8)v37]
          ^ *(_DWORD *)&byte_284C7D0[4 * (unsigned __int8)v36]
          ^ *(_DWORD *)&byte_284BFD0[4 * (unsigned __int8)v8]
          ^ *(_DWORD *)&byte_284C3D0[4 * (unsigned __int8)v35];
      v21 = *(_DWORD *)&byte_284CBD0[4 * (unsigned __int8)v16]
          ^ *(_DWORD *)&byte_284C7D0[4 * (unsigned __int8)v15]
          ^ *(_DWORD *)&byte_284BFD0[4 * (unsigned __int8)v9]
          ^ *(_DWORD *)&byte_284C3D0[4 * (unsigned __int8)v14];
      v6 = *((_DWORD *)v17 - 3)
         ^ *(_DWORD *)&byte_284CBD0[4 * (unsigned __int8)v12]
         ^ *(_DWORD *)&byte_284C7D0[4 * (unsigned __int8)v11]
         ^ *(_DWORD *)&byte_284BFD0[4 * (unsigned __int8)v6]
         ^ *(_DWORD *)&byte_284C3D0[4 * (unsigned __int8)v10];
      *(_DWORD *)a = v6;
      v7 = *((_DWORD *)v17 - 2) ^ v19;
      *(_DWORD *)&(*a)[4] = v7;
      v8 = *((_DWORD *)v17 - 1) ^ v20;
      *(_DWORD *)&(*a)[8] = v8;
      v9 = *(_DWORD *)v17 ^ v21;
      *(_DWORD *)&(*a)[12] = v9;
      v10 = v7 >> 8;
      v11 = HIWORD(v8);
      v12 = HIBYTE(v9);
      v13 = v8 >> 8;
      v33 = HIWORD(v9);
      v34 = HIBYTE(v6);
      v35 = v9 >> 8;
      v36 = HIWORD(v6);
      v37 = HIBYTE(v7);
      v14 = v6 >> 8;
      v15 = HIWORD(v7);
      v16 = HIBYTE(v8);
      if ( v18 >= v41 )
        break;
      ++v18;
      v17 += 16;
    }
    while ( v18 < v39 );
    v4 = v38;
  }
  if ( v4 <= rounds )
  {
    v22 = byte_284BFD0[4 * (unsigned __int8)v9 + 1]
        | (byte_284BFD0[4 * (unsigned __int8)v14 + 1] << 8)
        | (byte_284BFD0[4 * (unsigned __int8)v15 + 1] << 16)
        | (byte_284BFD0[4 * (unsigned __int8)v16 + 1] << 24);
    v23 = (byte_284BFD0[4 * (unsigned __int8)v12 + 1] << 24)
        | (byte_284BFD0[4 * (unsigned __int8)v11 + 1] << 16)
        | byte_284BFD0[4 * (unsigned __int8)v6 + 1]
        | (byte_284BFD0[4 * (unsigned __int8)v10 + 1] << 8);
    v24 = byte_284BFD0[4 * (unsigned __int8)v7 + 1];
    v25 = byte_284BFD0[4 * (unsigned __int8)v13 + 1];
    v26 = byte_284BFD0[4 * (unsigned __int8)v33 + 1];
    v27 = byte_284BFD0[4 * (unsigned __int8)v8 + 1];
    v28 = byte_284BFD0[4 * (unsigned __int8)v35 + 1];
    v29 = byte_284BFD0[4 * (unsigned __int8)v36 + 1];
    v30 = byte_284BFD0[4 * (unsigned __int8)v34 + 1];
    v31 = byte_284BFD0[4 * (unsigned __int8)v37 + 1];
    *(_DWORD *)a = *(_DWORD *)&(*rk)[4 * v39][0] ^ v23;
    *(_DWORD *)&(*a)[4] = *(_DWORD *)&(*rk)[4 * v39 + 1][0] ^ ((v30 << 24) | (v26 << 16) | v24 | (v25 << 8));
    *(_DWORD *)&(*a)[8] = *(_DWORD *)&(*rk)[4 * v39 + 2][0] ^ ((v31 << 24) | (v29 << 16) | v27 | (v28 << 8));
    *(_DWORD *)&(*a)[12] = *(_DWORD *)&(*rk)[4 * v39 + 3][0] ^ v22;
  }
  return 0;
}


// Address: 0xfc2790 | Name: _ZN6RakNet15rijndaelDecryptEPhS0_PA4_A4_h
int __fastcall RakNet::rijndaelDecrypt(RakNet::word8 *a, RakNet::word8 *b, RakNet::word8 (*rk)[4][4])
{
  __int64 v3; // r11
  unsigned int v4; // eax
  unsigned int v5; // r12d
  unsigned int v6; // ebx
  unsigned int v7; // edi
  int v8; // ecx
  int v9; // r8d
  int v10; // edx
  int v11; // ebx
  RakNet::word8 *v12; // r12
  unsigned int v13; // edx
  unsigned int v14; // ebx
  unsigned int v15; // ecx
  int v16; // r11d
  int v17; // eax
  int v18; // edi
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rbx
  __int64 v24; // [rsp+0h] [rbp-68h]
  __int64 v25; // [rsp+0h] [rbp-68h]
  unsigned int v26; // [rsp+8h] [rbp-60h]

  v24 = dword_29FF904;
  v3 = 4LL * dword_29FF904;
  v4 = *(_DWORD *)a ^ *(_DWORD *)&(*rk)[v3][0];
  v5 = *((_DWORD *)a + 1) ^ *(_DWORD *)&(*rk)[v3 + 1][0];
  v6 = *((_DWORD *)a + 3) ^ *(_DWORD *)&(*rk)[v3 + 3][0];
  v7 = *((_DWORD *)a + 2) ^ *(_DWORD *)&(*rk)[v3 + 2][0];
  v8 = dword_284DBD0[HIBYTE(v5)]
     ^ dword_284D7D0[BYTE2(v7)]
     ^ dword_284CFD0[(unsigned __int8)v4]
     ^ dword_284D3D0[BYTE1(v6)];
  *(_DWORD *)b = v8;
  v9 = dword_284DBD0[HIBYTE(v7)]
     ^ dword_284D7D0[BYTE2(v6)]
     ^ dword_284CFD0[(unsigned __int8)v5]
     ^ dword_284D3D0[BYTE1(v4)];
  *((_DWORD *)b + 1) = v9;
  v10 = dword_284DBD0[HIBYTE(v6)]
      ^ dword_284D7D0[BYTE2(v4)]
      ^ dword_284CFD0[(unsigned __int8)v7]
      ^ dword_284D3D0[BYTE1(v5)];
  *((_DWORD *)b + 2) = v10;
  v11 = dword_284DBD0[HIBYTE(v4)]
      ^ dword_284D7D0[BYTE2(v5)]
      ^ dword_284CFD0[(unsigned __int8)v6]
      ^ dword_284D3D0[BYTE1(v7)];
  *((_DWORD *)b + 3) = v11;
  if ( v24 < 3 )
  {
    v18 = v10;
    v17 = v9;
    v16 = v8;
  }
  else
  {
    v25 = v24 + 1;
    v12 = (*rk)[v3 - 1];
    do
    {
      v26 = *((_DWORD *)v12 - 3) ^ v8;
      v13 = *((_DWORD *)v12 - 1) ^ v10;
      v14 = *(_DWORD *)v12 ^ v11;
      v15 = *((_DWORD *)v12 - 2) ^ v9;
      v16 = dword_284DBD0[HIBYTE(v15)]
          ^ dword_284D7D0[BYTE2(v13)]
          ^ dword_284CFD0[(unsigned __int8)v26]
          ^ dword_284D3D0[BYTE1(v14)];
      *(_DWORD *)b = v16;
      v17 = dword_284DBD0[HIBYTE(v13)]
          ^ dword_284D7D0[BYTE2(v14)]
          ^ dword_284CFD0[(unsigned __int8)v15]
          ^ dword_284D3D0[BYTE1(v26)];
      *((_DWORD *)b + 1) = v17;
      v18 = dword_284DBD0[HIBYTE(v14)]
          ^ dword_284D7D0[BYTE2(v26)]
          ^ dword_284CFD0[(unsigned __int8)v13]
          ^ dword_284D3D0[BYTE1(v15)];
      *((_DWORD *)b + 2) = v18;
      v11 = dword_284DBD0[HIBYTE(v26)]
          ^ dword_284D7D0[BYTE2(v15)]
          ^ dword_284CFD0[(unsigned __int8)v14]
          ^ dword_284D3D0[BYTE1(v13)];
      *((_DWORD *)b + 3) = v11;
      v12 -= 16;
      v10 = v18;
      v9 = v17;
      v8 = v16;
      --v25;
    }
    while ( v25 > 3 );
  }
  v19 = *(_DWORD *)&(*rk)[4][0] ^ (unsigned int)v16;
  v20 = *(_DWORD *)&(*rk)[5][0] ^ (unsigned int)v17;
  v21 = *(_DWORD *)&(*rk)[6][0] ^ (unsigned int)v18;
  v22 = *(_DWORD *)&(*rk)[7][0] ^ (unsigned int)v11;
  *b = byte_284DFD0[(unsigned __int8)v19];
  b[1] = byte_284DFD0[BYTE1(v22)];
  b[2] = byte_284DFD0[BYTE2(v21)];
  b[3] = byte_284DFD0[v20 >> 24];
  b[4] = byte_284DFD0[(unsigned __int8)v20];
  b[5] = byte_284DFD0[BYTE1(v19)];
  b[6] = byte_284DFD0[BYTE2(v22)];
  b[7] = byte_284DFD0[v21 >> 24];
  b[8] = byte_284DFD0[(unsigned __int8)v21];
  b[9] = byte_284DFD0[BYTE1(v20)];
  b[10] = byte_284DFD0[BYTE2(v19)];
  b[11] = byte_284DFD0[v22 >> 24];
  b[12] = byte_284DFD0[(unsigned __int8)v22];
  b[13] = byte_284DFD0[BYTE1(v21)];
  b[14] = byte_284DFD0[BYTE2(v20)];
  b[15] = byte_284DFD0[v19 >> 24];
  *(_DWORD *)b ^= *(_DWORD *)rk;
  *((_DWORD *)b + 1) ^= *(_DWORD *)&(*rk)[1][0];
  *((_DWORD *)b + 2) ^= *(_DWORD *)&(*rk)[2][0];
  *((_DWORD *)b + 3) ^= *(_DWORD *)&(*rk)[3][0];
  return 0;
}


// Address: 0xfc2b30 | Name: _ZN6RakNet20rijndaelDecryptRoundEPA4_hPA4_S0_i
int __fastcall RakNet::rijndaelDecryptRound(RakNet::word8 (*a)[4], RakNet::word8 (*rk)[4][4], int rounds)
{
  __int64 v5; // rsi
  RakNet::word8 v6; // al
  RakNet::word8 v7; // cl
  RakNet::word8 v8; // r9
  RakNet::word8 v9; // r13
  RakNet::word8 v10; // r10
  RakNet::word8 v11; // di
  RakNet::word8 v12; // r8
  RakNet::word8 v13; // bp
  RakNet::word8 v14; // r14
  RakNet::word8 v15; // r15
  RakNet::word8 v16; // r11
  RakNet::word8 v17; // dl
  RakNet::word8 v18; // r13
  RakNet::word8 v19; // r9
  RakNet::word8 v20; // dl
  __int64 v21; // rcx
  _BYTE *v22; // r15
  RakNet::word8 v23; // r14
  RakNet::word8 v24; // r10
  RakNet::word8 v25; // di
  RakNet::word8 v26; // bp
  RakNet::word8 v27; // r11
  RakNet::word8 v28; // dl
  int v29; // ecx
  RakNet::word8 *v30; // r12
  RakNet::word8 v31; // al
  RakNet::word8 v32; // r8
  RakNet::word8 v33; // cl
  RakNet::word8 v34; // r11
  RakNet::word8 v35; // dl
  RakNet::word8 v36; // r9
  _BYTE *v37; // r13
  RakNet::word8 v38; // r15
  RakNet::word8 v39; // dl
  RakNet::word8 v41; // [rsp+9h] [rbp-5Fh]
  RakNet::word8 v42; // [rsp+9h] [rbp-5Fh]
  RakNet::word8 v43; // [rsp+Ah] [rbp-5Eh]
  RakNet::word8 v44; // [rsp+Ah] [rbp-5Eh]
  RakNet::word8 v45; // [rsp+Bh] [rbp-5Dh]
  RakNet::word8 v46; // [rsp+Bh] [rbp-5Dh]
  RakNet::word8 v47; // [rsp+Ch] [rbp-5Ch]
  RakNet::word8 v48; // [rsp+Dh] [rbp-5Bh]
  RakNet::word8 v49; // [rsp+Dh] [rbp-5Bh]
  RakNet::word8 v50; // [rsp+Eh] [rbp-5Ah]
  RakNet::word8 v51; // [rsp+Fh] [rbp-59h]
  RakNet::word8 v52; // [rsp+10h] [rbp-58h]
  RakNet::word8 v53; // [rsp+10h] [rbp-58h]
  RakNet::word8 v54; // [rsp+11h] [rbp-57h]
  RakNet::word8 v55; // [rsp+11h] [rbp-57h]
  RakNet::word8 v56; // [rsp+12h] [rbp-56h]
  RakNet::word8 v57; // [rsp+13h] [rbp-55h]
  int v58; // [rsp+14h] [rbp-54h]
  RakNet::word8 v59; // [rsp+18h] [rbp-50h]
  __int64 v60; // [rsp+18h] [rbp-50h]
  int v61; // [rsp+20h] [rbp-48h]
  RakNet::word8 v62; // [rsp+20h] [rbp-48h]
  RakNet::word8 *v63; // [rsp+28h] [rbp-40h]

  v61 = dword_29FF904;
  v5 = 4LL * dword_29FF904;
  v6 = (*a)[1];
  v7 = (*rk)[v5][0] ^ (*a)[0];
  (*a)[0] = v7;
  v41 = (*rk)[v5][1] ^ v6;
  (*a)[1] = v41;
  v8 = (*rk)[v5][2] ^ (*a)[2];
  (*a)[2] = v8;
  v9 = (*rk)[v5][3] ^ (*a)[3];
  (*a)[3] = v9;
  v10 = (*rk)[v5 + 1][0] ^ (*a)[4];
  (*a)[4] = v10;
  v11 = (*rk)[v5 + 1][1] ^ (*a)[5];
  (*a)[5] = v11;
  v12 = (*rk)[v5 + 1][2] ^ (*a)[6];
  (*a)[6] = v12;
  v13 = (*rk)[v5 + 1][3] ^ (*a)[7];
  (*a)[7] = v13;
  v14 = (*rk)[v5 + 2][0] ^ (*a)[8];
  (*a)[8] = v14;
  v15 = (*rk)[v5 + 2][1] ^ (*a)[9];
  (*a)[9] = v15;
  v16 = (*rk)[v5 + 2][2] ^ (*a)[10];
  (*a)[10] = v16;
  v45 = (*rk)[v5 + 2][3] ^ (*a)[11];
  (*a)[11] = v45;
  v43 = (*rk)[v5 + 3][0] ^ (*a)[12];
  (*a)[12] = v43;
  v52 = (*rk)[v5 + 3][1] ^ (*a)[13];
  (*a)[13] = v52;
  v48 = (*rk)[v5 + 3][2] ^ (*a)[14];
  (*a)[14] = v48;
  v59 = (*rk)[v5 + 3][3] ^ (*a)[15];
  (*a)[15] = v59;
  if ( v61 <= rounds )
    rounds = v61;
  v58 = rounds;
  v56 = byte_284BED0[v7];
  (*a)[0] = v56;
  v17 = byte_284BED0[v41];
  (*a)[1] = v17;
  v42 = byte_284BED0[v8];
  (*a)[2] = v42;
  v47 = byte_284BED0[v9];
  (*a)[3] = v47;
  v18 = byte_284BED0[v10];
  (*a)[4] = v18;
  v54 = byte_284BED0[v11];
  (*a)[5] = v54;
  v19 = v17;
  v57 = byte_284BED0[v12];
  (*a)[6] = v57;
  v20 = byte_284BED0[v13];
  (*a)[7] = v20;
  v50 = byte_284BED0[v14];
  (*a)[8] = v50;
  v21 = v15;
  v22 = byte_284BED0;
  v51 = byte_284BED0[v21];
  (*a)[9] = v51;
  v23 = byte_284BED0[v16];
  (*a)[10] = v23;
  v24 = byte_284BED0[v45];
  (*a)[11] = v24;
  v46 = byte_284BED0[v43];
  (*a)[12] = v46;
  v25 = byte_284BED0[v52];
  (*a)[13] = v25;
  v26 = byte_284BED0[v48];
  (*a)[14] = v26;
  LOBYTE(v21) = byte_284BED0[v59];
  v27 = v20;
  v28 = v57;
  (*a)[1] = v25;
  (*a)[5] = v19;
  (*a)[9] = v54;
  (*a)[13] = v51;
  (*a)[2] = v23;
  (*a)[6] = v26;
  (*a)[10] = v42;
  (*a)[14] = v57;
  (*a)[3] = v27;
  (*a)[7] = v24;
  v44 = v21;
  (*a)[11] = v21;
  (*a)[15] = v47;
  v29 = v61 - 1;
  if ( v61 - 1 <= v58 )
  {
    v31 = v54;
    v38 = v44;
    if ( !v58 )
    {
LABEL_10:
      (*a)[0] ^= (*rk)[0][0];
      (*a)[1] = (*rk)[0][1] ^ v25;
      (*a)[2] = (*rk)[0][2] ^ v23;
      (*a)[3] = (*rk)[0][3] ^ v27;
      (*a)[4] = (*rk)[1][0] ^ v18;
      (*a)[5] = (*rk)[1][1] ^ v19;
      (*a)[6] = (*rk)[1][2] ^ v26;
      (*a)[7] = (*rk)[1][3] ^ v24;
      (*a)[8] = (*rk)[2][0] ^ v50;
      (*a)[9] = (*rk)[2][1] ^ v31;
      (*a)[10] = (*rk)[2][2] ^ v42;
      (*a)[11] = (*rk)[2][3] ^ v38;
      (*a)[12] = (*rk)[3][0] ^ v46;
      (*a)[13] = (*rk)[3][1] ^ v51;
      (*a)[14] = (*rk)[3][2] ^ v28;
      (*a)[15] = (*rk)[3][3] ^ v47;
    }
  }
  else
  {
    v63 = (RakNet::word8 *)rk;
    v30 = &(*rk)[4 * v29 + 3][3];
    v31 = v54;
    v32 = v57;
    v60 = v29 - 1LL;
    v33 = v47;
    while ( 1 )
    {
      (*a)[0] = *(v30 - 15) ^ v56;
      (*a)[1] = *(v30 - 14) ^ v25;
      (*a)[2] = *(v30 - 13) ^ v23;
      (*a)[3] = *(v30 - 12) ^ v27;
      (*a)[4] = *(v30 - 11) ^ v18;
      (*a)[5] = *(v30 - 10) ^ v19;
      (*a)[6] = *(v30 - 9) ^ v26;
      (*a)[7] = *(v30 - 8) ^ v24;
      (*a)[8] = *(v30 - 7) ^ v50;
      (*a)[9] = *(v30 - 6) ^ v31;
      (*a)[10] = *(v30 - 5) ^ v42;
      (*a)[11] = *(v30 - 4) ^ v44;
      (*a)[12] = *(v30 - 3) ^ v46;
      (*a)[13] = *(v30 - 2) ^ v51;
      (*a)[14] = *(v30 - 1) ^ v32;
      (*a)[15] = *v30 ^ v33;
      RakNet::InvMixColumn(a, 4u);
      (*a)[0] = v22[(*a)[0]];
      v62 = v22[(*a)[1]];
      (*a)[1] = v62;
      v34 = v22[(*a)[2]];
      (*a)[2] = v34;
      v35 = v22[(*a)[3]];
      (*a)[3] = v35;
      v49 = v22[(*a)[4]];
      (*a)[4] = v49;
      v55 = v22[(*a)[5]];
      (*a)[5] = v55;
      v32 = v22[(*a)[6]];
      (*a)[6] = v32;
      v53 = v22[(*a)[7]];
      (*a)[7] = v53;
      v50 = v22[(*a)[8]];
      (*a)[8] = v50;
      v36 = v22[(*a)[9]];
      (*a)[9] = v36;
      v23 = v22[(*a)[10]];
      (*a)[10] = v23;
      v24 = v22[(*a)[11]];
      (*a)[11] = v24;
      v33 = v35;
      v46 = v22[(*a)[12]];
      (*a)[12] = v46;
      v25 = v22[(*a)[13]];
      (*a)[13] = v25;
      v26 = v22[(*a)[14]];
      (*a)[14] = v26;
      v37 = v22;
      v38 = v22[(*a)[15]];
      v31 = v55;
      v39 = v36;
      v19 = v62;
      (*a)[1] = v25;
      (*a)[5] = v62;
      (*a)[9] = v55;
      v51 = v39;
      (*a)[13] = v39;
      (*a)[2] = v23;
      (*a)[6] = v26;
      v42 = v34;
      (*a)[10] = v34;
      v27 = v53;
      (*a)[14] = v32;
      (*a)[3] = v53;
      (*a)[7] = v24;
      (*a)[11] = v38;
      (*a)[15] = v33;
      if ( v60 <= v58 )
        break;
      v44 = v38;
      v56 = (*a)[0];
      v30 -= 16;
      --v60;
      v22 = v37;
      v18 = v49;
    }
    v28 = v32;
    v47 = v33;
    rk = (RakNet::word8 (*)[4][4])v63;
    v18 = v49;
    if ( !v58 )
      goto LABEL_10;
  }
  return 0;
}


// Address: 0xfc30a0 | Name: _ZN6RakNet7makeKeyEPNS_11keyInstanceEhiPc
int __fastcall RakNet::makeKey(RakNet::keyInstance *key, RakNet::BYTE direction, int keyByteLen, char *keyMaterial)
{
  int v5; // r15d
  __int64 v7; // rdx
  __int64 v8; // rsi
  unsigned __int64 keyLen; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  RakNet::word8 *v12; // rbx
  __int64 v13; // rbp
  RakNet::word8 v15[18][4]; // [rsp+0h] [rbp-48h] BYREF

  if ( !key )
    return -3;
  v5 = -1;
  if ( direction <= 1u )
  {
    key->direction = direction;
    v5 = -2;
    if ( (unsigned int)keyByteLen <= 0x20 )
    {
      v7 = 0x101010000LL;
      if ( _bittest64(&v7, (unsigned int)keyByteLen) )
      {
        key->keyLen = 8 * keyByteLen;
        if ( keyMaterial )
        {
          LODWORD(v8) = (_DWORD)keyMaterial;
          strncpy(key->keyMaterial, keyMaterial, keyByteLen);
          dword_29FF904 = ((unsigned __int8)keyByteLen >> 2) + 6;
          keyLen = (unsigned int)key->keyLen;
          if ( (int)keyLen >= 8 )
          {
            v10 = keyLen >> 3;
            v11 = 0;
            do
            {
              v8 = v11 & 3;
              v15[0][((unsigned int)v11 & 0xFFFFFFFC) + v8] = key->keyMaterial[v11];
              ++v11;
            }
            while ( v11 < v10 );
          }
          RakNet::rijndaelKeySched(v15, v8, key->keySched);
          v5 = 1;
          if ( direction == 1 && dword_29FF904 >= 2 )
          {
            v12 = key->keySched[1][0];
            v13 = 1;
            do
            {
              RakNet::InvMixColumn((RakNet::word8 (*)[4])v12, 4u);
              ++v13;
              v12 += 16;
            }
            while ( v13 < dword_29FF904 );
          }
        }
      }
    }
  }
  return v5;
}


// Address: 0xfc31d0 | Name: _ZN6RakNet10cipherInitEPNS_14cipherInstanceEhPc
int __fastcall RakNet::cipherInit(RakNet::cipherInstance *cipher, RakNet::BYTE mode, char *IV)
{
  int result; // eax
  char v4; // al

  result = -4;
  if ( (unsigned __int8)(mode - 1) <= 2u )
  {
    cipher->mode = mode;
    if ( IV )
    {
      cipher->IV[0] = *IV;
      cipher->IV[1] = IV[1];
      cipher->IV[2] = IV[2];
      cipher->IV[3] = IV[3];
      cipher->IV[4] = IV[4];
      cipher->IV[5] = IV[5];
      cipher->IV[6] = IV[6];
      cipher->IV[7] = IV[7];
      cipher->IV[8] = IV[8];
      cipher->IV[9] = IV[9];
      cipher->IV[10] = IV[10];
      cipher->IV[11] = IV[11];
      cipher->IV[12] = IV[12];
      cipher->IV[13] = IV[13];
      cipher->IV[14] = IV[14];
      v4 = IV[15];
    }
    else
    {
      cipher->IV[0] = randomMT();
      cipher->IV[1] = randomMT();
      cipher->IV[2] = randomMT();
      cipher->IV[3] = randomMT();
      cipher->IV[4] = randomMT();
      cipher->IV[5] = randomMT();
      cipher->IV[6] = randomMT();
      cipher->IV[7] = randomMT();
      cipher->IV[8] = randomMT();
      cipher->IV[9] = randomMT();
      cipher->IV[10] = randomMT();
      cipher->IV[11] = randomMT();
      cipher->IV[12] = randomMT();
      cipher->IV[13] = randomMT();
      cipher->IV[14] = randomMT();
      v4 = randomMT();
    }
    cipher->IV[15] = v4;
    return 1;
  }
  return result;
}


// Address: 0xfc32e0 | Name: _ZN6RakNet12blockEncryptEPNS_14cipherInstanceEPNS_11keyInstanceEPhiS4_
int __fastcall RakNet::blockEncrypt(
        RakNet::cipherInstance *cipher,
        RakNet::keyInstance *key,
        RakNet::BYTE *input,
        int inputByteLen,
        RakNet::BYTE *outBuffer)
{
  int result; // eax
  RakNet::BYTE mode; // dl
  int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // esi
  unsigned int v12; // r9d
  unsigned int v13; // r14d
  unsigned __int8 v14; // r15
  unsigned int v15; // r9d
  unsigned int v16; // r11d
  unsigned int v17; // r10d
  unsigned __int8 v18; // r8
  unsigned int v19; // esi
  unsigned int v20; // r13d
  unsigned int v21; // edx
  unsigned int v22; // ebx
  __int64 v23; // rax
  unsigned __int8 v24; // r15
  unsigned __int8 v25; // al
  char v26; // r12
  unsigned __int8 v27; // bp
  unsigned __int64 v28; // rax
  unsigned __int8 v29; // bp
  __m128 v30; // xmm0
  int v31; // ebp
  unsigned int v32; // [rsp+8h] [rbp-A0h]
  RakNet::BYTE v33; // [rsp+8h] [rbp-A0h]
  unsigned __int8 v34; // [rsp+Ch] [rbp-9Ch]
  unsigned __int8 v35; // [rsp+10h] [rbp-98h]
  unsigned int v36; // [rsp+14h] [rbp-94h]
  __m128 a; // [rsp+20h] [rbp-88h] BYREF
  __int64 v39; // [rsp+38h] [rbp-70h]
  unsigned int v40; // [rsp+44h] [rbp-64h]
  __int64 v41; // [rsp+48h] [rbp-60h]
  int v42; // [rsp+50h] [rbp-58h]
  int v43; // [rsp+54h] [rbp-54h]
  int v44; // [rsp+58h] [rbp-50h]
  int v45; // [rsp+5Ch] [rbp-4Ch]
  int v46; // [rsp+60h] [rbp-48h]
  int v47; // [rsp+64h] [rbp-44h]
  __int64 v48; // [rsp+68h] [rbp-40h]
  RakNet::word8 (*rk)[4][4]; // [rsp+70h] [rbp-38h]

  result = -5;
  if ( cipher && key && key->direction != 1 )
  {
    v41 = (unsigned int)(inputByteLen / 16);
    mode = cipher->mode;
    if ( cipher->mode == 3 )
    {
      if ( inputByteLen >= 16 )
      {
        v10 = *(_DWORD *)cipher->IV;
        v11 = *(_DWORD *)&cipher->IV[4];
        v12 = *(_DWORD *)&cipher->IV[8];
        v13 = *(_DWORD *)&cipher->IV[12];
        LODWORD(v39) = HIBYTE(v12);
        v32 = HIWORD(v12);
        v14 = v12;
        v15 = v12 >> 8;
        v16 = HIBYTE(v11);
        v17 = HIWORD(v11);
        v18 = v11;
        v19 = v11 >> 8;
        v20 = HIBYTE(v10);
        v21 = HIWORD(v10);
        v40 = v10;
        v22 = v10 >> 8;
        v23 = v41;
        rk = key->keySched;
        do
        {
          v35 = v14;
          v48 = v23;
          v36 = 0;
          v24 = v32;
          v25 = v39;
          do
          {
            v42 = (unsigned __int8)v21;
            v26 = v40;
            a.m128_i32[0] = (unsigned __int8)v40
                          | ((unsigned __int8)v20 << 24)
                          | ((unsigned __int8)v21 << 16)
                          | ((unsigned __int8)v22 << 8);
            v45 = (unsigned __int8)v16;
            v44 = (unsigned __int8)v17;
            v27 = v18;
            a.m128_i32[1] = v18
                          | ((unsigned __int8)v16 << 24)
                          | ((unsigned __int8)v17 << 16)
                          | ((unsigned __int8)v19 << 8);
            v39 = v25;
            v46 = v24;
            v43 = (unsigned __int8)v15;
            a.m128_i32[2] = v35 | (v25 << 24) | (v24 << 16) | ((unsigned __int8)v15 << 8);
            a.m128_i32[3] = v13;
            RakNet::rijndaelEncrypt((RakNet::word8 *)&a, (RakNet::word8 *)&a, rk);
            v28 = (unsigned __int64)v36 >> 3;
            v33 = outBuffer[v28] ^ ((unsigned __int8)(a.m128_i8[0] & 0x80) >> (v36 & 7));
            outBuffer[v28] = v33;
            v40 = (unsigned __int8)((2 * v26) | ((unsigned __int8)v22 >> 7));
            LODWORD(v28) = v42;
            LOBYTE(v28) = (2 * v22) | ((unsigned __int8)v42 >> 7);
            v47 = v28;
            LOBYTE(v21) = (2 * v42) | ((unsigned __int8)v20 >> 7);
            LOBYTE(v28) = (2 * v20) | (v27 >> 7);
            v34 = (2 * v27) | ((unsigned __int8)v19 >> 7);
            LOBYTE(v19) = (2 * v19) | ((unsigned __int8)v44 >> 7);
            LOBYTE(v17) = (2 * v44) | ((unsigned __int8)v45 >> 7);
            LOBYTE(v16) = (2 * v45) | (v35 >> 7);
            v29 = (2 * v35) | ((unsigned __int8)v43 >> 7);
            v35 = v29;
            LOBYTE(v15) = (2 * v43) | ((unsigned __int8)v46 >> 7);
            v24 = (2 * v46) | ((unsigned __int8)v39 >> 7);
            LODWORD(v39) = ((unsigned __int8)v13 >> 7) + 2 * v39;
            LOBYTE(v20) = v28;
            LOBYTE(v22) = v47;
            v13 = (((v13 >> 7) & 0xFE | ((v13 & 0x800000) != 0)) << 8)
                | (((v13 & 0x8000) != 0) + 2 * (v13 & 0x7F))
                | (((v13 >> 15) & 0xFE | (v13 >> 31)) << 16)
                | (((v33 >> (v36 & 7 ^ 7)) & 1 | (v13 >> 23) & 0xFE) << 24);
            v18 = v34;
            ++v36;
            v25 = v39;
          }
          while ( v36 != 128 );
          LOBYTE(v32) = v24;
          v14 = v29;
          v23 = (unsigned int)(v48 - 1);
        }
        while ( (int)v48 > 1 );
      }
    }
    else if ( mode == 2 )
    {
      v30 = *(__m128 *)cipher->IV;
      a = v30;
      if ( inputByteLen >= 16 )
      {
        v31 = v41;
        while ( 1 )
        {
          a = _mm_xor_ps(*(__m128 *)input, v30);
          RakNet::rijndaelEncrypt((RakNet::word8 *)&a, outBuffer, key->keySched);
          if ( stru_29FF8F0.value )
            a = *(__m128 *)outBuffer;
          if ( v31 < 2 )
            break;
          --v31;
          outBuffer += 16;
          input += 16;
          v30 = a;
        }
      }
    }
    else
    {
      if ( mode != 1 )
        return result;
      if ( inputByteLen >= 16 )
      {
        v9 = v41 + 1;
        do
        {
          RakNet::rijndaelEncrypt(input, outBuffer, key->keySched);
          input += 16;
          outBuffer += 16;
          --v9;
        }
        while ( v9 > 1 );
      }
    }
    return (_DWORD)v41 << 7;
  }
  return result;
}


// Address: 0xfc3700 | Name: _ZN6RakNet12blockDecryptEPNS_14cipherInstanceEPNS_11keyInstanceEPhiS4_
int __fastcall RakNet::blockDecrypt(
        RakNet::cipherInstance *cipher,
        RakNet::keyInstance *key,
        RakNet::BYTE *input,
        int inputByteLen,
        RakNet::BYTE *outBuffer)
{
  int result; // eax
  RakNet::BYTE *v8; // r12
  RakNet::BYTE mode; // cl
  int v10; // esi
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  unsigned int v13; // r14d
  unsigned int v14; // ebp
  unsigned int v15; // r8d
  RakNet::keyInstance *v16; // rax
  unsigned int v17; // r10d
  unsigned int v18; // r13d
  unsigned int v19; // r15d
  unsigned int v20; // ebx
  unsigned int v21; // r11d
  int v22; // eax
  unsigned int v23; // r12d
  unsigned __int8 v24; // si
  unsigned __int8 v25; // r8
  unsigned __int8 v26; // r11
  unsigned __int8 v27; // bl
  int v28; // ecx
  unsigned __int8 v29; // r15
  char v30; // bl
  unsigned int v31; // esi
  char v32; // r13
  int v33; // edi
  unsigned int v34; // ebp
  int v35; // eax
  int v36; // eax
  RakNet::word8 *v37; // r15
  int v38; // r14d
  int v39; // ebx
  RakNet::word8 *v40; // r15
  RakNet::word8 *v41; // rbx
  int v42; // ebp
  unsigned int v43; // [rsp+8h] [rbp-A0h]
  unsigned int v44; // [rsp+Ch] [rbp-9Ch]
  RakNet::word8 *v46; // [rsp+10h] [rbp-98h]
  char v47; // [rsp+1Ch] [rbp-8Ch]
  char v48; // [rsp+1Ch] [rbp-8Ch]
  unsigned __int8 v49; // [rsp+20h] [rbp-88h]
  int v50; // [rsp+20h] [rbp-88h]
  unsigned __int8 v51; // [rsp+24h] [rbp-84h]
  char v52; // [rsp+24h] [rbp-84h]
  int v53; // [rsp+28h] [rbp-80h]
  int v54; // [rsp+30h] [rbp-78h]
  unsigned __int8 v55; // [rsp+34h] [rbp-74h]
  unsigned __int8 v56; // [rsp+3Ch] [rbp-6Ch]
  int v57; // [rsp+40h] [rbp-68h]
  RakNet::BYTE *v58; // [rsp+48h] [rbp-60h]
  RakNet::word8 *rk; // [rsp+50h] [rbp-58h]
  int v60; // [rsp+58h] [rbp-50h]
  RakNet::word8 b[4]; // [rsp+60h] [rbp-48h] BYREF
  int v62; // [rsp+64h] [rbp-44h]
  int v63; // [rsp+68h] [rbp-40h]
  unsigned int v64; // [rsp+6Ch] [rbp-3Ch]
  unsigned __int64 v65; // [rsp+70h] [rbp-38h]

  v65 = __readfsqword(0x28u);
  result = -5;
  if ( cipher && key )
  {
    v8 = input;
    mode = cipher->mode;
    if ( cipher->mode == 3 )
    {
      v10 = inputByteLen / 16;
      if ( inputByteLen < 16 )
        return v10 << 7;
      v58 = input;
      v11 = *(_DWORD *)cipher->IV;
      v12 = *(_DWORD *)&cipher->IV[4];
      v13 = *(_DWORD *)&cipher->IV[8];
      v14 = *(_DWORD *)&cipher->IV[12];
      v15 = HIBYTE(v13);
      v16 = key;
      v43 = HIWORD(v13);
      v44 = v13 >> 8;
      v17 = HIBYTE(v12);
      v18 = HIWORD(v12);
      v19 = v12 >> 8;
      LODWORD(input) = HIBYTE(v11);
      v20 = HIWORD(v11);
      v21 = v11 >> 8;
      rk = v16->keySched[0][0];
      v53 = v10;
      v22 = v10;
      do
      {
        v57 = v22;
        v23 = 0;
        v24 = v15;
        v25 = v21;
        v26 = v20;
        do
        {
          v51 = (unsigned __int8)input;
          v56 = v26;
          v27 = v25;
          v47 = v11;
          *(_DWORD *)b = (unsigned __int8)v11 | ((unsigned __int8)input << 24) | (v26 << 16) | (v25 << 8);
          v49 = v17;
          v55 = v19;
          v28 = ((unsigned __int8)v17 << 24) | ((unsigned __int8)v18 << 16) | ((unsigned __int8)v19 << 8);
          v29 = v12;
          v62 = (unsigned __int8)v12 | v28;
          v60 = v24;
          v63 = (unsigned __int8)v13 | (v24 << 24) | ((unsigned __int8)v43 << 16) | ((unsigned __int8)v44 << 8);
          v64 = v14;
          RakNet::rijndaelEncrypt(b, b, (RakNet::word8 (*)[4][4])rk);
          input = (RakNet::BYTE *)((unsigned __int64)v23 >> 3);
          v54 = input[(_QWORD)v58] >> (v23 & 7 ^ 7);
          input[(_QWORD)outBuffer] ^= (unsigned __int8)(b[0] & 0x80) >> (v23 & 7);
          v48 = (2 * v47) | (v27 >> 7);
          v25 = (2 * v27) | (v56 >> 7);
          v26 = (2 * v56) | (v51 >> 7);
          LOBYTE(input) = (2 * v51) | (v29 >> 7);
          v52 = (2 * v29) | (v55 >> 7);
          LOBYTE(v19) = (2 * v55) | ((unsigned __int8)v18 >> 7);
          v30 = (2 * v18) | (v49 >> 7);
          LOBYTE(v17) = (2 * v49) | ((unsigned __int8)v13 >> 7);
          LOBYTE(v13) = (2 * v13) | ((unsigned __int8)v44 >> 7);
          LOBYTE(v44) = (2 * v44) | ((unsigned __int8)v43 >> 7);
          LOBYTE(v43) = (2 * v43) | (v24 >> 7);
          v31 = v14;
          v32 = v14;
          v50 = ((unsigned __int8)v14 >> 7) + 2 * v60;
          v33 = (v14 >> 7) & 0xFE;
          v34 = v14 >> 23;
          v11 = ((v33 | v34 & 1) << 8) | (((v31 & 0x8000) != 0) + 2 * (v32 & 0x7F));
          LOBYTE(v18) = v30;
          LOBYTE(v12) = v52;
          v35 = ((v31 >> 15) & 0xFE | (v31 >> 31)) << 16;
          v24 = v50;
          v36 = v11 | v35;
          LOBYTE(v11) = v48;
          v14 = v36 | ((v54 & 1 | v34 & 0xFE) << 24);
          ++v23;
        }
        while ( v23 != 128 );
        LOBYTE(v20) = v26;
        LOBYTE(v21) = v25;
        LOBYTE(v15) = v50;
        v22 = v57 - 1;
      }
      while ( v57 > 1 );
LABEL_9:
      v10 = v53;
      return v10 << 7;
    }
    if ( key->direction )
    {
      v10 = inputByteLen / 16;
      if ( mode == 2 )
      {
        v53 = inputByteLen / 16;
        v40 = key->keySched[0][0];
        RakNet::rijndaelDecrypt(input, b, (RakNet::word8 (*)[4][4])v40);
        *(_DWORD *)outBuffer = *(_DWORD *)b ^ *(_DWORD *)cipher->IV;
        *((_DWORD *)outBuffer + 1) = v62 ^ *(_DWORD *)&cipher->IV[4];
        *((_DWORD *)outBuffer + 2) = v63 ^ *(_DWORD *)&cipher->IV[8];
        *((_DWORD *)outBuffer + 3) = v64 ^ *(_DWORD *)&cipher->IV[12];
        if ( inputByteLen >= 32 )
        {
          v41 = v8 + 16;
          if ( !stru_29FF8F0.value )
            v41 = v8;
          v42 = v53 + 1;
          v46 = outBuffer + 28;
          do
          {
            RakNet::rijndaelDecrypt(v41, b, (RakNet::word8 (*)[4][4])v40);
            *((_DWORD *)v46 - 3) = *(_DWORD *)b ^ *((_DWORD *)v41 - 4);
            *((_DWORD *)v46 - 2) = v62 ^ *((_DWORD *)v41 - 3);
            *((_DWORD *)v46 - 1) = v63 ^ *((_DWORD *)v41 - 2);
            *(_DWORD *)v46 = v64 ^ *((_DWORD *)v41 - 1);
            --v42;
            v46 += 16;
            v41 += 16;
          }
          while ( v42 > 2 );
        }
        goto LABEL_9;
      }
      if ( mode == 1 )
      {
        if ( inputByteLen >= 16 )
        {
          v37 = key->keySched[0][0];
          v38 = inputByteLen / 16;
          v39 = v10 + 1;
          do
          {
            RakNet::rijndaelDecrypt(v8, outBuffer, (RakNet::word8 (*)[4][4])v37);
            v8 += 16;
            outBuffer += 16;
            --v39;
          }
          while ( v39 > 1 );
          v10 = v38;
        }
        return v10 << 7;
      }
    }
  }
  return result;
}


// Address: 0xfc3bc0 | Name: _ZN6RakNet18cipherUpdateRoundsEPNS_14cipherInstanceEPNS_11keyInstanceEPhiS4_i
int __fastcall RakNet::cipherUpdateRounds(
        RakNet::cipherInstance *cipher,
        RakNet::keyInstance *key,
        RakNet::BYTE *input,
        int inputLen,
        RakNet::BYTE *outBuffer,
        int rounds)
{
  int result; // eax
  RakNet::word8 v8[6][4]; // [rsp+0h] [rbp-18h] BYREF

  result = -5;
  if ( cipher && key )
  {
    *(_OWORD *)&v8[0][0] = *(_OWORD *)input;
    if ( key->direction == 1 )
    {
      RakNet::rijndaelDecryptRound(v8, key->keySched, rounds);
    }
    else
    {
      result = -1;
      if ( key->direction )
        return result;
      RakNet::rijndaelEncryptRound(v8, key->keySched, rounds);
    }
    *(_OWORD *)outBuffer = *(_OWORD *)&v8[0][0];
    return 1;
  }
  return result;
}


// Address: 0xfc3c20 | Name: _GLOBAL__sub_I_rijndael.cpp
void __cdecl GLOBAL__sub_I_rijndael_cpp()
{
  qword_29FF8C0 = (__int64)boost::system::generic_category();
  qword_29FF8C8 = (__int64)boost::system::generic_category();
  qword_29FF8D0 = (__int64)boost::system::system_category();
  qword_29FF8D8 = 0x400000004LL;
  dword_29FF8E0 = 4;
  qword_29FF8E4 = 0x600000006LL;
  dword_29FF8EC = 6;
  stru_29FF8F0.value = 0;
  stru_29FF8F0.name = "FixRijndaelCBC";
  dword_29FF900 = FLog::RegisterFlag("FixRijndaelCBC", &stru_29FF8F0, FastVarType::FASTVARTYPE_DYNAMIC);
}


