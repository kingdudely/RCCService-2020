// Address: 0x24c8830 | Name: drft_forward
void __fastcall drft_forward(drft_lookup *l, float *data)
{
  __int64 v2; // r12
  float *v3; // r10
  float *trigcache; // r11
  __int64 v5; // r13
  int v6; // edi
  int v7; // ebp
  int v8; // r15d
  int v9; // ecx
  int v10; // esi
  int v11; // eax
  int v12; // r14d
  float *v13; // r8
  float *v14; // r9
  float *v15; // rbx
  float *v16; // r8
  int v17; // ecx
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rbp
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rsi
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int128 v34; // xmm1
  float *v35; // [rsp+0h] [rbp-58h]
  __int64 n; // [rsp+10h] [rbp-48h]
  int *splitcache; // [rsp+20h] [rbp-38h]

  n = l->n;
  if ( n == 1 )
    return;
  splitcache = l->splitcache;
  v2 = (unsigned int)splitcache[1];
  if ( (int)v2 <= 0 )
    return;
  v3 = data;
  trigcache = l->trigcache;
  v5 = (__int64)&trigcache[n - 1];
  v6 = 1;
  v7 = n;
  v8 = n;
  v35 = trigcache;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v9 = v7;
          v10 = splitcache[(int)v2 + 1];
          v7 /= v10;
          v11 = (int)n / v9;
          v8 -= (int)n / v9 * (v10 - 1);
          v12 = 1 - v6;
          if ( v10 != 2 )
            break;
          v16 = (float *)(v5 + 4LL * v8);
          if ( !v12 )
          {
            dradf2(v11, v7, v3, trigcache, v16);
            trigcache = v35;
            v3 = data;
            goto LABEL_18;
          }
          dradf2(v11, v7, trigcache, v3, v16);
          trigcache = v35;
          v3 = data;
          v6 = 1 - v6;
          if ( !--v2 )
            goto LABEL_21;
        }
        if ( v10 != 4 )
          break;
        v13 = (float *)(v5 + 4LL * v8);
        v14 = (float *)(v5 + 4LL * (v8 + v11));
        v15 = (float *)(v5 + 4LL * (v8 + v11 + v11));
        if ( !v12 )
        {
          dradf4(v11, v7, v3, trigcache, v13, v14, v15);
          trigcache = v35;
          v3 = data;
          goto LABEL_18;
        }
        dradf4(v11, v7, trigcache, v3, v13, v14, v15);
        trigcache = v35;
        v3 = data;
        v6 = 1 - v6;
        if ( !--v2 )
          goto LABEL_21;
      }
      v17 = v11 * v7;
      if ( v11 == 1 )
        v12 = v6;
      if ( !v12 )
        break;
      dradfg(v11, v10, v7, v17, trigcache, trigcache, trigcache, v3, v3, (float *)(v5 + 4LL * v8));
      trigcache = v35;
      v3 = data;
LABEL_18:
      v6 = 0;
      if ( !--v2 )
        goto LABEL_21;
    }
    dradfg(v11, v10, v7, v17, v3, v3, v3, trigcache, trigcache, (float *)(v5 + 4LL * v8));
    trigcache = v35;
    v3 = data;
    v6 = 1;
    --v2;
  }
  while ( v2 );
LABEL_21:
  if ( (int)n <= 0 || v6 == 1 )
    return;
  if ( (unsigned int)n < 8 || &trigcache[(unsigned int)n] > v3 && trigcache < &v3[(unsigned int)n] )
  {
    v18 = 0;
    goto LABEL_27;
  }
  v18 = (unsigned int)n & 0xFFFFFFF8;
  v25 = ((unsigned __int8)((unsigned __int64)(v18 - 8) >> 3) + 1) & 3;
  if ( (unsigned __int64)(v18 - 8) >= 0x18 )
  {
    v27 = v25 - (((unsigned __int64)(v18 - 8) >> 3) + 1);
    v26 = 0;
    do
    {
      v28 = *(_OWORD *)&trigcache[v26 + 4];
      *(_OWORD *)&v3[v26] = *(_OWORD *)&trigcache[v26];
      *(_OWORD *)&v3[v26 + 4] = v28;
      v29 = *(_OWORD *)&trigcache[v26 + 12];
      *(_OWORD *)&v3[v26 + 8] = *(_OWORD *)&trigcache[v26 + 8];
      *(_OWORD *)&v3[v26 + 12] = v29;
      v30 = *(_OWORD *)&trigcache[v26 + 20];
      *(_OWORD *)&v3[v26 + 16] = *(_OWORD *)&trigcache[v26 + 16];
      *(_OWORD *)&v3[v26 + 20] = v30;
      v31 = *(_OWORD *)&trigcache[v26 + 28];
      *(_OWORD *)&v3[v26 + 24] = *(_OWORD *)&trigcache[v26 + 24];
      *(_OWORD *)&v3[v26 + 28] = v31;
      v26 += 32;
      v27 += 4;
    }
    while ( v27 );
    if ( (((unsigned __int8)((unsigned __int64)(v18 - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_42;
    goto LABEL_40;
  }
  v26 = 0;
  if ( (((unsigned __int8)((unsigned __int64)(v18 - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_40:
    v32 = 4 * v26 + 16;
    v33 = -v25;
    do
    {
      v34 = *(_OWORD *)((char *)trigcache + v32);
      *(_OWORD *)((char *)v3 + v32 - 16) = *(_OWORD *)((char *)trigcache + v32 - 16);
      *(_OWORD *)((char *)v3 + v32) = v34;
      v32 += 32;
      ++v33;
    }
    while ( v33 );
  }
LABEL_42:
  if ( v18 != (unsigned int)n )
  {
LABEL_27:
    v19 = (unsigned int)n + ~v18;
    if ( (n & 7) != 0 )
    {
      v20 = -(n & 7);
      do
      {
        v3[v18] = trigcache[v18];
        ++v18;
        ++v20;
      }
      while ( v20 );
    }
    if ( v19 >= 7 )
    {
      v21 = (unsigned int)n - v18;
      v22 = (__int64)&v3[v18 + 7];
      v23 = (__int64)&trigcache[v18 + 7];
      v24 = 0;
      do
      {
        *(_DWORD *)(v22 + 4 * v24 - 28) = *(_DWORD *)(v23 + 4 * v24 - 28);
        *(_DWORD *)(v22 + 4 * v24 - 24) = *(_DWORD *)(v23 + 4 * v24 - 24);
        *(_DWORD *)(v22 + 4 * v24 - 20) = *(_DWORD *)(v23 + 4 * v24 - 20);
        *(_DWORD *)(v22 + 4 * v24 - 16) = *(_DWORD *)(v23 + 4 * v24 - 16);
        *(_DWORD *)(v22 + 4 * v24 - 12) = *(_DWORD *)(v23 + 4 * v24 - 12);
        *(_DWORD *)(v22 + 4 * v24 - 8) = *(_DWORD *)(v23 + 4 * v24 - 8);
        *(_DWORD *)(v22 + 4 * v24 - 4) = *(_DWORD *)(v23 + 4 * v24 - 4);
        *(_DWORD *)(v22 + 4 * v24) = *(_DWORD *)(v23 + 4 * v24);
        v24 += 8;
      }
      while ( v21 != v24 );
    }
  }
}


// Address: 0x24c8c40 | Name: drft_backward
void __fastcall drft_backward(drft_lookup *l, float *data)
{
  __int64 n; // rcx
  float *v3; // r10
  __int64 v4; // rax
  float *trigcache; // r11
  __int64 v6; // r15
  int v7; // r14d
  int v8; // r12d
  int v9; // edi
  int v10; // ebx
  int v11; // ebp
  int v12; // r13d
  int v13; // edi
  int v14; // esi
  float *v15; // rdx
  float *v16; // rcx
  int v17; // edi
  int v18; // esi
  float *v19; // rdx
  float *v20; // rcx
  int v21; // edi
  int v22; // esi
  float *v23; // rdx
  float *v24; // rcx
  int v25; // ecx
  int v26; // edx
  __int64 v27; // rdi
  unsigned __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rsi
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int128 v43; // xmm1
  int v44; // [rsp+Ch] [rbp-6Ch]
  float *v45; // [rsp+10h] [rbp-68h]
  __int64 v47; // [rsp+20h] [rbp-58h]
  __int64 v48; // [rsp+28h] [rbp-50h]
  unsigned int v49; // [rsp+30h] [rbp-48h]
  __int64 v50; // [rsp+38h] [rbp-40h]
  int *splitcache; // [rsp+40h] [rbp-38h]

  n = l->n;
  if ( n == 1 )
    return;
  splitcache = l->splitcache;
  v50 = (unsigned int)splitcache[1];
  if ( (int)v50 <= 0 )
    return;
  v3 = data;
  LODWORD(v4) = l->n;
  trigcache = l->trigcache;
  v49 = l->n;
  v48 = (__int64)&trigcache[n - 1];
  v6 = 0;
  v7 = 1;
  v8 = 1;
  v9 = 0;
  v47 = (unsigned int)n;
  v45 = trigcache;
  do
  {
    v10 = v7;
    v11 = splitcache[v6 + 2];
    v7 *= v11;
    v12 = (int)v4 / v7;
    v44 = v9;
    switch ( v11 )
    {
      case 2:
        if ( v9 )
        {
          v21 = (int)v4 / v7;
          v22 = v10;
          v23 = trigcache;
          v24 = v3;
        }
        else
        {
          v21 = (int)v4 / v7;
          v22 = v10;
          v23 = v3;
          v24 = trigcache;
        }
        dradb2(v21, v22, v23, v24, (float *)(v48 + 4LL * v8));
        v26 = v44;
        trigcache = v45;
        v3 = data;
        v4 = v47;
        goto LABEL_21;
      case 3:
        if ( v9 )
        {
          v17 = (int)v4 / v7;
          v18 = v10;
          v19 = trigcache;
          v20 = v3;
        }
        else
        {
          v17 = (int)v4 / v7;
          v18 = v10;
          v19 = v3;
          v20 = trigcache;
        }
        dradb3(v17, v18, v19, v20, (float *)(v48 + 4LL * v8), (float *)(v48 + 4LL * (v8 + v12)));
        v9 = 1 - v44;
        v4 = v47;
        v3 = data;
        trigcache = v45;
        break;
      case 4:
        if ( v9 )
        {
          v13 = (int)v4 / v7;
          v14 = v10;
          v15 = trigcache;
          v16 = v3;
        }
        else
        {
          v13 = (int)v4 / v7;
          v14 = v10;
          v15 = v3;
          v16 = trigcache;
        }
        dradb4(
          v13,
          v14,
          v15,
          v16,
          (float *)(v48 + 4LL * v8),
          (float *)(v48 + 4LL * (v8 + v12)),
          (float *)(v48 + 4LL * (v8 + v12 + v12)));
        v26 = v44;
        trigcache = v45;
        v3 = data;
        v4 = v47;
LABEL_21:
        v9 = 1 - v26;
        break;
      default:
        v25 = v10 * v12;
        if ( v9 )
          dradbg(v12, v11, v10, v25, trigcache, trigcache, trigcache, v3, v3, (float *)(v48 + 4LL * v8));
        else
          dradbg(v12, v11, v10, v25, v3, v3, v3, trigcache, trigcache, (float *)(v48 + 4LL * v8));
        trigcache = v45;
        v3 = data;
        v4 = v47;
        if ( v12 == 1 )
          v9 = 1 - v9;
        break;
    }
    v8 += v12 * (v11 - 1);
    ++v6;
  }
  while ( v50 != v6 );
  if ( (int)v4 <= 0 || !v9 )
    return;
  if ( v49 < 8 || &trigcache[v4] > v3 && trigcache < &v3[v4] )
  {
    v27 = 0;
    goto LABEL_32;
  }
  v27 = (unsigned int)v4 & 0xFFFFFFF8;
  v34 = ((unsigned __int8)((unsigned __int64)(v27 - 8) >> 3) + 1) & 3;
  if ( (unsigned __int64)(v27 - 8) >= 0x18 )
  {
    v36 = v34 - (((unsigned __int64)(v27 - 8) >> 3) + 1);
    v35 = 0;
    do
    {
      v37 = *(_OWORD *)&trigcache[v35 + 4];
      *(_OWORD *)&v3[v35] = *(_OWORD *)&trigcache[v35];
      *(_OWORD *)&v3[v35 + 4] = v37;
      v38 = *(_OWORD *)&trigcache[v35 + 12];
      *(_OWORD *)&v3[v35 + 8] = *(_OWORD *)&trigcache[v35 + 8];
      *(_OWORD *)&v3[v35 + 12] = v38;
      v39 = *(_OWORD *)&trigcache[v35 + 20];
      *(_OWORD *)&v3[v35 + 16] = *(_OWORD *)&trigcache[v35 + 16];
      *(_OWORD *)&v3[v35 + 20] = v39;
      v40 = *(_OWORD *)&trigcache[v35 + 28];
      *(_OWORD *)&v3[v35 + 24] = *(_OWORD *)&trigcache[v35 + 24];
      *(_OWORD *)&v3[v35 + 28] = v40;
      v35 += 32;
      v36 += 4;
    }
    while ( v36 );
    if ( (((unsigned __int8)((unsigned __int64)(v27 - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_47;
    goto LABEL_45;
  }
  v35 = 0;
  if ( (((unsigned __int8)((unsigned __int64)(v27 - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_45:
    v41 = 4 * v35 + 16;
    v42 = -v34;
    do
    {
      v43 = *(_OWORD *)((char *)trigcache + v41);
      *(_OWORD *)((char *)v3 + v41 - 16) = *(_OWORD *)((char *)trigcache + v41 - 16);
      *(_OWORD *)((char *)v3 + v41) = v43;
      v41 += 32;
      ++v42;
    }
    while ( v42 );
  }
LABEL_47:
  if ( v27 != v4 )
  {
LABEL_32:
    v28 = v4 + ~v27;
    if ( (v4 & 7) != 0 )
    {
      v29 = -(v4 & 7);
      do
      {
        v3[v27] = trigcache[v27];
        ++v27;
        ++v29;
      }
      while ( v29 );
    }
    if ( v28 >= 7 )
    {
      v30 = v4 - v27;
      v31 = (__int64)&v3[v27 + 7];
      v32 = (__int64)&trigcache[v27 + 7];
      v33 = 0;
      do
      {
        *(_DWORD *)(v31 + 4 * v33 - 28) = *(_DWORD *)(v32 + 4 * v33 - 28);
        *(_DWORD *)(v31 + 4 * v33 - 24) = *(_DWORD *)(v32 + 4 * v33 - 24);
        *(_DWORD *)(v31 + 4 * v33 - 20) = *(_DWORD *)(v32 + 4 * v33 - 20);
        *(_DWORD *)(v31 + 4 * v33 - 16) = *(_DWORD *)(v32 + 4 * v33 - 16);
        *(_DWORD *)(v31 + 4 * v33 - 12) = *(_DWORD *)(v32 + 4 * v33 - 12);
        *(_DWORD *)(v31 + 4 * v33 - 8) = *(_DWORD *)(v32 + 4 * v33 - 8);
        *(_DWORD *)(v31 + 4 * v33 - 4) = *(_DWORD *)(v32 + 4 * v33 - 4);
        *(_DWORD *)(v31 + 4 * v33) = *(_DWORD *)(v32 + 4 * v33);
        v33 += 8;
      }
      while ( v30 != v33 );
    }
  }
}


// Address: 0x24c9070 | Name: drft_init
void __fastcall drft_init(drft_lookup *l, int n)
{
  float *v2; // r14
  int *v3; // rax
  int *v4; // r8
  int *v5; // r9
  int v6; // r14d
  __int64 v7; // r10
  int v8; // ecx
  __int64 v9; // rbx
  __int64 v10; // r12
  int v11; // r11d
  int *v12; // rdi
  int v13; // esi
  unsigned int v14; // ebp
  int v15; // eax
  int v16; // edx
  _BOOL4 v17; // r13d
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // r9d
  __int64 v21; // r10
  int v22; // esi
  __int64 v23; // rcx
  int v24; // r11d
  int v25; // edi
  int v26; // r14d
  int v27; // ebp
  float *v28; // r13
  int v29; // r14d
  float v30; // xmm1_4
  __int64 v31; // r12
  float v32; // xmm0_4
  double v33; // xmm1_8
  float v34; // xmm0_4
  int v35; // [rsp+4h] [rbp-94h]
  float *v36; // [rsp+8h] [rbp-90h]
  float v37; // [rsp+8h] [rbp-90h]
  int v38; // [rsp+10h] [rbp-88h]
  int v39; // [rsp+14h] [rbp-84h]
  int v40; // [rsp+1Ch] [rbp-7Ch]
  int v41; // [rsp+20h] [rbp-78h]
  int *v43; // [rsp+30h] [rbp-68h]
  float *v44; // [rsp+38h] [rbp-60h]
  __int64 v45; // [rsp+48h] [rbp-50h]
  __int64 v46; // [rsp+50h] [rbp-48h]
  double cosx; // [rsp+58h] [rbp-40h] BYREF
  double sinx[7]; // [rsp+60h] [rbp-38h] BYREF

  l->n = n;
  v2 = (float *)calloc(3 * n, 4u);
  l->trigcache = v2;
  v3 = (int *)calloc(0x20u, 4u);
  l->splitcache = v3;
  if ( n == 1 )
    return;
  v4 = v3;
  v36 = v2;
  v5 = v3 + 2;
  v6 = 0;
  v7 = -1;
  v8 = n;
  LODWORD(v9) = 0;
  v43 = v3;
LABEL_3:
  if ( v7 > 2 )
    v6 += 2;
  else
    v6 = dword_3E9FE0[v7 + 1];
  ++v7;
  v10 = (int)v9;
  v11 = v9 + 1;
  v12 = &v5[(int)v9];
  v13 = 0;
  v14 = v9 + 1;
  do
  {
    v9 = v10;
    v15 = v8 / v6;
    if ( v8 != v6 * (v8 / v6) )
      goto LABEL_3;
    ++v10;
    v4[v9 + 2] = v6;
    if ( v6 == 2 )
    {
      v16 = v11 + v13;
      if ( v9 )
      {
        if ( v9 > 0 )
        {
          v17 = (v16 & 1) == 0;
          if ( v16 == 2 )
          {
            v18 = 1;
            if ( !v17 )
              goto LABEL_18;
          }
          else
          {
            v19 = -1;
            do
            {
              *(_QWORD *)&v12[v19] = *(_QWORD *)&v12[v19 - 1];
              v19 -= 2;
            }
            while ( (v9 & 1) - v14 != v19 );
            v18 = -v19;
            v4 = v43;
            if ( !v17 )
              goto LABEL_18;
          }
          v4[v10 - v18 + 2] = v4[v10 - v18 + 1];
        }
LABEL_18:
        v4[2] = 2;
      }
    }
    ++v13;
    ++v12;
    ++v14;
    v8 /= v6;
  }
  while ( v15 != 1 );
  v20 = n;
  *v4 = n;
  v4[1] = v10;
  if ( (int)v9 > 0 )
  {
    v21 = (unsigned int)v9;
    v44 = &v36[n];
    v22 = 1;
    v23 = 0;
    v24 = 0;
    do
    {
      v25 = v4[v23 + 2];
      v26 = v22 * v25;
      if ( v25 >= 2 )
      {
        v27 = v20 / v26;
        v38 = v22 * v4[v23 + 2];
        v45 = v23;
        v39 = v24;
        v28 = &v44[v24];
        v46 = 4LL * (v20 / v26);
        v29 = 0;
        v35 = 0;
        v41 = v22;
        v40 = v25 - 1;
        do
        {
          v35 += v22;
          if ( v27 >= 3 )
          {
            v30 = 0.0;
            v31 = 1;
            do
            {
              v37 = v30 + 1.0;
              sincos((float)((float)((float)v35 * (float)(6.2831855 / (float)n)) * (float)(v30 + 1.0)), sinx, &cosx);
              v32 = cosx;
              v33 = sinx[0];
              v28[v31 - 1] = v32;
              v34 = v33;
              v30 = v37;
              v28[v31] = v34;
              v31 += 2;
            }
            while ( (int)v31 + 1 < v27 );
          }
          ++v29;
          v28 = (float *)((char *)v28 + v46);
          v22 = v41;
        }
        while ( v29 != v40 );
        v24 = v40 * v27 + v39;
        v20 = n;
        v4 = v43;
        v21 = (unsigned int)v9;
        v23 = v45;
        v26 = v38;
      }
      ++v23;
      v22 = v26;
    }
    while ( v23 != v21 );
  }
}


// Address: 0x24c9390 | Name: drft_clear
void __fastcall drft_clear(drft_lookup *l)
{
  float *trigcache; // rdi
  int *splitcache; // rdi

  if ( l )
  {
    trigcache = l->trigcache;
    if ( trigcache )
      free(trigcache);
    splitcache = l->splitcache;
    if ( splitcache )
      free(splitcache);
    *(_OWORD *)&l->n = 0;
    l->splitcache = 0;
  }
}


// Address: 0x24c93d0 | Name: dradf4
void __fastcall dradf4(int ido, int l1, float *cc, float *ch_0, float *wa1, float *wa2, float *wa3)
{
  __int64 v7; // r14
  __int64 v8; // r15
  int v9; // edi
  int v10; // eax
  float *v11; // rbx
  float v12; // xmm0_4
  float v13; // xmm1_4
  int v14; // r11d
  int v15; // r12d
  float *v16; // rbp
  float *v17; // r10
  float *v18; // r14
  int v19; // r15d
  int v20; // edi
  float *v21; // r13
  float *v22; // r11
  float *v23; // rsi
  float *v24; // rdi
  __int64 v25; // r12
  float v26; // xmm1_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  float v29; // xmm4_4
  float v30; // xmm2_4
  float v31; // xmm1_4
  float v32; // xmm0_4
  float v33; // xmm3_4
  float v34; // xmm2_4
  float v35; // xmm5_4
  float v36; // xmm6_4
  float v37; // xmm2_4
  float v38; // xmm3_4
  float v39; // xmm4_4
  float v40; // xmm2_4
  float v41; // xmm5_4
  float v42; // xmm8_4
  float v43; // xmm7_4
  float v44; // xmm5_4
  float v45; // xmm2_4
  float v46; // xmm6_4
  float v47; // xmm8_4
  float v48; // xmm2_4
  float v49; // xmm1_4
  float v50; // xmm0_4
  float v51; // xmm6_4
  float v52; // xmm7_4
  float v53; // xmm5_4
  float v54; // xmm7_4
  float v55; // xmm4_4
  float v56; // xmm6_4
  __int64 v57; // r8
  __int64 v58; // rsi
  __int64 v59; // rbp
  __int64 v60; // rbx
  __int64 v61; // rdi
  float v62; // xmm3_4
  float v63; // xmm4_4
  float v64; // xmm2_4
  float v65; // xmm4_4
  int v66; // [rsp+0h] [rbp-84h]
  int v68; // [rsp+Ch] [rbp-78h]
  int v70; // [rsp+1Ch] [rbp-68h]
  int v71; // [rsp+24h] [rbp-60h]
  int v72; // [rsp+30h] [rbp-54h]
  float *v73; // [rsp+34h] [rbp-50h]
  __int64 v74; // [rsp+3Ch] [rbp-48h]
  float *v75; // [rsp+44h] [rbp-40h]
  __int64 v76; // [rsp+4Ch] [rbp-38h]

  v68 = ido * l1;
  if ( l1 > 0 )
  {
    v71 = 2 * ido;
    v7 = 3 * v68;
    v8 = 2 * v68;
    v9 = 0;
    v10 = l1;
    v11 = cc;
    do
    {
      v12 = v11[v68] + v11[v7];
      v13 = *v11 + v11[v8];
      ch_0[v9] = v12 + v13;
      ch_0[4 * ido - 1 + v9] = v13 - v12;
      ch_0[2 * ido - 1 + v9] = *v11 - v11[v8];
      ch_0[v71 + v9] = v11[v7] - v11[v68];
      v11 += ido;
      v9 += 4 * ido;
      --v10;
    }
    while ( v10 );
  }
  v14 = l1;
  if ( ido >= 2 )
  {
    if ( ido == 2 )
      goto LABEL_12;
    v73 = cc;
    if ( l1 > 0 )
    {
      v15 = 2 * ido;
      v72 = 4 * ido;
      v76 = 2 * ido;
      v75 = ch_0 - 2;
      v74 = 4LL * ido;
      v16 = &cc[3 * v68];
      v17 = &cc[2 * v68];
      v18 = &cc[v68];
      v19 = 0;
      v20 = 0;
      do
      {
        v70 = v20;
        v66 = v15;
        v21 = &v75[v15];
        v22 = &v75[v76 + v15];
        v23 = &ch_0[v19];
        v24 = &ch_0[v76 + v19];
        v25 = 2;
        do
        {
          v26 = wa1[v25 - 1];
          v27 = v18[v25 - 1];
          v28 = v18[v25];
          v29 = wa1[v25 - 2] * v27;
          v30 = v27 * v26;
          v31 = (float)(v26 * v28) + v29;
          v32 = (float)(wa1[v25 - 2] * v28) - v30;
          v33 = wa2[v25 - 1];
          v34 = v17[v25 - 1];
          v35 = v17[v25];
          v36 = wa2[v25 - 2] * v34;
          v37 = v34 * v33;
          v38 = (float)(v33 * v35) + v36;
          v39 = (float)(wa2[v25 - 2] * v35) - v37;
          v40 = wa3[v25 - 1];
          v41 = v16[v25 - 1];
          v42 = v16[v25];
          v43 = wa3[v25 - 2] * v41;
          v44 = v41 * v40;
          v45 = (float)(v40 * v42) + v43;
          v46 = (float)(wa3[v25 - 2] * v42) - v44;
          v47 = v31 + v45;
          v48 = v45 - v31;
          v49 = v32 + v46;
          v50 = v32 - v46;
          v51 = cc[v25 - 1];
          v52 = cc[v25];
          v53 = v39 + v52;
          v54 = v52 - v39;
          v55 = v38 + v51;
          v56 = v51 - v38;
          v23[v25 - 1] = v47 + v55;
          v23[v25] = v53 + v49;
          *(v21 - 1) = v56 - v50;
          *v21 = v48 - v54;
          v24[v25 - 1] = v56 + v50;
          v24[v25] = v54 + v48;
          *(v22 - 1) = v55 - v47;
          *v22 = v49 - v53;
          v25 += 2;
          v21 -= 2;
          v22 -= 2;
        }
        while ( v25 < ido );
        v20 = v70 + 1;
        v19 += v72;
        v15 = v72 + v66;
        cc = (float *)((char *)cc + v74);
        v16 = (float *)((char *)v16 + v74);
        v17 = (float *)((char *)v17 + v74);
        v18 = (float *)((char *)v18 + v74);
        v14 = l1;
      }
      while ( v70 + 1 != l1 );
    }
    cc = v73;
    if ( (ido & 1) == 0 )
    {
LABEL_12:
      if ( v14 > 0 )
      {
        v57 = ido + v68 - 1;
        v58 = ido * (3 * v14 + 1) - 1;
        v59 = ido + (__int64)(2 * ido);
        v60 = ido;
        v61 = v57 + v68;
        do
        {
          v62 = cc[v58];
          v63 = (float)(cc[v57] + v62) * -0.70710677;
          v64 = (float)(cc[v57] - v62) * 0.70710677;
          ch_0[v60 - 1] = cc[v60 - 1] + v64;
          ch_0[v59 - 1] = cc[v60 - 1] - v64;
          ch_0[ido] = v63 - cc[v61];
          v65 = v63 + cc[v61];
          cc = (float *)((char *)cc + v60 * 4);
          ch_0[v59] = v65;
          ch_0 += 4 * ido;
          --v14;
        }
        while ( v14 );
      }
    }
  }
}


// Address: 0x24c9810 | Name: dradf2
void __fastcall dradf2(int ido, int l1, float *cc, float *ch_0, float *wa1)
{
  int v5; // r9d
  __int64 v6; // r14
  int v7; // ebp
  int v8; // r15d
  float *v9; // rax
  float *v10; // rax
  __int64 v11; // r11
  int v12; // r15d
  float *v13; // rbx
  int v14; // r12d
  int v15; // r13d
  float *v16; // rbp
  float *v17; // r14
  __int64 i; // rdx
  float v19; // xmm1_4
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v22; // xmm4_4
  float v23; // xmm2_4
  float v24; // xmm1_4
  float v25; // xmm0_4
  __int64 v26; // r10
  __int64 v27; // r8
  int v28; // edi
  __int64 v29; // rsi
  __int64 v30; // rax
  __int64 v31; // r13
  __int64 v32; // r9
  __int64 v33; // r11
  float *v34; // rax
  int v35; // edx
  __int64 v36; // rsi
  float *v37; // rbp
  __int64 v38; // rdi
  float *v39; // rbx
  int v40; // [rsp+0h] [rbp-40h]
  float *v41; // [rsp+8h] [rbp-38h]

  v5 = 2 * ido;
  if ( l1 > 0 )
  {
    v6 = ido * l1;
    v7 = 0;
    v8 = l1;
    v9 = cc;
    do
    {
      ch_0[v7] = *v9 + v9[v6];
      ch_0[v5 - 1 + v7] = *v9 - v9[v6];
      v9 += ido;
      v7 += v5;
      --v8;
    }
    while ( v8 );
  }
  if ( ido >= 2 )
  {
    if ( ido == 2 )
      goto LABEL_12;
    v41 = cc;
    if ( l1 > 0 )
    {
      v10 = &cc[ido * l1];
      v11 = 4LL * ido;
      v12 = 0;
      v13 = cc;
      v14 = 2 * ido;
      v15 = 0;
      do
      {
        v16 = &ch_0[v14 - 2];
        v17 = &ch_0[v12];
        for ( i = 2; i < ido; i += 2 )
        {
          v19 = wa1[i - 1];
          v20 = v10[i - 1];
          v21 = v10[i];
          v22 = wa1[i - 2] * v20;
          v23 = v20 * v19;
          v24 = (float)(v19 * v21) + v22;
          v25 = (float)(wa1[i - 2] * v21) - v23;
          v17[i] = v13[i] + v25;
          *v16 = v25 - v13[i];
          v17[i - 1] = v13[i - 1] + v24;
          *(v16 - 1) = v13[i - 1] - v24;
          v16 -= 2;
        }
        ++v15;
        v12 += v5;
        v14 += v5;
        v10 = (float *)((char *)v10 + v11);
        v13 = (float *)((char *)v13 + v11);
      }
      while ( v15 != l1 );
    }
    cc = v41;
    if ( ido % 2 != 1 )
    {
LABEL_12:
      if ( l1 > 0 )
      {
        v26 = ido;
        v27 = ido * (l1 + 1) - 1;
        v28 = l1 & 1;
        if ( l1 == 1 )
        {
          v29 = v26 - 1;
          if ( !v28 )
            return;
LABEL_19:
          ch_0[v26] = -cc[v27];
          ch_0[v26 - 1] = cc[v29];
          return;
        }
        v30 = v5;
        v31 = v26 + v5;
        v32 = 8LL * v5;
        v33 = 2 * v30;
        v34 = cc;
        v40 = l1 & 1;
        v35 = v28 - l1;
        v36 = 0;
        v37 = v34;
        v38 = 0;
        v39 = ch_0;
        do
        {
          v36 -= 2 * v26;
          v38 -= v33;
          v39[v26] = -v37[v27];
          v39[v26 - 1] = v37[v26 - 1];
          v39[v31] = -v37[v26 + v27];
          v39[v31 - 1] = v37[2 * v26 - 1];
          v39 = (float *)((char *)v39 + v32);
          v37 += 2 * v26;
          v35 += 2;
        }
        while ( v35 );
        v27 -= v36;
        v29 = v26 - v36 - 1;
        v26 -= v38;
        cc = v34;
        if ( v40 )
          goto LABEL_19;
      }
    }
  }
}


// Address: 0x24c9ac0 | Name: dradfg
void __fastcall dradfg(
        unsigned int ido,
        int ip_0,
        int l1,
        unsigned int idl1,
        float *cc,
        float *c1,
        float *c2,
        float *ch_0,
        float *ch2,
        float *wa)
{
  double v11; // xmm8_8
  double v12; // xmm1_8
  int v13; // r9d
  float *v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // r8
  float *v19; // rbx
  float *v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rbx
  __int64 v23; // rsi
  __int64 v24; // rdi
  __int128 v25; // xmm3
  __int128 v26; // xmm3
  __int128 v27; // xmm3
  __int128 v28; // xmm3
  __int64 v29; // rsi
  __int64 v30; // rbx
  __int128 v31; // xmm3
  __int64 v32; // rbp
  int v33; // ebp
  int v34; // ebx
  __int64 v35; // r15
  float *v36; // rbx
  float *v37; // rsi
  float *v38; // r9
  float *v39; // r10
  float *v40; // r8
  float *v41; // r12
  float *v42; // rax
  float *v43; // rbp
  int v44; // r13d
  __int64 v45; // r11
  __int64 v46; // r15
  int v47; // eax
  __int64 v48; // rbp
  __int64 v49; // rbx
  __int64 v50; // rsi
  __int64 v51; // r9
  __int64 v52; // r12
  int v53; // ecx
  __int64 v54; // rcx
  float *v55; // r15
  int v56; // r11d
  int v57; // r13d
  __int64 v58; // r10
  int v59; // r8d
  __int64 v60; // rdi
  __int64 v61; // rcx
  __int64 v62; // rdi
  float *v63; // rbx
  float *v64; // rsi
  __int64 v65; // r8
  __m128 v66; // xmm3
  __m128 v67; // xmm4
  __m128 v68; // xmm5
  __m128 v69; // xmm6
  __m128 v70; // xmm7
  __m128 v71; // xmm2
  __m128 v72; // xmm3
  __m128 v73; // xmm6
  __m128 v74; // xmm6
  __m128 v75; // xmm4
  float *v76; // rbx
  __int64 v77; // rdi
  float *v78; // rsi
  __int64 v79; // rbp
  int v80; // r9d
  int v81; // r11d
  int v82; // r10d
  __int64 v83; // rbx
  int v84; // ecx
  int v85; // r12d
  __int64 v86; // rdi
  int v87; // ebp
  int v88; // r9d
  __int64 v89; // r15
  int v90; // r10d
  __int64 v91; // rdi
  int v92; // r11d
  int v93; // ebx
  int v94; // r12d
  int v95; // r13d
  __int64 v96; // rax
  __int64 v97; // rsi
  float *v98; // rcx
  float *v99; // rdx
  float *v100; // rbp
  float *v101; // rsi
  int v102; // eax
  __int64 v103; // r8
  int v104; // r10d
  int v105; // r11d
  __int64 v106; // r13
  float *v107; // r9
  int v108; // r15d
  int v109; // r12d
  float *v110; // rdi
  float *v111; // rbx
  float *v112; // rcx
  float *v113; // rax
  int v114; // esi
  __int64 v115; // r8
  __int64 v116; // rbp
  int v117; // r8d
  __int64 v118; // rcx
  unsigned __int64 v119; // rdx
  __int64 v120; // rsi
  __int64 v121; // rax
  float *v122; // rdx
  float *v123; // rcx
  __int64 v124; // rsi
  __int64 v125; // rdx
  __int64 v126; // rsi
  __int64 v127; // rdi
  __int128 v128; // xmm2
  __int128 v129; // xmm2
  __int128 v130; // xmm2
  __int128 v131; // xmm2
  __int64 v132; // rsi
  __int64 v133; // rdx
  __int128 v134; // xmm2
  float v135; // xmm9_4
  float v136; // xmm8_4
  int v137; // r10d
  int v138; // ebx
  int v139; // r13d
  __int64 v140; // r12
  int v141; // eax
  int v142; // r15d
  float *v143; // r9
  int v144; // ebp
  int v145; // r11d
  __int64 v146; // rcx
  __int64 v147; // rsi
  __int64 v148; // r8
  __int64 v149; // r12
  float *v150; // rbx
  float *v151; // rcx
  float *v152; // r11
  float *v153; // r8
  float *v154; // r10
  float *v155; // r15
  float *v156; // r13
  float *v157; // r9
  int v158; // eax
  __int64 v159; // rsi
  __int64 v160; // r12
  __int64 v161; // rsi
  __int64 v162; // rcx
  int v163; // ebx
  __int64 v164; // rax
  unsigned __int64 v165; // r11
  __int64 v166; // rdi
  unsigned __int64 v167; // rax
  __m128 v168; // xmm3
  __m128 v169; // xmm2
  int v170; // eax
  int v171; // edx
  int v172; // esi
  int v173; // edi
  int v174; // r11d
  int v175; // r10d
  unsigned __int64 v176; // rsi
  unsigned __int64 v177; // rdi
  bool v178; // bl
  bool v179; // dl
  bool v180; // di
  __int64 v181; // r14
  __int64 v182; // rax
  __int64 v183; // rcx
  __int64 v184; // rdx
  __int64 v185; // rsi
  __int64 v186; // rbp
  float *v187; // r8
  float *v188; // rbx
  __m128 v189; // xmm5
  __m128 v190; // xmm4
  float *v191; // rcx
  float *v192; // rdx
  __int64 v193; // rsi
  __int64 v194; // rax
  __m128 v195; // xmm5
  int v196; // ecx
  __int64 v197; // r9
  float v198; // xmm4_4
  float *v199; // rax
  float *v200; // rcx
  float *v201; // rdx
  float *v202; // rsi
  float *v203; // rdi
  __int64 v204; // rbx
  __int64 v205; // rbp
  int v206; // r13d
  int v207; // r9d
  int v208; // r14d
  int v209; // r12d
  __m128 v210; // xmm4
  __m128 v211; // xmm5
  __int64 v212; // rax
  float *v213; // rsi
  float *v214; // rbx
  __int64 v215; // rax
  float *v216; // r11
  float *v217; // rdx
  bool v218; // r10
  bool v219; // al
  bool v220; // bl
  bool v221; // si
  bool v222; // dl
  bool v223; // bp
  bool v224; // al
  int v225; // r15d
  __int64 v226; // rdi
  __int64 v227; // rsi
  __m128 v228; // xmm6
  __m128 v229; // xmm7
  __int64 v230; // rax
  __int64 v231; // rbx
  __int64 v232; // rbp
  float v233; // xmm6_4
  float v234; // xmm7_4
  float *v235; // rbx
  float *v236; // rbp
  float *v237; // rax
  __int64 v238; // rdi
  int v239; // ecx
  __int64 v240; // r12
  unsigned __int64 v241; // rax
  __int64 v242; // r11
  __int64 v243; // r10
  int v244; // ebp
  int v245; // edx
  int v246; // edi
  __int64 v247; // r8
  __int64 v248; // rbx
  __int64 v249; // rbx
  __int64 v250; // rax
  __int64 v251; // rax
  float v252; // xmm0_4
  __int64 v253; // rcx
  float *v254; // rbx
  __int64 v255; // rsi
  float *v256; // rcx
  __int64 v257; // rax
  __m128 v258; // xmm0
  __m128 v259; // xmm1
  __m128 v260; // xmm3
  __m128 v261; // xmm0
  __m128 v262; // xmm1
  __m128 v263; // xmm0
  int v264; // r10d
  float *v265; // r14
  __int64 v266; // rsi
  __int64 v267; // r8
  unsigned int v268; // r9d
  int v269; // ebx
  __int64 v270; // rax
  __int64 v271; // r15
  __int64 v272; // rsi
  __int64 v273; // r12
  __int64 v274; // rcx
  __int64 v275; // r11
  __int64 v276; // r13
  __int64 v277; // rdx
  __int64 v278; // rbp
  int v279; // edx
  float *v280; // r8
  float *v281; // r9
  float *v282; // r10
  __int64 v283; // rbx
  float *v284; // r13
  float *v285; // r15
  float *v286; // r14
  float *v287; // r12
  __int64 v288; // rax
  float *v289; // rbp
  float *v290; // rax
  float *v291; // rdx
  int v292; // ebp
  float *v293; // r9
  __int64 v294; // r13
  unsigned __int64 v295; // r14
  __int64 v296; // r15
  float *v297; // rdi
  float *v298; // rdx
  __int64 v299; // r11
  __int64 v300; // r12
  __int64 v301; // r8
  int v302; // r10d
  __int64 v303; // rsi
  __int64 v304; // rbp
  __int64 v305; // rcx
  __int128 v306; // xmm1
  unsigned int v307; // ebx
  float *v308; // r14
  float *v309; // r13
  __int64 v310; // r9
  __int64 v311; // rsi
  float *v312; // rcx
  float *v313; // rbx
  __int64 v314; // rax
  int v315; // r11d
  int v316; // r14d
  int v317; // ebx
  __int64 v318; // rsi
  int v319; // r15d
  __int64 v320; // r8
  int v321; // edx
  int v322; // eax
  int v323; // ecx
  __int64 v324; // r13
  __int64 v325; // rdi
  __int64 v326; // r9
  __int64 v327; // rbx
  __int64 v328; // r10
  int v329; // r15d
  __int64 v330; // rcx
  float *v331; // r14
  __int64 v332; // rdx
  float *v333; // r12
  __int64 v334; // r8
  int v335; // edx
  int v336; // edi
  int v337; // r12d
  int v338; // r13d
  int v339; // r15d
  int v340; // ebx
  int v341; // r11d
  float *v342; // r14
  float *v343; // r9
  int v344; // r9d
  int v345; // r11d
  __int64 v346; // r12
  __int64 v347; // rbp
  int v348; // r13d
  int v349; // r14d
  int v350; // r15d
  float *v351; // rdi
  float *v352; // rdx
  float *v353; // rax
  float *v354; // rbx
  int v355; // r8d
  float *v356; // rsi
  __int64 v357; // r10
  unsigned __int64 v358; // [rsp+0h] [rbp-1B8h]
  __int64 v359; // [rsp+0h] [rbp-1B8h]
  int v360; // [rsp+0h] [rbp-1B8h]
  int v361; // [rsp+0h] [rbp-1B8h]
  __int64 v362; // [rsp+8h] [rbp-1B0h]
  __int64 v363; // [rsp+8h] [rbp-1B0h]
  __int64 v364; // [rsp+8h] [rbp-1B0h]
  int v365; // [rsp+8h] [rbp-1B0h]
  int v366; // [rsp+8h] [rbp-1B0h]
  __int64 v367; // [rsp+10h] [rbp-1A8h]
  __int64 v368; // [rsp+10h] [rbp-1A8h]
  __int64 v369; // [rsp+10h] [rbp-1A8h]
  int v370; // [rsp+10h] [rbp-1A8h]
  int v371; // [rsp+10h] [rbp-1A8h]
  int v373; // [rsp+20h] [rbp-198h]
  int v374; // [rsp+20h] [rbp-198h]
  int v375; // [rsp+20h] [rbp-198h]
  int v376; // [rsp+28h] [rbp-190h]
  int v377; // [rsp+28h] [rbp-190h]
  float *v378; // [rsp+28h] [rbp-190h]
  int v379; // [rsp+28h] [rbp-190h]
  unsigned __int64 v380; // [rsp+28h] [rbp-190h]
  __int64 v381; // [rsp+28h] [rbp-190h]
  __int64 v382; // [rsp+28h] [rbp-190h]
  int v383; // [rsp+28h] [rbp-190h]
  int v384; // [rsp+28h] [rbp-190h]
  int v385; // [rsp+34h] [rbp-184h]
  __int64 v387; // [rsp+40h] [rbp-178h]
  int v388; // [rsp+4Ch] [rbp-16Ch]
  int v390; // [rsp+50h] [rbp-168h]
  unsigned __int64 v391; // [rsp+58h] [rbp-160h]
  float *v392; // [rsp+58h] [rbp-160h]
  int v393; // [rsp+58h] [rbp-160h]
  int v394; // [rsp+58h] [rbp-160h]
  float *v395; // [rsp+60h] [rbp-158h]
  float *v396; // [rsp+60h] [rbp-158h]
  float *v397; // [rsp+60h] [rbp-158h]
  int v398; // [rsp+60h] [rbp-158h]
  float *v399; // [rsp+68h] [rbp-150h]
  bool v400; // [rsp+68h] [rbp-150h]
  float *v401; // [rsp+68h] [rbp-150h]
  int v402; // [rsp+68h] [rbp-150h]
  float *v403; // [rsp+68h] [rbp-150h]
  int v404; // [rsp+68h] [rbp-150h]
  unsigned __int64 v405; // [rsp+70h] [rbp-148h]
  float *v406; // [rsp+70h] [rbp-148h]
  int v407; // [rsp+70h] [rbp-148h]
  float *v408; // [rsp+70h] [rbp-148h]
  int v410; // [rsp+80h] [rbp-138h]
  float *v411; // [rsp+80h] [rbp-138h]
  float *v412; // [rsp+88h] [rbp-130h]
  __int64 v413; // [rsp+88h] [rbp-130h]
  int v414; // [rsp+88h] [rbp-130h]
  __int64 v415; // [rsp+90h] [rbp-128h]
  __int64 v416; // [rsp+98h] [rbp-120h]
  __int64 v417; // [rsp+A0h] [rbp-118h]
  bool v418; // [rsp+A0h] [rbp-118h]
  float *v419; // [rsp+A0h] [rbp-118h]
  int v420; // [rsp+ACh] [rbp-10Ch]
  __int64 v421; // [rsp+B0h] [rbp-108h]
  int v422; // [rsp+B8h] [rbp-100h]
  __int64 v423; // [rsp+C0h] [rbp-F8h]
  unsigned __int64 v424; // [rsp+C0h] [rbp-F8h]
  int v425; // [rsp+C8h] [rbp-F0h]
  __int64 v426; // [rsp+C8h] [rbp-F0h]
  int v427; // [rsp+D0h] [rbp-E8h]
  int v428; // [rsp+D8h] [rbp-E0h]
  __int64 v429; // [rsp+D8h] [rbp-E0h]
  float *v430; // [rsp+E0h] [rbp-D8h]
  int v431; // [rsp+E0h] [rbp-D8h]
  float *v432; // [rsp+E8h] [rbp-D0h]
  int v433; // [rsp+E8h] [rbp-D0h]
  float *v434; // [rsp+F0h] [rbp-C8h]
  int v435; // [rsp+FCh] [rbp-BCh]
  int v436; // [rsp+100h] [rbp-B8h]
  int v437; // [rsp+104h] [rbp-B4h]
  __int64 v438; // [rsp+108h] [rbp-B0h]
  float *v439; // [rsp+110h] [rbp-A8h]
  float *v440; // [rsp+118h] [rbp-A0h]
  float *v441; // [rsp+120h] [rbp-98h]
  float *v442; // [rsp+128h] [rbp-90h]
  __int64 v443; // [rsp+130h] [rbp-88h]
  __int64 v444; // [rsp+138h] [rbp-80h]
  float *v445; // [rsp+140h] [rbp-78h]
  __int64 v446; // [rsp+148h] [rbp-70h]
  __int64 v447; // [rsp+150h] [rbp-68h]
  __int64 v448; // [rsp+158h] [rbp-60h]
  float *v449; // [rsp+160h] [rbp-58h]
  float *v450; // [rsp+168h] [rbp-50h]
  float *v451; // [rsp+170h] [rbp-48h]
  double cosx; // [rsp+178h] [rbp-40h] BYREF
  double sinx[7]; // [rsp+180h] [rbp-38h] BYREF

  v387 = ido;
  sincos((float)(6.2831855 / (float)ip_0), sinx, &cosx);
  v11 = sinx[0];
  v12 = cosx;
  v385 = (ip_0 + 1) >> 1;
  v423 = ido - 1;
  v420 = (int)v423 >> 1;
  if ( ido == 1 )
    goto LABEL_80;
  v13 = l1;
  v14 = ch_0;
  if ( (int)idl1 <= 0 )
    goto LABEL_23;
  if ( idl1 <= 7 || &c2[idl1] > ch2 && &ch2[idl1] > c2 )
  {
    v15 = 0;
LABEL_7:
    v16 = idl1 + ~v15;
    if ( (idl1 & 7) != 0 )
    {
      v17 = -(__int64)(idl1 & 7);
      do
      {
        ch2[v15] = c2[v15];
        ++v15;
        ++v17;
      }
      while ( v17 );
    }
    if ( v16 >= 7 )
    {
      v18 = idl1 - v15;
      v19 = &ch2[v15 + 7];
      v20 = &c2[v15 + 7];
      v21 = 0;
      do
      {
        v19[v21 - 7] = v20[v21 - 7];
        v19[v21 - 6] = v20[v21 - 6];
        v19[v21 - 5] = v20[v21 - 5];
        v19[v21 - 4] = v20[v21 - 4];
        v19[v21 - 3] = v20[v21 - 3];
        v19[v21 - 2] = v20[v21 - 2];
        v19[v21 - 1] = v20[v21 - 1];
        v19[v21] = v20[v21];
        v21 += 8;
      }
      while ( v18 != v21 );
    }
    goto LABEL_23;
  }
  v15 = idl1 & 0xFFFFFFF8;
  v22 = ((unsigned __int8)((unsigned __int64)(v15 - 8) >> 3) + 1) & 3;
  if ( (unsigned __int64)(v15 - 8) < 0x18 )
  {
    v23 = 0;
    if ( (((unsigned __int8)((unsigned __int64)(v15 - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_22;
    goto LABEL_20;
  }
  v24 = v22 - (((unsigned __int64)(v15 - 8) >> 3) + 1);
  v23 = 0;
  do
  {
    v25 = *(_OWORD *)&c2[v23 + 4];
    *(_OWORD *)&ch2[v23] = *(_OWORD *)&c2[v23];
    *(_OWORD *)&ch2[v23 + 4] = v25;
    v26 = *(_OWORD *)&c2[v23 + 12];
    *(_OWORD *)&ch2[v23 + 8] = *(_OWORD *)&c2[v23 + 8];
    *(_OWORD *)&ch2[v23 + 12] = v26;
    v27 = *(_OWORD *)&c2[v23 + 20];
    *(_OWORD *)&ch2[v23 + 16] = *(_OWORD *)&c2[v23 + 16];
    *(_OWORD *)&ch2[v23 + 20] = v27;
    v28 = *(_OWORD *)&c2[v23 + 28];
    *(_OWORD *)&ch2[v23 + 24] = *(_OWORD *)&c2[v23 + 24];
    *(_OWORD *)&ch2[v23 + 28] = v28;
    v23 += 32;
    v24 += 4;
  }
  while ( v24 );
  if ( (((unsigned __int8)((unsigned __int64)(v15 - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_20:
    v29 = 4 * v23 + 16;
    v30 = -v22;
    do
    {
      v31 = *(_OWORD *)((char *)c2 + v29);
      *(_OWORD *)((char *)ch2 + v29 - 16) = *(_OWORD *)((char *)c2 + v29 - 16);
      *(_OWORD *)((char *)ch2 + v29) = v31;
      v29 += 32;
      ++v30;
    }
    while ( v30 );
  }
LABEL_22:
  if ( v15 != idl1 )
    goto LABEL_7;
LABEL_23:
  if ( ip_0 >= 2 )
  {
    v32 = 3LL * (int)v387;
    v412 = &ch_0[v32];
    v399 = &c1[v32];
    v33 = 1;
    v34 = v387 * l1;
    do
    {
      if ( v13 > 0 )
      {
        v376 = v33;
        v373 = v34;
        v35 = v34;
        if ( (unsigned int)(l1 - 1) >= 3 )
        {
          v36 = &c1[v34];
          v37 = &v14[v35];
          v38 = &v412[v35];
          v39 = &v399[v35];
          v40 = &ch_0[2 * (int)v387 + v35];
          v41 = &c1[2 * (int)v387 + v35];
          v42 = &v14[(int)v387 + v35];
          v43 = &c1[(int)v387 + v35];
          v44 = (l1 & 3) - l1;
          v45 = 0;
          do
          {
            v37[v45] = v36[v45];
            v42[v45] = v43[v45];
            v40[v45] = v41[v45];
            v38[v45] = v39[v45];
            v35 += (int)v387 + (int)v387 + (int)v387 + (__int64)(int)v387;
            v45 += 4LL * (int)v387;
            v44 += 4;
          }
          while ( v44 );
        }
        v13 = l1;
        v14 = ch_0;
        v33 = v376;
        v34 = v373;
        if ( (l1 & 3) != 0 )
        {
          v46 = v35;
          v47 = -(l1 & 3);
          do
          {
            ch_0[v46] = c1[v46];
            v46 += (int)v387;
            ++v47;
          }
          while ( v47 );
        }
      }
      ++v33;
      v34 += v387 * l1;
    }
    while ( v33 != ip_0 );
  }
  if ( v420 <= v13 )
  {
    v48 = v387;
    if ( ip_0 >= 2 )
    {
      v80 = v387 * l1 + 2;
      v81 = 1;
      v82 = -1;
      do
      {
        if ( (int)v48 >= 3 )
        {
          v83 = v82;
          v84 = 2;
          v85 = v80;
          do
          {
            if ( l1 > 0 )
            {
              v86 = v85;
              v87 = l1;
              do
              {
                v14[v86 - 1] = (float)(wa[v83 + 2] * c1[v86]) + (float)(wa[v83 + 1] * c1[v86 - 1]);
                v14[v86] = (float)(wa[v83 + 1] * c1[v86]) - (float)(wa[v83 + 2] * c1[v86 - 1]);
                v86 += (int)v387;
                --v87;
              }
              while ( v87 );
            }
            v83 += 2;
            v84 += 2;
            v85 += 2;
            v48 = v387;
          }
          while ( v84 < (int)v387 );
        }
        ++v81;
        v80 += v387 * l1;
        v82 += v48;
      }
      while ( v81 != ip_0 );
    }
  }
  else
  {
    v48 = v387;
    if ( ip_0 >= 2 )
    {
      v49 = ((_DWORD)v387 - 3) & 0xFFFFFFFE;
      v432 = &wa[v49 + 3];
      v50 = v423 & 6;
      v413 = v49 + 2 - v50;
      v428 = ((v387 + 1) & 0xFFFFFFFE) - v50;
      v395 = v14 + 1;
      v405 = (unsigned __int64)&v14[v49 + 3];
      v400 = v14 + 1 < &c1[v49 + 3] && (unsigned __int64)(c1 + 1) < v405;
      v51 = ((unsigned int)(v387 - 3) >> 1) + 1;
      v52 = (((unsigned int)(v387 - 3) >> 1) + 1) & 0xFFFFFFFC;
      v430 = wa + 1;
      v53 = 1;
      v425 = -1;
      v410 = 0;
      v427 = v387 * l1;
      v388 = v387 * l1;
      while ( 1 )
      {
        v422 = v53;
        if ( l1 > 0 )
          break;
LABEL_49:
        v53 = v422 + 1;
        v425 += v48;
        v388 += v427;
        ++v410;
        if ( v422 + 1 == ip_0 )
          goto LABEL_60;
      }
      v54 = (int)v48 * v410 - 1;
      v417 = v413 + v54;
      v55 = &v430[v425];
      v358 = (unsigned __int64)&v430[v54];
      v391 = (unsigned __int64)&v432[v54];
      v56 = 0;
      v57 = v388;
      while ( 1 )
      {
        v58 = v48;
        if ( (int)v48 >= 3 )
        {
          v59 = 2;
          if ( (unsigned int)v51 >= 4 )
          {
            v62 = v427 + v410 * v427 + (int)v387 * v56;
            if ( v400 || (unsigned __int64)&v395[v62] < v391 && v358 < v405 + 4 * v62 )
            {
              v60 = v57;
              v61 = v425;
              v58 = v387;
            }
            else
            {
              v60 = v413 + v62;
              v63 = &v395[v57];
              v64 = &c1[v57 + 1];
              v65 = 0;
              do
              {
                v66 = *(__m128 *)&v55[2 * v65 + 4];
                v67 = *(__m128 *)&v64[2 * v65];
                v68 = *(__m128 *)&v64[2 * v65 + 4];
                v69 = *(__m128 *)&v55[2 * v65];
                v70 = _mm_shuffle_ps(v69, v66, 136);
                v71 = _mm_shuffle_ps(v69, v66, 221);
                v72 = _mm_mul_ps(v66, v68);
                v73 = _mm_mul_ps(v69, v67);
                v74 = _mm_add_ps(_mm_shuffle_ps(v73, v72, 221), _mm_shuffle_ps(v73, v72, 136));
                v75 = _mm_sub_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v67, v68, 221), v70),
                        _mm_mul_ps(_mm_shuffle_ps(v67, v68, 136), v71));
                *(__m128 *)&v63[2 * v65 + 4] = _mm_unpackhi_ps(v74, v75);
                *(__m128 *)&v63[2 * v65] = _mm_unpacklo_ps(v74, v75);
                v65 += 4;
              }
              while ( v52 != v65 );
              v61 = v417;
              v59 = v428;
              v58 = v387;
              if ( v52 == v51 )
                goto LABEL_48;
            }
          }
          else
          {
            v60 = v57;
            v61 = v425;
            v58 = v387;
          }
          v76 = &c1[v60 + 2];
          v77 = (__int64)&v14[v60 + 2];
          v78 = &wa[v61 + 2];
          v79 = 0;
          do
          {
            *(float *)(v77 + 4 * v79 - 4) = (float)(v78[v79] * v76[v79]) + (float)(v78[v79 - 1] * v76[v79 - 1]);
            *(float *)(v77 + 4 * v79) = (float)(v78[v79 - 1] * v76[v79]) - (float)(v78[v79] * v76[v79 - 1]);
            v79 += 2;
          }
          while ( v59 + (int)v79 < (int)v58 );
        }
LABEL_48:
        ++v56;
        v57 += v58;
        v48 = v58;
        if ( v56 == l1 )
          goto LABEL_49;
      }
    }
  }
LABEL_60:
  if ( v420 >= l1 )
  {
    if ( ip_0 >= 3 )
    {
      v104 = v48 * l1;
      v105 = v48 * l1 * (ip_0 - 1);
      v378 = ch_0 + 2;
      v106 = 4LL * (int)v48;
      v107 = c1 + 2;
      v108 = 1;
      v109 = v48 * l1;
      do
      {
        if ( l1 > 0 )
        {
          v110 = &v378[v109];
          v111 = &v107[v109];
          v112 = &v378[v105];
          v113 = &v107[v105];
          v114 = 0;
          do
          {
            v115 = v48;
            if ( (int)v48 >= 3 )
            {
              v116 = 0;
              do
              {
                v111[v116 - 1] = v110[v116 - 1] + v112[v116 - 1];
                v113[v116 - 1] = v110[v116] - v112[v116];
                v111[v116] = v110[v116] + v112[v116];
                v113[v116] = v112[v116 - 1] - v110[v116 - 1];
                v116 += 2;
              }
              while ( (int)v116 + 2 < (int)v115 );
            }
            ++v114;
            v110 = (float *)((char *)v110 + v106);
            v111 = (float *)((char *)v111 + v106);
            v112 = (float *)((char *)v112 + v106);
            v113 = (float *)((char *)v113 + v106);
            v48 = v115;
          }
          while ( v114 != l1 );
        }
        ++v108;
        v105 -= v104;
        v109 += v104;
      }
      while ( v108 < v385 );
    }
  }
  else if ( ip_0 >= 3 )
  {
    v88 = v48 * (l1 * (ip_0 - 1) - 1) + 2;
    v377 = v48 * l1;
    v89 = (int)v48;
    v90 = v48 * (l1 - 1) + 2;
    v91 = 4LL * (int)v48;
    v92 = 1;
    do
    {
      if ( (int)v48 >= 3 )
      {
        v93 = 2;
        v94 = v90;
        v95 = v88;
        do
        {
          if ( l1 > 0 )
          {
            v96 = v89 + v94;
            v97 = v89 + v95;
            v98 = &ch_0[v96];
            v99 = &c1[v96];
            v100 = &ch_0[v97];
            v101 = &c1[v97];
            v102 = l1;
            v103 = 0;
            do
            {
              *(float *)((char *)v99 + v103 - 4) = *(float *)((char *)v98 + v103 - 4)
                                                 + *(float *)((char *)v100 + v103 - 4);
              *(float *)((char *)v101 + v103 - 4) = *(float *)((char *)v98 + v103) - *(float *)((char *)v100 + v103);
              *(float *)((char *)v99 + v103) = *(float *)((char *)v98 + v103) + *(float *)((char *)v100 + v103);
              *(float *)((char *)v101 + v103) = *(float *)((char *)v100 + v103 - 4) - *(float *)((char *)v98 + v103 - 4);
              v103 += v91;
              --v102;
            }
            while ( v102 );
          }
          v93 += 2;
          v95 += 2;
          v94 += 2;
          LODWORD(v48) = v387;
        }
        while ( v93 < (int)v387 );
      }
      ++v92;
      v88 -= v377;
      v90 += v377;
    }
    while ( v92 < v385 );
  }
LABEL_80:
  v117 = idl1;
  if ( (int)idl1 <= 0 )
    goto LABEL_101;
  if ( idl1 >= 8 && (&ch2[idl1] <= c2 || &c2[idl1] <= ch2) )
  {
    v118 = idl1 & 0xFFFFFFF8;
    v125 = ((unsigned __int8)((unsigned __int64)(v118 - 8) >> 3) + 1) & 3;
    if ( (unsigned __int64)(v118 - 8) >= 0x18 )
    {
      v127 = v125 - (((unsigned __int64)(v118 - 8) >> 3) + 1);
      v126 = 0;
      do
      {
        v128 = *(_OWORD *)&ch2[v126 + 4];
        *(_OWORD *)&c2[v126] = *(_OWORD *)&ch2[v126];
        *(_OWORD *)&c2[v126 + 4] = v128;
        v129 = *(_OWORD *)&ch2[v126 + 12];
        *(_OWORD *)&c2[v126 + 8] = *(_OWORD *)&ch2[v126 + 8];
        *(_OWORD *)&c2[v126 + 12] = v129;
        v130 = *(_OWORD *)&ch2[v126 + 20];
        *(_OWORD *)&c2[v126 + 16] = *(_OWORD *)&ch2[v126 + 16];
        *(_OWORD *)&c2[v126 + 20] = v130;
        v131 = *(_OWORD *)&ch2[v126 + 28];
        *(_OWORD *)&c2[v126 + 24] = *(_OWORD *)&ch2[v126 + 24];
        *(_OWORD *)&c2[v126 + 28] = v131;
        v126 += 32;
        v127 += 4;
      }
      while ( v127 );
      if ( (((unsigned __int8)((unsigned __int64)(v118 - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_100:
        if ( v118 == idl1 )
          goto LABEL_101;
        goto LABEL_85;
      }
    }
    else
    {
      v126 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v118 - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_100;
    }
    v132 = 4 * v126 + 16;
    v133 = -v125;
    do
    {
      v134 = *(_OWORD *)((char *)ch2 + v132);
      *(_OWORD *)((char *)c2 + v132 - 16) = *(_OWORD *)((char *)ch2 + v132 - 16);
      *(_OWORD *)((char *)c2 + v132) = v134;
      v132 += 32;
      ++v133;
    }
    while ( v133 );
    goto LABEL_100;
  }
  v118 = 0;
LABEL_85:
  v119 = idl1 + ~v118;
  if ( (idl1 & 7) != 0 )
  {
    v120 = -(__int64)(idl1 & 7);
    do
    {
      c2[v118] = ch2[v118];
      ++v118;
      ++v120;
    }
    while ( v120 );
  }
  if ( v119 >= 7 )
  {
    v121 = idl1 - v118;
    v122 = &c2[v118 + 7];
    v123 = &ch2[v118 + 7];
    v124 = 0;
    do
    {
      v122[v124 - 7] = v123[v124 - 7];
      v122[v124 - 6] = v123[v124 - 6];
      v122[v124 - 5] = v123[v124 - 5];
      v122[v124 - 4] = v123[v124 - 4];
      v122[v124 - 3] = v123[v124 - 3];
      v122[v124 - 2] = v123[v124 - 2];
      v122[v124 - 1] = v123[v124 - 1];
      v122[v124] = v123[v124];
      v124 += 8;
    }
    while ( v121 != v124 );
  }
LABEL_101:
  if ( ip_0 >= 3 )
  {
    v135 = v12;
    v136 = v11;
    v137 = l1;
    v138 = v387 * (l1 - 1);
    v139 = v387 * l1;
    v140 = (int)v387;
    v141 = ip_0 * idl1 + v387 * ~l1;
    v142 = l1 & 1;
    v406 = &c1[2 * (int)v387];
    v143 = ch_0;
    v401 = &ch_0[2 * (int)v387];
    v144 = 1;
    v145 = v385;
    do
    {
      if ( v137 > 0 )
      {
        v146 = v141;
        v147 = v138;
        if ( v137 != 1 )
        {
          v374 = v141;
          v379 = v138;
          v148 = v140 + v141;
          v149 = v140 + v138;
          v150 = &v406[v141];
          v367 = v141;
          v151 = &v401[v141];
          v152 = &v143[v148];
          v153 = &c1[v148];
          v154 = &v406[v147];
          v362 = v147;
          v155 = &v401[v147];
          v156 = &v143[v149];
          v157 = &c1[v149];
          v158 = (l1 & 1) - l1;
          v159 = 0;
          v160 = 0;
          do
          {
            v157[v159] = v156[v159] + v152[v159];
            v153[v159] = v152[v159] - v156[v159];
            v154[v159] = v155[v159] + v151[v159];
            v160 -= 2LL * (int)v387;
            v150[v159] = v151[v159] - v155[v159];
            v159 += 2LL * (int)v387;
            v158 += 2;
          }
          while ( v158 );
          v146 = v367 - v160;
          v147 = v362 - v160;
          v137 = l1;
          v143 = ch_0;
          v145 = v385;
          v117 = idl1;
          v138 = v379;
          v139 = v387 * l1;
          v140 = (int)v387;
          v141 = v374;
          v142 = l1 & 1;
        }
        if ( v142 )
        {
          v161 = v140 + v147;
          v162 = v140 + v146;
          c1[v161] = v143[v161] + v143[v162];
          c1[v162] = v143[v162] - v143[v161];
        }
      }
      ++v144;
      v138 += v139;
      v141 -= v139;
    }
    while ( v144 < v145 );
    v163 = v117 * (ip_0 - 1);
    v402 = v117 * (ip_0 - 2);
    v164 = (unsigned int)(v117 - 1);
    v451 = &ch2[v164 + 1];
    v407 = -v117;
    v434 = &c2[v164 + 1];
    v165 = v164 + 1;
    v450 = &c2[v117 + (unsigned __int64)(unsigned int)v117];
    v166 = v117 & 0xFFFFFFFC;
    v448 = v166 - 4;
    v167 = (unsigned __int64)(v166 - 4) >> 2;
    v447 = ((_BYTE)v167 + 1) & 1;
    v449 = &c2[v163 + (unsigned __int64)(unsigned int)v117];
    v380 = v165;
    v426 = v117 & 3;
    v429 = v165 - v426;
    v446 = v447 - v167 - 1;
    v168.m128_i32[0] = 0;
    v169 = (__m128)0x3F800000u;
    v414 = 2 * v117;
    v441 = &ch2[v117];
    v421 = (unsigned int)v117;
    v442 = &c2[v117];
    v440 = &c2[v117];
    v439 = &c2[v163];
    v415 = v163;
    v444 = v166 + v163;
    v416 = v117;
    v438 = v166;
    v443 = v166 + v117;
    v445 = ch2 + 4;
    v170 = 1;
    v171 = 0;
    v435 = v163;
    v172 = v163;
    v173 = v117;
    v174 = v385;
    v175 = v117;
    while ( 1 )
    {
      v433 = v170;
      v195 = v169;
      v431 = v171;
      v196 = v435 + v407 * v171;
      v437 = v172;
      v363 = v172;
      v436 = v173;
      v359 = v173;
      v197 = v175 + v175 * v171;
      v392 = &ch2[v197];
      v181 = v196;
      v396 = &ch2[v196];
      v169.m128_f32[0] = (float)(v169.m128_f32[0] * v135) - (float)(v168.m128_f32[0] * v136);
      v198 = v168.m128_f32[0] * v135;
      v195.m128_f32[0] = v195.m128_f32[0] * v136;
      v168 = v195;
      v168.m128_f32[0] = v195.m128_f32[0] + v198;
      v188 = c2;
      if ( v175 <= 0 )
        goto LABEL_138;
      if ( (unsigned int)v175 <= 3 )
      {
        v187 = ch2;
        v182 = v172;
        v183 = v415;
        v184 = v416;
        v185 = v173;
        v186 = 0;
        goto LABEL_136;
      }
      v176 = (unsigned __int64)&v441[v197];
      v368 = v196;
      v177 = (unsigned __int64)&v441[v196];
      v418 = (unsigned __int64)v392 < v177;
      v178 = v177 > (unsigned __int64)c2;
      v179 = (unsigned __int64)v440 < v177;
      v180 = (unsigned __int64)v439 < v177;
      if ( (unsigned __int64)v396 < v176 && v418 )
      {
        v182 = v363;
        v183 = v415;
        v184 = v416;
        v185 = v359;
        v186 = 0;
        v175 = idl1;
        v187 = ch2;
        v188 = c2;
        v181 = v368;
        goto LABEL_136;
      }
      if ( v176 > (unsigned __int64)c2 && v392 < v442 || (unsigned __int64)v440 < v176 && v392 < v450 )
      {
        v182 = v363;
        v183 = v415;
        v184 = v416;
        v185 = v359;
        v186 = 0;
        v175 = idl1;
LABEL_131:
        v187 = ch2;
        v188 = c2;
        v181 = v368;
LABEL_136:
        v199 = &v187[v182];
        v200 = &v188[v183];
        v201 = &v188[v184];
        v202 = &v187[v185];
        v203 = &v188[v186];
        v204 = v421 - v186;
        v205 = 0;
        do
        {
          v202[v205] = (float)(v201[v205] * v169.m128_f32[0]) + v203[v205];
          v199[v205] = v200[v205] * v168.m128_f32[0];
          ++v205;
        }
        while ( v204 != v205 );
        goto LABEL_138;
      }
      v175 = idl1;
      if ( (unsigned __int64)v439 < v176 && v392 < v449 )
      {
        v182 = v363;
        v183 = v415;
        v184 = v416;
        v185 = v359;
        v186 = 0;
        goto LABEL_131;
      }
      v181 = v196;
      if ( v178 && v396 < v442 || v179 && v396 < v450 )
      {
        v182 = v363;
        v183 = v415;
        v184 = v416;
        v185 = v359;
        v186 = 0;
        v187 = ch2;
        v188 = c2;
        goto LABEL_136;
      }
      v182 = v363;
      v183 = v415;
      v184 = v416;
      v185 = v359;
      v186 = 0;
      v187 = ch2;
      v188 = c2;
      if ( v180 && v396 < v449 )
        goto LABEL_136;
      v189 = _mm_shuffle_ps(v169, v169, 0);
      v190 = _mm_shuffle_ps(v168, v168, 0);
      if ( v448 )
      {
        v191 = &v445[v363];
        v192 = &v445[v359];
        v193 = v446;
        v194 = 0;
        do
        {
          *(__m128 *)&v192[v194 - 4] = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v440[v194], v189), *(__m128 *)&c2[v194]);
          *(__m128 *)&v191[v194 - 4] = _mm_mul_ps(*(__m128 *)&v439[v194], v190);
          *(__m128 *)&v192[v194] = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v440[v194 + 4], v189), *(__m128 *)&c2[v194 + 4]);
          *(__m128 *)&v191[v194] = _mm_mul_ps(*(__m128 *)&v439[v194 + 4], v190);
          v194 += 8;
          v193 += 2;
        }
        while ( v193 );
        if ( v447 )
        {
LABEL_123:
          *(__m128 *)&ch2[v194 + v359] = _mm_add_ps(_mm_mul_ps(v189, *(__m128 *)&c2[v194 + v416]), *(__m128 *)&c2[v194]);
          *(__m128 *)&ch2[v194 + v363] = _mm_mul_ps(v190, *(__m128 *)&c2[v194 + v415]);
        }
      }
      else
      {
        v194 = 0;
        if ( v447 )
          goto LABEL_123;
      }
      if ( v438 != v421 )
      {
        v186 = v438;
        v182 = v438 + v363;
        v185 = v359 + v438;
        v183 = v444;
        v184 = v443;
        goto LABEL_136;
      }
LABEL_138:
      if ( ip_0 >= 5 )
      {
        v411 = &v451[v181];
        v419 = &v451[v197];
        v206 = 2;
        v207 = 0;
        v208 = v414;
        v209 = v402;
        v210 = v169;
        v211.m128_i32[0] = v168.m128_i32[0];
        while ( 1 )
        {
          v233 = v168.m128_f32[0] * v211.m128_f32[0];
          v234 = v211.m128_f32[0];
          v211 = v210;
          v210 = v169;
          v210.m128_f32[0] = (float)(v169.m128_f32[0] * v211.m128_f32[0]) - v233;
          v211.m128_f32[0] = (float)(v211.m128_f32[0] * v168.m128_f32[0]) + (float)(v234 * v169.m128_f32[0]);
          if ( v175 > 0 )
            break;
LABEL_156:
          ++v206;
          v209 -= v175;
          v208 += v175;
          ++v207;
          if ( v206 >= v174 )
            goto LABEL_157;
        }
        v227 = v209;
        v226 = v208;
        v225 = 0;
        if ( v380 >= 4 )
        {
          v212 = v414 + v175 * v207;
          v213 = &c2[v212];
          v214 = &v434[v212];
          v215 = v402 + v407 * v207;
          v216 = &c2[v215];
          v217 = &v434[v215];
          v218 = v392 < v411 && v396 < v419 || v392 < v214 && v213 < v419;
          v219 = v392 < v217;
          v220 = v396 < v214;
          v221 = v213 < v411;
          v222 = v396 < v217;
          v223 = v216 < v411;
          if ( v218 )
          {
            v231 = v359;
            v232 = v363;
            v174 = v385;
            v175 = idl1;
            v227 = v209;
            v226 = v208;
            v225 = 0;
            goto LABEL_154;
          }
          v224 = v216 < v419 && v219;
          v174 = v385;
          v175 = idl1;
          v225 = 0;
          if ( v224 )
          {
            v231 = v359;
            v232 = v363;
            v227 = v209;
            v226 = v208;
            goto LABEL_154;
          }
          v226 = v208;
          if ( v221 && v220 )
          {
            v231 = v359;
            v232 = v363;
            v227 = v209;
            goto LABEL_154;
          }
          v227 = v209;
          if ( !v223 || !v222 )
          {
            v226 = v429 + v208;
            v227 = v429 + v209;
            v228 = _mm_shuffle_ps(v210, v210, 0);
            v229 = _mm_shuffle_ps(v211, v211, 0);
            v230 = 0;
            do
            {
              *(__m128 *)&ch2[v359 + v230] = _mm_add_ps(
                                               *(__m128 *)&ch2[v359 + v230],
                                               _mm_mul_ps(*(__m128 *)&c2[v208 + v230], v228));
              *(__m128 *)&ch2[v363 + v230] = _mm_add_ps(
                                               *(__m128 *)&ch2[v363 + v230],
                                               _mm_mul_ps(*(__m128 *)&c2[v209 + v230], v229));
              v230 += 4;
            }
            while ( v429 != v230 );
            v231 = v429 + v359;
            v232 = v429 + v363;
            v225 = v429;
            if ( !(_DWORD)v426 )
              goto LABEL_156;
            goto LABEL_154;
          }
        }
        v231 = v359;
        v232 = v363;
LABEL_154:
        v235 = &ch2[v231];
        v236 = &ch2[v232];
        v237 = &c2[v226];
        v238 = 0;
        do
        {
          v235[v238] = (float)(v237[v238] * v210.m128_f32[0]) + v235[v238];
          v236[v238] = (float)(c2[v227 + v238] * v211.m128_f32[0]) + v236[v238];
          ++v238;
        }
        while ( v175 - v225 != (_DWORD)v238 );
        goto LABEL_156;
      }
LABEL_157:
      v170 = v433 + 1;
      v173 = v175 + v436;
      v172 = v437 - v175;
      v171 = v431 + 1;
      if ( v433 + 1 >= v174 )
      {
        v239 = v175;
        v240 = (unsigned int)v421 & 0xFFFFFFF8;
        v241 = (unsigned __int64)(v240 - 8) >> 3;
        v242 = ((_BYTE)v241 + 1) & 1;
        v243 = v242 - v241 - 1;
        v244 = 1;
        v245 = 0;
        v246 = v239;
LABEL_162:
        if ( v239 <= 0 )
          goto LABEL_179;
        v247 = v246;
        if ( idl1 < 8 || (v250 = (int)(idl1 + idl1 * v245), &v442[v250] > ch2) && &c2[v250] < v441 )
        {
          v248 = 0;
          goto LABEL_167;
        }
        if ( v240 == 8 )
        {
          v249 = 0;
          if ( v242 )
            goto LABEL_177;
        }
        else
        {
          v256 = &c2[v246 + 12];
          v257 = v243;
          v249 = 0;
          do
          {
            v258 = _mm_add_ps(*(__m128 *)&ch2[v249 + 4], *(__m128 *)&v256[v249 - 8]);
            v259 = *(__m128 *)&ch2[v249 + 8];
            v260 = *(__m128 *)&ch2[v249 + 12];
            *(__m128 *)&ch2[v249] = _mm_add_ps(*(__m128 *)&ch2[v249], *(__m128 *)&c2[v246 + v249]);
            *(__m128 *)&ch2[v249 + 4] = v258;
            v261 = _mm_add_ps(*(__m128 *)&v256[v249 - 4], v259);
            v262 = _mm_add_ps(*(__m128 *)&v256[v249], v260);
            *(__m128 *)&ch2[v249 + 8] = v261;
            *(__m128 *)&ch2[v249 + 12] = v262;
            v249 += 16;
            v257 += 2;
          }
          while ( v257 );
          if ( v242 )
          {
LABEL_177:
            v263 = _mm_add_ps(*(__m128 *)&ch2[v249 + 4], *(__m128 *)&c2[v249 + 4 + v246]);
            *(__m128 *)&ch2[v249] = _mm_add_ps(*(__m128 *)&ch2[v249], *(__m128 *)&c2[v249 + v246]);
            *(__m128 *)&ch2[v249 + 4] = v263;
          }
        }
        if ( v240 != v421 )
        {
          v247 = v240 + v246;
          v248 = (unsigned int)v421 & 0xFFFFFFF8;
LABEL_167:
          v251 = ~v248;
          if ( (v421 & 1) != 0 )
          {
            v252 = c2[v247++];
            ch2[v248] = v252 + ch2[v248];
            v248 |= 1uLL;
          }
          if ( v251 != -v421 )
          {
            v253 = v421 - v248;
            v254 = &ch2[v248 + 1];
            v255 = 0;
            do
            {
              v254[v255 - 1] = c2[v247 + v255] + v254[v255 - 1];
              v254[v255] = c2[v247 + 1 + v255] + v254[v255];
              v255 += 2;
            }
            while ( v253 != v255 );
          }
        }
LABEL_179:
        ++v244;
        v239 = idl1;
        v246 += idl1;
        ++v245;
        if ( v244 >= v385 )
          break;
        goto LABEL_162;
      }
    }
  }
  v264 = l1;
  if ( (int)v387 >= l1 )
  {
    v293 = ch_0;
    if ( l1 <= 0 )
      goto LABEL_211;
    v294 = (int)v387;
    v295 = v423 + 1;
    v296 = v423 + 1 - (v387 & 7);
    v297 = ch_0 + 4;
    v298 = cc + 4;
    v382 = (int)v387 * ip_0;
    v299 = 0;
    v300 = 0;
    v301 = 0;
    v424 = v423 + 1;
    while ( 1 )
    {
      if ( (int)v387 > 0 )
      {
        v302 = 0;
        if ( v295 < 8 )
        {
          v303 = v300;
          v304 = v301;
LABEL_203:
          v307 = v387 + ~v302;
          if ( (((_BYTE)v387 - (_BYTE)v302) & 3) != 0 )
          {
            v364 = v303;
            v308 = &cc[v303];
            v309 = &v293[v304];
            v310 = 0;
            v311 = 0;
            do
            {
              v308[v311] = v309[v311];
              ++v311;
              --v310;
            }
            while ( -(((_BYTE)v387 - (_BYTE)v302) & 3) != (_DWORD)v310 );
            v303 = v364 - v310;
            v304 -= v310;
            v302 -= v310;
            v293 = ch_0;
            v295 = v424;
            v294 = (int)v387;
          }
          if ( v307 >= 3 )
          {
            v312 = &cc[v303 + 3];
            v313 = &ch_0[v304 + 3];
            v314 = 0;
            do
            {
              cc[v303 + v314] = ch_0[v304 + v314];
              v312[v314 - 2] = v313[v314 - 2];
              v312[v314 - 1] = v313[v314 - 1];
              v312[v314] = v313[v314];
              v314 += 4;
            }
            while ( (_DWORD)v387 - v302 != (_DWORD)v314 );
          }
          goto LABEL_210;
        }
        if ( &cc[v382 * v299] < &v293[v295 + v294 * v299] )
        {
          v304 = v301;
          v303 = v300;
          if ( &v293[v294 * v299] < &cc[v295 + v382 * v299] )
            goto LABEL_203;
        }
        v303 = v300 + v296;
        v304 = v301 + v296;
        v305 = 0;
        do
        {
          v306 = *(_OWORD *)&v297[v305];
          *(_OWORD *)&v298[v305 - 4] = *(_OWORD *)&v297[v305 - 4];
          *(_OWORD *)&v298[v305] = v306;
          v305 += 8;
        }
        while ( v296 != v305 );
        v302 = v296;
        if ( (v387 & 7) != 0 )
          goto LABEL_203;
      }
LABEL_210:
      ++v299;
      v301 += v294;
      v300 += v382;
      v297 += (int)v387;
      v298 += v382;
      v264 = l1;
      if ( (_DWORD)v299 == l1 )
        goto LABEL_211;
    }
  }
  v265 = ch_0;
  if ( (int)v387 > 0 )
  {
    v266 = (int)v387 * ip_0;
    v267 = (unsigned int)v387;
    v268 = l1 - 1;
    v269 = l1 & 3;
    v270 = 3 * v266;
    v397 = &cc[2 * v266];
    v408 = &cc[v266];
    v271 = 4 * v266;
    v272 = 16 * v266;
    v403 = &cc[v270];
    v273 = 4LL * (int)v387;
    v274 = 16LL * (int)v387;
    v275 = 0;
    v276 = 0;
    v381 = v271;
    do
    {
      if ( v264 > 0 )
      {
        v277 = v276;
        v278 = v276;
        if ( v268 >= 3 )
        {
          v369 = v276;
          v279 = (l1 & 3) - l1;
          v280 = &ch_0[(int)v387];
          v281 = &ch_0[2 * (int)v387];
          v282 = &ch_0[3 * (int)v387];
          v283 = 0;
          v284 = v265;
          v285 = v408;
          v286 = v397;
          v287 = v403;
          v288 = 0;
          v289 = cc;
          do
          {
            v289[v275] = v284[v275];
            v285[v275] = v280[v275];
            v286[v275] = v281[v275];
            v287[v275] = v282[v275];
            v289 = (float *)((char *)v289 + v272);
            v288 -= v381;
            v287 = (float *)((char *)v287 + v272);
            v286 = (float *)((char *)v286 + v272);
            v285 = (float *)((char *)v285 + v272);
            v284 = (float *)((char *)v284 + v274);
            v283 -= 4LL * (int)v387;
            v282 = (float *)((char *)v282 + v274);
            v281 = (float *)((char *)v281 + v274);
            v280 = (float *)((char *)v280 + v274);
            v279 += 4;
          }
          while ( v279 );
          v276 = v369;
          v277 = v369 - v288;
          v278 = v369 - v283;
          v264 = l1;
          v265 = ch_0;
          v267 = (unsigned int)v387;
          v268 = l1 - 1;
          v269 = l1 & 3;
          v271 = v381;
          v273 = 4LL * (int)v387;
        }
        if ( v269 )
        {
          v290 = &cc[v277];
          v291 = &v265[v278];
          v292 = -(l1 & 3);
          do
          {
            *v290 = *v291;
            v290 = (float *)((char *)v290 + v271);
            v291 = (float *)((char *)v291 + v273);
            ++v292;
          }
          while ( v292 );
        }
      }
      ++v276;
      ++v275;
    }
    while ( v276 != v267 );
  }
LABEL_211:
  v375 = 2 * v387;
  v315 = v385;
  if ( ip_0 >= 3 )
  {
    v316 = v387 * v264;
    v317 = v387 * v264 * (ip_0 - 1);
    v318 = (int)v387 * ip_0;
    v319 = v264 & 1;
    v320 = 8 * v318;
    v404 = v319 - v264;
    v321 = 1;
    v322 = 2 * v387;
    v323 = v387 * v264;
    v398 = v387 * v264;
    v370 = v319;
    do
    {
      if ( v264 > 0 )
      {
        v324 = v322;
        v325 = v323;
        v326 = v317;
        if ( v264 != 1 )
        {
          v393 = v323;
          v360 = v321;
          v365 = v317;
          v327 = v318 + v322;
          v328 = (int)v387 + (__int64)v323;
          v329 = v404;
          v330 = 0;
          v331 = ch_0;
          v332 = v320;
          v333 = cc;
          v334 = v322;
          do
          {
            v333[v322 - 1] = v331[v325];
            v333[v322] = v331[v326];
            v333[v327 - 1] = v331[v328];
            v333[v327] = v331[(int)v387 + v326];
            v330 -= 2LL * (int)v387;
            v334 += v318 + v318;
            v333 = (float *)((char *)v333 + v332);
            v331 += 2 * (int)v387;
            v329 += 2;
          }
          while ( v329 );
          v325 -= v330;
          v326 -= v330;
          v324 = v334;
          v264 = l1;
          v315 = v385;
          v316 = v398;
          v317 = v365;
          v319 = v370;
          v320 = v332;
          v321 = v360;
          v323 = v393;
        }
        if ( v319 )
        {
          cc[v324 - 1] = ch_0[v325];
          cc[v324] = ch_0[v326];
          v319 = v370;
        }
      }
      ++v321;
      v317 -= v316;
      v323 += v316;
      v322 += v375;
    }
    while ( v321 < v315 );
  }
  if ( (_DWORD)v387 != 1 )
  {
    if ( v420 >= l1 )
    {
      if ( ip_0 >= 3 )
      {
        v344 = v387 * l1;
        v345 = v387 * l1 * (ip_0 - 1);
        v346 = 4LL * (int)v387 * ip_0;
        v347 = 4LL * (int)v387;
        v348 = 1;
        v349 = v387;
        v350 = 2 * v387;
        v384 = v387 * l1;
        do
        {
          if ( l1 > 0 )
          {
            v351 = &cc[(int)v387 - 2 + (__int64)v349];
            v352 = &ch_0[v344];
            v353 = &ch_0[v345];
            v354 = &cc[v350];
            v355 = 0;
            do
            {
              if ( (int)v387 >= 3 )
              {
                v356 = v351;
                v357 = 2;
                do
                {
                  v354[v357 - 1] = v352[v357 - 1] + v353[v357 - 1];
                  *(v356 - 1) = v352[v357 - 1] - v353[v357 - 1];
                  v354[v357] = v352[v357] + v353[v357];
                  *v356 = v353[v357] - v352[v357];
                  v357 += 2;
                  v356 -= 2;
                }
                while ( v357 < (int)v387 );
              }
              ++v355;
              v351 = (float *)((char *)v351 + v346);
              v352 = (float *)((char *)v352 + v347);
              v353 = (float *)((char *)v353 + v347);
              v354 = (float *)((char *)v354 + v346);
            }
            while ( v355 != l1 );
          }
          ++v348;
          v345 -= v384;
          v344 += v384;
          v350 += v375;
          v349 += v375;
        }
        while ( v348 < v385 );
      }
    }
    else if ( ip_0 >= 3 )
    {
      v371 = v387 * l1 * (ip_0 - 1) + 2;
      v394 = v387 * l1;
      v366 = v387 * l1 + 2;
      v361 = v375 + 2;
      v390 = v375 - 2;
      v335 = 1;
      do
      {
        v383 = v335;
        if ( (int)v387 >= 3 )
        {
          v336 = 2;
          v337 = v390;
          v338 = v361;
          v339 = v366;
          v340 = v371;
          do
          {
            if ( l1 > 0 )
            {
              v341 = l1;
              v342 = ch_0;
              v343 = cc;
              do
              {
                v343[v338 - 1] = v342[v339 - 1] + v342[v340 - 1];
                v343[v337 - 1] = v342[v339 - 1] - v342[v340 - 1];
                v343[v338] = v342[v339] + v342[v340];
                v343[v337] = v342[v340] - v342[v339];
                v343 += (int)v387 * ip_0;
                v342 += (int)v387;
                --v341;
              }
              while ( v341 );
            }
            v336 += 2;
            v340 += 2;
            v339 += 2;
            v338 += 2;
            v337 -= 2;
          }
          while ( v336 < (int)v387 );
        }
        ++v335;
        v371 -= v394;
        v366 += v394;
        v361 += v375;
        v390 += v375;
      }
      while ( v383 + 1 < v385 );
    }
  }
}


// Address: 0x24cbdd0 | Name: dradb4
void __fastcall dradb4(int ido, int l1, float *cc, float *ch_0, float *wa1, float *wa2, float *wa3)
{
  int v7; // ecx
  int v8; // r13d
  int v9; // ebp
  __int64 v10; // r10
  int v11; // eax
  float *v12; // rdi
  float *v13; // rbx
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm3_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  int v20; // edx
  float *v21; // rdi
  int v22; // r10d
  float *v23; // r14
  float *v24; // rbp
  float *v25; // rax
  float *v26; // rbx
  int v27; // r11d
  int v28; // r15d
  int v29; // ecx
  float *v30; // rdi
  float *v31; // r10
  float *v32; // rsi
  float *v33; // rcx
  __int64 v34; // r15
  __int64 v35; // r11
  float v36; // xmm4_4
  float v37; // xmm1_4
  float v38; // xmm9_4
  float v39; // xmm3_4
  float v40; // xmm8_4
  float v41; // xmm1_4
  float v42; // xmm7_4
  float v43; // xmm5_4
  float v44; // xmm1_4
  float v45; // xmm0_4
  float v46; // xmm6_4
  float v47; // xmm4_4
  float v48; // xmm0_4
  float v49; // xmm3_4
  float v50; // xmm2_4
  float v51; // xmm1_4
  float v52; // xmm4_4
  float v53; // xmm9_4
  __int64 v54; // r8
  __int64 v55; // r10
  __int64 v56; // r9
  __int64 v57; // rdx
  __int64 v58; // r8
  float *v59; // rbp
  __int64 v60; // rax
  __int64 v61; // rbx
  float *v62; // rcx
  float v63; // xmm4_4
  float v64; // xmm5_4
  float v65; // xmm6_4
  float v66; // xmm5_4
  float v67; // xmm3_4
  int v69; // [rsp+8h] [rbp-70h]
  int v70; // [rsp+Ch] [rbp-6Ch]
  int v71; // [rsp+10h] [rbp-68h]
  int v72; // [rsp+10h] [rbp-68h]
  float *v74; // [rsp+20h] [rbp-58h]
  int v75; // [rsp+30h] [rbp-48h]
  int v76; // [rsp+34h] [rbp-44h]
  int v77; // [rsp+38h] [rbp-40h]
  int v78; // [rsp+3Ch] [rbp-3Ch]
  __int64 v79; // [rsp+40h] [rbp-38h]

  v7 = ido * l1;
  v8 = 4 * ido;
  v71 = 2 * ido;
  if ( l1 > 0 )
  {
    v9 = v8 - 1;
    v10 = 4LL * ido;
    v11 = l1;
    v12 = ch_0;
    v13 = cc;
    do
    {
      v14 = v13[v71 - 1] + v13[v71 - 1];
      v15 = v13[v71] + v13[v71];
      v16 = cc[v9];
      v17 = *v13 - v16;
      v18 = *v13 + v16;
      *v12 = v14 + v18;
      v12[v7] = v17 - v15;
      v12[2 * v7] = v18 - v14;
      v12[3 * v7] = v17 + v15;
      v13 += v8;
      v9 += v8;
      v12 = (float *)((char *)v12 + v10);
      --v11;
    }
    while ( v11 );
  }
  if ( ido >= 2 )
  {
    v20 = v8;
    v74 = cc;
    if ( ido == 2 )
    {
      v21 = cc;
      if ( l1 <= 0 )
        return;
      goto LABEL_15;
    }
    v69 = v7;
    v22 = v71;
    if ( l1 > 0 )
    {
      v79 = 4LL * ido;
      v23 = ch_0;
      v24 = &ch_0[3 * v7];
      v25 = &ch_0[2 * v7];
      v26 = &ch_0[v7];
      v27 = v71 + 1;
      v28 = 0;
      v29 = v8;
      v70 = 0;
      v75 = l1;
      do
      {
        v76 = v29;
        v30 = &v74[v29];
        v72 = v22;
        v31 = &v74[v22];
        v77 = v28;
        v32 = &v74[v28];
        v78 = v27;
        v33 = &v74[v27];
        v34 = -2;
        v35 = 2;
        do
        {
          v36 = v30[v34 - 1];
          v37 = v30[v34];
          v38 = v32[v35] + v37;
          v39 = v32[v35] - v37;
          v40 = v31[v34 - 1];
          v41 = v31[v34];
          v42 = v31[v35] - v41;
          v43 = v31[v35] + v41;
          v44 = v32[v35 - 1] - v36;
          v45 = v32[v35 - 1] + v36;
          v46 = v33[v35 - 2] - v40;
          v47 = v33[v35 - 2] + v40;
          v23[v35 - 1] = v45 + v47;
          v48 = v45 - v47;
          v23[v35] = v39 + v42;
          v49 = v39 - v42;
          v50 = v44 - v43;
          v51 = v44 + v43;
          v52 = v38 + v46;
          v53 = v38 - v46;
          v26[v35 - 1] = (float)(wa1[v35 - 2] * v50) - (float)(wa1[v35 - 1] * v52);
          v26[v35] = (float)(v50 * wa1[v35 - 1]) + (float)(v52 * wa1[v35 - 2]);
          v25[v35 - 1] = (float)(wa2[v35 - 2] * v48) - (float)(wa2[v35 - 1] * v49);
          v25[v35] = (float)(v48 * wa2[v35 - 1]) + (float)(v49 * wa2[v35 - 2]);
          v24[v35 - 1] = (float)(wa3[v35 - 2] * v51) - (float)(wa3[v35 - 1] * v53);
          v24[v35] = (float)(v51 * wa3[v35 - 1]) + (float)(v53 * wa3[v35 - 2]);
          v35 += 2;
          v34 -= 2;
        }
        while ( v35 < ido );
        v20 = v8;
        v28 = v8 + v77;
        v22 = v8 + v72;
        v23 = (float *)((char *)v23 + v79);
        v24 = (float *)((char *)v24 + v79);
        v25 = (float *)((char *)v25 + v79);
        v26 = (float *)((char *)v26 + v79);
        v29 = v8 + v76;
        v27 = v8 + v78;
        l1 = v75;
        ++v70;
      }
      while ( v70 != v75 );
    }
    v7 = v69;
    v21 = v74;
    if ( ido % 2 != 1 && l1 > 0 )
    {
LABEL_15:
      v54 = v20;
      v55 = ido - 1;
      v56 = v7;
      v57 = 3 * ido;
      v58 = 4 * v54;
      v59 = &ch_0[v55];
      v60 = ido;
      v61 = 3LL * v7;
      v62 = &ch_0[v7 + v55];
      do
      {
        v63 = v21[v57 - 1];
        v64 = v21[v57];
        v65 = v21[ido] + v64;
        v66 = v64 - v21[ido];
        v67 = v21[v60 - 1] - v63;
        *v59 = (float)(v21[v60 - 1] + v63) + (float)(v21[v60 - 1] + v63);
        *v62 = (float)(v67 - v65) * 1.4142135;
        v59[2 * v56] = v66 + v66;
        v59[v61] = (float)(v67 + v65) * -1.4142135;
        v21 = (float *)((char *)v21 + v58);
        v59 = (float *)((char *)v59 + v60 * 4);
        v62 = (float *)((char *)v62 + v60 * 4);
        --l1;
      }
      while ( l1 );
    }
  }
}


// Address: 0x24cc230 | Name: dradb2
void __fastcall dradb2(int ido, int l1, float *cc, float *ch_0, float *wa1)
{
  int v5; // r14d
  int v6; // r15d
  int v7; // ebp
  int v8; // edi
  float *v9; // rbx
  __int64 v10; // rax
  int v11; // esi
  float *v12; // rbx
  int v13; // r12d
  int v14; // r15d
  int v15; // r13d
  float *v16; // r9
  float *v17; // r11
  float *v18; // r14
  __int64 v19; // r10
  float v20; // xmm0_4
  float v21; // xmm1_4
  __int64 v22; // rax
  float *v23; // rdx
  __int64 v24; // rax
  int v26; // [rsp+8h] [rbp-58h]
  int v27; // [rsp+Ch] [rbp-54h]
  int v28; // [rsp+10h] [rbp-50h]
  float *v29; // [rsp+28h] [rbp-38h]

  v5 = ido * l1;
  v6 = 2 * ido;
  if ( l1 > 0 )
  {
    v7 = 0;
    v8 = l1;
    v9 = ch_0;
    do
    {
      v10 = v6 - 1 + v7;
      *v9 = cc[v7] + cc[v10];
      v9[v5] = cc[v7] - cc[v10];
      v9 += ido;
      v7 += v6;
      --v8;
    }
    while ( v8 );
  }
  if ( ido >= 2 )
  {
    if ( ido == 2 )
      goto LABEL_12;
    v28 = v6;
    v26 = v5;
    v27 = l1;
    if ( l1 > 0 )
    {
      v11 = 0;
      v12 = ch_0;
      v13 = v6;
      v14 = v5;
      v15 = 0;
      v29 = ch_0;
      do
      {
        v16 = &cc[v11];
        v17 = &cc[v13 - 2];
        v18 = &ch_0[v14];
        v19 = 2;
        do
        {
          v12[v19 - 1] = v16[v19 - 1] + *(v17 - 1);
          v20 = v16[v19 - 1] - *(v17 - 1);
          v12[v19] = v16[v19] - *v17;
          v21 = v16[v19] + *v17;
          v18[v19 - 1] = (float)(wa1[v19 - 2] * v20) - (float)(wa1[v19 - 1] * v21);
          v18[v19] = (float)(v20 * wa1[v19 - 1]) + (float)(v21 * wa1[v19 - 2]);
          v19 += 2;
          v17 -= 2;
        }
        while ( v19 < ido );
        ++v15;
        v14 += ido;
        v13 += v28;
        v11 += v28;
        v12 += ido;
        ch_0 = v29;
      }
      while ( v15 != v27 );
    }
    v5 = v26;
    v6 = v28;
    l1 = v27;
    if ( ido % 2 != 1 )
    {
LABEL_12:
      if ( l1 > 0 )
      {
        v22 = ido - 1;
        v23 = &cc[v22 + 1];
        v24 = v22;
        do
        {
          ch_0[v24] = *(v23 - 1) + *(v23 - 1);
          ch_0[v5 + v24] = -(float)(*v23 + *v23);
          v24 += ido;
          v23 += v6;
          --l1;
        }
        while ( l1 );
      }
    }
  }
}


// Address: 0x24cc480 | Name: dradb3
// local variable allocation has failed, the output may be wrong!
void __fastcall dradb3(int ido, int l1, float *cc, float *ch_0, float *wa1, float *wa2)
{
  __int64 v6; // rbx
  int v7; // r11d
  __int64 v8; // r14
  int v9; // r13d
  __int64 v10; // rsi
  __int64 v11; // rdi
  int v12; // ebp
  float *v13; // rax
  float *v14; // rcx
  float v15; // xmm2_4
  float v16; // xmm2_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  __int64 v19; // rcx
  int v20; // ebp
  int v21; // r11d
  float *v22; // rax
  int v23; // r15d
  __int64 v24; // rdi
  float *v25; // r14
  float *v26; // rcx
  float *v27; // rdx
  float *v28; // rsi
  float *v29; // r12
  __int64 v30; // r10
  float v31; // xmm5_4
  float v32; // xmm2_4
  float v33; // xmm3_4
  float v34; // xmm2_4
  float v35; // xmm4_4
  float v36; // xmm3_4
  float v37; // xmm6_4
  float v38; // xmm3_4
  float v39; // xmm5_4
  float v40; // xmm2_4
  int v42; // [rsp+4h] [rbp-64h]
  int v45; // [rsp+1Ch] [rbp-4Ch]
  __int64 v46; // [rsp+20h] [rbp-48h]
  float *v47; // [rsp+28h] [rbp-40h]
  __int64 v48; // [rsp+30h] [rbp-38h]

  if ( l1 > 0 )
  {
    v46 = *(_QWORD *)&ido;
    v6 = ido;
    v42 = 2 * ido * l1;
    v7 = ido * l1;
    v8 = ido * l1;
    v9 = 2 * ido;
    v45 = 3 * ido;
    v10 = 12LL * ido;
    v11 = 4LL * ido;
    v12 = l1;
    v13 = ch_0;
    v14 = cc;
    do
    {
      v15 = v14[v9 - 1];
      v16 = v15 + v15;
      v17 = (float)(v16 * -0.5) + *v14;
      *v13 = v16 + *v14;
      v18 = (float)(v14[v9] + v14[v9]) * 0.86602539;
      v13[v8] = v17 - v18;
      v13[v42] = v18 + v17;
      v14 = (float *)((char *)v14 + v10);
      v13 = (float *)((char *)v13 + v11);
      --v12;
    }
    while ( v12 );
    v19 = v46;
    if ( (_DWORD)v46 != 1 && l1 > 0 )
    {
      v20 = v7;
      v47 = cc - 2;
      v21 = 0;
      v22 = ch_0;
      v23 = 0;
      v48 = v11;
      do
      {
        v24 = v19;
        if ( (int)v19 >= 3 )
        {
          v25 = &ch_0[v20];
          v26 = &ch_0[v42];
          v27 = &cc[v21];
          v28 = &v47[v9];
          v29 = &cc[v9];
          v24 = v46;
          v30 = 2;
          do
          {
            v31 = v27[v30 - 1] - (float)((float)(v29[v30 - 1] + *(v28 - 1)) * 0.5);
            v22[v30 - 1] = (float)(v29[v30 - 1] + *(v28 - 1)) + v27[v30 - 1];
            v32 = v27[v30];
            v33 = (float)(v29[v30] - *v28) + v32;
            v34 = v32 - (float)((float)(v29[v30] - *v28) * 0.5);
            v22[v30] = v33;
            v35 = (float)(v29[v30 - 1] - *(v28 - 1)) * 0.86602539;
            v36 = (float)(v29[v30] + *v28) * 0.86602539;
            v37 = v31 - v36;
            v38 = v36 + v31;
            v39 = v34 + v35;
            v40 = v34 - v35;
            v25[v30 - 1] = (float)(wa1[v30 - 2] * v37) - (float)(wa1[v30 - 1] * v39);
            v25[v30] = (float)(v37 * wa1[v30 - 1]) + (float)(v39 * wa1[v30 - 2]);
            v26[v30 - 1] = (float)(wa2[v30 - 2] * v38) - (float)(wa2[v30 - 1] * v40);
            v26[v30] = (float)(v38 * wa2[v30 - 1]) + (float)(v40 * wa2[v30 - 2]);
            v30 += 2;
            v28 -= 2;
          }
          while ( v30 < v6 );
        }
        ++v23;
        v9 += v45;
        v21 += v45;
        v42 += v24;
        v20 += v24;
        v19 = v24;
        v22 = (float *)((char *)v22 + v48);
      }
      while ( v23 != l1 );
    }
  }
}


// Address: 0x24cc740 | Name: dradbg
void __fastcall dradbg(
        int ido,
        int ip_0,
        unsigned int l1,
        unsigned int idl1,
        float *cc,
        float *c1,
        float *c2,
        float *ch_0,
        float *ch2,
        float *wa)
{
  __int64 v10; // r12
  int v11; // r15d
  float *v12; // r13
  double v13; // xmm0_8
  double v14; // xmm1_8
  __int64 v15; // rdi
  __int64 v16; // r14
  unsigned int v17; // r8d
  int v18; // r11d
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rbp
  __int64 v23; // r9
  __int64 v24; // r10
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // ecx
  float *v28; // r14
  float *v29; // r15
  float *v30; // r13
  float *v31; // rdx
  __int64 v32; // rbp
  float *v33; // rax
  float *v34; // r12
  float *v35; // rsi
  __int64 v36; // r11
  float *v37; // r8
  float *v38; // rax
  float *v39; // rcx
  int v40; // edx
  __int64 v41; // r11
  float *v42; // rsi
  float *v43; // rdx
  __int64 v44; // r14
  __int64 v45; // r8
  __int64 v46; // r9
  int v47; // ecx
  __int64 v48; // rdi
  __int64 v49; // r10
  __int64 v50; // rax
  __int128 v51; // xmm3
  unsigned int v52; // ebp
  float *v53; // r13
  int v54; // ebx
  __int64 v55; // r15
  __int64 v56; // rax
  float *v57; // rax
  float *v58; // rbp
  int v59; // ebx
  __int64 v60; // rcx
  int v61; // r11d
  __int64 v62; // r15
  __int64 v63; // rdx
  int v64; // edi
  __int64 v65; // rsi
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  int v69; // ebx
  int v70; // ebp
  __int64 v71; // r10
  __int64 v72; // rax
  __int64 v73; // r13
  __int64 v74; // r14
  __int64 v75; // r15
  int v76; // r14d
  __int64 v77; // rdi
  float *v78; // r10
  __int64 v79; // rdx
  float *v80; // r12
  int v81; // edx
  int v82; // ebp
  int v83; // r15d
  int v84; // r12d
  int v85; // r13d
  int v86; // r9d
  int v87; // r10d
  float *v88; // r11
  float *v89; // r14
  int v90; // r9d
  int v91; // r10d
  __int64 v92; // r12
  int v93; // r13d
  int v94; // r11d
  int v95; // r14d
  float *v96; // rdx
  float *v97; // rcx
  float *v98; // rbp
  int v99; // edi
  __int64 v100; // rbx
  __int64 v101; // rax
  float *v102; // rdi
  float v103; // xmm8_4
  float v104; // xmm9_4
  int v105; // r10d
  int v106; // edx
  __int64 v107; // rax
  float *v108; // r13
  unsigned __int64 v109; // r8
  __int64 v110; // rcx
  unsigned __int64 v111; // rax
  __m128 v112; // xmm3
  __m128 v113; // xmm2
  float *v114; // r8
  int v115; // eax
  int v116; // ecx
  int v117; // esi
  int v118; // r12d
  __int64 v119; // rax
  __int64 v120; // rax
  __int64 v121; // rcx
  __int64 v122; // rdx
  __int64 v123; // rsi
  __int64 v124; // rbp
  __int64 v125; // r9
  __int64 v126; // r11
  __m128 v127; // xmm5
  int v128; // eax
  int v129; // ecx
  float v130; // xmm4_4
  float *v131; // rax
  float *v132; // rcx
  float *v133; // rdi
  __int64 v134; // rbx
  float *v135; // rdx
  float *v136; // rsi
  __int64 v137; // rbp
  int v138; // r11d
  int v139; // r8d
  int v140; // r14d
  int v141; // r9d
  __m128 v142; // xmm4
  __m128 v143; // xmm5
  float *v144; // rsi
  float *v145; // rdi
  bool v146; // bp
  bool v147; // bl
  bool v148; // al
  bool v149; // zf
  bool v150; // bl
  __m128 v151; // xmm5
  __m128 v152; // xmm4
  float *v153; // rcx
  float *v154; // rdx
  __int64 v155; // rsi
  __int64 v156; // rdx
  __int64 v157; // rbx
  unsigned __int64 v158; // rbp
  unsigned __int64 v159; // rsi
  float v160; // xmm6_4
  float v161; // xmm7_4
  __int64 v162; // rcx
  float *v163; // rbx
  float *v164; // rbp
  __int64 v165; // rcx
  float *v166; // r13
  float *v167; // rdi
  bool v168; // r10
  bool v169; // dl
  bool v170; // r13
  bool v171; // cl
  __m128 v172; // xmm6
  __m128 v173; // xmm7
  __int64 v174; // rdi
  float *v175; // rdx
  float *v176; // rbx
  float *v177; // rsi
  float *v178; // rbp
  __int64 v179; // rcx
  __int64 v180; // r14
  unsigned __int64 v181; // rax
  __int64 v182; // r11
  __int64 v183; // r10
  float *v184; // r13
  int v185; // edi
  int v186; // edx
  int v187; // eax
  __int64 v188; // rcx
  __int64 v189; // rbx
  __int64 v190; // rbp
  __int64 v191; // rsi
  __int64 v192; // rsi
  float v193; // xmm0_4
  float *v194; // rcx
  __int64 v195; // rsi
  float *v196; // rbx
  __int64 v197; // rbp
  float *v198; // rbx
  __int64 v199; // rsi
  __m128 v200; // xmm0
  __m128 v201; // xmm1
  __m128 v202; // xmm3
  __m128 v203; // xmm0
  __m128 v204; // xmm1
  __m128 v205; // xmm0
  int v206; // ebp
  int v207; // edx
  int v208; // r8d
  int v209; // r13d
  int v210; // r12d
  __int64 v211; // r14
  __int64 v212; // rbx
  __int64 v213; // r9
  float *v214; // rbp
  float *v215; // rdx
  float *v216; // rax
  float *v217; // rcx
  float *v218; // r8
  float *v219; // r10
  float *v220; // r11
  int v221; // r14d
  __int64 v222; // r9
  __int64 v223; // r15
  int v224; // r8d
  int v225; // r9d
  int v226; // r10d
  int v227; // r11d
  int v228; // r12d
  int v229; // r14d
  int v230; // r15d
  float *v231; // rbx
  float *v232; // rax
  float *v233; // rdi
  float *v234; // rsi
  int v235; // ecx
  __int64 v236; // rbp
  int v237; // r10d
  int v238; // r11d
  float *v239; // r8
  __int64 v240; // r15
  float *v241; // r9
  int v242; // r13d
  int v243; // r14d
  float *v244; // rdi
  float *v245; // rsi
  float *v246; // rcx
  float *v247; // rax
  int v248; // r12d
  __int64 v249; // rbx
  float *v250; // r9
  int v251; // r15d
  float *v252; // rsi
  __int64 v253; // rcx
  unsigned __int64 v254; // rdx
  __int64 v255; // rax
  __int64 v256; // r8
  float *v257; // rdx
  float *v258; // rcx
  __int64 v259; // rax
  __int64 v260; // rdx
  __int64 v261; // rax
  __int64 v262; // rdi
  __int128 v263; // xmm1
  __int128 v264; // xmm1
  __int128 v265; // xmm1
  __int128 v266; // xmm1
  __int64 v267; // rax
  __int64 v268; // rdx
  __int128 v269; // xmm1
  __int64 v270; // rbx
  int v271; // edi
  int v272; // ebx
  __int64 v273; // r11
  float *v274; // rdx
  float *v275; // rcx
  float *v276; // r14
  float *v277; // r8
  float *v278; // rbx
  float *v279; // r13
  float *v280; // r15
  float *v281; // r12
  int v282; // r10d
  __int64 v283; // rax
  __int64 v284; // r11
  int v285; // eax
  int v286; // edx
  __int64 v287; // rdi
  __int64 v288; // rbp
  __int64 v289; // rcx
  __int64 v290; // r15
  int v291; // ecx
  __int64 v292; // rcx
  __int64 v293; // rsi
  float *v294; // r10
  __int64 v295; // r8
  float *v296; // r13
  float *v297; // r9
  __int64 v298; // r11
  __int64 v299; // rdx
  __int64 v300; // rbx
  float *v301; // rbp
  float *v302; // rsi
  float *v303; // r14
  bool v304; // bl
  bool v305; // bp
  __int64 v306; // r14
  __int64 v307; // rdx
  int v308; // r12d
  int v309; // esi
  __int64 v310; // rsi
  __m128 v311; // xmm1
  __m128 v312; // xmm2
  __m128 v313; // xmm3
  __m128 v314; // xmm4
  __m128 v315; // xmm5
  __m128 v316; // xmm0
  __m128 v317; // xmm1
  __m128 v318; // xmm4
  __m128 v319; // xmm6
  __m128 v320; // xmm2
  float *v321; // rbx
  float *v322; // rbp
  float *v323; // rdx
  __int64 v324; // rcx
  int v325; // r9d
  int v326; // r11d
  int v327; // r10d
  __int64 v328; // rcx
  int v329; // r12d
  int v330; // r14d
  unsigned __int64 v331; // rbx
  int v332; // edi
  __int64 v333; // [rsp+0h] [rbp-1C8h]
  unsigned __int64 v334; // [rsp+0h] [rbp-1C8h]
  int v335; // [rsp+0h] [rbp-1C8h]
  int v336; // [rsp+0h] [rbp-1C8h]
  __int64 v337; // [rsp+0h] [rbp-1C8h]
  int v338; // [rsp+8h] [rbp-1C0h]
  int v339; // [rsp+8h] [rbp-1C0h]
  int v340; // [rsp+8h] [rbp-1C0h]
  __int64 v341; // [rsp+8h] [rbp-1C0h]
  float *v342; // [rsp+8h] [rbp-1C0h]
  __int64 v343; // [rsp+10h] [rbp-1B8h]
  __int64 v344; // [rsp+18h] [rbp-1B0h]
  __int64 v345; // [rsp+18h] [rbp-1B0h]
  int v346; // [rsp+18h] [rbp-1B0h]
  float *v347; // [rsp+18h] [rbp-1B0h]
  __int64 v348; // [rsp+18h] [rbp-1B0h]
  int v349; // [rsp+18h] [rbp-1B0h]
  __int64 v350; // [rsp+18h] [rbp-1B0h]
  __int64 v352; // [rsp+20h] [rbp-1A8h]
  __int64 v353; // [rsp+20h] [rbp-1A8h]
  __int64 v355; // [rsp+30h] [rbp-198h]
  __int64 v356; // [rsp+30h] [rbp-198h]
  __int64 v357; // [rsp+30h] [rbp-198h]
  int v358; // [rsp+30h] [rbp-198h]
  int v361; // [rsp+44h] [rbp-184h]
  int v362; // [rsp+48h] [rbp-180h]
  int v363; // [rsp+48h] [rbp-180h]
  __int64 v364; // [rsp+48h] [rbp-180h]
  __int64 v365; // [rsp+50h] [rbp-178h]
  __int64 v366; // [rsp+50h] [rbp-178h]
  int v367; // [rsp+50h] [rbp-178h]
  unsigned __int64 v368; // [rsp+50h] [rbp-178h]
  int v369; // [rsp+50h] [rbp-178h]
  __int64 v370; // [rsp+50h] [rbp-178h]
  float *v371; // [rsp+58h] [rbp-170h]
  int v372; // [rsp+58h] [rbp-170h]
  float *v373; // [rsp+58h] [rbp-170h]
  float *v374; // [rsp+58h] [rbp-170h]
  float *v375; // [rsp+58h] [rbp-170h]
  unsigned int v376; // [rsp+60h] [rbp-168h]
  int v377; // [rsp+60h] [rbp-168h]
  __int64 v378; // [rsp+60h] [rbp-168h]
  float *v379; // [rsp+68h] [rbp-160h]
  __int64 v380; // [rsp+68h] [rbp-160h]
  int v381; // [rsp+68h] [rbp-160h]
  int v382; // [rsp+70h] [rbp-158h]
  __int64 v383; // [rsp+70h] [rbp-158h]
  float *v384; // [rsp+70h] [rbp-158h]
  float *v385; // [rsp+70h] [rbp-158h]
  float *v386; // [rsp+70h] [rbp-158h]
  float *v387; // [rsp+78h] [rbp-150h]
  __int64 v388; // [rsp+78h] [rbp-150h]
  float *v389; // [rsp+80h] [rbp-148h]
  int v390; // [rsp+80h] [rbp-148h]
  int v391; // [rsp+80h] [rbp-148h]
  __int64 v392; // [rsp+80h] [rbp-148h]
  float *v393; // [rsp+88h] [rbp-140h]
  int v394; // [rsp+88h] [rbp-140h]
  float *v395; // [rsp+88h] [rbp-140h]
  int v396; // [rsp+88h] [rbp-140h]
  int v397; // [rsp+94h] [rbp-134h]
  int v398; // [rsp+94h] [rbp-134h]
  __int64 v399; // [rsp+A0h] [rbp-128h]
  float *v401; // [rsp+B0h] [rbp-118h]
  float *v402; // [rsp+B0h] [rbp-118h]
  int v403; // [rsp+B0h] [rbp-118h]
  int v404; // [rsp+B8h] [rbp-110h]
  int v405; // [rsp+BCh] [rbp-10Ch]
  unsigned __int64 v406; // [rsp+C8h] [rbp-100h]
  __int64 v407; // [rsp+C8h] [rbp-100h]
  float *v408; // [rsp+D0h] [rbp-F8h]
  int v409; // [rsp+D0h] [rbp-F8h]
  __int64 v410; // [rsp+D8h] [rbp-F0h]
  int v411; // [rsp+E0h] [rbp-E8h]
  float *v412; // [rsp+E0h] [rbp-E8h]
  int v413; // [rsp+E8h] [rbp-E0h]
  float *v414; // [rsp+E8h] [rbp-E0h]
  __int64 v415; // [rsp+F8h] [rbp-D0h]
  float *v416; // [rsp+100h] [rbp-C8h]
  int v417; // [rsp+110h] [rbp-B8h]
  int v418; // [rsp+114h] [rbp-B4h]
  __int64 v419; // [rsp+118h] [rbp-B0h]
  float *v420; // [rsp+120h] [rbp-A8h]
  float *v421; // [rsp+128h] [rbp-A0h]
  __int64 v422; // [rsp+138h] [rbp-90h]
  __int64 v423; // [rsp+140h] [rbp-88h]
  float *v424; // [rsp+148h] [rbp-80h]
  __int64 v425; // [rsp+150h] [rbp-78h]
  __int64 v426; // [rsp+158h] [rbp-70h]
  __int64 v427; // [rsp+160h] [rbp-68h]
  float *v428; // [rsp+168h] [rbp-60h]
  float *v429; // [rsp+170h] [rbp-58h]
  float *v430; // [rsp+178h] [rbp-50h]
  float *v431; // [rsp+180h] [rbp-48h]
  double cosx; // [rsp+188h] [rbp-40h] BYREF
  double sinx[7]; // [rsp+190h] [rbp-38h] BYREF

  v10 = l1;
  v11 = ido;
  v12 = ch_0;
  sincos((float)(6.2831855 / (float)ip_0), sinx, &cosx);
  v13 = sinx[0];
  v14 = cosx;
  v410 = (unsigned int)(ido - 1);
  v362 = ip_0 + 1;
  v343 = v10;
  if ( ido < (int)v10 )
  {
    if ( ido > 0 )
    {
      v15 = ido * ip_0;
      v16 = (unsigned int)v11;
      v17 = v10 - 1;
      v18 = v10 & 3;
      v19 = 3 * v15;
      v371 = &cc[2 * v15];
      v389 = &cc[v15];
      v20 = 4 * v15;
      v21 = 16 * v15;
      v387 = &cc[v19];
      v379 = &ch_0[2 * v11];
      v393 = &ch_0[v11];
      v22 = 4LL * v11;
      v23 = 16LL * v11;
      v401 = &ch_0[3 * v11];
      v397 = v18 - v10;
      v338 = -v18;
      v24 = 0;
      v355 = 0;
      v333 = (unsigned int)v11;
      v376 = v10 - 1;
      v382 = v18;
      v344 = v22;
      v365 = v20;
      do
      {
        if ( (int)v10 > 0 )
        {
          v25 = v355;
          v26 = v355;
          if ( v17 >= 3 )
          {
            v27 = v397;
            v28 = v393;
            v29 = v12;
            v30 = v379;
            v31 = v401;
            v32 = 0;
            v33 = v389;
            v34 = v371;
            v35 = v387;
            v36 = 0;
            v37 = cc;
            do
            {
              v29[v24] = v37[v24];
              v28[v24] = v33[v24];
              v30[v24] = v34[v24];
              v31[v24] = v35[v24];
              v37 = (float *)((char *)v37 + v21);
              v36 -= v365;
              v35 = (float *)((char *)v35 + v21);
              v34 = (float *)((char *)v34 + v21);
              v33 = (float *)((char *)v33 + v21);
              v29 = (float *)((char *)v29 + v23);
              v32 -= v344;
              v31 = (float *)((char *)v31 + v23);
              v30 = (float *)((char *)v30 + v23);
              v28 = (float *)((char *)v28 + v23);
              v27 += 4;
            }
            while ( v27 );
            v25 = v355 - v36;
            v26 = v355 - v32;
            v10 = v343;
            v11 = ido;
            v12 = ch_0;
            v16 = v333;
            v17 = v376;
            v18 = v382;
            v20 = v365;
            v22 = v344;
          }
          if ( v18 )
          {
            v38 = &cc[v25];
            v39 = &v12[v26];
            v40 = v338;
            do
            {
              *v39 = *v38;
              v38 = (float *)((char *)v38 + v20);
              v39 = (float *)((char *)v39 + v22);
              ++v40;
            }
            while ( v40 );
          }
        }
        ++v24;
        ++v355;
      }
      while ( v355 != v16 );
    }
    goto LABEL_32;
  }
  if ( (int)v10 > 0 )
  {
    v334 = v410 + 1;
    v380 = ido & 7;
    v41 = v410 + 1 - v380;
    v42 = ch_0 + 4;
    v345 = ido;
    v356 = 4LL * ido;
    v43 = cc + 4;
    v366 = ido * ip_0;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    do
    {
      if ( v11 > 0 )
      {
        v47 = 0;
        if ( v334 < 8 )
        {
          v48 = v45;
          v49 = v46;
LABEL_24:
          v52 = v11 + ~v47;
          if ( (((_BYTE)v11 - (_BYTE)v47) & 3) != 0 )
          {
            v53 = &v12[v49];
            v54 = -(((_BYTE)v11 - (_BYTE)v47) & 3);
            v55 = 0;
            v56 = 0;
            do
            {
              v53[v55] = cc[v48 + v55];
              --v56;
              ++v55;
            }
            while ( v54 != (_DWORD)v56 );
            v48 -= v56;
            v49 -= v56;
            v47 -= v56;
            v10 = v343;
            v11 = ido;
            v12 = ch_0;
          }
          if ( v52 >= 3 )
          {
            v57 = &cc[v48 + 3];
            v58 = &ch_0[v49 + 3];
            v59 = v11 - v47;
            v60 = 0;
            do
            {
              ch_0[v49 + v60] = cc[v48 + v60];
              v58[v60 - 2] = v57[v60 - 2];
              v58[v60 - 1] = v57[v60 - 1];
              v58[v60] = v57[v60];
              v60 += 4;
            }
            while ( v59 != (_DWORD)v60 );
          }
          goto LABEL_31;
        }
        v47 = 0;
        if ( &v12[v345 * v44] < &cc[v334 + v366 * v44] )
        {
          v48 = v45;
          v49 = v46;
          if ( &cc[v366 * v44] < &v12[v334 + v345 * v44] )
            goto LABEL_24;
        }
        v48 = v45 + v41;
        v49 = v46 + v41;
        v50 = 0;
        do
        {
          v51 = *(_OWORD *)&v43[v50];
          *(_OWORD *)&v42[v50 - 4] = *(_OWORD *)&v43[v50 - 4];
          *(_OWORD *)&v42[v50] = v51;
          v50 += 8;
        }
        while ( v41 != v50 );
        v47 = v410 + 1 - v380;
        if ( (_DWORD)v380 )
          goto LABEL_24;
      }
LABEL_31:
      ++v44;
      v46 += v345;
      v45 += v366;
      v42 = (float *)((char *)v42 + v356);
      v43 += v366;
    }
    while ( (_DWORD)v44 != (_DWORD)v10 );
  }
LABEL_32:
  v363 = v362 >> 1;
  v372 = 2 * v11;
  if ( ip_0 >= 3 )
  {
    v61 = ido * v10;
    v62 = v372;
    v63 = ido * ip_0;
    v64 = ido * v10 * (ip_0 - 1);
    v65 = 4LL * v372;
    v66 = v65 + 4 * v63;
    v67 = 8 * v63;
    v68 = 2 * v63;
    v339 = v10 & 1;
    v394 = v339 - v10;
    v69 = 1;
    v357 = v65;
    v70 = ido * v10;
    v390 = ido * v10;
    do
    {
      v71 = v10;
      if ( (int)v10 > 0 )
      {
        v72 = v64;
        v73 = v70;
        if ( (_DWORD)v10 == 1 )
        {
          v74 = v62;
          if ( !v339 )
            goto LABEL_42;
        }
        else
        {
          v383 = v62;
          v335 = v64;
          v75 = ido + (__int64)v64;
          v76 = v394;
          v77 = 0;
          v78 = cc;
          v79 = 0;
          v80 = ch_0;
          do
          {
            v77 -= v68;
            v79 -= 2LL * ido;
            v80[v70] = *(float *)((char *)v78 + v65 - 4) + *(float *)((char *)v78 + v65 - 4);
            v80[v72] = *(float *)((char *)v78 + v65) + *(float *)((char *)v78 + v65);
            v80[ido + (__int64)v70] = *(float *)((char *)v78 + v66 - 4) + *(float *)((char *)v78 + v66 - 4);
            v80[v75] = *(float *)((char *)v78 + v66) + *(float *)((char *)v78 + v66);
            v80 += 2 * ido;
            v78 = (float *)((char *)v78 + v67);
            v76 += 2;
          }
          while ( v76 );
          v72 -= v79;
          v62 = v383;
          v74 = v383 - v77;
          v73 = v70 - v79;
          v71 = v343;
          v61 = v390;
          v64 = v335;
          if ( !v339 )
            goto LABEL_42;
        }
        ch_0[v73] = cc[v74 - 1] + cc[v74 - 1];
        ch_0[v72] = cc[v74] + cc[v74];
      }
LABEL_42:
      ++v69;
      v70 += v61;
      v62 += v372;
      v64 -= v61;
      v65 += v357;
      v66 += v357;
      v10 = v71;
    }
    while ( v69 < v363 );
  }
  v405 = (int)v410 >> 1;
  if ( ido != 1 )
  {
    if ( v405 >= (int)v343 )
    {
      if ( ip_0 < 3 )
        goto LABEL_141;
      v90 = ido * v343;
      v91 = ido * v343 * (ip_0 - 1);
      v347 = ch_0 + 2;
      v92 = 4LL * ido;
      v93 = 1;
      v94 = ido * v343;
      v95 = v372;
      do
      {
        if ( (int)v343 > 0 )
        {
          v96 = &v347[v94];
          v97 = &v347[v91];
          v98 = &cc[v95];
          v99 = 0;
          do
          {
            if ( ido >= 3 )
            {
              v100 = -2;
              v101 = 0;
              do
              {
                v96[v101 - 1] = v98[v101 + 1] + v98[v100 - 1];
                v97[v101 - 1] = v98[v101 + 1] - v98[v100 - 1];
                v96[v101] = v98[v101 + 2] - v98[v100];
                v97[v101] = v98[v101 + 2] + v98[v100];
                v101 += 2;
                v100 -= 2;
              }
              while ( (int)v101 + 2 < ido );
            }
            ++v99;
            v96 = (float *)((char *)v96 + v92);
            v97 = (float *)((char *)v97 + v92);
            v98 += ido * ip_0;
          }
          while ( v99 != (_DWORD)v343 );
        }
        ++v93;
        v95 += v372;
        v91 -= v90;
        v94 += v90;
      }
      while ( v93 < v363 );
    }
    else
    {
      if ( ip_0 < 3 )
        goto LABEL_141;
      v367 = v372 - 2;
      v358 = v372 + 2;
      v340 = ido * v343 * (ip_0 - 1) + 2;
      v377 = ido * v343;
      v336 = ido * v343 + 2;
      v81 = 1;
      do
      {
        v346 = v81;
        if ( ido >= 3 )
        {
          v82 = 2;
          v83 = v336;
          v84 = v340;
          v85 = v358;
          v86 = v367;
          do
          {
            if ( (int)v343 > 0 )
            {
              v87 = v343;
              v88 = cc;
              v89 = ch_0;
              do
              {
                v89[v83 - 1] = v88[v85 - 1] + v88[v86 - 1];
                v89[v84 - 1] = v88[v85 - 1] - v88[v86 - 1];
                v89[v83] = v88[v85] - v88[v86];
                v89[v84] = v88[v85] + v88[v86];
                v89 += ido;
                v88 += ido * ip_0;
                --v87;
              }
              while ( v87 );
            }
            v82 += 2;
            v86 -= 2;
            v85 += 2;
            v84 += 2;
            v83 += 2;
          }
          while ( v82 < ido );
        }
        ++v81;
        v367 += v372;
        v358 += v372;
        v340 -= v377;
        v336 += v377;
      }
      while ( v346 + 1 < v363 );
    }
  }
  v102 = c2;
  if ( ip_0 < 3 )
    goto LABEL_140;
  v103 = v14;
  v104 = v13;
  v105 = idl1;
  v106 = idl1 * (ip_0 - 1);
  v107 = idl1 - 1;
  v431 = &c2[v107 + 1];
  v391 = -idl1;
  v108 = ch2;
  v408 = &ch2[v107 + 1];
  v109 = v107 + 1;
  v110 = idl1 & 0xFFFFFFFC;
  v427 = v110 - 4;
  v111 = (unsigned __int64)(v110 - 4) >> 2;
  v426 = ((_BYTE)v111 + 1) & 1;
  v430 = &ch2[idl1 + (__int64)(int)idl1];
  v429 = &ch2[v106 + (unsigned __int64)idl1];
  v368 = v109;
  v406 = v109 - (idl1 & 3);
  v425 = v426 - v111 - 1;
  v112.m128_i32[0] = 0;
  v113 = (__m128)0x3F800000u;
  v428 = &c2[idl1];
  v114 = &ch2[idl1];
  v421 = &ch2[idl1];
  v420 = &ch2[v106];
  v423 = v110 + (int)idl1;
  v399 = v106;
  v419 = v110;
  v422 = v110 + v106;
  v424 = c2 + 4;
  v115 = 1;
  v116 = 0;
  v117 = idl1;
  v118 = v363;
  do
  {
    v413 = v115;
    v127 = v113;
    v128 = v105 + v105 * v116;
    v411 = v116;
    v129 = idl1 * (ip_0 - 1) + v391 * v116;
    v417 = v106;
    v341 = v106;
    v418 = v117;
    v337 = v117;
    v125 = v128;
    v384 = &v102[v128];
    v126 = v129;
    v373 = &v102[v129];
    v113.m128_f32[0] = (float)(v113.m128_f32[0] * v103) - (float)(v112.m128_f32[0] * v104);
    v130 = v112.m128_f32[0] * v103;
    v127.m128_f32[0] = v127.m128_f32[0] * v104;
    v112 = v127;
    v112.m128_f32[0] = v127.m128_f32[0] + v130;
    if ( v105 <= 0 )
      goto LABEL_76;
    if ( (unsigned int)v105 < 4 )
    {
LABEL_73:
      v120 = v337;
      v121 = v106;
      v122 = 0;
      v123 = (int)idl1;
      v124 = v399;
      goto LABEL_74;
    }
    v348 = v128;
    v144 = &v428[v128];
    v352 = v129;
    v145 = &v428[v129];
    v146 = v145 > v108;
    v147 = v421 < v145;
    v148 = v420 < v145;
    if ( v373 < v144 && v384 < v145 )
    {
      v120 = v337;
      v121 = v106;
      v122 = 0;
      v123 = (int)idl1;
      v124 = v399;
      v105 = idl1;
      v118 = v363;
      v108 = ch2;
      v102 = c2;
      v125 = v348;
      goto LABEL_70;
    }
    v149 = v144 <= v108 || v384 >= v114;
    v105 = idl1;
    v118 = v363;
    v108 = ch2;
    v125 = v348;
    if ( !v149 || v421 < v144 && v384 < v430 )
    {
      v120 = v337;
      v121 = v106;
      v122 = 0;
      v123 = (int)idl1;
      v124 = v399;
      v102 = c2;
LABEL_70:
      v126 = v352;
      goto LABEL_74;
    }
    v102 = c2;
    v126 = v129;
    if ( v420 < v144 && v384 < v429 || v146 && v373 < v114 || v147 && v373 < v430 )
      goto LABEL_73;
    v150 = v148;
    v120 = v337;
    v121 = v106;
    v122 = 0;
    v123 = (int)idl1;
    v124 = v399;
    if ( !v150 || v373 >= v429 )
    {
      v151 = _mm_shuffle_ps(v113, v113, 0);
      v152 = _mm_shuffle_ps(v112, v112, 0);
      if ( v427 )
      {
        v153 = &v424[v337];
        v154 = &v424[v341];
        v155 = v425;
        v119 = 0;
        do
        {
          *(__m128 *)&v153[v119 - 4] = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v421[v119], v151), *(__m128 *)&ch2[v119]);
          *(__m128 *)&v154[v119 - 4] = _mm_mul_ps(*(__m128 *)&v420[v119], v152);
          *(__m128 *)&v153[v119] = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v421[v119 + 4], v151), *(__m128 *)&ch2[v119 + 4]);
          *(__m128 *)&v154[v119] = _mm_mul_ps(*(__m128 *)&v420[v119 + 4], v152);
          v119 += 8;
          v155 += 2;
        }
        while ( v155 );
        if ( v426 )
        {
LABEL_89:
          *(__m128 *)&c2[v119 + v337] = _mm_add_ps(
                                          _mm_mul_ps(v151, *(__m128 *)&ch2[v119 + (int)idl1]),
                                          *(__m128 *)&ch2[v119]);
          *(__m128 *)&c2[v119 + v341] = _mm_mul_ps(v152, *(__m128 *)&ch2[v119 + v399]);
        }
      }
      else
      {
        v119 = 0;
        if ( v426 )
          goto LABEL_89;
      }
      if ( v419 == idl1 )
        goto LABEL_76;
      v122 = idl1 & 0xFFFFFFFC;
      v120 = v419 + v337;
      v121 = v419 + v341;
      v123 = v423;
      v124 = v422;
    }
LABEL_74:
    v131 = &v102[v120];
    v132 = &v102[v121];
    v133 = &v108[v122];
    v134 = idl1 - v122;
    v135 = &v108[v123];
    v136 = &v108[v124];
    v137 = 0;
    do
    {
      v131[v137] = (float)(v135[v137] * v113.m128_f32[0]) + v133[v137];
      v132[v137] = v136[v137] * v112.m128_f32[0];
      ++v137;
    }
    while ( v134 != v137 );
LABEL_76:
    if ( ip_0 >= 5 )
    {
      v402 = &v431[v126];
      v395 = &v431[v125];
      v138 = 2;
      v139 = 0;
      v140 = 2 * idl1;
      v141 = idl1 * (ip_0 - 2);
      v142 = v113;
      v143.m128_i32[0] = v112.m128_i32[0];
      do
      {
        v160 = v112.m128_f32[0] * v143.m128_f32[0];
        v161 = v143.m128_f32[0];
        v143 = v142;
        v142 = v113;
        v142.m128_f32[0] = (float)(v113.m128_f32[0] * v143.m128_f32[0]) - v160;
        v143.m128_f32[0] = (float)(v143.m128_f32[0] * v112.m128_f32[0]) + (float)(v161 * v113.m128_f32[0]);
        if ( v105 > 0 )
        {
          v158 = v141;
          v159 = v140;
          v349 = 0;
          if ( v368 >= 4 )
          {
            v162 = (int)(2 * idl1 + v105 * v139);
            v163 = &v108[v162];
            v164 = &v408[v162];
            v165 = (int)(idl1 * (ip_0 - 2) + v391 * v139);
            v166 = &v108[v165];
            v167 = &v408[v165];
            v168 = v166 < v395;
            v169 = v373 < v164;
            v170 = v166 < v402;
            if ( v384 < v402 && v373 < v395 || v384 < v164 && v163 < v395 )
            {
              v156 = v337;
              v157 = v341;
              v105 = idl1;
              v118 = v363;
              v108 = ch2;
              v158 = v141;
              v159 = v140;
            }
            else
            {
              v171 = v168 && v384 < v167;
              v105 = idl1;
              v118 = v363;
              v158 = v141;
              v159 = v140;
              if ( v171 || v163 < v402 && v169 || v170 && v373 < v167 )
              {
                v156 = v337;
                v157 = v341;
                v108 = ch2;
              }
              else
              {
                v108 = ch2;
                v159 = v406 + v140;
                v158 = v406 + v141;
                v172 = _mm_shuffle_ps(v142, v142, 0);
                v173 = _mm_shuffle_ps(v143, v143, 0);
                v174 = 0;
                do
                {
                  *(__m128 *)&c2[v337 + v174] = _mm_add_ps(
                                                  *(__m128 *)&c2[v337 + v174],
                                                  _mm_mul_ps(*(__m128 *)&ch2[v140 + v174], v172));
                  *(__m128 *)&c2[v341 + v174] = _mm_add_ps(
                                                  *(__m128 *)&c2[v341 + v174],
                                                  _mm_mul_ps(*(__m128 *)&ch2[v141 + v174], v173));
                  v174 += 4;
                }
                while ( v406 != v174 );
                v156 = v406 + v337;
                v157 = v406 + v341;
                v349 = v406;
                if ( (idl1 & 3) == 0 )
                  goto LABEL_107;
              }
            }
          }
          else
          {
            v156 = v337;
            v157 = v341;
          }
          v175 = &c2[v156];
          v176 = &c2[v157];
          v177 = &v108[v159];
          v178 = &v108[v158];
          v179 = 0;
          do
          {
            v175[v179] = (float)(v177[v179] * v142.m128_f32[0]) + v175[v179];
            v176[v179] = (float)(v178[v179] * v143.m128_f32[0]) + v176[v179];
            ++v179;
          }
          while ( v105 - v349 != (_DWORD)v179 );
        }
LABEL_107:
        ++v138;
        v141 -= v105;
        v140 += v105;
        ++v139;
      }
      while ( v138 < v118 );
    }
    v115 = v413 + 1;
    v106 = v417 - v105;
    v117 = v105 + v418;
    v116 = v411 + 1;
    v102 = c2;
    v114 = &ch2[idl1];
  }
  while ( v413 + 1 < v118 );
  v180 = idl1 & 0xFFFFFFF8;
  v181 = (unsigned __int64)(v180 - 8) >> 3;
  v182 = ((_BYTE)v181 + 1) & 1;
  v183 = v182 - v181 - 1;
  v184 = ch2 + 1;
  v185 = 1;
  v186 = 0;
  v187 = idl1;
  do
  {
    if ( (int)idl1 <= 0 )
      goto LABEL_130;
    v188 = v187;
    if ( idl1 < 8 || (v191 = (int)(idl1 + idl1 * v186), &v114[v191] > ch2) && &ch2[v191] < v114 )
    {
      v189 = 0;
      goto LABEL_118;
    }
    if ( v180 == 8 )
    {
      v190 = 0;
      if ( !v182 )
        goto LABEL_129;
    }
    else
    {
      v198 = &ch2[v187 + 12];
      v199 = v183;
      v190 = 0;
      do
      {
        v200 = _mm_add_ps(*(__m128 *)&ch2[v190 + 4], *(__m128 *)&v198[v190 - 8]);
        v201 = *(__m128 *)&ch2[v190 + 8];
        v202 = *(__m128 *)&ch2[v190 + 12];
        *(__m128 *)&ch2[v190] = _mm_add_ps(*(__m128 *)&ch2[v190], *(__m128 *)&ch2[v187 + v190]);
        *(__m128 *)&ch2[v190 + 4] = v200;
        v203 = _mm_add_ps(*(__m128 *)&v198[v190 - 4], v201);
        v204 = _mm_add_ps(*(__m128 *)&v198[v190], v202);
        *(__m128 *)&ch2[v190 + 8] = v203;
        *(__m128 *)&ch2[v190 + 12] = v204;
        v190 += 16;
        v199 += 2;
      }
      while ( v199 );
      if ( !v182 )
        goto LABEL_129;
    }
    v205 = _mm_add_ps(*(__m128 *)&ch2[v190 + 4], *(__m128 *)&ch2[v187 + 4 + v190]);
    *(__m128 *)&ch2[v190] = _mm_add_ps(*(__m128 *)&ch2[v190], *(__m128 *)&ch2[v187 + v190]);
    *(__m128 *)&ch2[v190 + 4] = v205;
LABEL_129:
    v114 = &ch2[idl1];
    if ( v180 == idl1 )
      goto LABEL_130;
    v188 = v180 + v187;
    v189 = idl1 & 0xFFFFFFF8;
LABEL_118:
    v192 = ~v189;
    if ( (idl1 & 1) != 0 )
    {
      v193 = ch2[v188++];
      ch2[v189] = v193 + ch2[v189];
      v189 |= 1uLL;
    }
    if ( v192 != -(__int64)idl1 )
    {
      v194 = &v184[v188];
      v195 = idl1 - v189;
      v196 = &v184[v189];
      v197 = 0;
      do
      {
        v196[v197 - 1] = v194[v197 - 1] + v196[v197 - 1];
        v196[v197] = v194[v197] + v196[v197];
        v197 += 2;
      }
      while ( v195 != v197 );
    }
LABEL_130:
    ++v185;
    v187 += idl1;
    ++v186;
  }
  while ( v185 < v363 );
  v206 = ido * v343;
  v207 = ido * v343 * (ip_0 - 1);
  v208 = v343 & 1;
  v209 = 1;
  v210 = ido * v343;
  do
  {
    if ( (int)v343 > 0 )
    {
      v211 = v207;
      v212 = v210;
      if ( (_DWORD)v343 != 1 )
      {
        v404 = v207;
        v213 = ido + (__int64)v210;
        v214 = &c1[v207];
        v350 = v207;
        v215 = &ch_0[v207];
        v216 = &ch_0[ido + v211];
        v217 = &c1[ido + v211];
        v218 = &c1[v210];
        v219 = &ch_0[v213];
        v220 = &c1[v213];
        v221 = (v343 & 1) - v343;
        v222 = 0;
        v223 = 0;
        do
        {
          ch_0[v210 + v223] = v218[v223] - v214[v223];
          v215[v223] = v218[v223] + v214[v223];
          v219[v223] = v220[v223] - v217[v223];
          v222 -= 2LL * ido;
          v216[v223] = v220[v223] + v217[v223];
          v223 += 2LL * ido;
          v221 += 2;
        }
        while ( v221 );
        v211 = v350 - v222;
        v212 = v210 - v222;
        v207 = v404;
        v206 = ido * v343;
        v208 = v343 & 1;
      }
      if ( v208 )
      {
        ch_0[v212] = c1[v212] - c1[v211];
        ch_0[v211] = c1[v212] + c1[v211];
      }
    }
    ++v209;
    v210 += v206;
    v207 -= v206;
  }
  while ( v209 < v363 );
LABEL_140:
  if ( ido == 1 )
    return;
LABEL_141:
  if ( v405 >= (int)v343 )
  {
    if ( ip_0 >= 3 )
    {
      v237 = ido * v343;
      v238 = ido * v343 * (ip_0 - 1);
      v239 = c1 + 2;
      v240 = 4LL * ido;
      v241 = ch_0 + 2;
      v242 = 1;
      v243 = ido * v343;
      do
      {
        if ( (int)v343 > 0 )
        {
          v244 = &v239[v243];
          v245 = &v241[v243];
          v246 = &v241[v238];
          v247 = &v239[v238];
          v248 = 0;
          do
          {
            if ( ido >= 3 )
            {
              v249 = 0;
              do
              {
                v245[v249 - 1] = v244[v249 - 1] - v247[v249];
                v246[v249 - 1] = v244[v249 - 1] + v247[v249];
                v245[v249] = v244[v249] + v247[v249 - 1];
                v246[v249] = v244[v249] - v247[v249 - 1];
                v249 += 2;
              }
              while ( (int)v249 + 2 < ido );
            }
            ++v248;
            v244 = (float *)((char *)v244 + v240);
            v245 = (float *)((char *)v245 + v240);
            v246 = (float *)((char *)v246 + v240);
            v247 = (float *)((char *)v247 + v240);
          }
          while ( v248 != (_DWORD)v343 );
        }
        ++v242;
        v238 -= v237;
        v243 += v237;
      }
      while ( v242 < v363 );
    }
  }
  else if ( ip_0 >= 3 )
  {
    v224 = ido * v343;
    v225 = ido * v343 * (ip_0 - 1) + 2;
    v226 = ido * v343 + 2;
    v227 = 1;
    do
    {
      if ( ido >= 3 )
      {
        v228 = 2;
        v229 = v226;
        v230 = v225;
        do
        {
          if ( (int)v343 > 0 )
          {
            v231 = &c1[v229];
            v232 = &ch_0[v229];
            v233 = &c1[v230];
            v234 = &ch_0[v230];
            v235 = v343;
            v236 = 0;
            do
            {
              v232[v236 - 1] = v231[v236 - 1] - v233[v236];
              v234[v236 - 1] = v231[v236 - 1] + v233[v236];
              v232[v236] = v231[v236] + v233[v236 - 1];
              v234[v236] = v231[v236] - v233[v236 - 1];
              v236 += ido;
              --v235;
            }
            while ( v235 );
          }
          v228 += 2;
          v230 += 2;
          v229 += 2;
        }
        while ( v228 < ido );
      }
      ++v227;
      v225 -= v224;
      v226 += v224;
    }
    while ( v227 < v363 );
  }
  v250 = c1;
  v251 = ido;
  v252 = ch_0;
  if ( (int)idl1 <= 0 )
    goto LABEL_182;
  if ( idl1 <= 7 || &ch2[idl1] > c2 && &c2[idl1] > ch2 )
  {
    v253 = 0;
    goto LABEL_166;
  }
  v253 = idl1 & 0xFFFFFFF8;
  v260 = ((unsigned __int8)((unsigned __int64)(v253 - 8) >> 3) + 1) & 3;
  if ( (unsigned __int64)(v253 - 8) >= 0x18 )
  {
    v262 = v260 - (((unsigned __int64)(v253 - 8) >> 3) + 1);
    v261 = 0;
    do
    {
      v263 = *(_OWORD *)&ch2[v261 + 4];
      *(_OWORD *)&c2[v261] = *(_OWORD *)&ch2[v261];
      *(_OWORD *)&c2[v261 + 4] = v263;
      v264 = *(_OWORD *)&ch2[v261 + 12];
      *(_OWORD *)&c2[v261 + 8] = *(_OWORD *)&ch2[v261 + 8];
      *(_OWORD *)&c2[v261 + 12] = v264;
      v265 = *(_OWORD *)&ch2[v261 + 20];
      *(_OWORD *)&c2[v261 + 16] = *(_OWORD *)&ch2[v261 + 16];
      *(_OWORD *)&c2[v261 + 20] = v265;
      v266 = *(_OWORD *)&ch2[v261 + 28];
      *(_OWORD *)&c2[v261 + 24] = *(_OWORD *)&ch2[v261 + 24];
      *(_OWORD *)&c2[v261 + 28] = v266;
      v261 += 32;
      v262 += 4;
    }
    while ( v262 );
    if ( (((unsigned __int8)((unsigned __int64)(v253 - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_181;
    goto LABEL_179;
  }
  v261 = 0;
  if ( (((unsigned __int8)((unsigned __int64)(v253 - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_179:
    v267 = 4 * v261 + 16;
    v268 = -v260;
    do
    {
      v269 = *(_OWORD *)((char *)ch2 + v267);
      *(_OWORD *)((char *)c2 + v267 - 16) = *(_OWORD *)((char *)ch2 + v267 - 16);
      *(_OWORD *)((char *)c2 + v267) = v269;
      v267 += 32;
      ++v268;
    }
    while ( v268 );
  }
LABEL_181:
  if ( v253 != idl1 )
  {
LABEL_166:
    v254 = idl1 + ~v253;
    if ( (idl1 & 7) != 0 )
    {
      v255 = -(__int64)(idl1 & 7);
      do
      {
        c2[v253] = ch2[v253];
        ++v253;
        ++v255;
      }
      while ( v255 );
    }
    if ( v254 >= 7 )
    {
      v256 = idl1 - v253;
      v257 = &c2[v253 + 7];
      v258 = &ch2[v253 + 7];
      v259 = 0;
      do
      {
        v257[v259 - 7] = v258[v259 - 7];
        v257[v259 - 6] = v258[v259 - 6];
        v257[v259 - 5] = v258[v259 - 5];
        v257[v259 - 4] = v258[v259 - 4];
        v257[v259 - 3] = v258[v259 - 3];
        v257[v259 - 2] = v258[v259 - 2];
        v257[v259 - 1] = v258[v259 - 1];
        v257[v259] = v258[v259];
        v259 += 8;
      }
      while ( v256 != v259 );
    }
  }
LABEL_182:
  if ( ip_0 >= 2 )
  {
    v270 = 3LL * ido;
    v374 = &c1[v270];
    v385 = &ch_0[v270];
    v271 = 1;
    v272 = ido * v343;
    do
    {
      if ( (int)v343 > 0 )
      {
        v369 = v272;
        v273 = v272;
        if ( (unsigned int)(v343 - 1) >= 3 )
        {
          v274 = &v252[v272];
          v275 = &v250[v272];
          v276 = &v374[v272];
          v277 = &v385[v272];
          v278 = &c1[2 * ido + v272];
          v279 = &ch_0[2 * ido + v273];
          v280 = &v250[v273 + ido];
          v281 = &v252[v273 + ido];
          v282 = (v343 & 3) - v343;
          v283 = 0;
          do
          {
            v275[v283] = v274[v283];
            v280[v283] = v281[v283];
            v278[v283] = v279[v283];
            v276[v283] = v277[v283];
            v273 += ido + ido + ido + (__int64)ido;
            v283 += 4LL * ido;
            v282 += 4;
          }
          while ( v282 );
        }
        v250 = c1;
        v251 = ido;
        v252 = ch_0;
        v272 = v369;
        if ( (v343 & 3) != 0 )
        {
          v284 = v273;
          v285 = -(v343 & 3);
          do
          {
            c1[v284] = ch_0[v284];
            v284 += ido;
            ++v285;
          }
          while ( v285 );
        }
      }
      ++v271;
      v272 += ido * v343;
    }
    while ( v271 != ip_0 );
  }
  if ( v405 <= (int)v343 )
  {
    if ( ip_0 >= 2 )
    {
      v325 = v251 * v343 + 2;
      v326 = 1;
      v327 = -1;
      do
      {
        if ( v251 >= 3 )
        {
          v328 = v327;
          v329 = 2;
          v330 = v325;
          do
          {
            if ( (int)v343 > 0 )
            {
              v331 = v330;
              v332 = v343;
              do
              {
                c1[v331 - 1] = (float)(wa[v328 + 1] * v252[v331 - 1]) - (float)(wa[v328 + 2] * v252[v331]);
                c1[v331] = (float)(wa[v328 + 2] * v252[v331 - 1]) + (float)(wa[v328 + 1] * v252[v331]);
                v331 += v251;
                --v332;
              }
              while ( v332 );
            }
            v328 += 2;
            v329 += 2;
            v330 += 2;
          }
          while ( v329 < v251 );
        }
        ++v326;
        v325 += v251 * v343;
        v327 += v251;
      }
      while ( v326 != ip_0 );
    }
  }
  else if ( ip_0 >= 2 )
  {
    v286 = v251 * v343;
    v287 = v251;
    v288 = (v251 - 3) & 0xFFFFFFFE;
    v416 = &wa[v288 + 3];
    v415 = v288 + 3;
    v289 = v410 & 6;
    v407 = v288 + 2 - v289;
    v398 = ((v251 + 1) & 0xFFFFFFFE) - v289;
    v353 = ((unsigned int)(v251 - 3) >> 1) + 1;
    v290 = (((unsigned int)(v251 - 3) >> 1) + 1) & 0xFFFFFFFC;
    v370 = 4 * v287;
    v414 = v252 + 1;
    v342 = v252 + 2;
    v412 = wa + 1;
    v291 = 1;
    v381 = -1;
    v396 = 0;
    v409 = v286;
    v403 = v286;
    while ( 1 )
    {
      v361 = v291;
      if ( (int)v343 > 0 )
        break;
LABEL_210:
      v291 = v361 + 1;
      v381 += ido;
      v403 += v409;
      ++v396;
      if ( v361 + 1 == ip_0 )
        return;
    }
    v292 = ido * v396 - 1;
    v392 = v407 + v292;
    v293 = v409 + v396 * v409;
    v388 = v407 + v293;
    v364 = v415 + v293;
    v378 = v293 + 1;
    v294 = &v412[v381];
    v295 = v403;
    v296 = &c1[v403 + 1];
    v297 = &v414[v403];
    v386 = &v412[v292];
    v375 = &v416[v292];
    v298 = 0;
    while ( 2 )
    {
      if ( ido >= 3 )
      {
        v309 = 2;
        if ( (unsigned int)v353 < 4 )
        {
          v306 = v295;
          v307 = v381;
          v308 = ido;
          goto LABEL_207;
        }
        v299 = v378 + v287 * v298;
        v300 = v364 + v287 * v298;
        v301 = &c1[v299];
        v302 = &c1[v300];
        v303 = &ch_0[v299];
        LOBYTE(v299) = v301 < v375;
        v304 = v301 < &ch_0[v300];
        v305 = v303 < v302;
        v306 = v295;
        if ( ((v386 < v302) & (unsigned __int8)v299) != 0 )
        {
          v307 = v381;
          v308 = ido;
          v309 = 2;
        }
        else
        {
          v307 = v381;
          v308 = ido;
          v309 = 2;
          if ( !v305 || !v304 )
          {
            v306 = v388 + v287 * v298;
            v310 = 0;
            do
            {
              v311 = *(__m128 *)&v294[2 * v310 + 4];
              v312 = *(__m128 *)&v297[2 * v310];
              v313 = *(__m128 *)&v297[2 * v310 + 4];
              v314 = *(__m128 *)&v294[2 * v310];
              v315 = _mm_shuffle_ps(v314, v311, 136);
              v316 = _mm_shuffle_ps(v314, v311, 221);
              v317 = _mm_mul_ps(v311, v313);
              v318 = _mm_mul_ps(v314, v312);
              v319 = _mm_sub_ps(_mm_shuffle_ps(v318, v317, 136), _mm_shuffle_ps(v318, v317, 221));
              v320 = _mm_add_ps(
                       _mm_mul_ps(_mm_shuffle_ps(v312, v313, 221), v315),
                       _mm_mul_ps(_mm_shuffle_ps(v312, v313, 136), v316));
              *(__m128 *)&v296[2 * v310 + 4] = _mm_unpackhi_ps(v319, v320);
              *(__m128 *)&v296[2 * v310] = _mm_unpacklo_ps(v319, v320);
              v310 += 4;
            }
            while ( v290 != v310 );
            v307 = v392;
            v309 = v398;
            v308 = ido;
            if ( v290 == v353 )
              goto LABEL_209;
          }
        }
LABEL_207:
        v321 = &v342[v306];
        v322 = &c1[v306 + 2];
        v323 = &wa[v307 + 2];
        v324 = 0;
        do
        {
          v322[v324 - 1] = (float)(v323[v324 - 1] * v321[v324 - 1]) - (float)(v323[v324] * v321[v324]);
          v322[v324] = (float)(v323[v324] * v321[v324 - 1]) + (float)(v323[v324 - 1] * v321[v324]);
          v324 += 2;
        }
        while ( (int)v324 + v309 < v308 );
      }
LABEL_209:
      ++v298;
      v295 += v287;
      v296 = (float *)((char *)v296 + v370);
      v297 = (float *)((char *)v297 + v370);
      if ( (_DWORD)v298 == (_DWORD)v343 )
        goto LABEL_210;
      continue;
    }
  }
}


