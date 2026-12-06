// Address: 0x213e370 | Name: jpeg_fdct_islow
void __fastcall jpeg_fdct_islow(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  unsigned __int64 i; // rcx
  JSAMPROW v4; // rax
  __int64 v5; // r15
  __int64 v6; // r11
  __int64 v7; // r12
  __int64 v8; // r10
  __int64 v9; // r13
  __int64 v10; // r9
  __int64 v11; // rax
  int v12; // r14d
  __int64 v13; // rbx
  int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // r15
  __int64 v17; // r11
  __int64 v18; // r10
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rsi
  __int64 v25; // rbp
  __int64 v26; // rax
  DCTELEM v27; // r8d
  DCTELEM v28; // ebx
  DCTELEM v29; // r13d
  __int64 v30; // r12
  DCTELEM v31; // r9d
  __int64 v32; // r11
  DCTELEM v33; // ebp
  DCTELEM v34; // r10d
  __int64 v35; // r14
  DCTELEM v36; // ecx
  DCTELEM v37; // r15d
  __int64 v38; // rdx
  __int64 v39; // rsi
  __int64 v40; // r12
  __int64 v41; // rdx
  __int64 v42; // r11
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // r14
  __int64 v46; // r15
  __int64 v47; // rcx
  __int64 v48; // r12
  __int64 v49; // r13
  __int64 v50; // rbp
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // r10
  __int64 v56; // rbp
  __int64 v57; // [rsp+0h] [rbp-48h]
  __int64 v59; // [rsp+10h] [rbp-38h]

  v57 = start_col;
  for ( i = 0; i != 64; i += 8LL )
  {
    v4 = sample_data[i / 8];
    v5 = v4[v57];
    v59 = v4[v57 + 7];
    v6 = v4[v57 + 1];
    v7 = v4[v57 + 6];
    v8 = v4[v57 + 2];
    v9 = v4[v57 + 5];
    v10 = v4[v57 + 3];
    v11 = v4[v57 + 4];
    v12 = v11 + v10 + v59 + v5;
    v13 = v59 + v5 - (v11 + v10);
    v14 = v7 + v6 + v9 + v8;
    v15 = v7 + v6 - (v9 + v8);
    v16 = v5 - v59;
    v17 = v6 - v7;
    v18 = v8 - v9;
    v19 = v10 - v11;
    data[i] = 4 * (v12 + v14) - 4096;
    data[i + 4] = 4 * (v12 - v14);
    v20 = 4433 * (v13 + v15);
    data[i + 2] = (unsigned __int64)(v20 + 6270 * v13 + 1024) >> 11;
    data[i + 6] = (unsigned __int64)(-15137 * v15 + v20 + 1024) >> 11;
    v21 = 9633 * (v19 + v17 + v18 + v16);
    v22 = v21 - 3196 * (v18 + v16) + 1024;
    v23 = v21 - 16069 * (v19 + v17) + 1024;
    v24 = -7373 * (v19 + v16);
    data[i + 1] = (unsigned __int64)(v22 + v24 + 12299 * v16) >> 11;
    v25 = -20995 * (v18 + v17);
    data[i + 3] = (unsigned __int64)(v23 + v25 + 25172 * v17) >> 11;
    data[i + 5] = (unsigned __int64)(v22 + v25 + 16819 * v18) >> 11;
    data[i + 7] = (unsigned __int64)(v23 + v24 + 2446 * v19) >> 11;
  }
  v26 = 0;
  do
  {
    v27 = data[v26 + 56];
    v28 = data[v26];
    v29 = data[v26 + 8];
    v30 = v27 + v28;
    v31 = data[v26 + 48];
    v32 = v31 + v29;
    v33 = data[v26 + 16];
    v34 = data[v26 + 40];
    v35 = v34 + v33;
    v36 = data[v26 + 24];
    v37 = data[v26 + 32];
    v38 = v37 + v36;
    v39 = v30 + v38 + 2;
    v40 = v30 - v38;
    v41 = v35 + v32;
    v42 = v32 - v35;
    v43 = v28 - v27;
    v44 = v29 - v31;
    v45 = v33 - v34;
    v46 = v36 - v37;
    data[v26] = (unsigned __int64)(v39 + v41) >> 2;
    data[v26 + 32] = (unsigned __int64)(v39 - v41) >> 2;
    v47 = 4433 * (v40 + v42);
    data[v26 + 16] = (unsigned __int64)(v47 + 6270 * v40 + 0x4000) >> 15;
    data[v26 + 48] = (unsigned __int64)(-15137 * v42 + v47 + 0x4000) >> 15;
    v48 = v45 + v43;
    v49 = v46 + v44;
    v50 = 9633 * (v45 + v43 + v46 + v44);
    v51 = 12299 * v43;
    v52 = 25172 * v44;
    v53 = -7373 * (v46 + v43);
    v54 = -20995 * (v45 + v44);
    v55 = v50 - 3196 * v48 + 0x4000;
    v56 = -16069 * v49 + v50 + 0x4000;
    data[v26 + 8] = (unsigned __int64)(v55 + v53 + v51) >> 15;
    data[v26 + 24] = (unsigned __int64)(v56 + v54 + v52) >> 15;
    data[v26 + 40] = (unsigned __int64)(v55 + v54 + 16819 * v45) >> 15;
    data[v26++ + 56] = (unsigned __int64)(v56 + v53 + 2446 * v46) >> 15;
  }
  while ( (_DWORD)v26 != 8 );
}


// Address: 0x213e690 | Name: jpeg_fdct_7x7
void __fastcall jpeg_fdct_7x7(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  unsigned __int64 i; // rcx
  JSAMPROW v4; // rbx
  __int64 v5; // r11
  __int64 v6; // r14
  __int64 v7; // r10
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 v11; // r9
  __int64 v12; // r12
  __int64 v13; // r13
  __int64 v14; // r8
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // r14
  __int64 v19; // r8
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r10
  __int64 v23; // rdx
  __int64 v24; // rsi
  __int64 v25; // r11
  __int64 v26; // rax
  __int64 v27; // rax
  DCTELEM v28; // r8d
  DCTELEM v29; // ebp
  DCTELEM v30; // ebx
  __int64 v31; // r11
  DCTELEM v32; // r10d
  __int64 v33; // r12
  DCTELEM v34; // edx
  DCTELEM v35; // r14d
  __int64 v36; // r15
  __int64 v37; // rsi
  __int64 v38; // r9
  __int64 v39; // rbp
  __int64 v40; // r8
  __int64 v41; // r10
  __int64 v42; // r14
  __int64 v43; // rsi
  __int64 v44; // rcx
  __int64 v45; // r11
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r9
  __int64 v49; // rbp
  __int64 v50; // [rsp+0h] [rbp-40h]

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v50 = start_col;
  for ( i = 0; i != 56; i += 8LL )
  {
    v4 = sample_data[i / 8];
    v5 = v4[v50];
    v6 = v4[v50 + 6];
    v7 = v6 + v5;
    v8 = v4[v50 + 1];
    v9 = v4[v50 + 5];
    v10 = v9 + v8;
    v11 = v4[v50 + 2];
    v12 = v4[v50 + 4];
    v13 = v12 + v11;
    v14 = v4[v50 + 3];
    v15 = v5 - v6;
    v16 = v8 - v9;
    v17 = v11 - v12;
    data[i] = 4 * (v7 + v13 + v10 + v14) - 3584;
    v18 = 2 * v14;
    v19 = 2896 * (v7 + v13 - 4 * v14);
    v20 = 7542 * (v7 - v13);
    v21 = 2578 * (v10 - v13);
    data[i + 2] = (unsigned __int64)(v19 + v21 + v20 + 1024) >> 11;
    v22 = v7 - v10;
    data[i + 4] = (unsigned __int64)(-5793 * (v10 - v18) + 7223 * v22 + v21 + 1024) >> 11;
    data[i + 6] = (unsigned __int64)(v19 + 7223 * v22 + 1024 - v20) >> 11;
    v23 = 7663 * (v16 + v15);
    v24 = v17 + v15;
    v25 = v15 - v16;
    v26 = -11295 * (v17 + v16);
    v24 *= 5027;
    data[i + 1] = (unsigned __int64)(v23 + v24 + 1024 - 1395 * v25) >> 11;
    data[i + 3] = (unsigned __int64)(v26 + 1395 * v25 + v23 + 1024) >> 11;
    data[i + 5] = (unsigned __int64)(v26 + v24 + 15326 * v17 + 1024) >> 11;
  }
  v27 = 0;
  do
  {
    v28 = data[v27 + 48];
    v29 = data[v27];
    v30 = data[v27 + 8];
    v31 = v28 + v29;
    v32 = data[v27 + 40];
    v33 = v32 + v30;
    v34 = data[v27 + 16];
    v35 = data[v27 + 32];
    v36 = v35 + v34;
    v37 = data[v27 + 24];
    v38 = v29 - v28;
    v39 = v30 - v32;
    v40 = v34 - v35;
    data[v27] = (unsigned __int64)(10700 * (v36 + v31 + v37 + v33) + 0x4000) >> 15;
    v41 = 2 * v37;
    v42 = 3783 * (v36 + v31 - 4 * v37);
    v43 = 9850 * (v31 - v36);
    v44 = 3367 * (v33 - v36);
    data[v27 + 16] = (unsigned __int64)(v42 + v44 + v43 + 0x4000) >> 15;
    v45 = v31 - v33;
    data[v27 + 32] = (unsigned __int64)(-7566 * (v33 - v41) + 9434 * v45 + v44 + 0x4000) >> 15;
    data[v27 + 48] = (unsigned __int64)(v42 + 9434 * v45 + 0x4000 - v43) >> 15;
    v46 = 10009 * (v38 + v39);
    v47 = v40 + v38;
    v48 = v38 - v39;
    v49 = -14752 * (v40 + v39);
    v47 *= 6565;
    data[v27 + 8] = (unsigned __int64)(v46 + v47 + 0x4000 - 1822 * v48) >> 15;
    data[v27 + 24] = (unsigned __int64)(v49 + 1822 * v48 + v46 + 0x4000) >> 15;
    data[v27++ + 40] = (unsigned __int64)(v49 + v47 + 20017 * v40 + 0x4000) >> 15;
  }
  while ( (_DWORD)v27 != 7 );
}


// Address: 0x213ea10 | Name: jpeg_fdct_6x6
void __fastcall jpeg_fdct_6x6(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r8
  unsigned __int64 i; // rcx
  JSAMPROW v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r14
  __int64 v8; // r9
  __int64 v9; // r15
  __int64 v10; // r10
  __int64 v11; // rbp
  __int64 v12; // r12
  __int64 v13; // rbx
  int v14; // r11d
  __int64 v15; // rdx
  __int64 v16; // rbp
  unsigned __int64 v17; // rax
  __int64 v18; // rax
  DCTELEM v19; // r8d
  DCTELEM v20; // esi
  DCTELEM v21; // ebp
  __int64 v22; // r14
  DCTELEM v23; // r10d
  __int64 v24; // r9
  DCTELEM v25; // edx
  DCTELEM v26; // r11d
  __int64 v27; // rbx
  __int64 v28; // rsi
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  for ( i = 0; i != 48; i += 8LL )
  {
    v5 = sample_data[i / 8];
    v6 = v5[v3];
    v7 = v5[v3 + 5];
    v8 = v5[v3 + 1];
    v9 = v5[v3 + 4];
    v10 = v9 + v8;
    v11 = v5[v3 + 2];
    v12 = v5[v3 + 3];
    v13 = v7 + v6 + v12 + v11;
    v14 = v7 + v6 - (v12 + v11);
    v15 = v6 - v7;
    LODWORD(v8) = v8 - v9;
    v16 = v11 - v12;
    data[i] = 4 * (v13 + v10) - 3072;
    data[i + 2] = (10033 * v14 + 1024) >> 11;
    data[i + 4] = (unsigned __int64)(5793 * (v13 - 2 * v10) + 1024) >> 11;
    v17 = (unsigned __int64)(2998 * (v15 + v16) + 1024) >> 11;
    data[i + 1] = v17 + 4 * (v8 + v15);
    data[i + 3] = 4 * (v15 - v8 - v16);
    data[i + 5] = v17 + 4 * (v16 - v8);
  }
  v18 = 0;
  do
  {
    v19 = data[v18 + 40];
    v20 = data[v18];
    v21 = data[v18 + 8];
    v22 = v19 + v20;
    v23 = data[v18 + 32];
    v24 = v23 + v21;
    v25 = data[v18 + 16];
    v26 = data[v18 + 24];
    v27 = v26 + v25;
    v28 = v20 - v19;
    v29 = v21 - v23;
    v30 = v25 - v26;
    data[v18] = (unsigned __int64)(14564 * (v27 + v22 + v24) + 0x4000) >> 15;
    data[v18 + 16] = (unsigned __int64)(17837 * (v22 - v27) + 0x4000) >> 15;
    data[v18 + 32] = (unsigned __int64)(10298 * (v27 + v22 - 2 * v24) + 0x4000) >> 15;
    v31 = 5331 * (v30 + v28);
    data[v18 + 8] = (unsigned __int64)(v31 + 14564 * (v29 + v28) + 0x4000) >> 15;
    data[v18 + 24] = (unsigned __int64)(14564 * (v28 - v29 - v30) + 0x4000) >> 15;
    data[v18++ + 40] = (unsigned __int64)(14564 * (v30 - v29) + v31 + 0x4000) >> 15;
  }
  while ( (_DWORD)v18 != 6 );
}


// Address: 0x213ec70 | Name: jpeg_fdct_5x5
void __fastcall jpeg_fdct_5x5(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r8
  unsigned __int64 i; // rcx
  JSAMPROW v5; // rdx
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // r9
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r11
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  DCTELEM v18; // r8d
  DCTELEM v19; // edx
  DCTELEM v20; // esi
  __int64 v21; // r10
  DCTELEM v22; // r9d
  __int64 v23; // r11
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // r10
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rcx

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  for ( i = 0; i != 40; i += 8LL )
  {
    v5 = sample_data[i / 8];
    v6 = v5[v3];
    v7 = v5[v3 + 4];
    v8 = v5[v3 + 1];
    v9 = v5[v3 + 3];
    v10 = v5[v3 + 2];
    v11 = v9 + v8 + v7 + v6;
    v12 = v7 + v6 - (v9 + v8);
    v13 = v6 - v7;
    v14 = v8 - v9;
    data[i] = 8 * (v11 + v10) - 5120;
    v12 *= 6476;
    v15 = 2896 * (v11 - 4 * v10);
    data[i + 2] = (unsigned __int64)(v12 + v15 + 512) >> 10;
    data[i + 4] = (unsigned __int64)(v12 + 512 - v15) >> 10;
    v16 = 6810 * (v14 + v13);
    data[i + 1] = (unsigned __int64)(v16 + 4209 * v13 + 512) >> 10;
    data[i + 3] = (unsigned __int64)(-17828 * v14 + v16 + 512) >> 10;
  }
  v17 = 0;
  do
  {
    v18 = data[v17 + 32];
    v19 = data[v17];
    v20 = data[v17 + 8];
    v21 = v18 + v19;
    v22 = data[v17 + 24];
    v23 = v22 + v20;
    v24 = data[v17 + 16];
    v25 = v23 + v21;
    v26 = v21 - v23;
    v27 = v19 - v18;
    v28 = v20 - v22;
    data[v17] = (unsigned __int64)(10486 * (v25 + v24) + 0x4000) >> 15;
    v29 = 3707 * (v25 - 4 * v24);
    data[v17 + 16] = (unsigned __int64)(8290 * v26 + v29 + 0x4000) >> 15;
    data[v17 + 32] = (unsigned __int64)(8290 * v26 + 0x4000 - v29) >> 15;
    v30 = 8716 * (v28 + v27);
    data[v17 + 8] = (unsigned __int64)(v30 + 5387 * v27 + 0x4000) >> 15;
    data[v17++ + 24] = (unsigned __int64)(-22820 * v28 + v30 + 0x4000) >> 15;
  }
  while ( (_DWORD)v17 != 5 );
}


// Address: 0x213ee90 | Name: jpeg_fdct_4x4
void __fastcall jpeg_fdct_4x4(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r10
  __int64 v4; // r8
  int v5; // ecx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // r11
  __int64 v10; // rax
  JSAMPROW v11; // rax
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // ecx
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // r11
  __int64 v19; // rax
  JSAMPROW v20; // rax
  __int64 v21; // r9
  __int64 v22; // r8
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rax
  int v26; // ebx
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rax
  unsigned __int64 v30; // r9
  JSAMPROW v31; // rax
  __int64 v32; // rsi
  __int64 v33; // rdx
  int v34; // r14d
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // ebx
  __int64 v38; // rsi
  __int64 v39; // rcx
  int v40; // r14d
  __int64 v41; // rbx
  unsigned __int64 v42; // r15
  __int64 v43; // rdx
  __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // rsi
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rsi
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rsi
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rax

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  v4 = (*sample_data)[start_col + 3];
  v5 = v4 + (*sample_data)[start_col];
  v6 = (*sample_data)[start_col + 2];
  v7 = v6 + (*sample_data)[v3 + 1];
  v8 = (*sample_data)[v3] - v4;
  v9 = (*sample_data)[v3 + 1] - v6;
  *data = 16 * (v7 + v5) - 0x2000;
  data[2] = 16 * (v5 - v7);
  v10 = 4433 * (v9 + v8);
  data[1] = (unsigned __int64)(v10 + 6270 * v8 + 256) >> 9;
  data[3] = (unsigned __int64)(-15137 * v9 + v10 + 256) >> 9;
  v11 = sample_data[1];
  v12 = v11[v3];
  v13 = v11[v3 + 3];
  v14 = v13 + v11[v3];
  v15 = v11[v3 + 1];
  v16 = v11[v3 + 2];
  LODWORD(v6) = v16 + v15;
  v17 = v12 - v13;
  v18 = v15 - v16;
  data[8] = 16 * (v6 + v14) - 0x2000;
  data[10] = 16 * (v14 - v6);
  v19 = 4433 * (v18 + v17);
  data[9] = (unsigned __int64)(v19 + 6270 * v17 + 256) >> 9;
  data[11] = (unsigned __int64)(-15137 * v18 + v19 + 256) >> 9;
  v20 = sample_data[2];
  v21 = v20[v3];
  v22 = v20[v3 + 3];
  v23 = v22 + v20[v3];
  v24 = v20[v3 + 1];
  v25 = v20[v3 + 2];
  v26 = v25 + v24;
  v27 = v21 - v22;
  v28 = v24 - v25;
  LODWORD(v18) = 16 * (v26 + v23);
  data[16] = v18 - 0x2000;
  data[18] = 16 * (v23 - v26);
  v29 = 4433 * (v28 + v27);
  v30 = (unsigned __int64)(v29 + 6270 * v27 + 256) >> 9;
  data[17] = v30;
  data[19] = (unsigned __int64)(-15137 * v28 + v29 + 256) >> 9;
  v31 = sample_data[3];
  v32 = v31[v3];
  v33 = v31[v3 + 3];
  v34 = v33 + v31[v3];
  v35 = v31[v3 + 1];
  v36 = v31[v3 + 2];
  v37 = v36 + v35;
  v38 = v32 - v33;
  v39 = v35 - v36;
  LODWORD(v33) = 16 * (v37 + v34);
  LODWORD(v3) = v33 - 0x2000;
  v40 = 16 * (v34 - v37);
  data[26] = v40;
  v41 = 4433 * (v39 + v38);
  v42 = (unsigned __int64)(v41 + 6270 * v38 + 256) >> 9;
  data[27] = (unsigned __int64)(v41 - 15137 * v39 + 256) >> 9;
  LODWORD(v38) = data[8];
  v43 = (int)v33 + *data - 0x2000;
  v44 = (int)v18 + (int)v38 - 0x2000;
  v45 = *data - (int)v3;
  v46 = (int)v38 - ((int)v18 - 0x2000);
  *data = (unsigned __int64)(v43 + v44 + 2) >> 2;
  data[16] = (unsigned __int64)(v43 + 2 - v44) >> 2;
  v47 = 4433 * (v46 + v45);
  data[8] = (unsigned __int64)(v47 + 6270 * v45 + 0x4000) >> 15;
  data[24] = (unsigned __int64)(-15137 * v46 + v47 + 0x4000) >> 15;
  LODWORD(v47) = data[1];
  LODWORD(v45) = data[9];
  v48 = (int)v47 + (int)v42;
  v49 = (int)v45 + (int)v30;
  v50 = (int)v47 - (int)v42;
  v51 = (int)v45 - (int)v30;
  data[1] = (unsigned __int64)(v48 + v49 + 2) >> 2;
  data[17] = (unsigned __int64)(v48 + 2 - v49) >> 2;
  v52 = 4433 * (v51 + v50);
  data[9] = (unsigned __int64)(v52 + 6270 * v50 + 0x4000) >> 15;
  data[25] = (unsigned __int64)(v52 - 15137 * v51 + 0x4000) >> 15;
  LODWORD(v50) = data[2];
  LODWORD(v51) = data[10];
  v53 = v40 + (int)v50;
  LODWORD(v49) = data[18];
  v54 = (int)v49 + (int)v51;
  v55 = (int)v50 - v40;
  v56 = (int)v51 - (int)v49;
  data[2] = (unsigned __int64)(v53 + v54 + 2) >> 2;
  data[18] = (unsigned __int64)(v53 + 2 - v54) >> 2;
  v57 = 4433 * (v56 + v55);
  data[10] = (unsigned __int64)(v57 + 6270 * v55 + 0x4000) >> 15;
  data[26] = (unsigned __int64)(v57 - 15137 * v56 + 0x4000) >> 15;
  LODWORD(v22) = data[27];
  LODWORD(v56) = data[3];
  LODWORD(v57) = data[11];
  v58 = (int)v22 + (int)v56;
  LODWORD(v54) = data[19];
  v59 = (int)v54 + (int)v57;
  v60 = (int)v56 - (int)v22;
  v61 = (int)v57 - (int)v54;
  data[3] = (unsigned __int64)(v58 + v59 + 2) >> 2;
  data[19] = (unsigned __int64)(v58 + 2 - v59) >> 2;
  v62 = 4433 * (v61 + v60);
  data[11] = (unsigned __int64)(v62 + 6270 * v60 + 0x4000) >> 15;
  data[27] = (unsigned __int64)(-15137 * v61 + v62 + 0x4000) >> 15;
}


// Address: 0x213f2e0 | Name: jpeg_fdct_3x3
void __fastcall jpeg_fdct_3x3(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r15
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r11
  int v8; // eax
  __int64 v9; // r8
  int v10; // r14d
  JSAMPROW v11; // rax
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r10
  unsigned __int64 v17; // r8
  int v18; // r9d
  JSAMPROW v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rax
  int v23; // ebx
  unsigned __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  v4 = (*sample_data)[start_col];
  v5 = (*sample_data)[start_col + 2];
  v6 = v5 + (*sample_data)[start_col];
  v7 = (*sample_data)[v3 + 1];
  v8 = v4 - v5;
  v9 = 2 * v7;
  LODWORD(v7) = 16 * (v6 + v7);
  *data = v7 - 6144;
  data[2] = (unsigned __int64)(5793 * (v6 - v9) + 256) >> 9;
  v10 = (10033 * v8 + 256) >> 9;
  data[1] = v10;
  v11 = sample_data[1];
  v12 = v11[v3];
  v13 = v11[v3 + 2];
  v14 = v13 + v11[v3];
  v15 = v11[v3 + 1];
  v16 = 16 * (v14 + v15);
  data[8] = v16 - 6144;
  v17 = (unsigned __int64)(5793 * (v14 - 2 * v15) + 256) >> 9;
  data[10] = v17;
  v18 = (10033 * (v12 - (int)v13) + 256) >> 9;
  data[9] = v18;
  v19 = sample_data[2];
  LODWORD(v13) = v19[v3];
  v20 = v19[v3 + 2];
  v21 = v20 + v19[v3];
  v22 = v19[v3 + 1];
  v23 = 16 * (v21 + v22);
  v24 = (unsigned __int64)(5793 * (v21 - 2 * v22) + 256) >> 9;
  LODWORD(v22) = (10033 * ((int)v13 - (int)v20) + 256) >> 9;
  v25 = v23 + (int)v7 - 12288;
  *data = (unsigned __int64)(14564 * (v25 + v16 - 6144) + 0x4000) >> 15;
  data[16] = (unsigned __int64)(10298 * (v25 - (2 * v16 - 12288)) + 0x4000) >> 15;
  data[8] = (unsigned __int64)(17837 * ((int)v7 - v23) + 0x4000LL) >> 15;
  v26 = (int)v22 + v10;
  data[1] = (unsigned __int64)(14564 * (v26 + v18) + 0x4000) >> 15;
  data[17] = (unsigned __int64)(10298 * (v26 - 2LL * v18) + 0x4000) >> 15;
  data[9] = (unsigned __int64)(17837LL * (v10 - (int)v22) + 0x4000) >> 15;
  LODWORD(v22) = data[2];
  v27 = (int)v22 + (int)v24;
  data[2] = (unsigned __int64)(14564 * ((int)v17 + v27) + 0x4000) >> 15;
  data[18] = (unsigned __int64)(10298 * (v27 - 2LL * (int)v17) + 0x4000) >> 15;
  data[10] = (unsigned __int64)(17837LL * ((int)v22 - (int)v24) + 0x4000) >> 15;
}


// Address: 0x213f580 | Name: jpeg_fdct_2x2
void __fastcall jpeg_fdct_2x2(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // rcx
  JSAMPROW v4; // r8
  int v5; // eax
  int v6; // edx
  int v7; // esi
  int v8; // eax
  int v9; // edx
  int v10; // edx

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  v4 = sample_data[1];
  v5 = (*sample_data)[start_col];
  v6 = (*sample_data)[start_col + 1];
  v7 = v6 + v5;
  v8 = v5 - v6;
  v9 = v4[v3];
  LODWORD(v3) = v4[v3 + 1];
  LODWORD(v4) = v3 + v9;
  v10 = v9 - v3;
  *data = 16 * ((_DWORD)v4 + v7) - 0x2000;
  data[8] = 16 * (v7 - (_DWORD)v4);
  data[1] = 16 * (v10 + v8);
  data[9] = 16 * (v8 - v10);
}


// Address: 0x213f630 | Name: jpeg_fdct_1x1
void __fastcall jpeg_fdct_1x1(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  *data = ((*sample_data)[start_col] << 6) - 0x2000;
}


// Address: 0x213f6a0 | Name: jpeg_fdct_9x9
void __fastcall jpeg_fdct_9x9(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r14
  __int64 v4; // rdx
  DCTELEM *i; // rcx
  DCTELEM *v6; // r12
  JSAMPROW v7; // rbp
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // r15
  __int64 v12; // r8
  __int64 v13; // r13
  __int64 v14; // r10
  __int64 v15; // r9
  __int64 v16; // rbx
  __int64 v17; // r11
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rbp
  __int64 v22; // r15
  __int64 v23; // r10
  __int64 v24; // r11
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r10
  __int64 v31; // rdi
  __int64 v32; // rax
  DCTELEM *v33; // rcx
  int v34; // r8d
  DCTELEM v35; // ebp
  DCTELEM v36; // edi
  __int64 v37; // r10
  DCTELEM v38; // r9d
  __int64 v39; // r15
  DCTELEM v40; // ebx
  DCTELEM v41; // r11d
  __int64 v42; // rcx
  DCTELEM v43; // esi
  DCTELEM v44; // r13d
  __int64 v45; // r12
  __int64 v46; // rdx
  __int64 v47; // r14
  __int64 v48; // r8
  __int64 v49; // r11
  __int64 v50; // r9
  __int64 v51; // rsi
  __int64 v52; // rsi
  __int64 v53; // r15
  __int64 v54; // rdx
  __int64 v55; // rsi
  __int64 v56; // rdi
  __int64 v57; // rbp
  __int64 v59; // [rsp+8h] [rbp-60h]
  _DWORD v60[14]; // [rsp+10h] [rbp-58h] BYREF

  v3 = start_col;
  v4 = 0;
  for ( i = data; ; i = v6 + 8 )
  {
    do
    {
      v59 = v4;
      v6 = i;
      v7 = sample_data[v4];
      v8 = v7[v3];
      v9 = v7[v3 + 8];
      v10 = v9 + v8;
      v11 = v7[v3 + 1];
      v12 = v7[v3 + 7];
      v13 = v12 + v11;
      v14 = v7[v3 + 2];
      v15 = v7[v3 + 6];
      v16 = v15 + v14;
      v17 = v7[v3 + 3];
      v18 = v7[v3 + 5];
      v19 = v8 - v9;
      v20 = v18 + v17;
      v21 = v7[v3 + 4];
      v22 = v11 - v12;
      v23 = v14 - v15;
      v24 = v17 - v18;
      v25 = v20 + v16 + v10;
      *v6 = 2 * (v13 + v21 + v25) - 2304;
      v6[6] = (unsigned __int64)(5793 * (v25 - 2 * (v13 + v21)) + 2048) >> 12;
      v26 = 10887 * (v10 - v16);
      v27 = 5793 * (v13 - 2 * v21);
      v6[2] = (unsigned __int64)(v27 + v26 + 8875 * (v16 - v20) + 2048) >> 12;
      v6[4] = (unsigned __int64)(2012 * (v20 - v10) + v26 + 2048 - v27) >> 12;
      v6[3] = (unsigned __int64)(10033 * (v19 - v23 - v24) + 2048) >> 12;
      v28 = 7447 * (v23 + v19);
      v29 = 3962 * (v24 + v19);
      v6[1] = (unsigned __int64)(v29 + 10033 * v22 + v28 + 2048) >> 12;
      v30 = v23 - v24;
      v31 = 2048 - 10033 * v22;
      v6[5] = (unsigned __int64)(v31 + v28 - 11409 * v30) >> 12;
      v6[7] = (unsigned __int64)(11409 * v30 + v29 + v31) >> 12;
      v4 = v59 + 1;
      i = v60;
    }
    while ( (v59 & 0x7FFFFFFF) == 7 );
    if ( (v59 & 0x7FFFFFFF) == 8 )
      break;
  }
  v32 = 0;
  v33 = data;
  do
  {
    v34 = v60[v32];
    v35 = v33[v32];
    v36 = data[v32 + 8];
    v37 = v34 + v35;
    v38 = data[v32 + 56];
    v39 = v38 + v36;
    v40 = data[v32 + 16];
    v41 = data[v32 + 48];
    v42 = v41 + v40;
    v43 = data[v32 + 24];
    v44 = data[v32 + 40];
    v45 = v44 + v43;
    v46 = data[v32 + 32];
    v47 = v35 - v34;
    v48 = v36 - v38;
    v49 = v40 - v41;
    v50 = v43 - v44;
    v51 = v45 + v42 + v37;
    data[v32] = (unsigned __int64)(12945 * (v51 + v46 + v39) + 0x4000) >> 15;
    data[v32 + 48] = (unsigned __int64)(9154 * (v51 - 2 * (v46 + v39)) + 0x4000) >> 15;
    v52 = 17203 * (v37 - v42);
    v53 = v39 - 2 * v46;
    data[v32 + 16] = (unsigned __int64)(9154 * v53 + v52 + 14024 * (v42 - v45) + 0x4000) >> 15;
    data[v32 + 32] = (unsigned __int64)(v52 + 3179 * (v45 - v37) + 0x4000 - 9154 * v53) >> 15;
    data[v32 + 24] = (unsigned __int64)(15855 * (v47 - v49 - v50) + 0x4000) >> 15;
    v54 = 11768 * (v49 + v47);
    v55 = 6262 * (v50 + v47);
    data[v32 + 8] = (unsigned __int64)(v55 + 15855 * v48 + v54 + 0x4000) >> 15;
    v56 = 18029 * (v49 - v50);
    v57 = 0x4000 - 15855 * v48;
    data[v32 + 40] = (unsigned __int64)(v57 + v54 - v56) >> 15;
    v33 = data;
    data[v32++ + 56] = (unsigned __int64)(v56 + v55 + v57) >> 15;
  }
  while ( (_DWORD)v32 != 8 );
}


// Address: 0x213fa60 | Name: jpeg_fdct_10x10
void __fastcall jpeg_fdct_10x10(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r10
  __int64 v4; // rdx
  JSAMPROW v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r11
  __int64 v9; // r9
  __int64 v10; // rbp
  __int64 v11; // rsi
  __int64 v12; // r15
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r12
  __int64 v18; // r14
  __int64 v19; // r13
  __int64 v20; // rcx
  __int64 v21; // r11
  __int64 v22; // rdx
  __int64 v23; // r13
  __int64 v24; // rbp
  __int64 v25; // r15
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rax
  DCTELEM *v30; // rdi
  int v31; // r9d
  DCTELEM v32; // r12d
  DCTELEM v33; // r14d
  __int64 v34; // r11
  __int64 v35; // r10
  DCTELEM v36; // r15d
  DCTELEM v37; // r13d
  __int64 v38; // rbx
  DCTELEM v39; // r8d
  DCTELEM v40; // esi
  __int64 v41; // rdx
  __int64 v42; // rbp
  __int64 v43; // r11
  __int64 v44; // rdx
  __int64 v45; // r10
  int v46; // r12d
  DCTELEM v47; // edi
  int v48; // r14d
  int v49; // r9d
  int v50; // r15d
  __int64 v51; // rdi
  __int64 v52; // r9
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  DCTELEM *v57; // [rsp+0h] [rbp-98h]
  __int64 v58; // [rsp+8h] [rbp-90h]
  int v59; // [rsp+8h] [rbp-90h]
  JSAMPROW *v60; // [rsp+10h] [rbp-88h]
  DCTELEM *v61; // [rsp+18h] [rbp-80h]
  _DWORD v62[14]; // [rsp+20h] [rbp-78h] BYREF

  v3 = start_col;
  v4 = 0;
  v57 = data;
  v60 = sample_data;
  while ( 1 )
  {
    do
    {
      v61 = data;
      v58 = v4;
      v5 = sample_data[v4];
      v6 = v5[v3];
      v7 = v5[v3 + 9];
      v8 = v5[v3 + 1];
      v9 = v5[v3 + 8];
      v10 = v5[v3 + 3];
      v11 = v5[v3 + 6];
      v12 = v5[v3 + 4];
      v13 = v5[v3 + 5];
      v14 = v13 + v12 + v7 + v6;
      v15 = v7 + v6 - (v13 + v12);
      v16 = v9 + v8 + v11 + v10;
      v17 = v9 + v8 - (v11 + v10);
      v18 = v6 - v7;
      v19 = v5[v3 + 2];
      v20 = v5[v3 + 7];
      v21 = v8 - v9;
      v22 = v20 + v19;
      v23 = v19 - v20;
      v24 = v10 - v11;
      v25 = v12 - v13;
      *v61 = 2 * (v22 + v14 + v16) - 2560;
      data = v62;
      v61[4] = (unsigned __int64)(-3580 * (v16 - 2 * v22) + 9373 * (v14 - 2 * v22) + 2048) >> 12;
      v26 = 6810 * (v15 + v17);
      v61[2] = (unsigned __int64)(v26 + 4209 * v15 + 2048) >> 12;
      v61[6] = (unsigned __int64)(-17828 * v17 + v26 + 2048) >> 12;
      v61[5] = 2 * (v25 + v18 - (v21 - v24) - v23);
      v23 <<= 13;
      sample_data = v60;
      v61[1] = (unsigned __int64)(5260 * v24 + v23 + 11443 * v18 + 10323 * v21 + 1812 * v25 + 2048) >> 12;
      v27 = 2531 * (v21 - v24 + v25 + v18) + ((v21 - v24) << 12) - v23;
      v28 = -4815 * (v21 + v24) + 7791 * (v18 - v25) + 2048;
      v61[3] = (unsigned __int64)(v28 + v27) >> 12;
      v61[7] = (unsigned __int64)(v28 - v27) >> 12;
      v4 = v58 + 1;
    }
    while ( (v58 & 0x7FFFFFFF) == 7 );
    if ( (v58 & 0x7FFFFFFF) == 9 )
      break;
    data = v61 + 8;
  }
  v29 = 0;
  v30 = v57;
  do
  {
    v59 = v62[v29];
    v31 = v62[v29 + 8];
    v32 = v30[v29];
    v33 = v30[v29 + 8];
    v34 = v31 + v32;
    v35 = v59 + v33;
    v36 = v30[v29 + 24];
    v37 = v30[v29 + 48];
    v38 = v37 + v36;
    v39 = v30[v29 + 32];
    v40 = v30[v29 + 40];
    v41 = v40 + v39;
    v42 = v41 + v34;
    v43 = v34 - v41;
    v44 = v38 + v35;
    v45 = v35 - v38;
    LODWORD(v38) = v30[v29 + 16];
    v46 = v32 - v31;
    v47 = v57[v29 + 56];
    v48 = v33 - v59;
    v49 = v47 + v38;
    LODWORD(v38) = v38 - v47;
    v50 = v36 - v37;
    v57[v29] = (unsigned __int64)(10486 * (v42 + v44 + v49) + 0x4000) >> 15;
    v51 = 2LL * v49;
    v52 = v39 - v40;
    v57[v29 + 32] = (unsigned __int64)(-4582 * (v44 - v51) + 11997 * (v42 - v51) + 0x4000) >> 15;
    v53 = 8716 * (v43 + v45);
    v57[v29 + 16] = (unsigned __int64)(v53 + 5387 * v43 + 0x4000) >> 15;
    v57[v29 + 48] = (unsigned __int64)(-22820 * v45 + v53 + 0x4000) >> 15;
    v54 = v48 - (__int64)v50;
    v57[v29 + 40] = (unsigned __int64)(10486 * (v52 + v46 - (v54 + (int)v38)) + 0x4000) >> 15;
    v30 = v57;
    v57[v29 + 8] = (unsigned __int64)(2320 * v52
                                    + 6732LL * v50
                                    + 10486LL * (int)v38
                                    + 14647LL * v46
                                    + 13213LL * v48
                                    + 0x4000) >> 15;
    v55 = 3240 * (v54 + v52 + v46) + 5243 * v54 - 10486LL * (int)v38;
    v56 = -6163 * (v48 + (__int64)v50) + 9973 * (v46 - v52) + 0x4000;
    v57[v29 + 24] = (unsigned __int64)(v56 + v55) >> 15;
    v57[v29++ + 56] = (unsigned __int64)(v56 - v55) >> 15;
  }
  while ( (_DWORD)v29 != 8 );
}


// Address: 0x213fe60 | Name: jpeg_fdct_11x11
void __fastcall jpeg_fdct_11x11(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r13
  __int64 v4; // rdx
  DCTELEM *i; // rcx
  JSAMPROW v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // r11
  __int64 v14; // r12
  __int64 v15; // rdi
  __int64 v16; // r10
  __int64 v17; // r15
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rsi
  __int64 v22; // r14
  __int64 v23; // r15
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // r12
  __int64 v27; // rbp
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rsi
  __int64 v31; // rdi
  __int64 v32; // rbx
  __int64 v33; // rsi
  __int64 v34; // r10
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // rdi
  __int64 v38; // rcx
  __int64 v39; // rsi
  __int64 v40; // rdi
  __int64 v41; // rax
  DCTELEM *v42; // rdi
  int v43; // r12d
  DCTELEM v44; // r8d
  DCTELEM v45; // r9d
  __int64 v46; // rsi
  int v47; // r13d
  int v48; // ebp
  __int64 v49; // rdx
  DCTELEM v50; // r10d
  __int64 v51; // r15
  DCTELEM v52; // r11d
  DCTELEM v53; // ecx
  __int64 v54; // rbx
  DCTELEM v55; // r14d
  int v56; // r8d
  DCTELEM v57; // edi
  int v58; // r9d
  __int64 v59; // r12
  int v60; // r10d
  __int64 v61; // rbp
  int v62; // r11d
  int v63; // r14d
  __int64 v64; // rsi
  __int64 v65; // rdx
  __int64 v66; // r15
  __int64 v67; // rbx
  __int64 v68; // r12
  __int64 v69; // rcx
  __int64 v70; // r13
  __int64 v71; // rdi
  __int64 v72; // rdx
  __int64 v73; // rsi
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rdi
  __int64 v78; // rsi
  __int64 v79; // rdx
  __int64 v80; // rdi
  __int64 v81; // rcx
  __int64 v84; // [rsp+10h] [rbp-C0h]
  DCTELEM *v85; // [rsp+18h] [rbp-B8h]
  __int64 v86; // [rsp+20h] [rbp-B0h]
  __int64 v87; // [rsp+28h] [rbp-A8h]
  __int64 v88; // [rsp+30h] [rbp-A0h]
  _DWORD v89[38]; // [rsp+38h] [rbp-98h] BYREF

  v3 = start_col;
  v4 = 0;
  for ( i = data; ; i = v85 + 8 )
  {
    do
    {
      v88 = v4;
      v85 = i;
      v6 = sample_data[v4];
      v7 = v6[v3];
      v8 = v6[v3 + 10];
      v84 = v8 + v7;
      v9 = v6[v3 + 1];
      v10 = v6[v3 + 9];
      v11 = v10 + v9;
      v12 = v6[v3 + 2];
      v13 = v6[v3 + 8];
      v14 = v13 + v12;
      v15 = v6[v3 + 3];
      v16 = v6[v3 + 7];
      v17 = v6[v3 + 4];
      v87 = v7 - v8;
      v18 = v6[v3 + 6];
      v19 = v9 - v10;
      v20 = v18 + v17;
      v21 = v6[v3 + 5];
      v22 = v12 - v13;
      v86 = v15 - v16;
      v23 = v17 - v18;
      *v85 = 2 * (v20 + v21 + v14 + v11 + v84 + v16 + v15) - 2816;
      v21 *= 2;
      v24 = v84 - v21;
      v25 = v11 - v21;
      v26 = v14 - v21;
      v27 = v16 + v15 - v21;
      v28 = v20 - v21;
      v29 = 11116 * (v84 - v21 + v27) + 1649 * (v26 + v28);
      v30 = v84 - v21 - v25;
      v31 = 511 * v25;
      v32 = 7587 * (v25 - v27);
      v85[2] = (unsigned __int64)(v29 + -11395 * v28 + v32 - 8342 * v27 + 2048) >> 12;
      v85[4] = (unsigned __int64)(v32 + 4813 * v28 + -11116 * v26 + 9746 * v30 + v31 + 2048) >> 12;
      v85[6] = (unsigned __int64)(v29 + -6461 * v26 + 9746 * v30 - 13275 * v24 + 2048) >> 12;
      v33 = 10538 * (v19 + v87);
      v34 = 8756 * (v22 + v87);
      v35 = 6263 * (v87 + v86);
      v36 = v19;
      v37 = -6263 * (v22 + v19);
      v85[1] = (unsigned __int64)(3264 * v23 + v35 + v34 + v33 - 14090 * v87 + 2048) >> 12;
      v38 = -11467 * (v19 + v86);
      v85[3] = (unsigned __int64)(-8756 * v23 + v38 + v37 + 10456 * v36 + v33 + 2048) >> 12;
      v39 = v37 - 16294 * v22;
      v40 = 3264 * (v86 + v22);
      v85[5] = (unsigned __int64)(v40 + v34 + v39 + 11467 * v23 + 2048) >> 12;
      v85[7] = (unsigned __int64)(v40 + v35 + v38 + 10695 * v86 - 10538 * v23 + 2048) >> 12;
      v4 = v88 + 1;
      i = v89;
    }
    while ( (v88 & 0x7FFFFFFF) == 7 );
    if ( (v88 & 0x7FFFFFFF) == 0xA )
      break;
  }
  v41 = 0;
  v42 = data;
  do
  {
    v43 = v89[v41 + 16];
    v44 = v42[v41];
    v45 = v42[v41 + 8];
    v46 = v43 + v44;
    v47 = v89[v41];
    v48 = v89[v41 + 8];
    v49 = v48 + v45;
    v50 = v42[v41 + 16];
    v51 = v47 + v50;
    v52 = v42[v41 + 24];
    v53 = v42[v41 + 56];
    v54 = v53 + v52;
    v55 = v42[v41 + 32];
    v56 = v44 - v43;
    v57 = data[v41 + 48];
    v58 = v45 - v48;
    v59 = v57 + v55;
    v60 = v50 - v47;
    v61 = data[v41 + 40];
    v62 = v52 - v53;
    v63 = v55 - v57;
    data[v41] = (unsigned __int64)(8666 * (v61 + v59 + v54 + v51 + v49 + v46) + 0x4000) >> 15;
    v61 *= 2;
    v64 = v46 - v61;
    v65 = v49 - v61;
    v66 = v51 - v61;
    v67 = v54 - v61;
    v68 = v59 - v61;
    v69 = 11759 * (v64 + v67) + 1744 * (v66 + v68);
    v70 = 8026 * (v65 - v67);
    v71 = 10310 * (v64 - v65);
    data[v41 + 16] = (unsigned __int64)(v69 + -12054 * v68 + v70 - 8825 * v67 + 0x4000) >> 15;
    data[v41 + 32] = (unsigned __int64)(v70 + 5091 * v68 + -11759 * v66 + v71 + 540 * v65 + 0x4000) >> 15;
    v72 = -14043 * v64;
    v73 = v56;
    data[v41 + 48] = (unsigned __int64)(v69 + -6835 * v66 + v71 + v72 + 0x4000) >> 15;
    v74 = 11148 * (v58 + (__int64)v56);
    v75 = 9262 * (v60 + (__int64)v56);
    v76 = 6626 * (v62 + (__int64)v56);
    v77 = -6626 * (v60 + (__int64)v58);
    data[v41 + 8] = (unsigned __int64)(3453LL * v63 + v76 + v75 + v74 - 14905 * v73 + 0x4000) >> 15;
    v78 = -12131 * (v62 + (__int64)v58);
    data[v41 + 24] = (unsigned __int64)(-9262LL * v63 + v78 + v77 + 11061LL * v58 + v74 + 0x4000) >> 15;
    v79 = v77 - 17237LL * v60;
    v80 = 3453 * (v62 + (__int64)v60);
    data[v41 + 40] = (unsigned __int64)(v80 + v75 + v79 + 12131LL * v63 + 0x4000) >> 15;
    v81 = v80 + v76 + v78 + 11314LL * v62;
    v42 = data;
    data[v41++ + 56] = (unsigned __int64)(-11148LL * v63 + v81 + 0x4000) >> 15;
  }
  while ( (_DWORD)v41 != 8 );
}


// Address: 0x21403f0 | Name: jpeg_fdct_12x12
void __fastcall jpeg_fdct_12x12(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  JSAMPARRAY v3; // r14
  __int64 v4; // r8
  __int64 v5; // r12
  DCTELEM *i; // rdx
  JSAMPROW v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rdi
  __int64 v11; // r15
  __int64 v12; // r12
  __int64 v13; // r10
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // r11
  __int64 v18; // rsi
  __int64 v19; // r12
  __int64 v20; // r13
  __int64 v21; // rsi
  __int64 v22; // rbp
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rbp
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // r11
  __int64 v30; // rdi
  __int64 v31; // r13
  __int64 v32; // r9
  __int64 v33; // rbp
  __int64 v34; // rax
  DCTELEM *v35; // rdi
  int v36; // r9d
  DCTELEM v37; // r8d
  __int64 v38; // r10
  DCTELEM v39; // esi
  int v40; // r11d
  int v41; // edi
  __int64 v42; // r14
  DCTELEM v43; // r13d
  __int64 v44; // rbx
  DCTELEM v45; // ecx
  DCTELEM v46; // ebp
  __int64 v47; // rdx
  __int64 v48; // r15
  __int64 v49; // r10
  __int64 v50; // r12
  __int64 v51; // r14
  int v52; // r9d
  int v53; // r8d
  int v54; // edi
  int v55; // ecx
  __int64 v56; // rbp
  __int64 v57; // r9
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rbp
  __int64 v61; // rcx
  __int64 v62; // rbx
  __int64 v63; // r14
  __int64 v64; // r10
  __int64 v65; // rsi
  DCTELEM *v67; // [rsp+8h] [rbp-F0h]
  DCTELEM v68; // [rsp+8h] [rbp-F0h]
  int v69; // [rsp+8h] [rbp-F0h]
  __int64 v70; // [rsp+10h] [rbp-E8h]
  int v71; // [rsp+10h] [rbp-E8h]
  __int64 v73; // [rsp+20h] [rbp-D8h]
  __int64 v74; // [rsp+28h] [rbp-D0h]
  __int64 v75; // [rsp+30h] [rbp-C8h]
  __int64 v76; // [rsp+38h] [rbp-C0h]
  _DWORD v77[46]; // [rsp+40h] [rbp-B8h] BYREF

  v3 = sample_data;
  v4 = start_col;
  v5 = 0;
  for ( i = data; ; i = v67 + 8 )
  {
    do
    {
      v67 = i;
      v7 = v3[v5];
      v8 = v7[v4];
      v9 = v7[v4 + 11];
      v10 = v7[v4 + 9];
      v11 = v5;
      v12 = v10 + v7[v4 + 2];
      v13 = v7[v4 + 3];
      v70 = v7[v4 + 8];
      v14 = v7[v4 + 5];
      v74 = v7[v4 + 6];
      v75 = v74 + v14 + v9 + v8;
      v15 = v9 + v8 - (v74 + v14);
      v16 = v12 - (v70 + v13);
      v17 = v12 + v70 + v13;
      v18 = v7[v4 + 1];
      v76 = v8 - v9;
      v19 = v7[v4 + 10];
      LODWORD(v9) = v19 + v18;
      v20 = v19 + v18 + 4096;
      v21 = v18 - v19;
      v73 = v7[v4 + 2] - v10;
      v22 = v7[v4 + 4];
      v23 = v7[v4 + 7];
      v24 = v23 + v22;
      v25 = v22 - v23;
      v26 = v14 - v74;
      *v67 = v75 + v24 + v17 + v9 - 1536;
      v27 = v16 + v24;
      LODWORD(v24) = v16 + v9 - v24;
      v3 = sample_data;
      v67[6] = v15 - v24;
      v67[4] = (unsigned __int64)(10033 * (v75 - v17) + 4096) >> 13;
      v67[2] = (unsigned __int64)(11190 * (v15 + v16) + v20 - v27) >> 13;
      v28 = 4433 * (v21 + v25);
      v29 = v28 + 6270 * v21;
      v30 = v28 - 15137 * v25;
      v31 = 9191 * (v76 + v73);
      v32 = 7053 * (v13 - v70 + v76);
      v67[1] = (unsigned __int64)(1512 * v26 + v29 + v32 + v31 - 4758 * v76 + 4096) >> 13;
      v67[3] = (unsigned __int64)(v30 + 10703 * (v76 - (v13 - v70)) - 4433 * (v73 + v26) + 4096) >> 13;
      v33 = -1512 * (v13 - v70 + v73);
      v67[5] = (unsigned __int64)(7053 * v26 + v33 + v31 - 19165 * v73 + 4096 - v30) >> 13;
      v67[7] = (unsigned __int64)(-9191 * v26 + v33 + v32 + 5946 * (v13 - v70) + 4096 - v29) >> 13;
      i = v77;
      v5 = v11 + 1;
    }
    while ( (v11 & 0x7FFFFFFF) == 7 );
    if ( (v11 & 0x7FFFFFFF) == 0xB )
      break;
  }
  v34 = 0;
  v35 = data;
  do
  {
    v36 = v77[v34 + 24];
    v37 = v35[v34];
    v68 = v35[v34 + 8];
    v38 = v36 + v37;
    v39 = v35[v34 + 16];
    v40 = v77[v34];
    v41 = v77[v34 + 8];
    v42 = v41 + v39;
    v43 = data[v34 + 24];
    v44 = v40 + v43;
    v45 = data[v34 + 40];
    v46 = data[v34 + 48];
    v47 = v45 + v46;
    v48 = v47 + v38;
    v49 = v38 - v47;
    v50 = v44 + v42;
    v51 = v42 - v44;
    LODWORD(v47) = v77[v34 + 16];
    v71 = v37 - v36;
    v52 = v47 + v68;
    v69 = v68 - v47;
    LODWORD(v44) = data[v34 + 32];
    v53 = v39 - v41;
    LODWORD(v47) = data[v34 + 56];
    v54 = v47 + v44;
    LODWORD(v44) = v44 - v47;
    v55 = v45 - v46;
    v56 = v52 - (__int64)v54;
    data[v34] = (unsigned __int64)(7282 * (v48 + v54 + v50 + v52) + 0x2000) >> 14;
    data[v34 + 48] = (unsigned __int64)(7282 * (v49 - (v51 + v56)) + 0x2000) >> 14;
    v57 = v53;
    v58 = v43 - v40;
    v59 = v55;
    data[v34 + 32] = (unsigned __int64)(8918 * (v48 - v50) + 0x2000) >> 14;
    data[v34 + 16] = (unsigned __int64)(9947 * (v49 + v51) + 7282 * (v56 - v51) + 0x2000) >> 14;
    v60 = 3941 * ((int)v44 + (__int64)v69);
    v61 = v60 + 5573LL * v69;
    v62 = v60 - 13455LL * (int)v44;
    v63 = 8170 * (v57 + v71);
    v64 = 6269 * (v58 + v71);
    data[v34 + 8] = (unsigned __int64)(1344 * v59 + v61 + v64 + v63 - 4229LL * v71 + 0x2000) >> 14;
    v35 = data;
    data[v34 + 24] = (unsigned __int64)(v62 + 9514 * (v71 - v58) - 3941 * (v57 + v59) + 0x2000) >> 14;
    v65 = -1344 * (v58 + v57);
    data[v34 + 40] = (unsigned __int64)(6269 * v59 + v65 + v63 - 17036 * v57 + 0x2000 - v62) >> 14;
    data[v34++ + 56] = (unsigned __int64)(-8170 * v59 + v65 + v64 + 5285 * v58 + 0x2000 - v61) >> 14;
  }
  while ( (_DWORD)v34 != 8 );
}


// Address: 0x21408f0 | Name: jpeg_fdct_13x13
void __fastcall jpeg_fdct_13x13(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r11
  __int64 v4; // rax
  DCTELEM *v5; // rdx
  JSAMPROW v6; // r15
  __int64 v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // r12
  __int64 v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // r10
  __int64 v16; // r8
  __int64 v17; // r14
  __int64 v18; // r13
  __int64 v19; // rsi
  __int64 v20; // r9
  __int64 v21; // r12
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // r14
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // r12
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rbp
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rsi
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r10
  __int64 v37; // r15
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rbp
  __int64 v41; // rsi
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rax
  DCTELEM *v45; // rdi
  int v46; // ebp
  DCTELEM v47; // edx
  DCTELEM v48; // esi
  __int64 v49; // r13
  int v50; // r15d
  __int64 v51; // r12
  DCTELEM v52; // ebx
  int v53; // r14d
  __int64 v54; // r8
  DCTELEM v55; // r9d
  int v56; // r11d
  int v57; // edi
  __int64 v58; // r10
  DCTELEM v59; // edx
  __int64 v60; // rbp
  DCTELEM v61; // r15d
  int v62; // r14d
  DCTELEM v63; // ecx
  int v64; // r9d
  __int64 v65; // rsi
  __int64 v66; // rdi
  int v67; // r15d
  __int64 v68; // r13
  __int64 v69; // r12
  __int64 v70; // r8
  __int64 v71; // r10
  __int64 v72; // rbp
  __int64 v73; // rsi
  __int64 v74; // rbx
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rbp
  __int64 v78; // rdx
  __int64 v79; // rbx
  __int64 v80; // r11
  __int64 v81; // rsi
  __int64 v82; // rcx
  __int64 v83; // rbx
  __int64 v84; // rdi
  __int64 v85; // rcx
  __int64 v87; // [rsp+8h] [rbp-100h]
  int v88; // [rsp+8h] [rbp-100h]
  __int64 v89; // [rsp+10h] [rbp-F8h]
  int v90; // [rsp+10h] [rbp-F8h]
  JSAMPROW *v91; // [rsp+18h] [rbp-F0h]
  DCTELEM *v92; // [rsp+20h] [rbp-E8h]
  __int64 v93; // [rsp+28h] [rbp-E0h]
  _DWORD v94[54]; // [rsp+30h] [rbp-D8h] BYREF

  v3 = start_col;
  v4 = 0;
  v5 = data;
  v91 = sample_data;
  while ( 1 )
  {
    do
    {
      v89 = v4;
      v92 = v5;
      v6 = sample_data[v4];
      v7 = v6[v3];
      v8 = v6[v3 + 12];
      v9 = v8 + v7;
      v10 = v6[v3 + 11];
      v11 = v10 + v6[v3 + 1];
      v12 = v6[v3 + 10];
      v13 = v12 + v6[v3 + 2];
      v14 = v6[v3 + 3];
      v15 = v6[v3 + 9];
      v16 = v15 + v14;
      v17 = v6[v3 + 4];
      v18 = v7 - v8;
      v19 = v6[v3 + 8];
      v93 = v6[v3 + 1] - v10;
      v20 = v19 + v17;
      v87 = v6[v3 + 2] - v12;
      v21 = v6[v3 + 5];
      v22 = v14 - v15;
      v23 = v6[v3 + 7];
      v24 = v17 - v19;
      v25 = v23 + v21;
      v26 = v6[v3 + 6];
      v27 = v21 - v23;
      *v92 = v25 + v26 + v20 + v16 + v11 + v9 + v13 - 1664;
      v28 = v9 - 2 * v26;
      v29 = v11 - 2 * v26;
      v30 = v13 - 2 * v26;
      v31 = v16 - 2 * v26;
      v32 = v20 - 2 * v26;
      v33 = v25 - 2 * v26;
      v92[2] = (unsigned __int64)(-10258 * v33 + 11249 * v28 + 8672 * v29 + 4108 * v30 - 1396 * v31 - 6581 * v32 + 4096) >> 13;
      v34 = 9465 * (v28 - v30) - 3570 * (v31 - v32) - 2592 * (v29 - v33);
      v35 = 793 * (v28 + v30) - 7678 * (v31 + v32) + 3989 * (v29 + v33);
      v92[4] = (unsigned __int64)(v35 + v34 + 4096) >> 13;
      v92[6] = (unsigned __int64)(v34 + 4096 - v35) >> 13;
      v36 = 10832 * (v93 + v18);
      v37 = v22;
      v38 = 7682 * (v22 + v18) + 2773 * (v27 + v24);
      v39 = 7682 * (v24 - v27) - 2773 * (v87 + v93);
      v40 = 9534 * (v87 + v18);
      v92[1] = (unsigned __int64)(v38 + 2611 * v24 + v40 + v36 - 16549 * v18 + 4096) >> 13;
      v41 = -9534 * (v37 + v93);
      v92[3] = (unsigned __int64)(v39 + -19183 * v24 + v41 + v36 + 6859 * v93 + 4096) >> 13;
      v42 = -5384 * (v37 + v87);
      v92[5] = (unsigned __int64)(18515 * v27 + v42 + v40 - 12879 * v87 + v39 + 4096) >> 13;
      v43 = v41 + v42 + 18068 * v37;
      sample_data = v91;
      v92[7] = (unsigned __int64)(-14273 * v27 + v43 + v38 + 4096) >> 13;
      v4 = v89 + 1;
      v5 = v94;
    }
    while ( (v89 & 0x7FFFFFFF) == 7 );
    if ( (v89 & 0x7FFFFFFF) == 0xC )
      break;
    v5 = v92 + 8;
  }
  v44 = 0;
  v45 = data;
  do
  {
    v46 = v94[v44 + 32];
    v47 = v45[v44];
    v48 = v45[v44 + 8];
    v49 = v46 + v47;
    v50 = v94[v44 + 24];
    v51 = v50 + v48;
    v52 = v45[v44 + 16];
    v53 = v94[v44 + 16];
    v54 = v53 + v52;
    v55 = v45[v44 + 24];
    v56 = v94[v44];
    v57 = v94[v44 + 8];
    v58 = v57 + v55;
    v90 = v47 - v46;
    v59 = data[v44 + 32];
    v60 = v56 + v59;
    v88 = v48 - v50;
    v61 = data[v44 + 40];
    v62 = v52 - v53;
    v63 = data[v44 + 56];
    v64 = v55 - v57;
    v65 = v63 + v61;
    v66 = data[v44 + 48];
    v67 = v61 - v63;
    data[v44] = (unsigned __int64)(6205 * (v66 + v65 + v60 + v58 + v54 + v51 + v49) + 0x2000) >> 14;
    v66 *= 2;
    v68 = v49 - v66;
    v69 = v51 - v66;
    v70 = v54 - v66;
    v71 = v58 - v66;
    v72 = v60 - v66;
    v73 = v65 - v66;
    data[v44 + 16] = (unsigned __int64)(-7770 * v73
                                      + 8520 * v68
                                      + 6568 * v69
                                      + 3112 * v70
                                      - 1058 * v71
                                      - 4985 * v72
                                      + 0x2000) >> 14;
    v74 = 7169 * (v68 - v70) - 2704 * (v71 - v72) - 1963 * (v69 - v73);
    v75 = v59 - v56;
    v76 = 601 * (v68 + v70) - 5816 * (v71 + v72) + 3021 * (v69 + v73);
    data[v44 + 32] = (unsigned __int64)(v76 + v74 + 0x2000) >> 14;
    data[v44 + 48] = (unsigned __int64)(v74 + 0x2000 - v76) >> 14;
    v77 = 8204 * (v90 + (__int64)v88);
    v78 = 5819 * (v64 + (__int64)v90) + 2100 * (v67 + v75);
    v79 = 1978 * v75;
    v80 = -14529 * v75;
    v81 = 5819 * (v75 - v67) - 2100 * (v62 + (__int64)v88);
    v82 = 7221 * (v62 + (__int64)v90);
    data[v44 + 8] = (unsigned __int64)(v78 + v79 + v82 + v77 - 12534LL * v90 + 0x2000) >> 14;
    v83 = -7221 * (v64 + (__int64)v88);
    data[v44 + 24] = (unsigned __int64)(v81 + v80 + v83 + v77 + 5195LL * v88 + 0x2000) >> 14;
    v84 = -4078 * (v64 + (__int64)v62);
    data[v44 + 40] = (unsigned __int64)(v81 + 14023LL * v67 + v84 + v82 - 9754LL * v62 + 0x2000) >> 14;
    v85 = v84 + 13685LL * v64;
    v45 = data;
    data[v44++ + 56] = (unsigned __int64)(v78 + -10811LL * v67 + v83 + v85 + 0x2000) >> 14;
  }
  while ( (_DWORD)v44 != 8 );
}


// Address: 0x2140f10 | Name: jpeg_fdct_14x14
void __fastcall jpeg_fdct_14x14(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r11
  __int64 v4; // rdx
  DCTELEM *i; // rcx
  JSAMPROW v6; // rdx
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // rcx
  __int64 v16; // r13
  __int64 v17; // r12
  __int64 v18; // r9
  __int64 v19; // r14
  __int64 v20; // r10
  __int64 v21; // rdx
  __int64 v22; // rbp
  __int64 v23; // r10
  __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rbx
  unsigned __int64 v29; // rax
  __int64 v30; // rax
  DCTELEM v31; // r14d
  __int64 v32; // r12
  __int64 v33; // rsi
  DCTELEM v34; // ebp
  int v35; // r13d
  __int64 v36; // rcx
  DCTELEM v37; // r15d
  DCTELEM v38; // r11d
  __int64 v39; // rdx
  __int64 v40; // rbx
  __int64 v41; // r12
  __int64 v42; // rdi
  __int64 v43; // r9
  DCTELEM v44; // r10d
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r9
  DCTELEM v48; // r13d
  int v49; // r14d
  int v50; // r13d
  __int64 v51; // rcx
  __int64 v52; // r12
  __int64 v53; // r13
  __int64 v54; // rdx
  __int64 v55; // r10
  __int64 v56; // rdi
  __int64 v57; // rbp
  __int64 v58; // rsi
  __int64 v59; // rdx
  __int64 v60; // [rsp+0h] [rbp-148h]
  __int64 v61; // [rsp+0h] [rbp-148h]
  int v62; // [rsp+0h] [rbp-148h]
  int v63; // [rsp+0h] [rbp-148h]
  __int64 v64; // [rsp+8h] [rbp-140h]
  __int64 v65; // [rsp+8h] [rbp-140h]
  int v66; // [rsp+8h] [rbp-140h]
  int v67; // [rsp+8h] [rbp-140h]
  __int64 v68; // [rsp+10h] [rbp-138h]
  __int64 v69; // [rsp+10h] [rbp-138h]
  __int64 v70; // [rsp+10h] [rbp-138h]
  __int64 v71; // [rsp+18h] [rbp-130h]
  DCTELEM v72; // [rsp+18h] [rbp-130h]
  int v73; // [rsp+18h] [rbp-130h]
  __int64 v74; // [rsp+20h] [rbp-128h]
  DCTELEM v75; // [rsp+20h] [rbp-128h]
  DCTELEM *v76; // [rsp+28h] [rbp-120h]
  int v77; // [rsp+28h] [rbp-120h]
  __int64 v80; // [rsp+40h] [rbp-108h]
  __int64 v81; // [rsp+48h] [rbp-100h]
  _DWORD v82[62]; // [rsp+50h] [rbp-F8h] BYREF

  v3 = start_col;
  v4 = 0;
  for ( i = data; ; i = v76 + 8 )
  {
    do
    {
      v76 = i;
      v71 = v4;
      v6 = sample_data[v4];
      v60 = v6[v3];
      v64 = v6[v3 + 13];
      v68 = v6[v3 + 12];
      v7 = v6[v3 + 1];
      v8 = v6[v3 + 5];
      v9 = v6[v3 + 8];
      v80 = v6[v3 + 6];
      v10 = v6[v3 + 7];
      v11 = v10 + v80 + v64 + v60;
      v74 = v64 + v60 - (v10 + v80);
      v12 = v9 + v8 + v68 + v7;
      v81 = v68 + v7 - (v9 + v8);
      v13 = v6[v3 + 2];
      v14 = v6[v3 + 11];
      v15 = v6[v3 + 4];
      v16 = v6[v3 + 9];
      v17 = v15 + v16 + v14 + v13;
      v18 = v14 + v13 - (v15 + v16);
      v19 = v60 - v64;
      v65 = v7 - v68;
      v61 = v13 - v14;
      v20 = v6[v3 + 3];
      v21 = v6[v3 + 10];
      v22 = v21 + v20;
      v23 = v20 - v21;
      v69 = v15 - v16;
      v24 = v8 - v9;
      *v76 = v11 + v12 + v17 + v22 - 1792;
      v76[4] = (unsigned __int64)(10438 * (v11 - 2 * v22) + 2578 * (v12 - 2 * v22) - 7223 * (v17 - 2 * v22) + 4096) >> 13;
      v25 = 9058 * (v74 + v81);
      v76[2] = (unsigned __int64)(2237 * v74 + v25 + 5027 * v18 + 4096) >> 13;
      v76[6] = (unsigned __int64)(-14084 * v81 + -11295 * v18 + v25 + 4096) >> 13;
      v76[7] = v23 + v19 - (v61 + v65) - (v24 - (v15 - v16)) - (v80 - v10);
      v23 <<= 13;
      v26 = -1297 * (v61 + v65) + 11512 * (v24 - (v15 - v16)) - v23;
      v27 = 9810 * (v61 + v19) + 6164 * (v80 - v10 + v15 - v16);
      v76[5] = (unsigned __int64)(v27 + 9175 * v69 + v26 - 19447 * v61 + 4096) >> 13;
      v28 = 10935 * (v65 + v19) + 3826 * (v24 - (v80 - v10));
      v76[3] = (unsigned __int64)(v28 + -25148 * v24 + -3474 * v65 + v26 + 4096) >> 13;
      v29 = -9232 * (v80 - v10 + v19) + v80 - v10 + v23 + v28 + v27 + 4096;
      i = v82;
      v76[1] = v29 >> 13;
      v4 = v71 + 1;
    }
    while ( (v71 & 0x7FFFFFFF) == 7 );
    if ( (v71 & 0x7FFFFFFF) == 0xD )
      break;
  }
  v30 = 0;
  do
  {
    v66 = v82[v30 + 40];
    v72 = data[v30 + 8];
    v31 = data[v30];
    v32 = v66 + v31;
    v62 = v82[v30 + 32];
    v33 = v62 + v72;
    v34 = data[v30 + 16];
    v35 = v82[v30 + 24];
    v77 = v82[v30];
    v75 = data[v30 + 40];
    v36 = v77 + v75;
    v37 = data[v30 + 48];
    v38 = data[v30 + 56];
    v39 = v38 + v37;
    v40 = v39 + v32;
    v41 = v32 - v39;
    v42 = v36 + v33;
    v70 = v33 - v36;
    v43 = v35 + v34;
    v44 = data[v30 + 32];
    LODWORD(v33) = v82[v30 + 8];
    v45 = (int)v33 + v44;
    v46 = v45 + v43;
    v47 = v43 - v45;
    v67 = v31 - v66;
    v73 = v72 - v62;
    v63 = v34 - v35;
    v48 = data[v30 + 24];
    LODWORD(v45) = v82[v30 + 16];
    v49 = v45 + v48;
    v50 = v48 - v45;
    data[v30] = (unsigned __int64)(5350 * (v40 + v42 + v46 + v49) + 0x2000) >> 14;
    data[v30 + 32] = (unsigned __int64)(1684 * (v42 - 2LL * v49)
                                      - 4717 * (v46 - 2LL * v49)
                                      + 6817 * (v40 - 2LL * v49)
                                      + 0x2000) >> 14;
    v51 = 5915 * (v41 + v70);
    data[v30 + 16] = (unsigned __int64)(1461 * v41 + v51 + 3283 * v47 + 0x2000) >> 14;
    v52 = v50;
    v53 = v44 - (int)v33;
    v54 = v75 - v77;
    v55 = v37 - v38;
    data[v30 + 48] = (unsigned __int64)(-9198 * v70 + -7376 * v47 + v51 + 0x2000) >> 14;
    data[v30 + 56] = (unsigned __int64)(5350 * (v52 + v67 - (v63 + (__int64)v73) - (v54 - v53) - v55) + 0x2000) >> 14;
    v56 = -847 * (v63 + (__int64)v73) + 7518 * (v54 - v53) - 5350 * v52;
    v57 = 6406 * (v63 + (__int64)v67) + 4025 * (v55 + v53);
    data[v30 + 40] = (unsigned __int64)(v57 + 5992 * v53 + v56 - 12700LL * v63 + 0x2000) >> 14;
    v58 = -16423 * v54;
    v59 = 7141 * (v73 + (__int64)v67) + 2499 * (v54 - v55);
    data[v30 + 24] = (unsigned __int64)(v59 + v58 + v56 - 2269LL * v73 + 0x2000) >> 14;
    data[v30++ + 8] = (unsigned __int64)(v57 + -679 * v55 + 5350 * v52 + v59 - 6029LL * v67 + 0x2000) >> 14;
  }
  while ( (_DWORD)v30 != 8 );
}


// Address: 0x21414e0 | Name: jpeg_fdct_15x15
void __fastcall jpeg_fdct_15x15(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r10
  __int64 v4; // rcx
  DCTELEM *v5; // rdx
  JSAMPROW v6; // r9
  DCTELEM *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rbp
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r12
  __int64 v17; // rbx
  __int64 v18; // r14
  __int64 v19; // r11
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r12
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // r11
  __int64 v34; // rax
  __int64 v35; // rbp
  __int64 v36; // r8
  __int64 v37; // rdi
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // r15
  DCTELEM *v41; // rdi
  int v42; // r13d
  DCTELEM v43; // ebp
  DCTELEM v44; // r9d
  int v45; // r14d
  __int64 v46; // r11
  int v47; // r12d
  DCTELEM v48; // edi
  DCTELEM v49; // ecx
  int v50; // r8d
  DCTELEM v51; // esi
  int v52; // ebx
  DCTELEM v53; // r13d
  int v54; // edx
  int v55; // edi
  __int64 v56; // r8
  DCTELEM v57; // r12d
  int v58; // r13d
  __int64 v59; // rdi
  int v60; // r12d
  __int64 v61; // r9
  __int64 v62; // rsi
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rax
  __int64 v66; // rbp
  __int64 v67; // rbx
  __int64 v68; // rax
  __int64 v70; // [rsp+8h] [rbp-160h]
  __int64 v71; // [rsp+8h] [rbp-160h]
  JSAMPROW *v72; // [rsp+10h] [rbp-158h]
  __int64 v73; // [rsp+18h] [rbp-150h]
  __int64 v74; // [rsp+18h] [rbp-150h]
  __int64 v75; // [rsp+20h] [rbp-148h]
  __int64 v76; // [rsp+20h] [rbp-148h]
  __int64 v77; // [rsp+28h] [rbp-140h]
  int v78; // [rsp+28h] [rbp-140h]
  __int64 v79; // [rsp+30h] [rbp-138h]
  int v80; // [rsp+30h] [rbp-138h]
  __int64 v81; // [rsp+38h] [rbp-130h]
  int v82; // [rsp+38h] [rbp-130h]
  __int64 v83; // [rsp+40h] [rbp-128h]
  int v84; // [rsp+40h] [rbp-128h]
  __int64 v85; // [rsp+48h] [rbp-120h]
  int v86; // [rsp+48h] [rbp-120h]
  _DWORD v87[70]; // [rsp+50h] [rbp-118h] BYREF

  v3 = start_col;
  v4 = 0;
  v5 = data;
  v72 = sample_data;
  while ( 1 )
  {
    do
    {
      v70 = v4;
      v6 = sample_data[v4];
      v7 = v5;
      v8 = v6[v3];
      v9 = v6[v3 + 14];
      v10 = v9 + v8;
      v11 = v6[v3 + 1];
      v12 = v6[v3 + 13];
      v13 = v12 + v11;
      v14 = v6[v3 + 2];
      v15 = v6[v3 + 12];
      v75 = v15 + v14;
      v16 = v6[v3 + 3];
      v17 = v6[v3 + 11];
      v18 = v17 + v16;
      v77 = v17 + v16;
      v19 = v6[v3 + 4];
      v20 = v8 - v9;
      v21 = v6[v3 + 10];
      v85 = v11 - v12;
      v22 = v21 + v19;
      v73 = v21 + v19;
      v81 = v14 - v15;
      v23 = v16 - v17;
      v24 = v6[v3 + 9];
      v83 = v19 - v21;
      v25 = v6[v3 + 5];
      v26 = v24 + v25;
      v79 = v25 - v24;
      v27 = v6[v3 + 6];
      v28 = v6[v3 + 8];
      v29 = v28 + v27;
      v30 = v27 - v28;
      v31 = v6[v3 + 7];
      v32 = v26 + v22 + v10;
      v33 = v29 + v18 + v13;
      *v7 = v33 + v31 + v75 + v32 - 1920;
      v7[6] = (unsigned __int64)(-3580 * (v33 - 2 * (v31 + v75)) + 9373 * (v32 - 2 * (v31 + v75)) + 4096) >> 13;
      v34 = v75 + ((unsigned __int64)(v73 + v13) >> 1) - 2 * v31;
      v35 = 7752 * (v29 - v26) + 11332 * (v10 - v77) + 6476 * (v13 - v73);
      v7[2] = (unsigned __int64)(12543 * (v77 - v34) + v35 - 18336 * (v29 - v34) + 4096) >> 13;
      v7[4] = (unsigned __int64)(6541 * (v26 - v34) + -748 * (v10 - v34) + v35 + 4096) >> 13;
      v36 = -2912 * v20;
      v37 = 11522 * (v20 - v30) + 11018 * (v83 + v85) + 4712 * (v79 + v23);
      v38 = v30 + v79 + v20 - v81 - v23;
      v7[1] = (unsigned __int64)(v37 + 13930 * v30 + -4209 * v83 + 10033 * v81 + 3897 * v23 + 4096) >> 13;
      sample_data = v72;
      v39 = 6810 * (v85 - v23 - v30) + 11018 * (v20 - v83 - v79) + 4096;
      v5 = v87;
      v7[3] = v39 >> 13;
      v7[5] = (unsigned __int64)(10033 * v38 + 4096) >> 13;
      v7[7] = (unsigned __int64)(v37 + -7121 * v79 + v36 - 17828 * v85 + 4096 - 10033 * v81) >> 13;
      v4 = v70 + 1;
    }
    while ( (v70 & 0x7FFFFFFF) == 7 );
    if ( (v70 & 0x7FFFFFFF) == 0xE )
      break;
    v5 = v7 + 8;
  }
  v40 = 0;
  v41 = data;
  do
  {
    v42 = v87[v40 + 48];
    v43 = v41[v40 + 8];
    v44 = v41[v40];
    v71 = v42 + v44;
    v45 = v87[v40 + 40];
    v46 = v45 + v43;
    v47 = v87[v40 + 32];
    v48 = v41[v40 + 16];
    v76 = v47 + v48;
    v49 = data[v40 + 24];
    v50 = v87[v40 + 24];
    v74 = v50 + v49;
    v51 = data[v40 + 32];
    v52 = v87[v40 + 16];
    v86 = v44 - v42;
    v53 = data[v40 + 40];
    v84 = v43 - v45;
    v54 = v87[v40];
    v82 = v48 - v47;
    v55 = v87[v40 + 8];
    v80 = v49 - v50;
    v56 = v55 + v53;
    v78 = v51 - v52;
    v57 = data[v40 + 48];
    v58 = v53 - v55;
    v59 = v54 + v57;
    v60 = v57 - v54;
    v61 = v52 + v51;
    v62 = v56 + v61 + v71;
    v63 = v59 + v74 + v46;
    v64 = data[v40 + 56];
    data[v40] = (unsigned __int64)(9321 * (v64 + v76 + v63 + v62) + 0x4000) >> 15;
    data[v40 + 48] = (unsigned __int64)(10664 * (v62 - 2 * (v64 + v76)) - 4073 * (v63 - 2 * (v64 + v76)) + 0x4000) >> 15;
    v65 = v76 + ((v61 + v46) >> 1) - 2 * v64;
    v66 = 8820 * (v59 - v56) + 12893 * (v71 - v74) + 7369 * (v46 - v61);
    data[v40 + 16] = (unsigned __int64)(14271 * (v74 - v65) + -20862 * (v59 - v65) + v66 + 0x4000) >> 15;
    data[v40 + 32] = (unsigned __int64)(7442 * (v56 - v65) + v66 - 852 * (v71 - v65) + 0x4000) >> 15;
    v67 = 13109 * (v86 - (__int64)v60) + 12536 * (v78 + (__int64)v84) + 5361 * (v58 + (__int64)v80);
    v68 = 11415LL * v82;
    v41 = data;
    data[v40 + 8] = (unsigned __int64)(15850LL * v60 + -4788LL * v78 + v68 + 4434LL * v80 + v67 + 0x4000) >> 15;
    data[v40 + 24] = (unsigned __int64)(12536 * (v86 - (__int64)v78 - v58) + 7748 * (v84 - (__int64)v80 - v60) + 0x4000) >> 15;
    data[v40 + 40] = (unsigned __int64)(11415 * (v60 + v58 + v86 - (__int64)v82 - v80) + 0x4000) >> 15;
    data[v40++ + 56] = (unsigned __int64)(v67 + -8102LL * v58 + -3314LL * v86 - 20284LL * v84 + 0x4000 - v68) >> 15;
  }
  while ( (_DWORD)v40 != 8 );
}


// Address: 0x2141b30 | Name: jpeg_fdct_16x16
void __fastcall jpeg_fdct_16x16(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // rbp
  __int64 v4; // rcx
  DCTELEM *v5; // rdx
  JSAMPROW v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r10
  __int64 v10; // rbx
  __int64 v11; // r11
  __int64 v12; // r14
  __int64 v13; // r15
  __int64 v14; // rsi
  __int64 v15; // r12
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rbp
  __int64 v19; // r9
  __int64 v20; // r14
  __int64 v21; // r15
  __int64 v22; // rbp
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r11
  __int64 v27; // r13
  __int64 v28; // rbx
  __int64 v29; // r9
  __int64 v30; // rbp
  __int64 v31; // rax
  __int64 v32; // rbx
  unsigned __int64 v33; // rcx
  __int64 v34; // rax
  DCTELEM *v35; // rdi
  int v36; // r13d
  __int64 v37; // rbp
  __int64 v38; // rsi
  __int64 v39; // rcx
  DCTELEM v40; // r10d
  __int64 v41; // rdx
  __int64 v42; // r15
  __int64 v43; // r14
  __int64 v44; // rbp
  DCTELEM v45; // r11d
  __int64 v46; // rcx
  __int64 v47; // rbp
  DCTELEM v48; // r9d
  __int64 v49; // rbx
  DCTELEM v50; // r8d
  int v51; // edi
  __int64 v52; // r12
  __int64 v53; // rcx
  __int64 v54; // rbx
  int v55; // r11d
  __int64 v56; // r12
  __int64 v57; // rdi
  __int64 v58; // r9
  __int64 v59; // r14
  __int64 v60; // rsi
  __int64 v61; // r11
  __int64 v62; // rbx
  __int64 v63; // rsi
  __int64 v64; // rbp
  __int64 v65; // [rsp+0h] [rbp-1B8h]
  __int64 v66; // [rsp+0h] [rbp-1B8h]
  DCTELEM v67; // [rsp+0h] [rbp-1B8h]
  __int64 v68; // [rsp+0h] [rbp-1B8h]
  __int64 v69; // [rsp+8h] [rbp-1B0h]
  __int64 v70; // [rsp+8h] [rbp-1B0h]
  DCTELEM v71; // [rsp+8h] [rbp-1B0h]
  __int64 v72; // [rsp+8h] [rbp-1B0h]
  __int64 v73; // [rsp+10h] [rbp-1A8h]
  __int64 v74; // [rsp+10h] [rbp-1A8h]
  int v75; // [rsp+10h] [rbp-1A8h]
  __int64 v76; // [rsp+10h] [rbp-1A8h]
  __int64 v77; // [rsp+18h] [rbp-1A0h]
  DCTELEM v78; // [rsp+18h] [rbp-1A0h]
  int v79; // [rsp+18h] [rbp-1A0h]
  __int64 v80; // [rsp+20h] [rbp-198h]
  int v81; // [rsp+20h] [rbp-198h]
  __int64 v82; // [rsp+20h] [rbp-198h]
  __int64 v83; // [rsp+28h] [rbp-190h]
  __int64 v84; // [rsp+28h] [rbp-190h]
  int v85; // [rsp+28h] [rbp-190h]
  __int64 v86; // [rsp+28h] [rbp-190h]
  __int64 v88; // [rsp+38h] [rbp-180h]
  __int64 v89; // [rsp+38h] [rbp-180h]
  __int64 v90; // [rsp+38h] [rbp-180h]
  __int64 v91; // [rsp+38h] [rbp-180h]
  __int64 v92; // [rsp+40h] [rbp-178h]
  int v93; // [rsp+40h] [rbp-178h]
  __int64 v94; // [rsp+40h] [rbp-178h]
  DCTELEM *v95; // [rsp+48h] [rbp-170h]
  DCTELEM v96; // [rsp+48h] [rbp-170h]
  __int64 v97; // [rsp+50h] [rbp-168h]
  __int64 v98; // [rsp+50h] [rbp-168h]
  __int64 v99; // [rsp+58h] [rbp-160h]
  __int64 v100; // [rsp+58h] [rbp-160h]
  JSAMPROW *v101; // [rsp+60h] [rbp-158h]
  __int64 v102; // [rsp+68h] [rbp-150h]
  __int64 v103; // [rsp+70h] [rbp-148h]
  __int64 v104; // [rsp+78h] [rbp-140h]
  _DWORD v105[78]; // [rsp+80h] [rbp-138h] BYREF

  v3 = start_col;
  v4 = 0;
  v5 = data;
  v101 = sample_data;
  v92 = v3;
  while ( 1 )
  {
    do
    {
      v95 = v5;
      v99 = v4;
      v6 = sample_data[v4];
      v69 = v6[v3];
      v83 = v6[v3 + 15];
      v65 = v6[v3 + 1];
      v73 = v6[v3 + 14];
      v88 = v6[v3 + 6];
      v97 = v6[v3 + 9];
      v104 = v6[v3 + 7];
      v7 = v6[v3 + 8];
      v8 = v7 + v104 + v83 + v69;
      v80 = v83 + v69 - (v7 + v104);
      v9 = v97 + v88 + v73 + v65;
      v77 = v73 + v65 - (v97 + v88);
      v10 = v6[v3 + 2];
      v11 = v6[v3 + 13];
      v12 = v6[v3 + 5];
      v13 = v6[v3 + 10];
      v103 = v13 + v12 + v11 + v10;
      v14 = v11 + v10 - (v13 + v12);
      v15 = v6[v3 + 12];
      v16 = v6[v3 + 4];
      v17 = v6[v92 + 11];
      v18 = v6[v3 + 3];
      v102 = v16 + v17 + v15 + v18;
      v19 = v15 + v18 - (v16 + v17);
      v70 = v69 - v83;
      v66 = v65 - v73;
      v84 = v18 - v15;
      v20 = v12 - v13;
      v21 = v104 - v7;
      *v95 = 4 * (v8 + v9 + v103 + v102) - 0x2000;
      v95[4] = (unsigned __int64)(4433 * (v9 - v103) + 10703 * (v8 - v102) + 1024) >> 11;
      v22 = 2260 * (v19 - v77) + 11363 * (v80 - v14);
      v95[2] = (unsigned __int64)(11893 * v77 + v22 + 17799 * v14 + 1024) >> 11;
      v95[6] = (unsigned __int64)(-1730 * v80 + -8697 * v19 + v22 + 1024) >> 11;
      v89 = v88 - v97;
      v23 = v16 - v17;
      v24 = v89 + v16 - v17;
      v25 = 11086 * (v66 + v70) + 3363 * (v89 - (v104 - v7));
      v26 = v10 - v11;
      v27 = 10217 * (v26 + v70) + 5461 * (v21 + v20);
      v28 = v23;
      v74 = v23;
      v29 = 8956 * (v84 + v70) + 7350 * (v23 - v21);
      v30 = 1136 * (v26 + v66) + 11529 * (v89 - v20);
      v31 = -5461 * (v84 + v66) - 10217 * v24;
      v32 = -11086 * (v84 + v26) + 3363 * (v20 - v28);
      v95[1] = (unsigned __int64)(v27 + v29 + 6387 * v21 + v25 - 18730 * v70 + 1024) >> 11;
      sample_data = v101;
      v95[3] = (unsigned __int64)(v30 + -13631 * v89 + v31 + 589 * v66 + v25 + 1024) >> 11;
      v33 = v27 + v30 + 10055 * v20 + v32 - 9222 * v26 + 1024;
      v3 = v92;
      v95[5] = v33 >> 11;
      v5 = v105;
      v95[7] = (unsigned __int64)(v29 + v31 + 17760 * v74 + v32 + 8728 * v84 + 1024) >> 11;
      v4 = v99 + 1;
    }
    while ( (v99 & 0x7FFFFFFF) == 7 );
    if ( (v99 & 0x7FFFFFFF) == 0xF )
      break;
    v5 = v95 + 8;
  }
  v34 = 0;
  v35 = data;
  do
  {
    v36 = v105[v34 + 56];
    v71 = v35[v34];
    v67 = v35[v34 + 8];
    v37 = v36 + v71;
    v93 = v105[v34 + 48];
    v38 = v93 + v67;
    v96 = v35[v34 + 16];
    v75 = v105[v34 + 40];
    v78 = v35[v34 + 48];
    v81 = v105[v34];
    v85 = v105[v34 + 8];
    v39 = v85 + v78;
    v40 = v35[v34 + 56];
    v41 = v81 + v40;
    v42 = v41 + v37;
    v90 = v37 - v41;
    v43 = v39 + v38;
    v100 = v38 - v39;
    v44 = v75 + v96;
    v45 = v35[v34 + 40];
    LODWORD(v38) = v105[v34 + 16];
    v46 = (int)v38 + v45;
    v98 = v46 + v44;
    v47 = v44 - v46;
    v48 = v35[v34 + 24];
    LODWORD(v41) = v105[v34 + 32];
    v49 = (int)v41 + v48;
    v50 = v35[v34 + 32];
    v51 = v105[v34 + 24];
    v52 = v51 + v50;
    v53 = v52 + v49;
    v54 = v49 - v52;
    v55 = v45 - v38;
    LODWORD(v38) = v78 - v85;
    v79 = v40 - v81;
    data[v34] = (unsigned __int64)(v42 + v43 + v53 + v98 + 8) >> 4;
    v72 = v71 - v36;
    v82 = v67 - v93;
    v86 = v96 - v75;
    v94 = v48 - (int)v41;
    v68 = v50 - v51;
    v56 = v55;
    data[v34 + 32] = (unsigned __int64)(4433 * (v43 - v98) + 10703 * (v42 - v53) + 0x10000) >> 17;
    v57 = 2260 * (v54 - v100) + 11363 * (v90 - v47);
    data[v34 + 16] = (unsigned __int64)(11893 * v100 + v57 + 17799 * v47 + 0x10000) >> 17;
    data[v34 + 48] = (unsigned __int64)(-1730 * v90 + -8697 * v54 + v57 + 0x10000) >> 17;
    v76 = (int)v38;
    v58 = 11086 * (v72 + v82) + 3363 * ((int)v38 - (__int64)v79);
    v59 = 10217 * (v86 + v72) + 5461 * (v79 + (__int64)v55);
    v60 = (int)v38 - (__int64)v55;
    v91 = 10055LL * v55;
    v61 = 8956 * (v94 + v72) + 7350 * (v68 - v79);
    v62 = 1136 * (v86 + v82) + 11529 * v60;
    v63 = -5461 * (v94 + v82) - 10217 * (v76 + v68);
    v64 = -11086 * (v94 + v86) + 3363 * (v56 - v68);
    data[v34 + 8] = (unsigned __int64)(v59 + v61 + 6387LL * v79 + v58 - 18730 * v72 + 0x10000) >> 17;
    v35 = data;
    data[v34 + 24] = (unsigned __int64)(v58 + v62 + -13631 * v76 + v63 + 589 * v82 + 0x10000) >> 17;
    data[v34 + 40] = (unsigned __int64)(v59 + v62 + v91 + v64 - 9222 * v86 + 0x10000) >> 17;
    data[v34++ + 56] = (unsigned __int64)(v61 + v63 + 17760 * v68 + v64 + 8728 * v94 + 0x10000) >> 17;
  }
  while ( (_DWORD)v34 != 8 );
}


// Address: 0x21422d0 | Name: jpeg_fdct_16x8
void __fastcall jpeg_fdct_16x8(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  unsigned __int64 v3; // rcx
  JSAMPROW v4; // rax
  __int64 v5; // r10
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // r15
  __int64 v14; // rsi
  __int64 v15; // r12
  __int64 v16; // rax
  __int64 v17; // r15
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // r11
  __int64 v21; // r12
  __int64 v22; // r9
  __int64 v23; // r14
  __int64 v24; // rdx
  __int64 v25; // r11
  __int64 v26; // rbx
  unsigned __int64 v27; // rbp
  __int64 v28; // rax
  DCTELEM v29; // r8d
  DCTELEM v30; // ebp
  DCTELEM v31; // r13d
  __int64 v32; // r15
  DCTELEM v33; // r9d
  __int64 v34; // r11
  DCTELEM v35; // esi
  DCTELEM v36; // r10d
  __int64 v37; // rbx
  DCTELEM v38; // ecx
  DCTELEM v39; // r14d
  __int64 v40; // rdx
  __int64 v41; // r12
  __int64 v42; // r15
  __int64 v43; // rdx
  __int64 v44; // r11
  __int64 v45; // r8
  __int64 v46; // r13
  __int64 v47; // rbx
  __int64 v48; // rsi
  __int64 v49; // rcx
  __int64 v50; // rbp
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r14
  __int64 v54; // r11
  __int64 v55; // rsi
  __int64 v56; // rbx
  __int64 v57; // rbp
  __int64 v58; // rcx
  __int64 v59; // [rsp+0h] [rbp-A8h]
  __int64 v60; // [rsp+8h] [rbp-A0h]
  __int64 v61; // [rsp+8h] [rbp-A0h]
  __int64 v62; // [rsp+10h] [rbp-98h]
  __int64 v63; // [rsp+10h] [rbp-98h]
  __int64 v64; // [rsp+18h] [rbp-90h]
  __int64 v65; // [rsp+18h] [rbp-90h]
  __int64 v66; // [rsp+20h] [rbp-88h]
  __int64 v67; // [rsp+20h] [rbp-88h]
  __int64 v68; // [rsp+30h] [rbp-78h]
  __int64 v69; // [rsp+30h] [rbp-78h]
  __int64 v70; // [rsp+38h] [rbp-70h]
  __int64 v72; // [rsp+48h] [rbp-60h]
  __int64 v73; // [rsp+50h] [rbp-58h]
  __int64 v74; // [rsp+58h] [rbp-50h]
  __int64 v75; // [rsp+60h] [rbp-48h]
  __int64 v76; // [rsp+68h] [rbp-40h]
  __int64 v77; // [rsp+70h] [rbp-38h]

  v70 = start_col;
  v3 = 0;
  do
  {
    v4 = sample_data[v3 / 8];
    v68 = v4[v70];
    v62 = v4[v70 + 15];
    v66 = v4[v70 + 1];
    v59 = v4[v70 + 14];
    v5 = v4[v70 + 2];
    v64 = v4[v70 + 6];
    v76 = v4[v70 + 9];
    v74 = v4[v70 + 7];
    v75 = v4[v70 + 8];
    v6 = v75 + v74 + v62 + v68;
    v60 = v62 + v68 - (v75 + v74);
    v7 = v76 + v64 + v59 + v66;
    v77 = v59 + v66 - (v76 + v64);
    v8 = v4[v70 + 13];
    v9 = v4[v70 + 5];
    v10 = v4[v70 + 10];
    v73 = v10 + v9 + v5 + v8;
    v11 = v5 + v8 - (v10 + v9);
    v12 = v4[v70 + 3];
    v13 = v4[v70 + 12];
    v14 = v4[v70 + 4];
    v15 = v4[v70 + 11];
    v72 = v15 + v14 + v13 + v12;
    v16 = v13 + v12 - (v15 + v14);
    v69 = v68 - v62;
    v67 = v66 - v59;
    v63 = v12 - v13;
    v17 = v14 - v15;
    v18 = v9 - v10;
    data[v3] = 4 * (v6 + v7 + v73 + v72) - 0x2000;
    data[v3 + 4] = (unsigned __int64)(10703 * (v6 - v72) + 4433 * (v7 - v73) + 1024) >> 11;
    v19 = 2260 * (v16 - v77) + 11363 * (v60 - v11);
    data[v3 + 2] = (unsigned __int64)(11893 * v77 + v19 + 17799 * v11 + 1024) >> 11;
    data[v3 + 6] = (unsigned __int64)(-1730 * v60 + -8697 * v16 + v19 + 1024) >> 11;
    v65 = v64 - v76;
    v20 = v65 + v14 - v15;
    v21 = 11086 * (v67 + v69) + 3363 * (v65 - (v74 - v75));
    v22 = 10217 * (v69 + v5 - v8) + 5461 * (v74 - v75 + v18);
    v61 = 10055 * v18;
    v23 = 8956 * (v69 + v63) + 7350 * (v17 - (v74 - v75));
    v24 = 1136 * (v5 - v8 + v67) + 11529 * (v65 - v18);
    v25 = -5461 * (v67 + v63) - 10217 * v20;
    v26 = -11086 * (v5 - v8 + v63) + 3363 * (v18 - v17);
    v27 = v3;
    data[v3 + 1] = (unsigned __int64)(v22 + v23 + 6387 * (v74 - v75) + v21 - 18730 * v69 + 1024) >> 11;
    data[v3 + 3] = (unsigned __int64)(v21 + v24 + -13631 * v65 + v25 + 589 * v67 + 1024) >> 11;
    data[v3 + 5] = (unsigned __int64)(v22 + v24 + v61 + v26 - 9222 * (v5 - v8) + 1024) >> 11;
    data[v3 + 7] = (unsigned __int64)(v23 + v25 + 17760 * v17 + v26 + 8728 * v63 + 1024) >> 11;
    v3 += 8LL;
  }
  while ( v27 != 56 );
  v28 = 0;
  do
  {
    v29 = data[v28 + 56];
    v30 = data[v28];
    v31 = data[v28 + 8];
    v32 = v29 + v30;
    v33 = data[v28 + 48];
    v34 = v33 + v31;
    v35 = data[v28 + 16];
    v36 = data[v28 + 40];
    v37 = v36 + v35;
    v38 = data[v28 + 24];
    v39 = data[v28 + 32];
    v40 = v39 + v38;
    v41 = v40 + v32;
    v42 = v32 - v40;
    v43 = v37 + v34;
    v44 = v34 - v37;
    v45 = v30 - v29;
    v46 = v31 - v33;
    v47 = v35 - v36;
    v48 = v38 - v39;
    data[v28] = (unsigned __int64)(v43 + v41 + 4) >> 3;
    data[v28 + 32] = (unsigned __int64)(v41 + 4 - v43) >> 3;
    v49 = 4433 * (v42 + v44);
    data[v28 + 16] = (unsigned __int64)(v49 + 6270 * v42 + 0x8000) >> 16;
    data[v28 + 48] = (unsigned __int64)(-15137 * v44 + v49 + 0x8000) >> 16;
    v50 = v47 + v45;
    v51 = v48 + v46;
    v52 = 9633 * (v48 + v46 + v47 + v45);
    v53 = 16819 * v47;
    v54 = 2446 * v48;
    v55 = -7373 * (v48 + v45);
    v56 = -20995 * (v47 + v46);
    v57 = v52 - 3196 * v50;
    v58 = v52 - 16069 * v51;
    data[v28 + 8] = (unsigned __int64)(v57 + v55 + 12299 * v45 + 0x8000) >> 16;
    data[v28 + 24] = (unsigned __int64)(v58 + v56 + 25172 * v46 + 0x8000) >> 16;
    data[v28 + 40] = (unsigned __int64)(v57 + v56 + v53 + 0x8000) >> 16;
    data[v28++ + 56] = (unsigned __int64)(v58 + v55 + v54 + 0x8000) >> 16;
  }
  while ( (_DWORD)v28 != 8 );
}


// Address: 0x2142810 | Name: jpeg_fdct_14x7
void __fastcall jpeg_fdct_14x7(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  unsigned __int64 i; // r13
  JSAMPROW v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r10
  __int64 v12; // rsi
  __int64 v13; // r15
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r12
  __int64 v17; // r10
  __int64 v18; // rbp
  __int64 v19; // rbx
  __int64 v20; // r10
  __int64 v21; // r15
  __int64 v22; // r11
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  DCTELEM v28; // r8d
  DCTELEM v29; // edx
  DCTELEM v30; // esi
  __int64 v31; // r10
  DCTELEM v32; // r9d
  __int64 v33; // r15
  DCTELEM v34; // ecx
  DCTELEM v35; // r11d
  __int64 v36; // r14
  __int64 v37; // rbp
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r9
  __int64 v41; // r11
  __int64 v42; // r12
  __int64 v43; // rbp
  __int64 v44; // rbx
  __int64 v45; // r10
  __int64 v46; // rcx
  __int64 v47; // rbp
  __int64 v48; // rdx
  __int64 v49; // rsi
  __int64 v50; // [rsp+0h] [rbp-80h]
  __int64 v51; // [rsp+0h] [rbp-80h]
  __int64 v52; // [rsp+8h] [rbp-78h]
  __int64 v53; // [rsp+8h] [rbp-78h]
  __int64 v55; // [rsp+18h] [rbp-68h]
  __int64 v57; // [rsp+28h] [rbp-58h]
  __int64 v58; // [rsp+30h] [rbp-50h]
  __int64 v59; // [rsp+38h] [rbp-48h]
  __int64 v60; // [rsp+40h] [rbp-40h]
  __int64 v61; // [rsp+48h] [rbp-38h]

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  v55 = start_col;
  for ( i = 0; i != 56; i += 8LL )
  {
    v4 = sample_data[i / 8];
    v50 = v4[v55];
    v52 = v4[v55 + 13];
    v5 = v4[v55 + 1];
    v6 = v4[v55 + 12];
    v7 = v4[v55 + 2];
    v58 = v4[v55 + 5];
    v59 = v4[v55 + 8];
    v8 = v4[v55 + 6];
    v57 = v4[v55 + 7];
    v9 = v57 + v8 + v52 + v50;
    v61 = v52 + v50 - (v57 + v8);
    v10 = v59 + v58 + v6 + v5;
    v60 = v6 + v5 - (v59 + v58);
    v11 = v4[v55 + 11];
    v12 = v4[v55 + 4];
    v13 = v4[v55 + 9];
    v14 = v13 + v12 + v11 + v7;
    v15 = v11 + v7 - (v13 + v12);
    v16 = v50 - v52;
    v53 = v5 - v6;
    v51 = v7 - v11;
    v17 = v4[v55 + 3];
    v18 = v4[v55 + 10];
    v19 = v17 + v18;
    v20 = v17 - v18;
    v21 = v12 - v13;
    v22 = v8 - v57;
    data[i] = 4 * (v19 + v9 + v10 + v14) - 7168;
    data[i + 4] = (unsigned __int64)(2578 * (v10 - 2 * v19) - 7223 * (v14 - 2 * v19) + 10438 * (v9 - 2 * v19) + 1024) >> 11;
    v23 = 9058 * (v61 + v60);
    data[i + 2] = (unsigned __int64)(2237 * v61 + v23 + 5027 * v15 + 1024) >> 11;
    data[i + 6] = (unsigned __int64)(-14084 * v60 + -11295 * v15 + v23 + 1024) >> 11;
    data[i + 7] = 4 * (v20 + v16 - (v51 + v53) - (v58 - v59 - v21) - v22);
    v20 <<= 13;
    v24 = -1297 * (v51 + v53) + 11512 * (v58 - v59 - v21) - v20;
    v25 = 9810 * (v51 + v16) + 6164 * (v22 + v21);
    data[i + 5] = (unsigned __int64)(v25 + 9175 * v21 + v24 - 19447 * v51 + 1024) >> 11;
    v26 = 10935 * (v53 + v16) + 3826 * (v58 - v59 - v22);
    data[i + 3] = (unsigned __int64)(v26 + -25148 * (v58 - v59) + -3474 * v53 + v24 + 1024) >> 11;
    data[i + 1] = (unsigned __int64)(-9232 * (v22 + v16) + v22 + v20 + v26 + v25 + 1024) >> 11;
  }
  v27 = 0;
  do
  {
    v28 = data[v27 + 48];
    v29 = data[v27];
    v30 = data[v27 + 8];
    v31 = v28 + v29;
    v32 = data[v27 + 40];
    v33 = v32 + v30;
    v34 = data[v27 + 16];
    v35 = data[v27 + 32];
    v36 = v35 + v34;
    v37 = data[v27 + 24];
    v38 = v29 - v28;
    v39 = v30 - v32;
    v40 = v34 - v35;
    data[v27] = (unsigned __int64)(10700 * (v36 + v31 + v33 + v37) + 0x8000) >> 16;
    v41 = 2 * v37;
    v42 = 3783 * (v36 + v31 - 4 * v37);
    v43 = 9850 * (v31 - v36);
    v44 = 3367 * (v33 - v36);
    data[v27 + 16] = (unsigned __int64)(v42 + v44 + v43 + 0x8000) >> 16;
    v45 = v31 - v33;
    data[v27 + 32] = (unsigned __int64)(-7566 * (v33 - v41) + 9434 * v45 + v44 + 0x8000) >> 16;
    data[v27 + 48] = (unsigned __int64)(v42 + 9434 * v45 + 0x8000 - v43) >> 16;
    v46 = 10009 * (v39 + v38);
    v47 = 1822 * (v38 - v39);
    v48 = -14752 * (v40 + v39);
    v49 = 6565 * (v40 + v38);
    data[v27 + 8] = (unsigned __int64)(v46 + v49 + 0x8000 - v47) >> 16;
    data[v27 + 24] = (unsigned __int64)(v48 + v47 + v46 + 0x8000) >> 16;
    data[v27++ + 40] = (unsigned __int64)(v48 + v49 + 20017 * v40 + 0x8000) >> 16;
  }
  while ( (_DWORD)v27 != 8 );
}


// Address: 0x2142c80 | Name: jpeg_fdct_12x6
void __fastcall jpeg_fdct_12x6(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  unsigned __int64 i; // r13
  JSAMPROW v4; // r15
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r12
  __int64 v8; // r11
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // r10
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // r12
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // r14
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r10
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r11
  __int64 v29; // rbp
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  DCTELEM v33; // r11d
  DCTELEM v34; // edx
  DCTELEM v35; // ecx
  __int64 v36; // r14
  DCTELEM v37; // r8d
  __int64 v38; // r9
  DCTELEM v39; // ebp
  DCTELEM v40; // r10d
  __int64 v41; // rsi
  __int64 v42; // rbx
  __int64 v43; // r14
  __int64 v44; // rsi
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rbp
  __int64 v48; // [rsp+0h] [rbp-70h]
  __int64 v50; // [rsp+10h] [rbp-60h]
  __int64 v51; // [rsp+18h] [rbp-58h]
  __int64 v52; // [rsp+20h] [rbp-50h]
  __int64 v53; // [rsp+28h] [rbp-48h]
  __int64 v54; // [rsp+30h] [rbp-40h]
  __int64 v55; // [rsp+38h] [rbp-38h]

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  v48 = start_col;
  for ( i = 0; i != 48; i += 8LL )
  {
    v4 = sample_data[i / 8];
    v5 = v4[v48];
    v6 = v4[v48 + 11];
    v7 = v4[v48 + 1];
    v8 = v4[v48 + 9];
    v9 = v8 + v4[v48 + 2];
    v54 = v4[v48 + 3];
    v55 = v4[v48 + 8];
    v10 = v4[v48 + 5];
    v52 = v4[v48 + 6];
    v53 = v52 + v10 + v6 + v5;
    v11 = v6 + v5 - (v52 + v10);
    v12 = v9 - (v55 + v54);
    v51 = v9 + v55 + v54;
    v13 = v4[v48 + 10];
    v14 = v5 - v6;
    v15 = v13 + v7;
    v16 = v13 + v7 + 1024;
    v17 = v7 - v13;
    v50 = v4[v48 + 2] - v8;
    v18 = v4[v48 + 4];
    v19 = v4[v48 + 7];
    v20 = v19 + v18;
    v21 = v18 - v19;
    v22 = v10 - v52;
    data[i] = 4 * (v53 + v20 + v51 + v15) - 6144;
    data[i + 6] = 4 * (v11 - (v12 + v15 - v20));
    data[i + 4] = (unsigned __int64)(10033 * (v53 - v51) + 1024) >> 11;
    data[i + 2] = (unsigned __int64)(11190 * (v11 + v12) + v16 - (v12 + v20)) >> 11;
    v23 = 4433 * (v21 + v17);
    v24 = v23 + 6270 * v17;
    v25 = v23 - 15137 * v21;
    v26 = 9191 * (v50 + v14);
    v27 = 7053 * (v54 - v55 + v14);
    v28 = 7053 * v22;
    data[i + 1] = (unsigned __int64)(1512 * v22 + v24 + v27 + v26 - 4758 * v14 + 1024) >> 11;
    v29 = -9191 * v22;
    data[i + 3] = (unsigned __int64)(v25 + 10703 * (v14 - (v54 - v55)) - 4433 * (v50 + v22) + 1024) >> 11;
    v30 = v26 - 19165 * v50 + 1024;
    v31 = -1512 * (v54 - v55 + v50);
    data[i + 5] = (unsigned __int64)(v28 + v31 + v30 - v25) >> 11;
    data[i + 7] = (unsigned __int64)(v29 + v31 + v27 + 5946 * (v54 - v55) + 1024 - v24) >> 11;
  }
  v32 = 0;
  do
  {
    v33 = data[v32 + 40];
    v34 = data[v32];
    v35 = data[v32 + 8];
    v36 = v33 + v34;
    v37 = data[v32 + 32];
    v38 = v37 + v35;
    v39 = data[v32 + 16];
    v40 = data[v32 + 24];
    v41 = v40 + v39;
    v42 = v41 + v36;
    v43 = v36 - v41;
    v44 = v34 - v33;
    v45 = v35 - v37;
    v46 = v39 - v40;
    data[v32] = (unsigned __int64)(14564 * (v42 + v38) + 0x8000) >> 16;
    data[v32 + 16] = (unsigned __int64)(17837 * v43 + 0x8000) >> 16;
    data[v32 + 32] = (unsigned __int64)(10298 * (v42 - 2 * v38) + 0x8000) >> 16;
    v47 = 5331 * (v46 + v44);
    data[v32 + 8] = (unsigned __int64)(v47 + 14564 * (v45 + v44) + 0x8000) >> 16;
    data[v32 + 24] = (unsigned __int64)(14564 * (v44 - v45 - v46) + 0x8000) >> 16;
    data[v32++ + 40] = (unsigned __int64)(v47 + 14564 * (v46 - v45) + 0x8000) >> 16;
  }
  while ( (_DWORD)v32 != 8 );
}


// Address: 0x2143010 | Name: jpeg_fdct_10x5
void __fastcall jpeg_fdct_10x5(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  unsigned __int64 i; // rcx
  JSAMPROW v4; // rdx
  __int64 v5; // r10
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // r9
  __int64 v9; // r11
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r12
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // r10
  __int64 v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // r13
  __int64 v20; // r15
  __int64 v21; // r11
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rax
  DCTELEM v26; // r8d
  DCTELEM v27; // edx
  DCTELEM v28; // esi
  __int64 v29; // r10
  DCTELEM v30; // r9d
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rbp
  __int64 v34; // r10
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rbp
  __int64 v38; // rsi
  __int64 v39; // [rsp+0h] [rbp-50h]
  __int64 v41; // [rsp+10h] [rbp-40h]
  __int64 v42; // [rsp+18h] [rbp-38h]

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  v39 = start_col;
  for ( i = 0; i != 40; i += 8LL )
  {
    v4 = sample_data[i / 8];
    v5 = v4[v39];
    v6 = v4[v39 + 9];
    v41 = v4[v39 + 1];
    v42 = v4[v39 + 8];
    v7 = v4[v39 + 3];
    v8 = v4[v39 + 6];
    v9 = v4[v39 + 4];
    v10 = v4[v39 + 5];
    v11 = v10 + v9 + v6 + v5;
    v12 = v6 + v5 - (v10 + v9);
    v13 = v8 + v7 + v42 + v41;
    v14 = v42 + v41 - (v8 + v7);
    v15 = v5 - v6;
    v16 = v4[v39 + 2];
    v17 = v4[v39 + 7];
    v18 = v17 + v16;
    v19 = v16 - v17;
    v20 = v7 - v8;
    v21 = v9 - v10;
    data[i] = 4 * (v18 + v11 + v13) - 5120;
    data[i + 4] = (unsigned __int64)(-3580 * (v13 - 2 * v18) + 9373 * (v11 - 2 * v18) + 1024) >> 11;
    v22 = 6810 * (v12 + v14);
    data[i + 2] = (unsigned __int64)(v22 + 4209 * v12 + 1024) >> 11;
    data[i + 6] = (unsigned __int64)(-17828 * v14 + v22 + 1024) >> 11;
    data[i + 5] = 4 * (v21 + v15 - (v41 - v42 - v20) - v19);
    v19 <<= 13;
    data[i + 1] = (unsigned __int64)(5260 * v20 + v19 + 11443 * v15 + 10323 * (v41 - v42) + 1812 * v21 + 1024) >> 11;
    v23 = 2531 * (v41 - v42 - v20 + v21 + v15) + ((v41 - v42 - v20) << 12) - v19;
    v24 = -4815 * (v41 - v42 + v20) + 7791 * (v15 - v21) + 1024;
    data[i + 3] = (unsigned __int64)(v24 + v23) >> 11;
    data[i + 7] = (unsigned __int64)(v24 - v23) >> 11;
  }
  v25 = 0;
  do
  {
    v26 = data[v25 + 32];
    v27 = data[v25];
    v28 = data[v25 + 8];
    v29 = v26 + v27;
    v30 = data[v25 + 24];
    v31 = v30 + v28;
    v32 = data[v25 + 16];
    v33 = v31 + v29;
    v34 = v29 - v31;
    v35 = v27 - v26;
    v36 = v28 - v30;
    data[v25] = (unsigned __int64)(10486 * (v32 + v33) + 0x4000) >> 15;
    v37 = 3707 * (v33 - 4 * v32);
    data[v25 + 16] = (unsigned __int64)(8290 * v34 + v37 + 0x4000) >> 15;
    data[v25 + 32] = (unsigned __int64)(8290 * v34 + 0x4000 - v37) >> 15;
    v38 = 8716 * (v36 + v35);
    data[v25 + 8] = (unsigned __int64)(v38 + 5387 * v35 + 0x4000) >> 15;
    data[v25++ + 24] = (unsigned __int64)(v38 - 22820 * v36 + 0x4000) >> 15;
  }
  while ( (_DWORD)v25 != 8 );
}


// Address: 0x2143300 | Name: jpeg_fdct_8x4
void __fastcall jpeg_fdct_8x4(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  unsigned __int64 i; // rcx
  JSAMPROW v4; // rax
  __int64 v5; // r15
  __int64 v6; // rdi
  __int64 v7; // r11
  __int64 v8; // r12
  __int64 v9; // r10
  __int64 v10; // r13
  __int64 v11; // r9
  __int64 v12; // rax
  int v13; // r14d
  __int64 v14; // rbx
  int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // r11
  __int64 v19; // r10
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // rbp
  __m128i v27; // xmm1
  __m128i v28; // xmm2
  __m128i v29; // xmm13
  __m128i v30; // xmm6
  __m128i v31; // xmm12
  __m128i v32; // xmm3
  __m128i v33; // xmm5
  __m128i si128; // xmm8
  __m128i v35; // xmm3
  __m128i v36; // xmm5
  __m128i v37; // xmm9
  __m128i v38; // xmm7
  __m128i v39; // xmm10
  __m128i v40; // xmm7
  __m128i v41; // xmm10
  __m128i v42; // xmm2
  __m128i v43; // xmm1
  __m128i v44; // xmm1
  __m128i v45; // xmm2
  __m128i v46; // xmm6
  __m128i v47; // xmm14
  __m128i v48; // xmm14
  __m128i v49; // xmm6
  __m128i v50; // xmm0
  __m128i v51; // xmm3
  __m128i v52; // xmm10
  __m128i v53; // xmm9
  __m128i v54; // xmm5
  __m128i v55; // xmm4
  __m128i v56; // xmm11
  __m128i v57; // xmm2
  __m128i v58; // xmm15
  __m128i v59; // xmm6
  __m128i v60; // xmm1
  __m128i v61; // xmm5
  __m128i v62; // xmm1
  __m128i v63; // xmm5
  __m128i v64; // xmm3
  __m128i v65; // xmm0
  __m128i v66; // xmm8
  __m128i v67; // xmm0
  __m128i v68; // xmm8
  __m128i v69; // xmm13
  __m128i v70; // xmm7
  __m128i v71; // xmm7
  __m128i v72; // xmm13
  __m128i v73; // xmm12
  __m128i v74; // xmm6
  __m128i v75; // xmm6
  __m128i v76; // xmm12
  __m128i v77; // xmm0
  __m128i v78; // xmm1
  __m128i v79; // xmm5
  __m128i v80; // xmm4
  __int64 v82; // [rsp+8h] [rbp-40h]

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  v82 = start_col;
  for ( i = 0; i != 32; i += 8LL )
  {
    v4 = sample_data[i / 8];
    v5 = v4[v82];
    v6 = v4[v82 + 7];
    v7 = v4[v82 + 1];
    v8 = v4[v82 + 6];
    v9 = v4[v82 + 2];
    v10 = v4[v82 + 5];
    v11 = v4[v82 + 3];
    v12 = v4[v82 + 4];
    v13 = v12 + v11 + v6 + v5;
    v14 = v6 + v5 - (v12 + v11);
    v15 = v8 + v7 + v10 + v9;
    v16 = v8 + v7 - (v10 + v9);
    v17 = v5 - v6;
    v18 = v7 - v8;
    v19 = v9 - v10;
    v20 = v11 - v12;
    data[i] = 8 * (v13 + v15) - 0x2000;
    data[i + 4] = 8 * (v13 - v15);
    v21 = 4433 * (v14 + v16);
    data[i + 2] = (unsigned __int64)(v21 + 6270 * v14 + 512) >> 10;
    data[i + 6] = (unsigned __int64)(-15137 * v16 + v21 + 512) >> 10;
    v22 = 9633 * (v20 + v18 + v19 + v17);
    v23 = v22 - 3196 * (v19 + v17) + 512;
    v24 = v22 - 16069 * (v20 + v18) + 512;
    v25 = -7373 * (v20 + v17);
    data[i + 1] = (unsigned __int64)(v23 + v25 + 12299 * v17) >> 10;
    v26 = -20995 * (v19 + v18);
    data[i + 3] = (unsigned __int64)(v24 + v26 + 25172 * v18) >> 10;
    data[i + 5] = (unsigned __int64)(v23 + v26 + 16819 * v19) >> 10;
    data[i + 7] = (unsigned __int64)(v24 + v25 + 2446 * v20) >> 10;
  }
  v27 = _mm_loadu_si128((const __m128i *)data + 6);
  v28 = _mm_loadu_si128((const __m128i *)data);
  v29 = _mm_loadu_si128((const __m128i *)data + 1);
  v30 = _mm_loadu_si128((const __m128i *)data + 2);
  v31 = _mm_loadu_si128((const __m128i *)data + 3);
  v32 = _mm_add_epi32(v27, v28);
  v33 = _mm_shuffle_epi32(v32, 78);
  si128 = _mm_load_si128((const __m128i *)&xmmword_3EA880);
  v35 = _mm_add_epi64(_mm_unpacklo_epi32(v32, _mm_srai_epi32(v32, 0x1Fu)), si128);
  v36 = _mm_add_epi64(_mm_unpacklo_epi32(v33, _mm_srai_epi32(v33, 0x1Fu)), si128);
  v37 = _mm_loadu_si128((const __m128i *)data + 4);
  v38 = _mm_add_epi32(v37, v30);
  v39 = _mm_shuffle_epi32(v38, 78);
  v40 = _mm_unpacklo_epi32(v38, _mm_srai_epi32(v38, 0x1Fu));
  v41 = _mm_unpacklo_epi32(v39, _mm_srai_epi32(v39, 0x1Fu));
  v42 = _mm_sub_epi32(v28, v27);
  v43 = _mm_shuffle_epi32(v42, 78);
  v44 = _mm_unpacklo_epi32(v43, _mm_srai_epi32(v43, 0x1Fu));
  v45 = _mm_unpacklo_epi32(v42, _mm_srai_epi32(v42, 0x1Fu));
  v46 = _mm_sub_epi32(v30, v37);
  v47 = _mm_shuffle_epi32(v46, 78);
  v48 = _mm_unpacklo_epi32(v47, _mm_srai_epi32(v47, 0x1Fu));
  v49 = _mm_unpacklo_epi32(v46, _mm_srai_epi32(v46, 0x1Fu));
  *(__m128 *)data = _mm_shuffle_ps(
                      (__m128)_mm_srli_epi64(_mm_add_epi64(v35, v40), 2u),
                      (__m128)_mm_srli_epi64(_mm_add_epi64(v36, v41), 2u),
                      136);
  *((__m128 *)data + 4) = _mm_shuffle_ps(
                            (__m128)_mm_srli_epi64(_mm_sub_epi64(v35, v40), 2u),
                            (__m128)_mm_srli_epi64(_mm_sub_epi64(v36, v41), 2u),
                            136);
  v50 = _mm_add_epi64(v49, v45);
  v51 = _mm_add_epi64(v48, v44);
  v52 = _mm_load_si128((const __m128i *)&xmmword_3E56F0);
  v53 = _mm_load_si128((const __m128i *)&xmmword_3E7E40);
  v54 = _mm_add_epi64(
          _mm_add_epi64(_mm_mul_epu32(v50, v52), v53),
          _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v50, 0x20u), v52), 0x20u));
  v55 = _mm_add_epi64(
          _mm_add_epi64(_mm_mul_epu32(v51, v52), v53),
          _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v51, 0x20u), v52), 0x20u));
  v56 = _mm_load_si128((const __m128i *)&xmmword_3E66B0);
  *((__m128 *)data + 2) = _mm_shuffle_ps(
                            (__m128)_mm_srli_epi64(
                                      _mm_add_epi64(
                                        _mm_add_epi64(
                                          _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v45, 0x20u), v56), 0x20u),
                                          _mm_mul_epu32(v45, v56)),
                                        v54),
                                      0xFu),
                            (__m128)_mm_srli_epi64(
                                      _mm_add_epi64(
                                        _mm_add_epi64(
                                          _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v44, 0x20u), v56), 0x20u),
                                          _mm_mul_epu32(v44, v56)),
                                        v55),
                                      0xFu),
                            136);
  v57 = _mm_load_si128((const __m128i *)&xmmword_3E85C0);
  v58 = _mm_load_si128((const __m128i *)&xmmword_3E7E50);
  *((__m128 *)data + 6) = _mm_shuffle_ps(
                            (__m128)_mm_srli_epi64(
                                      _mm_add_epi64(
                                        _mm_add_epi64(
                                          _mm_mul_epu32(v49, v58),
                                          _mm_slli_epi64(
                                            _mm_add_epi64(
                                              _mm_mul_epu32(_mm_srli_epi64(v49, 0x20u), v58),
                                              _mm_mul_epu32(v49, v57)),
                                            0x20u)),
                                        v54),
                                      0xFu),
                            (__m128)_mm_srli_epi64(
                                      _mm_add_epi64(
                                        _mm_add_epi64(
                                          _mm_mul_epu32(v48, v58),
                                          _mm_slli_epi64(
                                            _mm_add_epi64(
                                              _mm_mul_epu32(_mm_srli_epi64(v48, 0x20u), v58),
                                              _mm_mul_epu32(v48, v57)),
                                            0x20u)),
                                        v55),
                                      0xFu),
                            136);
  v59 = _mm_loadu_si128((const __m128i *)data + 7);
  v60 = _mm_add_epi32(v59, v29);
  v61 = _mm_shuffle_epi32(v60, 78);
  v62 = _mm_add_epi64(_mm_unpacklo_epi32(v60, _mm_srai_epi32(v60, 0x1Fu)), si128);
  v63 = _mm_add_epi64(_mm_unpacklo_epi32(v61, _mm_srai_epi32(v61, 0x1Fu)), si128);
  v64 = _mm_loadu_si128((const __m128i *)data + 5);
  v65 = _mm_add_epi32(v64, v31);
  v66 = _mm_shuffle_epi32(v65, 78);
  v67 = _mm_unpacklo_epi32(v65, _mm_srai_epi32(v65, 0x1Fu));
  v68 = _mm_unpacklo_epi32(v66, _mm_srai_epi32(v66, 0x1Fu));
  v69 = _mm_sub_epi32(v29, v59);
  v70 = _mm_shuffle_epi32(v69, 78);
  v71 = _mm_unpacklo_epi32(v70, _mm_srai_epi32(v70, 0x1Fu));
  v72 = _mm_unpacklo_epi32(v69, _mm_srai_epi32(v69, 0x1Fu));
  v73 = _mm_sub_epi32(v31, v64);
  v74 = _mm_shuffle_epi32(v73, 78);
  v75 = _mm_unpacklo_epi32(v74, _mm_srai_epi32(v74, 0x1Fu));
  v76 = _mm_unpacklo_epi32(v73, _mm_srai_epi32(v73, 0x1Fu));
  *((__m128 *)data + 1) = _mm_shuffle_ps(
                            (__m128)_mm_srli_epi64(_mm_add_epi64(v62, v67), 2u),
                            (__m128)_mm_srli_epi64(_mm_add_epi64(v63, v68), 2u),
                            136);
  *((__m128 *)data + 5) = _mm_shuffle_ps(
                            (__m128)_mm_srli_epi64(_mm_sub_epi64(v62, v67), 2u),
                            (__m128)_mm_srli_epi64(_mm_sub_epi64(v63, v68), 2u),
                            136);
  v77 = _mm_add_epi64(v76, v72);
  v78 = _mm_add_epi64(v75, v71);
  v79 = _mm_add_epi64(
          _mm_add_epi64(_mm_mul_epu32(v77, v52), v53),
          _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v77, 0x20u), v52), 0x20u));
  v80 = _mm_add_epi64(
          _mm_add_epi64(_mm_mul_epu32(v78, v52), v53),
          _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v78, 0x20u), v52), 0x20u));
  *((__m128 *)data + 3) = _mm_shuffle_ps(
                            (__m128)_mm_srli_epi64(
                                      _mm_add_epi64(
                                        _mm_add_epi64(
                                          _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v72, 0x20u), v56), 0x20u),
                                          _mm_mul_epu32(v72, v56)),
                                        v79),
                                      0xFu),
                            (__m128)_mm_srli_epi64(
                                      _mm_add_epi64(
                                        _mm_add_epi64(
                                          _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v71, 0x20u), v56), 0x20u),
                                          _mm_mul_epu32(v71, v56)),
                                        v80),
                                      0xFu),
                            136);
  *((__m128 *)data + 7) = _mm_shuffle_ps(
                            (__m128)_mm_srli_epi64(
                                      _mm_add_epi64(
                                        _mm_add_epi64(
                                          _mm_mul_epu32(v76, v58),
                                          _mm_slli_epi64(
                                            _mm_add_epi64(
                                              _mm_mul_epu32(_mm_srli_epi64(v76, 0x20u), v58),
                                              _mm_mul_epu32(v76, v57)),
                                            0x20u)),
                                        v79),
                                      0xFu),
                            (__m128)_mm_srli_epi64(
                                      _mm_add_epi64(
                                        _mm_add_epi64(
                                          _mm_mul_epu32(v75, v58),
                                          _mm_slli_epi64(
                                            _mm_add_epi64(
                                              _mm_mul_epu32(_mm_srli_epi64(v75, 0x20u), v58),
                                              _mm_mul_epu32(v57, v75)),
                                            0x20u)),
                                        v80),
                                      0xFu),
                            136);
}


// Address: 0x2143940 | Name: jpeg_fdct_6x3
void __fastcall jpeg_fdct_6x3(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r12
  __int64 v4; // rax
  __int64 v5; // r11
  __int64 v6; // r8
  __int64 v7; // r14
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r15
  __int64 v11; // rbx
  int v12; // r10d
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  JSAMPROW v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r10
  __int64 v19; // r8
  __int64 v20; // r11
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  JSAMPROW v28; // rcx
  __int64 v29; // r14
  __int64 v30; // r8
  __int64 v31; // r15
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r10
  __int64 v36; // rsi
  __int64 v37; // r14
  __int64 v38; // rdx
  unsigned __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rsi
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rsi
  __int64 v45; // rdx
  __int64 v46; // rsi
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rsi
  __int64 v51; // rdx
  __int64 v52; // rsi

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  v4 = (*sample_data)[start_col];
  v5 = (*sample_data)[start_col + 5];
  v6 = (*sample_data)[start_col + 1];
  v7 = (*sample_data)[start_col + 4];
  v8 = v7 + v6;
  v9 = (*sample_data)[start_col + 2];
  v10 = (*sample_data)[v3 + 3];
  v11 = v5 + v4 + v10 + v9;
  v12 = v5 + v4 - (v10 + v9);
  v13 = v4 - v5;
  LODWORD(v6) = v6 - v7;
  v14 = v9 - v10;
  *data = 8 * (v11 + v8) - 6144;
  data[2] = (10033 * v12 + 512) >> 10;
  data[4] = (unsigned __int64)(5793 * (v11 - 2 * v8) + 512) >> 10;
  v15 = (unsigned __int64)(2998 * (v13 + v14) + 512) >> 10;
  data[1] = v15 + 8 * (v6 + v13);
  data[3] = 8 * (v13 - v6 - v14);
  data[5] = v15 + 8 * (v14 - v6);
  v16 = sample_data[1];
  v17 = v16[v3];
  v18 = v16[v3 + 5];
  v19 = v16[v3 + 1];
  v20 = v16[v3 + 4];
  v21 = v20 + v19;
  v22 = v16[v3 + 2];
  v23 = v16[v3 + 3];
  v24 = v18 + v17 + v23 + v22;
  LODWORD(v10) = v18 + v17 - (v23 + v22);
  v25 = v17 - v18;
  LODWORD(v19) = v19 - v20;
  v26 = v22 - v23;
  data[8] = 8 * (v24 + v21) - 6144;
  data[10] = (10033 * (int)v10 + 512) >> 10;
  data[12] = (unsigned __int64)(5793 * (v24 - 2 * v21) + 512) >> 10;
  v27 = (unsigned __int64)(2998 * (v25 + v26) + 512) >> 10;
  data[9] = v27 + 8 * (v19 + v25);
  data[11] = 8 * (v25 - v19 - v26);
  data[13] = v27 + 8 * (v26 - v19);
  v28 = sample_data[2];
  v29 = v28[v3];
  v30 = v28[v3 + 5];
  v31 = v28[v3 + 1];
  v32 = v28[v3 + 4];
  v33 = v32 + v31;
  v34 = v28[v3 + 2];
  v35 = v28[v3 + 3];
  v36 = v30 + v29 + v35 + v34;
  LODWORD(v11) = v30 + v29 - (v35 + v34);
  v37 = v29 - v30;
  LODWORD(v31) = v31 - v32;
  v38 = v34 - v35;
  LODWORD(v20) = v36 + v33;
  LODWORD(v28) = (10033 * (int)v11 + 512) >> 10;
  data[18] = (int)v28;
  data[20] = (unsigned __int64)(5793 * (v36 - 2 * v33) + 512) >> 10;
  v39 = (unsigned __int64)(2998 * (v37 + v38) + 512) >> 10;
  LODWORD(v32) = v39 + 8 * (v31 + v37);
  LODWORD(v30) = 8 * (v37 - v31 - v38);
  data[19] = v30;
  data[21] = v39 + 8 * (v38 - v31);
  v40 = *data + 8 * (int)v20 - 6144;
  v41 = data[8];
  v42 = *data - (8 * (int)v20 - 6144);
  *data = (unsigned __int64)(14564 * (v40 + v41) + 0x4000) >> 15;
  data[16] = (unsigned __int64)(10298 * (v40 - 2 * v41) + 0x4000) >> 15;
  data[8] = (unsigned __int64)(17837 * v42 + 0x4000) >> 15;
  LODWORD(v42) = data[1];
  v43 = (int)v42 + (int)v32;
  v44 = data[9];
  data[1] = (unsigned __int64)(14564 * (v43 + v44) + 0x4000) >> 15;
  data[17] = (unsigned __int64)(10298 * (v43 - 2 * v44) + 0x4000) >> 15;
  data[9] = (unsigned __int64)(17837LL * ((int)v42 - (int)v32) + 0x4000) >> 15;
  LODWORD(v42) = data[2];
  v45 = (int)v28 + (int)v42;
  v46 = data[10];
  data[2] = (unsigned __int64)(14564 * (v45 + v46) + 0x4000) >> 15;
  data[18] = (unsigned __int64)(10298 * (v45 - 2 * v46) + 0x4000) >> 15;
  data[10] = (unsigned __int64)(17837LL * ((int)v42 - (int)v28) + 0x4000) >> 15;
  LODWORD(v42) = data[3];
  v47 = (int)v42 + (int)v30;
  v48 = data[11];
  data[3] = (unsigned __int64)(14564 * (v47 + v48) + 0x4000) >> 15;
  data[19] = (unsigned __int64)(10298 * (v47 - 2 * v48) + 0x4000) >> 15;
  data[11] = (unsigned __int64)(17837LL * ((int)v42 - (int)v30) + 0x4000) >> 15;
  LODWORD(v42) = data[4];
  LODWORD(v47) = data[20];
  v49 = (int)v47 + (int)v42;
  v50 = data[12];
  data[4] = (unsigned __int64)(14564 * (v49 + v50) + 0x4000) >> 15;
  data[20] = (unsigned __int64)(10298 * (v49 - 2 * v50) + 0x4000) >> 15;
  data[12] = (unsigned __int64)(17837LL * ((int)v42 - (int)v47) + 0x4000) >> 15;
  LODWORD(v42) = data[5];
  LODWORD(v47) = data[21];
  v51 = (int)v47 + (int)v42;
  v52 = data[13];
  data[5] = (unsigned __int64)(14564 * (v51 + v52) + 0x4000) >> 15;
  data[21] = (unsigned __int64)(10298 * (v51 - 2 * v52) + 0x4000) >> 15;
  data[13] = (unsigned __int64)(17837LL * ((int)v42 - (int)v47) + 0x4000) >> 15;
}


// Address: 0x2143e00 | Name: jpeg_fdct_4x2
void __fastcall jpeg_fdct_4x2(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // r8
  int v6; // r10d
  __int64 v7; // r11
  __int64 v8; // rcx
  int v9; // edx
  __int64 v10; // r9
  __int64 v11; // r11
  int v12; // r10d
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r8
  JSAMPROW v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r14
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rsi
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  v4 = (*sample_data)[start_col];
  v5 = (*sample_data)[start_col + 3];
  v6 = v5 + (*sample_data)[start_col];
  v7 = (*sample_data)[start_col + 1];
  v8 = (*sample_data)[start_col + 2];
  v9 = v8 + (*sample_data)[start_col + 1];
  v10 = v4 - v5;
  v11 = v7 - v8;
  LODWORD(v8) = 32 * (v9 + v6) - 0x4000;
  *data = v8;
  v12 = 32 * (v6 - v9);
  data[2] = v12;
  v13 = 4433 * (v11 + v10);
  v14 = (unsigned __int64)(v13 + 6270 * v10 + 128) >> 8;
  data[1] = v14;
  v15 = (unsigned __int64)(-15137 * v11 + v13 + 128) >> 8;
  data[3] = v15;
  v16 = sample_data[1];
  v17 = v16[v3];
  v18 = v16[v3 + 3];
  LODWORD(v11) = v18 + v16[v3];
  v19 = v16[v3 + 1];
  v20 = v16[v3 + 2];
  LODWORD(v16) = v20 + v19;
  v21 = v17 - v18;
  v22 = v19 - v20;
  v23 = (unsigned int)(32 * ((_DWORD)v16 + v11));
  LODWORD(v11) = 32 * (v11 - (_DWORD)v16);
  v24 = 4433 * (v22 + v21);
  v25 = (unsigned __int64)(v24 + 6270 * v21 + 128) >> 8;
  v26 = (int)(v8 | 2);
  *data = (unsigned __int64)(v26 + v23 - 0x4000) >> 2;
  data[8] = (unsigned __int64)(v26 - (v23 - 0x4000)) >> 2;
  data[1] = (unsigned __int64)((int)v14 + (__int64)(int)v25 + 2) >> 2;
  data[9] = (unsigned __int64)((int)v14 + 2LL - (int)v25) >> 2;
  v12 |= 2u;
  data[2] = (unsigned __int64)(v12 + (__int64)(int)v11) >> 2;
  data[10] = (unsigned __int64)(v12 - (__int64)(int)v11) >> 2;
  v27 = (int)((unsigned __int64)(-15137 * v22 + v24 + 128) >> 8);
  data[3] = (unsigned __int64)((int)v15 + v27 + 2) >> 2;
  data[11] = (unsigned __int64)((int)v15 + 2LL - v27) >> 2;
}


// Address: 0x2143fe0 | Name: jpeg_fdct_2x1
void __fastcall jpeg_fdct_2x1(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // rcx
  int v4; // edx
  int v5; // eax

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  v4 = (*sample_data)[start_col];
  v5 = (*sample_data)[v3 + 1];
  *data = 32 * (v5 + v4) - 0x2000;
  data[1] = 32 * (v4 - v5);
}


// Address: 0x2144060 | Name: jpeg_fdct_8x16
void __fastcall jpeg_fdct_8x16(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r10
  __int64 v4; // rcx
  JSAMPROW v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r11
  __int64 v13; // rdi
  int v14; // esi
  __int64 v15; // rax
  int v16; // r9d
  __int64 v17; // rbp
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r14
  __int64 v21; // r11
  __int64 v22; // rsi
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // rbp
  unsigned __int64 v28; // rax
  __int64 v29; // r13
  __int64 v30; // rsi
  __int64 v31; // rax
  __int64 v32; // rcx
  DCTELEM v33; // r15d
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // r11
  __int64 v37; // rdx
  DCTELEM v38; // r8d
  int v39; // r14d
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r9
  int v43; // edi
  __int64 v44; // r12
  __int64 v45; // r9
  int v46; // edi
  __int64 v47; // r12
  __int64 v48; // r14
  __int64 v49; // r8
  __int64 v50; // rdi
  __int64 v51; // rsi
  __int64 v52; // r15
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // r11
  __int64 v56; // rcx
  __int64 v57; // rsi
  __int64 v58; // rbp
  __int64 v59; // [rsp+0h] [rbp-1A8h]
  DCTELEM v60; // [rsp+0h] [rbp-1A8h]
  __int64 v61; // [rsp+0h] [rbp-1A8h]
  DCTELEM *v62; // [rsp+8h] [rbp-1A0h]
  DCTELEM v63; // [rsp+8h] [rbp-1A0h]
  __int64 v64; // [rsp+8h] [rbp-1A0h]
  JSAMPROW *v65; // [rsp+10h] [rbp-198h]
  __int64 v66; // [rsp+10h] [rbp-198h]
  int v67; // [rsp+18h] [rbp-190h]
  __int64 v68; // [rsp+18h] [rbp-190h]
  DCTELEM v69; // [rsp+20h] [rbp-188h]
  __int64 v70; // [rsp+20h] [rbp-188h]
  int v71; // [rsp+28h] [rbp-180h]
  __int64 v72; // [rsp+28h] [rbp-180h]
  int v73; // [rsp+30h] [rbp-178h]
  __int64 v74; // [rsp+30h] [rbp-178h]
  DCTELEM *v75; // [rsp+38h] [rbp-170h]
  DCTELEM v76; // [rsp+40h] [rbp-168h]
  int v77; // [rsp+48h] [rbp-160h]
  int v78; // [rsp+50h] [rbp-158h]
  __int64 v79; // [rsp+58h] [rbp-150h]
  __int64 v80; // [rsp+60h] [rbp-148h]
  __int64 v81; // [rsp+68h] [rbp-140h]
  _DWORD v82[78]; // [rsp+70h] [rbp-138h] BYREF

  v3 = start_col;
  v4 = 0;
  v75 = data;
  v65 = sample_data;
  while ( 1 )
  {
    do
    {
      v62 = data;
      v59 = v4;
      v5 = sample_data[v4];
      v6 = v5[v3];
      v7 = v5[v3 + 7];
      v8 = v5[v3 + 1];
      v9 = v5[v3 + 6];
      v10 = v5[v3 + 2];
      v11 = v5[v3 + 5];
      v12 = v5[v3 + 3];
      v13 = v5[v3 + 4];
      v14 = v13 + v12 + v7 + v6;
      v15 = v7 + v6 - (v13 + v12);
      v16 = v11 + v10 + v9 + v8;
      v17 = v9 + v8 - (v11 + v10);
      v18 = v6 - v7;
      v19 = v8 - v9;
      v20 = v10 - v11;
      v21 = v12 - v13;
      *v62 = 4 * (v14 + v16) - 4096;
      v62[4] = 4 * (v14 - v16);
      v22 = 4433 * (v15 + v17);
      v62[2] = (unsigned __int64)(v22 + 6270 * v15 + 1024) >> 11;
      v62[6] = (unsigned __int64)(v22 - 15137 * v17 + 1024) >> 11;
      v23 = 9633 * (v21 + v19 + v20 + v18);
      v24 = v23 - 3196 * (v20 + v18);
      v25 = v23 - 16069 * (v21 + v19);
      v26 = -7373 * (v21 + v18);
      v62[1] = (unsigned __int64)(v24 + v26 + 12299 * v18 + 1024) >> 11;
      v27 = -20995 * (v20 + v19);
      v62[3] = (unsigned __int64)(v25 + v27 + 25172 * v19 + 1024) >> 11;
      v62[5] = (unsigned __int64)(v24 + v27 + 16819 * v20 + 1024) >> 11;
      v28 = v25 + v26 + 2446 * v21 + 1024;
      sample_data = v65;
      v62[7] = v28 >> 11;
      v4 = v59 + 1;
      data = v82;
    }
    while ( (v59 & 0x7FFFFFFF) == 7 );
    if ( (v59 & 0x7FFFFFFF) == 0xF )
      break;
    data = v62 + 8;
  }
  v29 = 0;
  do
  {
    v78 = v82[v29 + 56];
    v63 = v75[v29];
    v60 = v75[v29 + 8];
    v30 = v78 + v63;
    v73 = v82[v29 + 48];
    v31 = v73 + v60;
    v76 = v75[v29 + 16];
    v77 = v82[v29 + 40];
    v69 = v75[v29 + 48];
    v67 = v82[v29];
    v71 = v82[v29 + 8];
    v32 = v71 + v69;
    v33 = v75[v29 + 56];
    v34 = v67 + v33;
    v35 = v34 + v30;
    v66 = v30 - v34;
    v36 = v32 + v31;
    v81 = v31 - v32;
    v37 = v76 + v77;
    v38 = v75[v29 + 40];
    v39 = v82[v29 + 16];
    v40 = v39 + v38;
    v41 = v40 + v37;
    v80 = v37 - v40;
    LODWORD(v30) = v75[v29 + 24];
    LODWORD(v37) = v82[v29 + 32];
    v42 = (int)v37 + (int)v30;
    LODWORD(v40) = v75[v29 + 32];
    v43 = v82[v29 + 24];
    v44 = v43 + (int)v40;
    v79 = v44 + v42;
    v45 = v42 - v44;
    LODWORD(v40) = v40 - v43;
    v46 = v69 - v71;
    v75[v29] = (unsigned __int64)(v35 + v36 + v79 + v41 + 4) >> 3;
    v64 = v63 - v78;
    v47 = v60 - v73;
    v72 = v76 - v77;
    v74 = (int)v30 - (int)v37;
    v61 = (int)v40;
    v48 = v38 - v39;
    v49 = v46;
    v70 = v33 - v67;
    v75[v29 + 32] = (unsigned __int64)(4433 * (v36 - v41) + 10703 * (v35 - v79) + 0x8000) >> 16;
    v50 = 2260 * (v45 - v81) + 11363 * (v66 - v80);
    v75[v29 + 16] = (unsigned __int64)(11893 * v81 + v50 + 17799 * v80 + 0x8000) >> 16;
    v75[v29 + 48] = (unsigned __int64)(-1730 * v66 + v50 - 8697 * v45 + 0x8000) >> 16;
    v68 = v49;
    v51 = v49;
    v52 = v49 + (int)v40;
    v53 = 11086 * (v47 + v64) + 3363 * (v49 - v70);
    v54 = 10217 * (v72 + v64) + 5461 * (v70 + v48);
    v55 = 8956 * (v74 + v64) + 7350 * ((int)v40 - v70);
    v56 = 1136 * (v72 + v47) + 11529 * (v51 - v48);
    v57 = -5461 * (v74 + v47) - 10217 * v52;
    v58 = -11086 * (v74 + v72) + 3363 * (v48 - v61);
    v75[v29 + 8] = (unsigned __int64)(v54 + v55 + 6387 * v70 + v53 - 18730 * v64 + 0x8000) >> 16;
    v75[v29 + 24] = (unsigned __int64)(v56 + -13631 * v68 + v57 + 589 * v47 + v53 + 0x8000) >> 16;
    v75[v29 + 40] = (unsigned __int64)(v54 + v56 + 10055 * v48 + v58 - 9222 * v72 + 0x8000) >> 16;
    v75[v29++ + 56] = (unsigned __int64)(v55 + v57 + 17760 * v61 + v58 + 8728 * v74 + 0x8000) >> 16;
  }
  while ( (_DWORD)v29 != 8 );
}


// Address: 0x21445f0 | Name: jpeg_fdct_7x14
void __fastcall jpeg_fdct_7x14(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r10
  __int64 v4; // rdx
  DCTELEM *i; // rcx
  DCTELEM *v6; // r11
  JSAMPROW v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r15
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r12
  __int64 v13; // r9
  __int64 v14; // r14
  __int64 v15; // rbp
  __int64 v16; // r13
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r14
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rbp
  __int64 v24; // r12
  __int64 v25; // rdx
  JSAMPROW *v26; // r15
  __int64 v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  DCTELEM v34; // ebp
  __int64 v35; // r12
  DCTELEM v36; // ebx
  int v37; // r11d
  __int64 v38; // rcx
  DCTELEM v39; // r15d
  DCTELEM v40; // r14d
  __int64 v41; // rsi
  __int64 v42; // r10
  __int64 v43; // r12
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  DCTELEM v47; // r13d
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r9
  DCTELEM v51; // ebp
  int v52; // r11d
  int v53; // ebp
  int v54; // r13d
  __int64 v55; // rcx
  __int64 v56; // rsi
  int v57; // r15d
  __int64 v58; // rdx
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // rbx
  __int64 v62; // rbp
  __int64 v63; // rsi
  int v64; // [rsp+0h] [rbp-130h]
  int v65; // [rsp+0h] [rbp-130h]
  int v66; // [rsp+8h] [rbp-128h]
  int v67; // [rsp+8h] [rbp-128h]
  DCTELEM v68; // [rsp+10h] [rbp-120h]
  int v69; // [rsp+10h] [rbp-120h]
  DCTELEM v71; // [rsp+20h] [rbp-110h]
  int v72; // [rsp+28h] [rbp-108h]
  __int64 v73; // [rsp+30h] [rbp-100h]
  _DWORD v74[62]; // [rsp+38h] [rbp-F8h] BYREF

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  v4 = 0;
  for ( i = data; ; i = v6 + 8 )
  {
    do
    {
      v6 = i;
      v7 = sample_data[v4];
      v8 = v7[v3];
      v9 = v7[v3 + 6];
      v10 = v9 + v8;
      v11 = v7[v3 + 1];
      v12 = v7[v3 + 5];
      v13 = v12 + v11;
      v14 = v7[v3 + 2];
      v15 = v7[v3 + 4];
      v16 = v14 + v15;
      v17 = v7[v3 + 3];
      v18 = v8 - v9;
      v19 = v11 - v12;
      v20 = v14 - v15;
      *v6 = 4 * (v13 + v17 + v10 + v16) - 3584;
      v21 = 2 * v17;
      v22 = 2896 * (v10 + v16 - 4 * v17);
      v23 = 7542 * (v10 - v16);
      v24 = v4;
      v25 = 2578 * (v13 - v16);
      v26 = sample_data;
      v6[2] = (unsigned __int64)(v22 + v25 + v23 + 1024) >> 11;
      v27 = 7223 * (v10 - v13);
      v6[4] = (unsigned __int64)(-5793 * (v13 - v21) + v27 + v25 + 1024) >> 11;
      v6[6] = (unsigned __int64)(v22 + v27 + 1024 - v23) >> 11;
      v28 = 7663 * (v19 + v18);
      v29 = v20 + v18;
      v30 = 1395 * (v18 - v19);
      v31 = -11295 * (v20 + v19);
      v29 *= 5027;
      v6[1] = (unsigned __int64)(v28 + v29 + 1024 - v30) >> 11;
      v6[3] = (unsigned __int64)(v28 + v31 + v30 + 1024) >> 11;
      v32 = v29 + 15326 * v20 + 1024;
      sample_data = v26;
      v6[5] = (unsigned __int64)(v31 + v32) >> 11;
      v4 = v24 + 1;
      i = v74;
    }
    while ( (v24 & 0x7FFFFFFF) == 7 );
    if ( (v24 & 0x7FFFFFFF) == 0xD )
      break;
  }
  v33 = 0;
  do
  {
    v66 = v74[v33 + 40];
    v68 = data[v33 + 8];
    v34 = data[v33];
    v35 = v66 + v34;
    v64 = v74[v33 + 32];
    v36 = data[v33 + 16];
    v37 = v74[v33 + 24];
    v72 = v74[v33];
    v71 = data[v33 + 40];
    v38 = v72 + v71;
    v39 = data[v33 + 48];
    v40 = data[v33 + 56];
    v41 = v40 + v39;
    v42 = v41 + v35;
    v43 = v35 - v41;
    v44 = v64 + v68;
    v45 = v38 + v44;
    v73 = v44 - v38;
    v46 = v37 + v36;
    v47 = data[v33 + 32];
    LODWORD(v41) = v74[v33 + 8];
    v48 = (int)v41 + v47;
    v49 = v48 + v46;
    v50 = v46 - v48;
    v67 = v34 - v66;
    v69 = v68 - v64;
    v65 = v36 - v37;
    v51 = data[v33 + 24];
    LODWORD(v48) = v74[v33 + 16];
    v52 = v48 + v51;
    v53 = v51 - v48;
    v54 = v47 - v41;
    data[v33] = (unsigned __int64)(5350 * (v42 + v45 + v49 + v52) + 0x4000) >> 15;
    data[v33 + 32] = (unsigned __int64)(1684 * (v45 - 2LL * v52)
                                      - 4717 * (v49 - 2LL * v52)
                                      + 6817 * (v42 - 2LL * v52)
                                      + 0x4000) >> 15;
    v55 = 5915 * (v43 + v73);
    data[v33 + 16] = (unsigned __int64)(1461 * v43 + v55 + 3283 * v50 + 0x4000) >> 15;
    v56 = v71 - v72;
    v57 = v39 - v40;
    data[v33 + 48] = (unsigned __int64)(-9198 * v73 + -7376 * v50 + v55 + 0x4000) >> 15;
    v58 = v56 - v54;
    data[v33 + 56] = (unsigned __int64)(5350 * (v53 + v67 - (v65 + (__int64)v69) - v58 - v57) + 0x4000) >> 15;
    v59 = 5350LL * v53;
    v60 = -847 * (v65 + (__int64)v69) + 7518 * v58 - v59;
    v61 = 6406 * (v65 + (__int64)v67) + 4025 * (v57 + (__int64)v54);
    data[v33 + 40] = (unsigned __int64)(v61 + 5992LL * v54 + v60 - 12700LL * v65 + 0x4000) >> 15;
    v62 = -16423 * v56;
    v63 = 7141 * (v69 + (__int64)v67) + 2499 * (v56 - v57);
    data[v33 + 24] = (unsigned __int64)(v63 + v62 + v60 - 2269LL * v69 + 0x4000) >> 15;
    data[v33++ + 8] = (unsigned __int64)(v61 + -679LL * v57 + v59 + v63 - 6029LL * v67 + 0x4000) >> 15;
  }
  while ( (_DWORD)v33 != 7 );
}


// Address: 0x2144ad0 | Name: jpeg_fdct_6x12
void __fastcall jpeg_fdct_6x12(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r10
  DCTELEM *v4; // rcx
  __int64 v5; // rdi
  DCTELEM *v6; // r11
  JSAMPROW v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r15
  __int64 v10; // r14
  __int64 v11; // r12
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rbx
  unsigned __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  int v22; // r13d
  DCTELEM v23; // esi
  __int64 v24; // rbx
  DCTELEM v25; // r8d
  int v26; // r10d
  __int64 v27; // r11
  DCTELEM v28; // r14d
  __int64 v29; // rcx
  DCTELEM v30; // r15d
  DCTELEM v31; // r9d
  __int64 v32; // rbp
  __int64 v33; // r12
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // r11
  DCTELEM v37; // r13d
  int v38; // r10d
  int v39; // r14d
  int v40; // r8d
  int v41; // r13d
  int v42; // r15d
  __int64 v43; // rsi
  __int64 v44; // rsi
  __int64 v45; // rbp
  __int64 v46; // rdx
  __int64 v47; // r11
  __int64 v48; // r9
  __int64 v49; // rbx
  DCTELEM v50; // [rsp+0h] [rbp-D8h]
  int v51; // [rsp+0h] [rbp-D8h]
  int v53; // [rsp+10h] [rbp-C8h]
  int v54; // [rsp+18h] [rbp-C0h]
  _DWORD v55[46]; // [rsp+20h] [rbp-B8h] BYREF

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  v4 = data;
  v5 = 0;
  while ( 1 )
  {
    do
    {
      v6 = v4;
      v7 = sample_data[v5];
      v8 = v7[v3];
      v9 = v7[v3 + 5];
      v10 = v7[v3 + 1];
      v11 = v7[v3 + 4];
      v12 = v11 + v10;
      v13 = v7[v3 + 2];
      v14 = v7[v3 + 3];
      v15 = v9 + v8 + v13 + v14;
      v16 = v9 + v8 - (v13 + v14);
      v17 = v8 - v9;
      LODWORD(v10) = v10 - v11;
      v18 = v13 - v14;
      *v6 = 4 * (v15 + v12) - 3072;
      v6[2] = (10033 * v16 + 1024) >> 11;
      v6[4] = (unsigned __int64)(5793 * (v15 - 2 * v12) + 1024) >> 11;
      v19 = (unsigned __int64)(2998 * (v17 + v18) + 1024) >> 11;
      v6[1] = v19 + 4 * (v10 + v17);
      v6[3] = 4 * (v17 - v10 - v18);
      v6[5] = v19 + 4 * (v18 - v10);
      LODWORD(v19) = v5++;
      v20 = v19 & 0x7FFFFFFF;
      v4 = v55;
    }
    while ( v20 == 7 );
    if ( v20 == 11 )
      break;
    v4 = v6 + 8;
  }
  v21 = 0;
  do
  {
    v22 = v55[v21 + 24];
    v23 = data[v21];
    v50 = data[v21 + 8];
    v24 = v22 + v23;
    v25 = data[v21 + 16];
    v53 = v55[v21];
    v26 = v55[v21 + 8];
    v27 = v26 + v25;
    v28 = data[v21 + 24];
    v29 = v53 + v28;
    v30 = data[v21 + 40];
    v31 = data[v21 + 48];
    v32 = v31 + v30;
    v33 = v24 + v32;
    v34 = v24 - v32;
    v35 = v29 + v27;
    v36 = v27 - v29;
    LODWORD(v29) = v55[v21 + 16];
    v54 = v23 - v22;
    LODWORD(v32) = v29 + v50;
    v51 = v50 - v29;
    v37 = data[v21 + 32];
    v38 = v25 - v26;
    LODWORD(v29) = data[v21 + 56];
    v39 = v28 - v53;
    v40 = v29 + v37;
    v41 = v37 - v29;
    v42 = v30 - v31;
    v43 = (int)v32 - (__int64)v40;
    data[v21] = (unsigned __int64)(7282 * (v33 + v40 + v35 + (int)v32) + 0x4000) >> 15;
    data[v21 + 48] = (unsigned __int64)(7282 * (v34 - (v43 + v36)) + 0x4000) >> 15;
    data[v21 + 32] = (unsigned __int64)(8918 * (v33 - v35) + 0x4000) >> 15;
    data[v21 + 16] = (unsigned __int64)(9947 * (v34 + v36) + 7282 * (v43 - v36) + 0x4000) >> 15;
    v44 = 3941 * (v41 + (__int64)v51);
    v45 = v44 + 5573LL * v51;
    v46 = v44 - 13455LL * v41;
    v47 = 8170 * (v38 + (__int64)v54);
    v48 = 6269 * (v39 + (__int64)v54);
    data[v21 + 8] = (unsigned __int64)(1344LL * v42 + v45 + v48 + v47 - 4229LL * v54 + 0x4000) >> 15;
    data[v21 + 24] = (unsigned __int64)(-3941 * (v38 + (__int64)v42) + v46 + 9514 * (v54 - (__int64)v39) + 0x4000) >> 15;
    v49 = -1344 * (v39 + (__int64)v38);
    data[v21 + 40] = (unsigned __int64)(6269LL * v42 + v49 + v47 - 17036LL * v38 + 0x4000 - v46) >> 15;
    data[v21++ + 56] = (unsigned __int64)(-8170LL * v42 + v49 + v48 + 5285LL * v39 + 0x4000 - v45) >> 15;
  }
  while ( (_DWORD)v21 != 6 );
}


// Address: 0x2144e90 | Name: jpeg_fdct_5x10
void __fastcall jpeg_fdct_5x10(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r10
  __int64 v4; // r9
  DCTELEM *i; // rcx
  DCTELEM *v6; // r11
  JSAMPROW v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r12
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rax
  int v21; // r14d
  int v22; // r15d
  DCTELEM v23; // r8d
  DCTELEM v24; // r9d
  __int64 v25; // r11
  __int64 v26; // r10
  DCTELEM v27; // r12d
  DCTELEM v28; // r13d
  __int64 v29; // rcx
  DCTELEM v30; // edx
  DCTELEM v31; // ebp
  __int64 v32; // rsi
  __int64 v33; // rbx
  __int64 v34; // r11
  __int64 v35; // rsi
  __int64 v36; // r10
  int v37; // r8d
  DCTELEM v38; // r15d
  int v39; // r9d
  int v40; // r12d
  __int64 v41; // r14
  __int64 v42; // rbx
  __int64 v43; // rsi
  __int64 v44; // r14
  __int64 v45; // r8
  __int64 v46; // r15
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rsi
  __int64 v50; // rdx
  __int64 v51; // rcx
  _DWORD v52[14]; // [rsp+0h] [rbp-78h] BYREF

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  v4 = 0;
  for ( i = data; ; i = v6 + 8 )
  {
    do
    {
      v6 = i;
      v7 = sample_data[v4];
      v8 = v7[v3];
      v9 = v7[v3 + 4];
      v10 = v7[v3 + 1];
      v11 = v7[v3 + 3];
      v12 = v7[v3 + 2];
      v13 = v11 + v10 + v9 + v8;
      v14 = v9 + v8 - (v11 + v10);
      v15 = v8 - v9;
      v16 = v10 - v11;
      *i = 4 * (v13 + v12) - 2560;
      v14 *= 6476;
      v17 = 2896 * (v13 - 4 * v12);
      v6[2] = (unsigned __int64)(v14 + v17 + 1024) >> 11;
      v6[4] = (unsigned __int64)(v14 + 1024 - v17) >> 11;
      v18 = 6810 * (v16 + v15);
      v6[1] = (unsigned __int64)(v18 + 4209 * v15 + 1024) >> 11;
      v6[3] = (unsigned __int64)(v18 - 17828 * v16 + 1024) >> 11;
      LODWORD(v15) = v4++;
      v19 = v15 & 0x7FFFFFFF;
      i = v52;
    }
    while ( v19 == 7 );
    if ( v19 == 9 )
      break;
  }
  v20 = 0;
  do
  {
    v21 = v52[v20];
    v22 = v52[v20 + 8];
    v23 = data[v20];
    v24 = data[v20 + 8];
    v25 = v22 + v23;
    v26 = v21 + v24;
    v27 = data[v20 + 24];
    v28 = data[v20 + 48];
    v29 = v28 + v27;
    v30 = data[v20 + 32];
    v31 = data[v20 + 40];
    v32 = v30 + v31;
    v33 = v32 + v25;
    v34 = v25 - v32;
    v35 = v29 + v26;
    v36 = v26 - v29;
    LODWORD(v29) = data[v20 + 16];
    v37 = v23 - v22;
    v38 = data[v20 + 56];
    v39 = v24 - v21;
    v40 = v27 - v28;
    data[v20] = (unsigned __int64)(10486 * (v33 + v35 + v38 + (int)v29) + 0x4000) >> 15;
    v41 = 2LL * (v38 + (int)v29);
    v42 = v33 - v41;
    v43 = v35 - v41;
    v44 = v37;
    v45 = v39;
    v46 = (int)v29 - v38;
    v47 = v30 - v31;
    data[v20 + 32] = (unsigned __int64)(-4582 * v43 + 11997 * v42 + 0x4000) >> 15;
    v48 = 8716 * (v34 + v36);
    data[v20 + 16] = (unsigned __int64)(v48 + 5387 * v34 + 0x4000) >> 15;
    data[v20 + 48] = (unsigned __int64)(-22820 * v36 + v48 + 0x4000) >> 15;
    v49 = v45 - v40;
    data[v20 + 40] = (unsigned __int64)(10486 * (v47 + v44 - (v49 + v46)) + 0x4000) >> 15;
    data[v20 + 8] = (unsigned __int64)(2320 * v47 + 6732LL * v40 + 10486 * v46 + 14647 * v44 + 13213 * v45 + 0x4000) >> 15;
    v50 = 3240 * (v49 + v47 + v44) + 5243 * v49 - 10486 * v46;
    v51 = 9973 * (v44 - v47) - 6163 * (v45 + v40) + 0x4000;
    data[v20 + 24] = (unsigned __int64)(v51 + v50) >> 15;
    data[v20++ + 56] = (unsigned __int64)(v51 - v50) >> 15;
  }
  while ( (_DWORD)v20 != 5 );
}


// Address: 0x21451f0 | Name: jpeg_fdct_4x8
void __fastcall jpeg_fdct_4x8(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r8
  unsigned __int64 i; // rcx
  JSAMPROW v5; // rax
  __int64 v6; // r10
  __int64 v7; // r9
  int v8; // edx
  __int64 v9; // r11
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 v15; // rax
  DCTELEM v16; // r8d
  DCTELEM v17; // ecx
  DCTELEM v18; // r13d
  __int64 v19; // r14
  DCTELEM v20; // r9d
  __int64 v21; // r11
  DCTELEM v22; // ebx
  DCTELEM v23; // r10d
  __int64 v24; // r12
  DCTELEM v25; // edx
  DCTELEM v26; // r15d
  __int64 v27; // rbp
  __int64 v28; // rsi
  __int64 v29; // r14
  __int64 v30; // rbp
  __int64 v31; // r11
  __int64 v32; // r8
  int v33; // r13d
  __int64 v34; // r10
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rbp
  __int64 v38; // r12
  __int64 v39; // r15
  __int64 v40; // rsi
  __int64 v41; // rbx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rbp
  __int64 v45; // r10

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  for ( i = 0; i != 64; i += 8LL )
  {
    v5 = sample_data[i / 8];
    v6 = v5[v3];
    v7 = v5[v3 + 3];
    v8 = v7 + v5[v3];
    v9 = v5[v3 + 1];
    v10 = v5[v3 + 2];
    v11 = v10 + v9;
    v12 = v6 - v7;
    v13 = v9 - v10;
    data[i] = 8 * (v11 + v8) - 4096;
    data[i + 2] = 8 * (v8 - v11);
    v14 = 4433 * (v13 + v12);
    data[i + 1] = (unsigned __int64)(v14 + 6270 * v12 + 512) >> 10;
    data[i + 3] = (unsigned __int64)(-15137 * v13 + v14 + 512) >> 10;
  }
  v15 = 0;
  do
  {
    v16 = data[v15 + 56];
    v17 = data[v15];
    v18 = data[v15 + 8];
    v19 = v16 + v17;
    v20 = data[v15 + 48];
    v21 = v20 + v18;
    v22 = data[v15 + 16];
    v23 = data[v15 + 40];
    v24 = v23 + v22;
    v25 = data[v15 + 24];
    v26 = data[v15 + 32];
    v27 = v26 + v25;
    v28 = v19 + v27 + 2;
    v29 = v19 - v27;
    v30 = v24 + v21;
    v31 = v21 - v24;
    v32 = v17 - v16;
    v33 = v18 - v20;
    v34 = v22 - v23;
    v35 = v25 - v26;
    data[v15] = (unsigned __int64)(v28 + v30) >> 2;
    data[v15 + 32] = (unsigned __int64)(v28 - v30) >> 2;
    v36 = 4433 * (v29 + v31);
    data[v15 + 16] = (unsigned __int64)(v36 + 6270 * v29 + 0x4000) >> 15;
    data[v15 + 48] = (unsigned __int64)(-15137 * v31 + v36 + 0x4000) >> 15;
    v37 = v34 + v32;
    v38 = v35 + v33;
    v39 = 9633 * (v38 + v34 + v32);
    v40 = 12299 * v32;
    v41 = 16819 * v34;
    v42 = -7373 * (v35 + v32);
    v43 = -20995 * (v34 + v33);
    v44 = v39 - 3196 * v37 + 0x4000;
    v45 = v39 - 16069 * v38 + 0x4000;
    data[v15 + 8] = (unsigned __int64)(v44 + v42 + v40) >> 15;
    data[v15 + 24] = (unsigned __int64)(v45 + v43 + 25172LL * v33) >> 15;
    data[v15 + 40] = (unsigned __int64)(v44 + v43 + v41) >> 15;
    data[v15++ + 56] = (unsigned __int64)(v45 + v42 + 2446 * v35) >> 15;
  }
  while ( (_DWORD)v15 != 4 );
}


// Address: 0x2145480 | Name: jpeg_fdct_3x6
void __fastcall jpeg_fdct_3x6(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r9
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  JSAMPROW v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  JSAMPROW v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  JSAMPROW v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rax
  JSAMPROW v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  JSAMPROW v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rax
  DCTELEM v29; // r8d
  DCTELEM v30; // esi
  DCTELEM v31; // edx
  __int64 v32; // r11
  DCTELEM v33; // r10d
  __int64 v34; // r9
  DCTELEM v35; // ecx
  DCTELEM v36; // r14d
  __int64 v37; // rbp
  __int64 v38; // rsi
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = start_col;
  v4 = (*sample_data)[start_col];
  v5 = (*sample_data)[start_col + 2];
  v6 = v5 + (*sample_data)[start_col];
  v7 = (*sample_data)[v3 + 1];
  *data = 8 * (v6 + v7) - 3072;
  data[2] = (unsigned __int64)(5793 * (v6 - 2 * v7) + 512) >> 10;
  data[1] = (10033 * (v4 - (int)v5) + 512) >> 10;
  v8 = sample_data[1];
  LODWORD(v6) = v8[v3];
  v9 = v8[v3 + 2];
  v10 = v9 + v8[v3];
  v11 = v8[v3 + 1];
  data[8] = 8 * (v10 + v11) - 3072;
  data[10] = (unsigned __int64)(5793 * (v10 - 2 * v11) + 512) >> 10;
  data[9] = (10033 * ((int)v6 - (int)v9) + 512) >> 10;
  v12 = sample_data[2];
  LODWORD(v6) = v12[v3];
  v13 = v12[v3 + 2];
  v14 = v13 + v12[v3];
  v15 = v12[v3 + 1];
  data[16] = 8 * (v14 + v15) - 3072;
  data[18] = (unsigned __int64)(5793 * (v14 - 2 * v15) + 512) >> 10;
  data[17] = (10033 * ((int)v6 - (int)v13) + 512) >> 10;
  v16 = sample_data[3];
  LODWORD(v6) = v16[v3];
  v17 = v16[v3 + 2];
  v18 = v17 + v16[v3];
  v19 = v16[v3 + 1];
  data[24] = 8 * (v18 + v19) - 3072;
  data[26] = (unsigned __int64)(5793 * (v18 - 2 * v19) + 512) >> 10;
  data[25] = (10033 * ((int)v6 - (int)v17) + 512) >> 10;
  v20 = sample_data[4];
  LODWORD(v6) = v20[v3];
  v21 = v20[v3 + 2];
  v22 = v21 + v20[v3];
  v23 = v20[v3 + 1];
  data[32] = 8 * (v22 + v23) - 3072;
  data[34] = (unsigned __int64)(5793 * (v22 - 2 * v23) + 512) >> 10;
  data[33] = (10033 * ((int)v6 - (int)v21) + 512) >> 10;
  v24 = sample_data[5];
  LODWORD(v22) = v24[v3];
  v25 = v24[v3 + 2];
  v26 = v25 + v24[v3];
  v27 = v24[v3 + 1];
  data[40] = 8 * (v26 + v27) - 3072;
  data[42] = (unsigned __int64)(5793 * (v26 - 2 * v27) + 512) >> 10;
  data[41] = (10033 * ((int)v22 - (int)v25) + 512) >> 10;
  v28 = 0;
  do
  {
    v29 = data[v28 + 40];
    v30 = data[v28];
    v31 = data[v28 + 8];
    v32 = v29 + v30;
    v33 = data[v28 + 32];
    v34 = v33 + v31;
    v35 = data[v28 + 16];
    v36 = data[v28 + 24];
    v37 = v36 + v35;
    v38 = v30 - v29;
    v39 = v31 - v33;
    v40 = v35 - v36;
    data[v28] = (unsigned __int64)(14564 * (v32 + v37 + v34) + 0x4000) >> 15;
    data[v28 + 16] = (unsigned __int64)(17837 * (v32 - v37) + 0x4000) >> 15;
    data[v28 + 32] = (unsigned __int64)(10298 * (v32 + v37 - 2 * v34) + 0x4000) >> 15;
    v41 = 5331 * (v40 + v38);
    data[v28 + 8] = (unsigned __int64)(v41 + 14564 * (v39 + v38) + 0x4000) >> 15;
    data[v28 + 24] = (unsigned __int64)(14564 * (v38 - v39 - v40) + 0x4000) >> 15;
    data[v28++ + 40] = (unsigned __int64)(14564 * (v40 - v39) + v41 + 0x4000) >> 15;
  }
  while ( (_DWORD)v28 != 3 );
}


// Address: 0x2145820 | Name: jpeg_fdct_2x4
void __fastcall jpeg_fdct_2x4(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  int v3; // eax
  int v4; // ecx
  int v5; // r10d
  int v6; // r9d
  int v7; // eax
  JSAMPROW v8; // rbx
  int v9; // ecx
  int v10; // r14d
  DCTELEM v11; // ecx
  JSAMPROW v12; // rbx
  int v13; // r11d
  int v14; // r15d
  DCTELEM v15; // r8d
  JSAMPROW v16; // rbx
  int v17; // esi
  int v18; // edx
  int v19; // r10d
  __int64 v20; // r9
  __int64 v21; // rbp
  __int64 v22; // rdx
  int v23; // esi
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // [rsp+0h] [rbp-34h]

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = (*sample_data)[start_col];
  v4 = (*sample_data)[start_col + 1];
  v5 = 8 * (v4 + v3);
  v6 = v5 - 2048;
  *data = v5 - 2048;
  v7 = 8 * (v3 - v4);
  data[1] = v7;
  v8 = sample_data[1];
  v9 = v8[start_col];
  LODWORD(v8) = v8[start_col + 1];
  v10 = 8 * ((_DWORD)v8 + v9);
  data[8] = v10 - 2048;
  v11 = 8 * (v9 - (_DWORD)v8);
  data[9] = v11;
  v12 = sample_data[2];
  v13 = v12[start_col];
  LODWORD(v12) = v12[start_col + 1];
  v14 = (_DWORD)v12 + v13;
  data[16] = 8 * ((_DWORD)v12 + v13) - 2048;
  v15 = 8 * (v13 - (_DWORD)v12);
  data[17] = v15;
  v16 = sample_data[3];
  v17 = v16[start_col];
  v18 = v16[start_col + 1];
  v27 = 8 * (v17 - v18);
  LODWORD(v16) = v5 + 8 * (v18 + v17) - 4096;
  v19 = v10 + 8 * v14 - 4096;
  v20 = v6 - (8 * (v18 + v17) - 2048);
  v21 = v10 - 8 * v14;
  *data = v19 + (_DWORD)v16;
  data[16] = (_DWORD)v16 - v19;
  v22 = 4433 * (v20 + v21);
  data[8] = (unsigned __int64)(v22 + 6270 * v20 + 4096) >> 13;
  data[24] = (unsigned __int64)(-15137 * v21 + v22 + 4096) >> 13;
  LODWORD(v22) = v7 + v27;
  v23 = v11 + v15;
  v24 = v7 - v27;
  v25 = v11 - v15;
  data[1] = v23 + v22;
  data[17] = v22 - v23;
  v26 = 4433 * (v25 + v24);
  data[9] = (unsigned __int64)(v26 + 6270 * v24 + 4096) >> 13;
  data[25] = (unsigned __int64)(v26 - 15137 * v25 + 4096) >> 13;
}


// Address: 0x2145a00 | Name: jpeg_fdct_1x2
void __fastcall jpeg_fdct_1x2(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  int v3; // ecx
  int v4; // eax

  *((_OWORD *)data + 15) = 0;
  *((_OWORD *)data + 14) = 0;
  *((_OWORD *)data + 13) = 0;
  *((_OWORD *)data + 12) = 0;
  *((_OWORD *)data + 11) = 0;
  *((_OWORD *)data + 10) = 0;
  *((_OWORD *)data + 9) = 0;
  *((_OWORD *)data + 8) = 0;
  *((_OWORD *)data + 7) = 0;
  *((_OWORD *)data + 6) = 0;
  *((_OWORD *)data + 5) = 0;
  *((_OWORD *)data + 4) = 0;
  *((_OWORD *)data + 3) = 0;
  *((_OWORD *)data + 2) = 0;
  *((_OWORD *)data + 1) = 0;
  *(_OWORD *)data = 0;
  v3 = (*sample_data)[start_col];
  v4 = sample_data[1][start_col];
  *data = 32 * (v4 + v3) - 0x2000;
  data[8] = 32 * (v3 - v4);
}


