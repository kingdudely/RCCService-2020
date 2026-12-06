// Address: 0x2146310 | Name: jpeg_idct_islow
void __fastcall jpeg_idct_islow(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  unsigned int v5; // r8d
  __int64 v6; // rax
  unsigned __int64 v7; // r15
  __int64 v8; // rsi
  JCOEF v9; // si
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rbp
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // r15
  __int64 v18; // rbx
  __int64 v19; // r13
  __int64 v20; // r15
  __int64 v21; // r12
  __int64 v22; // rbx
  __int64 v23; // rbp
  __int64 v24; // r14
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r10
  __int64 v29; // rsi
  __int64 v30; // rdi
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r11
  __int64 v34; // rdi
  __int64 v35; // rbp
  unsigned __int64 v36; // r15
  unsigned __int64 i; // r15
  int v38; // eax
  JSAMPLE *v39; // r11
  int v40; // r10d
  int v41; // eax
  int v42; // edx
  int v43; // esi
  int v44; // eax
  int v45; // ebp
  int v46; // edx
  int v47; // esi
  int v48; // edi
  int v49; // edx
  int v50; // ebx
  int v51; // edi
  int v52; // r12d
  int v53; // edx
  int v54; // eax
  int v55; // r8d
  int v56; // r9d
  int v57; // ebp
  int v58; // r13d
  int v59; // ecx
  int v60; // esi
  int v61; // r14d
  int v62; // eax
  int v63; // ebp
  int v64; // r10d
  int v65; // esi
  unsigned int v66; // [rsp+0h] [rbp-160h]
  char *dct_table; // [rsp+10h] [rbp-150h]
  JSAMPLE *sample_range_limit; // [rsp+18h] [rbp-148h]
  _DWORD v71[78]; // [rsp+28h] [rbp-138h] BYREF

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (char *)compptr->dct_table;
  v5 = 9;
  v6 = 0;
  do
  {
    v9 = coef_block[v6 + 16];
    if ( !((unsigned __int16)v9 | (unsigned __int16)coef_block[v6 + 8]) )
    {
      if ( !coef_block[v6 + 24]
        && !coef_block[v6 + 32]
        && !coef_block[v6 + 40]
        && !coef_block[v6 + 48]
        && !coef_block[v6 + 56] )
      {
        LODWORD(v7) = 4 * *(_DWORD *)&dct_table[1 * v6] * coef_block[v6];
        v71[v6] = v7;
        v71[v6 + 8] = v7;
        v71[v6 + 16] = v7;
        v71[v6 + 24] = v7;
        v71[v6 + 32] = v7;
        v71[v6 + 40] = v7;
        v71[v6 + 48] = v7;
        v8 = 56;
        goto LABEL_11;
      }
      v9 = 0;
    }
    v10 = *(int *)&dct_table[1 * v6 + 64] * (__int64)v9;
    v11 = coef_block[v6 + 48] * (__int64)*(int *)&dct_table[1 * v6 + 192];
    v12 = 4433 * (v11 + v10);
    v13 = v12 + 6270 * v10;
    v14 = v12 - 15137 * v11;
    v15 = (coef_block[v6] * (__int64)*(int *)&dct_table[1 * v6]) << 13;
    v16 = (coef_block[v6 + 32] * (__int64)*(int *)&dct_table[1 * v6 + 128]) << 13;
    v17 = v16 + v15 + 1024;
    v18 = (v15 | 0x400) - v16;
    v19 = v17 + v13;
    v20 = v17 - v13;
    v21 = v18 + v14;
    v22 = v18 - v14;
    v23 = coef_block[v6 + 56] * (__int64)*(int *)&dct_table[1 * v6 + 224];
    v24 = coef_block[v6 + 40] * (__int64)*(int *)&dct_table[1 * v6 + 160];
    v25 = coef_block[v6 + 24] * (__int64)*(int *)&dct_table[1 * v6 + 96];
    v26 = coef_block[v6 + 8] * (__int64)*(int *)&dct_table[1 * v6 + 32];
    v66 = v5;
    v27 = 9633 * (v26 + v24 + v25 + v23);
    v28 = v27 - 16069 * (v25 + v23);
    v29 = v27 - 3196 * (v26 + v24);
    v30 = -7373 * (v26 + v23);
    v31 = v28 + v30 + 2446 * v23;
    v32 = v29 + v30 + 12299 * v26;
    v33 = -20995 * (v25 + v24);
    v34 = v29 + v33 + 16819 * v24;
    v35 = v28 + v33 + 25172 * v25;
    v71[v6] = (unsigned __int64)(v32 + v19) >> 11;
    v71[v6 + 56] = (unsigned __int64)(v19 - v32) >> 11;
    v71[v6 + 8] = (unsigned __int64)(v21 + v35) >> 11;
    v71[v6 + 48] = (unsigned __int64)(v21 - v35) >> 11;
    v71[v6 + 16] = (unsigned __int64)(v34 + v22) >> 11;
    v71[v6 + 40] = (unsigned __int64)(v22 - v34) >> 11;
    v71[v6 + 24] = (unsigned __int64)(v31 + v20) >> 11;
    v36 = v20 - v31;
    v5 = v66;
    v7 = v36 >> 11;
    v8 = 32;
LABEL_11:
    v71[v8 + v6] = v7;
    --v5;
    ++v6;
  }
  while ( v5 > 1 );
  for ( i = 0; i != 64; i += 8LL )
  {
    v39 = &output_buf[i / 8][output_col];
    v40 = v71[i + 1];
    v41 = v71[i + 2];
    if ( v41 | v40 || (v41 = 0, v71[i + 3]) || v71[i + 4] || v71[i + 5] || v71[i + 6] || v71[i + 7] )
    {
      v42 = v71[i + 6];
      v43 = 4433 * (v42 + v41);
      v44 = v43 + 6270 * v41;
      v45 = v43 - 15137 * v42;
      v46 = v71[i];
      v47 = v71[i + 4];
      v48 = (v46 + v47 + 16) << 13;
      v49 = (v46 + 16 - v47) << 13;
      v50 = v48 + v44;
      v51 = v48 - v44;
      v52 = v49 + v45;
      v53 = v49 - v45;
      v54 = v71[i + 7];
      v55 = v71[i + 5];
      v56 = v71[i + 3];
      v57 = 9633 * (v56 + v54 + v55 + v40);
      v58 = v57 - 16069 * (v56 + v54);
      v59 = v57 - 3196 * (v55 + v40);
      v60 = -7373 * (v54 + v40);
      v61 = v58 + v60 + 2446 * v54;
      v62 = v59 + v60 + 12299 * v40;
      v63 = -20995 * (v56 + v55);
      v64 = v59 + v63 + 16819 * v55;
      v65 = v58 + v63 + 25172 * v56;
      *v39 = sample_range_limit[(((unsigned int)(v62 + v50) >> 18) & 0x3FF) + 128];
      v39[7] = sample_range_limit[(((unsigned int)(v50 - v62) >> 18) & 0x3FF) + 128];
      v39[1] = sample_range_limit[(((unsigned int)(v65 + v52) >> 18) & 0x3FF) + 128];
      v39[6] = sample_range_limit[(((unsigned int)(v52 - v65) >> 18) & 0x3FF) + 128];
      v39[2] = sample_range_limit[(((unsigned int)(v64 + v53) >> 18) & 0x3FF) + 128];
      v39[5] = sample_range_limit[(((unsigned int)(v53 - v64) >> 18) & 0x3FF) + 128];
      v39[3] = sample_range_limit[(((unsigned int)(v61 + v51) >> 18) & 0x3FF) + 128];
      v39[4] = sample_range_limit[(((unsigned int)(v51 - v61) >> 18) & 0x3FF) + 128];
    }
    else
    {
      v38 = sample_range_limit[(((unsigned int)(v71[i] + 16) >> 5) & 0x3FF) + 128];
      *v39 = v38;
      v38 *= 16843009;
      *(_DWORD *)(v39 + 1) = v38;
      v39[7] = v38;
      *(_WORD *)(v39 + 5) = v38;
    }
  }
}


// Address: 0x21467f0 | Name: jpeg_idct_7x7
void __fastcall jpeg_idct_7x7(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  int *dct_table; // r11
  __int64 v6; // rdi
  __int64 v7; // r10
  __int64 v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // r9
  __int64 v14; // r12
  __int64 v15; // rsi
  __int64 v16; // rbp
  __int64 v17; // r15
  __int64 v18; // r13
  __int64 v19; // r9
  unsigned __int64 v20; // r10
  __int64 v21; // rbp
  __int64 v22; // rbx
  __int64 v23; // r15
  __int64 v24; // r14
  __int64 v25; // rax
  __int64 v26; // rbp
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // r14
  __int64 v30; // rcx
  __int64 v31; // rbp
  _DWORD *v32; // r14
  __int64 i; // r10
  int v34; // esi
  int v35; // ebp
  int v36; // edi
  int v37; // r9d
  int v38; // ebx
  int v39; // ecx
  int v40; // edx
  int v41; // r11d
  int v42; // eax
  int v43; // esi
  int v44; // r15d
  int v45; // edx
  int v46; // ebp
  int v47; // edi
  int v48; // r13d
  int v49; // ecx
  int v50; // eax
  int v51; // r12d
  int v52; // edx
  unsigned int v53; // r11d
  int v54; // ebx
  int v55; // ecx
  int v56; // ebx
  int v57; // edx
  int v58; // ecx
  int v59; // r9d
  JSAMPROW v60; // rdx
  JSAMPLE *sample_range_limit; // [rsp+0h] [rbp-110h]
  _DWORD v63[62]; // [rsp+18h] [rbp-F8h] BYREF

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v6 = 0;
  do
  {
    v7 = (coef_block[v6] * (__int64)dct_table[v6]) << 13;
    v8 = coef_block[v6 + 16] * (__int64)dct_table[v6 + 16];
    v9 = coef_block[v6 + 32] * (__int64)dct_table[v6 + 32];
    v10 = coef_block[v6 + 48] * (__int64)dct_table[v6 + 48];
    v11 = 7223 * (v9 - v10);
    v12 = v8 + v10;
    v13 = -20239 * v8;
    v14 = 2578 * (v8 - v9);
    v15 = v11 + v14 + v7 - 15083 * v9 + 1024;
    v16 = v9 - v12;
    v17 = 10438 * v12 + v7 + 1024;
    v18 = v17 + v11 - 637 * v10;
    v19 = v17 + v14 + v13;
    v20 = 11585 * v16 + v7 + 1024;
    v21 = coef_block[v6 + 8] * (__int64)dct_table[v6 + 8];
    v22 = coef_block[v6 + 24] * (__int64)dct_table[v6 + 24];
    v23 = coef_block[v6 + 40] * (__int64)dct_table[v6 + 40];
    v24 = 7663 * (v22 + v21);
    v25 = v23 + v21;
    v26 = 1395 * (v21 - v22);
    v27 = v24 - v26;
    v28 = -11295 * (v23 + v22);
    v29 = v28 + v26 + v24;
    v25 *= 5027;
    v30 = v25 + v27;
    v31 = v28 + v25 + 15326 * v23;
    v63[v6] = (unsigned __int64)(v30 + v18) >> 11;
    v63[v6 + 42] = (unsigned __int64)(v18 - v30) >> 11;
    v63[v6 + 7] = (unsigned __int64)(v29 + v15) >> 11;
    v63[v6 + 35] = (unsigned __int64)(v15 - v29) >> 11;
    v63[v6 + 14] = (unsigned __int64)(v19 + v31) >> 11;
    v63[v6 + 28] = (unsigned __int64)(v19 - v31) >> 11;
    v63[v6++ + 21] = v20 >> 11;
  }
  while ( (_DWORD)v6 != 7 );
  v32 = v63;
  for ( i = 0; i != 7; ++i )
  {
    v34 = v32[2];
    v35 = v32[4];
    v36 = v32[6];
    v37 = *v32 << 13;
    v38 = v36 + v34;
    v39 = 7223 * (v35 - v36);
    v40 = 2578 * (v34 - v35);
    v41 = 10438 * (v36 + v34) + v37 + 0x20000;
    v42 = v40 - 20239 * v34;
    v43 = v39 + v40 + -15083 * v35 + v37 + 0x20000;
    v44 = 11585 * (v35 - v38);
    v45 = v32[1];
    v46 = v32[3];
    v47 = v41 + v39 - 637 * v36;
    v48 = v32[5];
    v49 = 7663 * (v45 + v46);
    v50 = v41 + v42;
    v51 = v45 + v48;
    v52 = 1395 * (v45 - v46);
    v53 = v44 + v37 + 0x20000;
    v54 = v49 - v52;
    v55 = v52 + v49;
    v56 = 5027 * v51 + v54;
    v57 = -11295 * (v48 + v46);
    v58 = v57 + v55;
    v59 = v57 + 5027 * v51 + 15326 * v48;
    v60 = output_buf[i];
    v60[output_col] = sample_range_limit[(((unsigned int)(v56 + v47) >> 18) & 0x3FF) + 128];
    v60[output_col + 6] = sample_range_limit[(((unsigned int)(v47 - v56) >> 18) & 0x3FF) + 128];
    v60[output_col + 1] = sample_range_limit[(((unsigned int)(v58 + v43) >> 18) & 0x3FF) + 128];
    v60[output_col + 5] = sample_range_limit[(((unsigned int)(v43 - v58) >> 18) & 0x3FF) + 128];
    v60[output_col + 2] = sample_range_limit[(((unsigned int)(v59 + v50) >> 18) & 0x3FF) + 128];
    v60[output_col + 4] = sample_range_limit[(((unsigned int)(v50 - v59) >> 18) & 0x3FF) + 128];
    v60[output_col + 3] = sample_range_limit[((v53 >> 18) & 0x3FF) + 128];
    v32 += 7;
  }
}


// Address: 0x2146b60 | Name: jpeg_idct_6x6
void __fastcall jpeg_idct_6x6(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r9
  int *dct_table; // r10
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r15
  unsigned __int64 v11; // r11
  __int64 v12; // rbx
  __int64 v13; // r12
  __int64 v14; // r15
  __int64 v15; // rbx
  __int64 v16; // r13
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // rbp
  __int64 v20; // rax
  _DWORD *v21; // r15
  __int64 v22; // r14
  JSAMPROW v23; // r10
  int v24; // r11d
  int v25; // eax
  int v26; // r12d
  int v27; // r13d
  int v28; // esi
  int v29; // ebp
  int v30; // ebx
  int v31; // edx
  JSAMPLE *v32; // r8
  int v33; // r9d
  int v34; // esi
  int v35; // ecx
  int v36; // eax
  int v37; // ebx
  int v38; // edi
  __int64 v39; // [rsp+0h] [rbp-D8h]
  JSAMPROW *v40; // [rsp+8h] [rbp-D0h]
  _DWORD v41[50]; // [rsp+10h] [rbp-C8h] BYREF

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v7 = 0;
  do
  {
    v8 = (coef_block[v7] * (__int64)dct_table[v7]) << 13;
    v9 = coef_block[v7 + 32] * (__int64)dct_table[v7 + 32];
    v10 = 5793 * v9 + v8 + 1024;
    v11 = (unsigned __int64)(-11586 * v9 + v8 + 1024) >> 11;
    v12 = 10033 * coef_block[v7 + 16] * (__int64)dct_table[v7 + 16];
    v13 = v12 + v10;
    v14 = v10 - v12;
    v15 = coef_block[v7 + 8] * (__int64)dct_table[v7 + 8];
    v16 = coef_block[v7 + 24] * (__int64)dct_table[v7 + 24];
    v17 = coef_block[v7 + 40] * (__int64)dct_table[v7 + 40];
    v18 = 2998 * (v17 + v15);
    v19 = v18 + ((v15 + v16) << 13);
    LODWORD(v15) = v15 - v16 - v17;
    v20 = v18 + ((v17 - v16) << 13);
    v41[v7] = (unsigned __int64)(v13 + v19) >> 11;
    v41[v7 + 30] = (unsigned __int64)(v13 - v19) >> 11;
    v41[v7 + 6] = v11 + 4 * v15;
    v41[v7 + 24] = v11 - 4 * v15;
    v41[v7 + 12] = (unsigned __int64)(v20 + v14) >> 11;
    v41[v7++ + 18] = (unsigned __int64)(v14 - v20) >> 11;
  }
  while ( (_DWORD)v7 != 6 );
  v21 = v41;
  v39 = output_col;
  v22 = 0;
  v40 = output_buf;
  do
  {
    v23 = output_buf[v22];
    v24 = 5793 * v21[4];
    v25 = v21[1];
    v26 = 10033 * v21[2];
    v27 = *v21 << 13;
    v28 = v24 + v27 + 0x20000;
    v29 = v21[3];
    v30 = v21[5];
    v31 = v28 + v26;
    v32 = sample_range_limit;
    v33 = 2998 * (v30 + v25);
    v34 = v28 - v26;
    v35 = v33 + ((v25 + v29) << 13);
    v36 = v25 - v29 - v30;
    v37 = v33 + ((v30 - v29) << 13);
    v23[v39] = v32[(((unsigned int)(v35 + v31) >> 18) & 0x3FF) + 128];
    sample_range_limit = v32;
    v36 <<= 13;
    v38 = v27 + 0x20000 - v24 - v24;
    v23[v39 + 5] = v32[(((unsigned int)(v31 - v35) >> 18) & 0x3FF) + 128];
    v23[v39 + 1] = v32[(((unsigned int)(v36 + v38) >> 18) & 0x3FF) + 128];
    v23[v39 + 4] = v32[(((unsigned int)(v38 - v36) >> 18) & 0x3FF) + 128];
    output_buf = v40;
    v23[v39 + 2] = v32[(((unsigned int)(v37 + v34) >> 18) & 0x3FF) + 128];
    v23[v39 + 3] = v32[(((unsigned int)(v34 - v37) >> 18) & 0x3FF) + 128];
    ++v22;
    v21 += 6;
  }
  while ( v22 != 6 );
}


// Address: 0x2146de0 | Name: jpeg_idct_5x5
void __fastcall jpeg_idct_5x5(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r9
  int *dct_table; // r10
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // r12
  __int64 v14; // r14
  __int64 v15; // r12
  unsigned __int64 v16; // r11
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rsi
  _DWORD *v22; // rdx
  __int64 i; // r11
  int v24; // r14d
  int v25; // r12d
  int v26; // esi
  int v27; // r10d
  int v28; // r15d
  int v29; // r12d
  int v30; // esi
  int v31; // edi
  int v32; // ebx
  int v33; // ebp
  int v34; // eax
  int v35; // esi
  int v36; // edi
  unsigned int v37; // ebp
  unsigned int v38; // ebx
  JSAMPROW v39; // rax
  _DWORD v40[12]; // [rsp+0h] [rbp-98h] BYREF
  int workspace[25]; // [rsp+30h] [rbp-68h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v7 = 0;
  do
  {
    v8 = (coef_block[v7] * (__int64)dct_table[v7]) << 13;
    v9 = coef_block[v7 + 16] * (__int64)dct_table[v7 + 16];
    v10 = coef_block[v7 + 32] * (__int64)dct_table[v7 + 32];
    v11 = 6476 * (v10 + v9);
    v12 = v9 - v10;
    v13 = 2896 * v12 + v8 + 1024;
    v14 = v13 + v11;
    v15 = v13 - v11;
    v16 = -11584 * v12 + v8 + 1024;
    v17 = coef_block[v7 + 8] * (__int64)dct_table[v7 + 8];
    v18 = coef_block[v7 + 24] * (__int64)dct_table[v7 + 24];
    v19 = 6810 * (v18 + v17);
    v20 = v19 + 4209 * v17;
    v21 = v19 - 17828 * v18;
    v40[v7] = (unsigned __int64)(v20 + v14) >> 11;
    workspace[v7 + 8] = (unsigned __int64)(v14 - v20) >> 11;
    v40[v7 + 5] = (unsigned __int64)(v21 + v15) >> 11;
    workspace[v7 + 3] = (unsigned __int64)(v15 - v21) >> 11;
    v40[v7++ + 10] = v16 >> 11;
  }
  while ( (_DWORD)v7 != 5 );
  v22 = v40;
  for ( i = 0; i != 5; ++i )
  {
    v24 = v22[1];
    v25 = v22[2];
    v26 = v22[4];
    v27 = *v22 << 13;
    v28 = 6476 * (v26 + v25);
    v29 = v25 - v26;
    v30 = 2896 * v29 + v27 + 0x20000;
    v31 = v22[3];
    v32 = v30 + v28;
    v33 = 6810 * (v31 + v24);
    v34 = v33 + 4209 * v24;
    v35 = v30 - v28;
    v36 = v33 - 17828 * v31;
    v37 = v34 + v32;
    v38 = v32 - v34;
    v39 = output_buf[i];
    v39[output_col] = sample_range_limit[((v37 >> 18) & 0x3FF) + 128];
    v39[output_col + 4] = sample_range_limit[((v38 >> 18) & 0x3FF) + 128];
    v39[output_col + 1] = sample_range_limit[(((unsigned int)(v36 + v35) >> 18) & 0x3FF) + 128];
    v39[output_col + 3] = sample_range_limit[(((unsigned int)(v35 - v36) >> 18) & 0x3FF) + 128];
    v39[output_col + 2] = sample_range_limit[(((unsigned int)(-11584 * v29 + v27 + 0x20000) >> 18) & 0x3FF) + 128];
    v22 += 5;
  }
}


// Address: 0x2147010 | Name: jpeg_idct_4x4
void __fastcall jpeg_idct_4x4(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r10
  _DWORD *dct_table; // r11
  int v7; // eax
  int v8; // edi
  int v9; // r14d
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  int v16; // eax
  int v17; // r14d
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rsi
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rsi
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  __int64 v27; // rbx
  __int64 v28; // rsi
  __int64 v29; // rdi
  __int64 v30; // rbx
  unsigned __int64 v31; // rsi
  int v32; // eax
  int v33; // eax
  __int64 v34; // rbx
  __int64 v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // rbx
  __int64 v38; // rdx
  int v39; // r9d
  __int64 v40; // r11
  JSAMPROW v41; // r8
  int v42; // eax
  JSAMPROW v43; // r8
  int v44; // eax
  JSAMPROW v45; // r8
  int v46; // eax
  JSAMPROW v47; // r8
  int v48; // ecx
  int v49; // eax
  int v50; // [rsp+0h] [rbp-58h]
  int v51; // [rsp+4h] [rbp-54h]
  int v52; // [rsp+8h] [rbp-50h]
  int v53; // [rsp+Ch] [rbp-4Ch]
  int v54; // [rsp+10h] [rbp-48h]
  int v55; // [rsp+14h] [rbp-44h]
  int workspace; // [rsp+18h] [rbp-40h]
  int workspace_8; // [rsp+20h] [rbp-38h]
  int workspace_12; // [rsp+24h] [rbp-34h]
  int workspace_16; // [rsp+28h] [rbp-30h]
  int workspace_20; // [rsp+2Ch] [rbp-2Ch]
  int workspace_24; // [rsp+30h] [rbp-28h]
  int workspace_28; // [rsp+34h] [rbp-24h]
  int workspace_32; // [rsp+38h] [rbp-20h]
  int workspace_36; // [rsp+3Ch] [rbp-1Ch]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = compptr->dct_table;
  v7 = *coef_block * *dct_table;
  v8 = coef_block[16] * dct_table[16];
  v9 = v8 + v7;
  v10 = v7 - v8;
  v11 = coef_block[8] * (__int64)(int)dct_table[8];
  v12 = coef_block[24] * (__int64)(int)dct_table[24];
  v13 = 4433 * (v12 + v11);
  v14 = (unsigned __int64)(v13 + 6270 * v11 + 1024) >> 11;
  v15 = (unsigned __int64)(-15137 * v12 + v13 + 1024) >> 11;
  v50 = v14 + 4 * v9;
  workspace_24 = 4 * v9 - v14;
  v54 = v15 + 4 * v10;
  workspace_8 = 4 * v10 - v15;
  v16 = coef_block[1] * dct_table[1];
  LODWORD(v14) = coef_block[17] * dct_table[17];
  v17 = v14 + v16;
  v18 = v16 - v14;
  v19 = coef_block[9] * (__int64)(int)dct_table[9];
  v20 = coef_block[25] * (__int64)(int)dct_table[25];
  v21 = 4433 * (v20 + v19);
  v22 = (unsigned __int64)(v21 + 6270 * v19 + 1024) >> 11;
  v23 = (unsigned __int64)(-15137 * v20 + v21 + 1024) >> 11;
  v51 = v22 + 4 * v17;
  workspace_28 = 4 * v17 - v22;
  v55 = v23 + 4 * v18;
  workspace_12 = 4 * v18 - v23;
  v24 = coef_block[2] * dct_table[2];
  LODWORD(v20) = coef_block[18] * dct_table[18];
  v25 = v20 + v24;
  v26 = v24 - v20;
  v27 = coef_block[10] * (__int64)(int)dct_table[10];
  v28 = coef_block[26] * (__int64)(int)dct_table[26];
  v29 = 4433 * (v28 + v27);
  v30 = (v29 + 6270 * v27 + 1024) >> 11;
  v31 = (unsigned __int64)(v29 - 15137 * v28 + 1024) >> 11;
  v52 = v30 + 4 * v25;
  workspace_32 = 4 * v25 - v30;
  workspace = v31 + 4 * v26;
  workspace_16 = 4 * v26 - v31;
  v32 = coef_block[3] * dct_table[3];
  LODWORD(v29) = coef_block[19] * dct_table[19];
  LODWORD(v31) = v29 + v32;
  v33 = v32 - v29;
  v34 = coef_block[11] * (__int64)(int)dct_table[11];
  v35 = coef_block[27] * (__int64)(int)dct_table[27];
  v36 = 4433 * (v35 + v34);
  v37 = (v36 + 6270 * v34 + 1024) >> 11;
  v38 = (-15137 * v35 + v36 + 1024) >> 11;
  v53 = v37 + 4 * v31;
  workspace_36 = 4 * v31 - v37;
  v39 = v38 + 4 * v33;
  workspace_20 = 4 * v33 - v38;
  v40 = output_col;
  v41 = *output_buf;
  LODWORD(v38) = 4433 * (v53 + v51);
  LODWORD(v37) = v38 + 6270 * v51;
  LODWORD(v35) = v38 - 15137 * v53;
  LODWORD(v31) = (v50 + 16 + v52) << 13;
  v41[v40] = sample_range_limit[(((unsigned int)(v37 + v31) >> 18) & 0x3FF) + 128];
  v41[v40 + 3] = sample_range_limit[(((unsigned int)(v31 - v37) >> 18) & 0x3FF) + 128];
  v42 = (v50 + 16 - v52) << 13;
  v41[v40 + 1] = sample_range_limit[(((unsigned int)(v35 + v42) >> 18) & 0x3FF) + 128];
  v41[v40 + 2] = sample_range_limit[(((unsigned int)(v42 - v35) >> 18) & 0x3FF) + 128];
  v43 = output_buf[1];
  LODWORD(v37) = 4433 * (v39 + v55);
  v44 = v37 + 6270 * v55;
  LODWORD(v38) = v37 - 15137 * v39;
  LODWORD(v35) = (v54 + 16 + workspace) << 13;
  v43[v40] = sample_range_limit[(((unsigned int)(v44 + v35) >> 18) & 0x3FF) + 128];
  v43[v40 + 3] = sample_range_limit[(((unsigned int)(v35 - v44) >> 18) & 0x3FF) + 128];
  LODWORD(v31) = (v54 + 16 - workspace) << 13;
  v43[v40 + 1] = sample_range_limit[(((unsigned int)(v38 + v31) >> 18) & 0x3FF) + 128];
  v43[v40 + 2] = sample_range_limit[(((unsigned int)(v31 - v38) >> 18) & 0x3FF) + 128];
  v45 = output_buf[2];
  LODWORD(v37) = 4433 * (workspace_20 + workspace_12);
  v46 = v37 + 6270 * workspace_12;
  LODWORD(v38) = v37 - 15137 * workspace_20;
  LODWORD(v31) = (workspace_8 + 16 + workspace_16) << 13;
  v45[v40] = sample_range_limit[(((unsigned int)(v46 + v31) >> 18) & 0x3FF) + 128];
  v45[v40 + 3] = sample_range_limit[(((unsigned int)(v31 - v46) >> 18) & 0x3FF) + 128];
  LODWORD(v35) = (workspace_8 + 16 - workspace_16) << 13;
  v45[v40 + 1] = sample_range_limit[(((unsigned int)(v38 + v35) >> 18) & 0x3FF) + 128];
  v45[v40 + 2] = sample_range_limit[(((unsigned int)(v35 - v38) >> 18) & 0x3FF) + 128];
  v47 = output_buf[3];
  LODWORD(v37) = 4433 * (workspace_36 + workspace_28);
  v48 = v37 + 6270 * workspace_28;
  v49 = v37 - 15137 * workspace_36;
  LODWORD(v35) = (workspace_24 + 16 + workspace_32) << 13;
  v47[v40] = sample_range_limit[(((unsigned int)(v48 + v35) >> 18) & 0x3FF) + 128];
  v47[v40 + 3] = sample_range_limit[(((unsigned int)(v35 - v48) >> 18) & 0x3FF) + 128];
  LODWORD(v31) = (workspace_24 + 16 - workspace_32) << 13;
  v47[v40 + 1] = sample_range_limit[(((unsigned int)(v49 + v31) >> 18) & 0x3FF) + 128];
  v47[v40 + 2] = sample_range_limit[(((unsigned int)(v31 - v49) >> 18) & 0x3FF) + 128];
}


// Address: 0x2147500 | Name: jpeg_idct_3x3
void __fastcall jpeg_idct_3x3(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r10
  int *dct_table; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rsi
  unsigned __int64 v15; // r9
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // r12
  __int64 v20; // rax
  __int64 v21; // r13
  JSAMPROW v22; // r8
  JSAMPROW v23; // rax
  JSAMPROW v24; // rax
  int v25; // edx
  int v26; // [rsp+0h] [rbp-58h]
  int v27; // [rsp+4h] [rbp-54h]
  int v28; // [rsp+8h] [rbp-50h]
  int v29; // [rsp+Ch] [rbp-4Ch]
  int v30; // [rsp+10h] [rbp-48h]
  int v31; // [rsp+14h] [rbp-44h]
  int v32; // [rsp+18h] [rbp-40h]
  int v33; // [rsp+1Ch] [rbp-3Ch]
  int v34; // [rsp+20h] [rbp-38h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v7 = (*coef_block * (__int64)*dct_table) << 13;
  v8 = coef_block[16] * (__int64)dct_table[16];
  v9 = v7 + 5793 * v8 + 1024;
  v10 = v7 - 11586 * v8 + 1024;
  v11 = 10033 * coef_block[8] * (__int64)dct_table[8];
  v26 = (unsigned __int64)(v11 + v9) >> 11;
  v32 = (unsigned __int64)(v9 - v11) >> 11;
  v29 = v10 >> 11;
  v12 = (coef_block[1] * (__int64)dct_table[1]) << 13;
  v13 = coef_block[17] * (__int64)dct_table[17];
  v14 = v12 + 5793 * v13 + 1024;
  v15 = -11586 * v13 + v12 + 1024;
  v16 = 10033 * coef_block[9] * (__int64)dct_table[9];
  v27 = (unsigned __int64)(v16 + v14) >> 11;
  v33 = (unsigned __int64)(v14 - v16) >> 11;
  v30 = v15 >> 11;
  v17 = (coef_block[2] * (__int64)dct_table[2]) << 13;
  v18 = coef_block[18] * (__int64)dct_table[18];
  v19 = 5793 * v18 + v17 + 1024;
  v20 = 10033 * coef_block[10] * (__int64)dct_table[10];
  v28 = (unsigned __int64)(v20 + v19) >> 11;
  v34 = (unsigned __int64)(v19 - v20) >> 11;
  v31 = (unsigned __int64)(-11586 * v18 + v17 + 1024) >> 11;
  v21 = output_col;
  v22 = *output_buf;
  LODWORD(v18) = (v26 << 13) + 5793 * v28 + 0x20000;
  v22[v21] = sample_range_limit[(((unsigned int)(v18 + 10033 * v27) >> 18) & 0x3FF) + 128];
  v22[v21 + 2] = sample_range_limit[(((unsigned int)(v18 - 10033 * v27) >> 18) & 0x3FF) + 128];
  v22[v21 + 1] = sample_range_limit[(((unsigned int)(-11586 * v28 + (v26 << 13) + 0x20000) >> 18) & 0x3FF) + 128];
  v23 = output_buf[1];
  LODWORD(v14) = (v29 << 13) + 5793 * v31 + 0x20000;
  v23[v21] = sample_range_limit[(((unsigned int)(v14 + 10033 * v30) >> 18) & 0x3FF) + 128];
  v23[v21 + 2] = sample_range_limit[(((unsigned int)(v14 - 10033 * v30) >> 18) & 0x3FF) + 128];
  v23[v21 + 1] = sample_range_limit[(((unsigned int)(-11586 * v31 + (v29 << 13) + 0x20000) >> 18) & 0x3FF) + 128];
  v24 = output_buf[2];
  v25 = (v32 << 13) + 5793 * v34 + 0x20000;
  v24[v21] = sample_range_limit[(((unsigned int)(v25 + 10033 * v33) >> 18) & 0x3FF) + 128];
  v24[v21 + 2] = sample_range_limit[(((unsigned int)(v25 - 10033 * v33) >> 18) & 0x3FF) + 128];
  v24[v21 + 1] = sample_range_limit[(((unsigned int)(-11586 * v34 + (v32 << 13) + 0x20000) >> 18) & 0x3FF) + 128];
}


// Address: 0x21477f0 | Name: jpeg_idct_2x2
void __fastcall jpeg_idct_2x2(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r9
  void *dct_table; // r10
  int v7; // edi
  int v8; // esi
  int v9; // eax
  int v10; // esi
  int v11; // edi
  int v12; // edx
  int v13; // edi
  JSAMPROW v14; // r11
  JSAMPROW v15; // rax

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = compptr->dct_table;
  v7 = coef_block[8] * *((_DWORD *)dct_table + 8);
  v8 = *coef_block * *(_DWORD *)dct_table + 4;
  v9 = v8 + v7;
  v10 = v8 - v7;
  v11 = coef_block[1] * *((_DWORD *)dct_table + 1);
  v12 = coef_block[9] * *((_DWORD *)dct_table + 9);
  LODWORD(dct_table) = v12 + v11;
  v13 = v11 - v12;
  v14 = *output_buf;
  v14[output_col] = sample_range_limit[(((unsigned int)((_DWORD)dct_table + v9) >> 3) & 0x3FF) + 128];
  v14[output_col + 1] = sample_range_limit[(((unsigned int)(v9 - (_DWORD)dct_table) >> 3) & 0x3FF) + 128];
  v15 = output_buf[1];
  v15[output_col] = sample_range_limit[(((unsigned int)(v13 + v10) >> 3) & 0x3FF) + 128];
  v15[output_col + 1] = sample_range_limit[(((unsigned int)(v10 - v13) >> 3) & 0x3FF) + 128];
}


// Address: 0x21478b0 | Name: jpeg_idct_1x1
void __fastcall jpeg_idct_1x1(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  (*output_buf)[output_col] = cinfo->sample_range_limit[(((*(_DWORD *)compptr->dct_table
                                                         * (unsigned int)(unsigned __int16)*coef_block
                                                         + 4) >> 3)
                                                       & 0x3FF)
                                                      + 128];
}


// Address: 0x21478e0 | Name: jpeg_idct_9x9
void __fastcall jpeg_idct_9x9(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  int *dct_table; // r8
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // rbp
  __int64 v16; // r14
  unsigned __int64 v17; // r11
  __int64 v18; // r12
  __int64 v19; // rbx
  __int64 v20; // r12
  __int64 v21; // r15
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r13
  __int64 v27; // r10
  __int64 v28; // rax
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // r13
  __int64 v32; // rsi
  __int64 v33; // rax
  unsigned __int64 i; // r15
  int v35; // ebx
  int v36; // ecx
  int v37; // eax
  int v38; // esi
  int v39; // edi
  int v40; // edx
  int v41; // ebp
  int v42; // eax
  int v43; // ebp
  int v44; // r9d
  int v45; // ecx
  int v46; // r11d
  int v47; // r12d
  unsigned int v48; // r10d
  int v49; // edi
  int v50; // eax
  int v51; // esi
  int v52; // eax
  int v53; // r13d
  int v54; // ecx
  int v55; // edi
  int v56; // ebp
  int v57; // r8d
  int v58; // ebx
  int v59; // r14d
  int v60; // esi
  int v61; // ebp
  int v62; // r14d
  int v63; // edx
  int v64; // ecx
  unsigned int v65; // r13d
  unsigned int v66; // edi
  JSAMPROW v67; // rsi
  JSAMPLE *sample_range_limit; // [rsp+8h] [rbp-168h]
  _DWORD v71[86]; // [rsp+18h] [rbp-158h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v6 = 0;
  do
  {
    v7 = (coef_block[v6] * (__int64)dct_table[v6]) << 13;
    v8 = coef_block[v6 + 16] * (__int64)dct_table[v6 + 16];
    v9 = coef_block[v6 + 32] * (__int64)dct_table[v6 + 32];
    v10 = 5793 * coef_block[v6 + 48] * (__int64)dct_table[v6 + 48];
    v11 = v10 + v7 + 1024;
    v12 = (v7 | 0x400) - v10 - v10;
    v13 = v9 + v8;
    v14 = 8875 * v8;
    v15 = v8 - v9;
    v16 = v12 + 5793 * v15;
    v17 = v12 - 11586 * v15;
    v13 *= 10887;
    v18 = v11 - v13;
    v19 = v11 + v13 - 2012 * v9;
    v20 = v14 + v18;
    v21 = 2012 * v9 + v11 - v14;
    v22 = coef_block[v6 + 8] * (__int64)dct_table[v6 + 8];
    v23 = coef_block[v6 + 40] * (__int64)dct_table[v6 + 40];
    v24 = coef_block[v6 + 56] * (__int64)dct_table[v6 + 56];
    v25 = -10033 * coef_block[v6 + 24] * (__int64)dct_table[v6 + 24];
    v26 = 7447 * (v23 + v22);
    v27 = v24 + v22;
    v28 = v22 - v23;
    v29 = 11409 * (v23 - v24);
    v30 = v26 + v25 - v29;
    v31 = 3962 * v27 + v26 - v25;
    v32 = 3962 * v27 + v25 + v29;
    v71[v6] = (unsigned __int64)(v19 + v31) >> 11;
    v33 = 10033 * (v28 - v24);
    v71[v6 + 64] = (unsigned __int64)(v19 - v31) >> 11;
    v71[v6 + 8] = (unsigned __int64)(v33 + v16) >> 11;
    v71[v6 + 56] = (unsigned __int64)(v16 - v33) >> 11;
    v71[v6 + 16] = (unsigned __int64)(v20 + v30) >> 11;
    v71[v6 + 48] = (unsigned __int64)(v20 - v30) >> 11;
    v71[v6 + 24] = (unsigned __int64)(v32 + v21) >> 11;
    v71[v6 + 40] = (unsigned __int64)(v21 - v32) >> 11;
    v71[v6++ + 32] = v17 >> 11;
  }
  while ( (_DWORD)v6 != 8 );
  for ( i = 0; i != 72; i += 8LL )
  {
    v35 = v71[i + 1];
    v36 = v71[i + 2];
    v37 = v71[i] << 13;
    v38 = v71[i + 4];
    v39 = 5793 * v71[i + 6];
    v40 = v39 + v37 + 0x20000;
    v41 = v37 + 0x20000 - v39;
    v42 = v38 + v36;
    v43 = v41 - v39;
    v44 = 8875 * v36;
    v45 = v36 - v38;
    v46 = v43 + 5793 * v45;
    v42 *= 10887;
    v47 = 2012 * v38;
    v48 = v43 - 11586 * v45;
    v49 = v40 - v42;
    v50 = v42 - 2012 * v38;
    v51 = v71[i + 5];
    v52 = v40 + v50;
    v53 = v71[i + 7];
    v54 = -10033 * v71[i + 3];
    v55 = v44 + v49;
    v56 = 7447 * (v51 + v35);
    v57 = v35 + v53;
    v58 = v35 - v51;
    v59 = 11409 * (v51 - v53);
    v60 = v56 + v54 - v59;
    v61 = 3962 * v57 + v56 - v54;
    v62 = 3962 * v57 + v54 + v59;
    v63 = v47 + v40 - v44;
    v64 = 10033 * (v58 - v53);
    v65 = v60 + v55;
    v66 = v55 - v60;
    v67 = output_buf[i / 8];
    v67[output_col] = sample_range_limit[(((unsigned int)(v52 + v61) >> 18) & 0x3FF) + 128];
    v67[output_col + 8] = sample_range_limit[(((unsigned int)(v52 - v61) >> 18) & 0x3FF) + 128];
    v67[output_col + 1] = sample_range_limit[(((unsigned int)(v64 + v46) >> 18) & 0x3FF) + 128];
    v67[output_col + 7] = sample_range_limit[(((unsigned int)(v46 - v64) >> 18) & 0x3FF) + 128];
    v67[output_col + 2] = sample_range_limit[((v65 >> 18) & 0x3FF) + 128];
    v67[output_col + 6] = sample_range_limit[((v66 >> 18) & 0x3FF) + 128];
    v67[output_col + 3] = sample_range_limit[(((unsigned int)(v62 + v63) >> 18) & 0x3FF) + 128];
    v67[output_col + 5] = sample_range_limit[(((unsigned int)(v63 - v62) >> 18) & 0x3FF) + 128];
    v67[output_col + 4] = sample_range_limit[((v48 >> 18) & 0x3FF) + 128];
  }
}


// Address: 0x2147cb0 | Name: jpeg_idct_10x10
void __fastcall jpeg_idct_10x10(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r12
  unsigned __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // r12
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // r10
  __int64 v23; // rbp
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // r13
  __int64 v29; // r10
  __int64 v30; // rdx
  __int64 v31; // rax
  unsigned __int64 i; // r10
  int v33; // r15d
  int v34; // ecx
  int v35; // eax
  int v36; // r13d
  int v37; // r9d
  int v38; // ebp
  int v39; // ebx
  int v40; // eax
  int v41; // edi
  int v42; // r9d
  int v43; // edx
  int v44; // ebx
  int v45; // r11d
  int v46; // ecx
  int v47; // edi
  int v48; // r13d
  int v49; // esi
  int v50; // ecx
  int v51; // r12d
  int v52; // ebp
  int v53; // eax
  int v54; // edi
  int v55; // edx
  int v56; // r14d
  int v57; // edi
  int v58; // ebp
  int v59; // ecx
  int v60; // ebx
  JSAMPROW v61; // rsi
  int *dct_table; // [rsp+10h] [rbp-190h]
  JSAMPLE *sample_range_limit; // [rsp+18h] [rbp-188h]
  _DWORD v66[94]; // [rsp+28h] [rbp-178h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v5 = 0;
  do
  {
    v6 = (coef_block[v5] * (__int64)dct_table[v5]) << 13;
    v7 = coef_block[v5 + 32] * (__int64)dct_table[v5 + 32];
    v8 = 9373 * v7 + v6 + 1024;
    v9 = -3580 * v7 + v6 + 1024;
    v10 = -11586 * v7 + v6 + 1024;
    v11 = coef_block[v5 + 16] * (__int64)dct_table[v5 + 16];
    v12 = coef_block[v5 + 48] * (__int64)dct_table[v5 + 48];
    v13 = 6810 * (v12 + v11);
    v14 = v13 + 4209 * v11;
    v15 = v13 - 17828 * v12;
    v16 = v14 + v8;
    v17 = v8 - v14;
    v18 = v15 + v9;
    v19 = v9 - v15;
    v20 = coef_block[v5 + 8] * (__int64)dct_table[v5 + 8];
    v21 = coef_block[v5 + 24] * (__int64)dct_table[v5 + 24];
    v22 = coef_block[v5 + 40] * (__int64)dct_table[v5 + 40];
    v23 = coef_block[v5 + 56] * (__int64)dct_table[v5 + 56];
    v24 = v21 + v23;
    v25 = v21 - v23;
    LODWORD(v23) = v20 - v22;
    v22 <<= 13;
    v26 = 2531 * v25 + v22;
    v27 = v26 + 7791 * v24 + 11443 * v20;
    v28 = v26 + 1812 * v20 - 7791 * v24;
    LODWORD(v23) = v23 - v25;
    v29 = v22 - 2531 * v25 - (v25 << 12);
    v24 *= 4815;
    v30 = 10323 * v20 - v24 - v29;
    v31 = v29 + 5260 * v20 - v24;
    v66[v5] = (unsigned __int64)(v27 + v16) >> 11;
    v66[v5 + 72] = (unsigned __int64)(v16 - v27) >> 11;
    v66[v5 + 8] = (unsigned __int64)(v30 + v18) >> 11;
    v10 >>= 11;
    v66[v5 + 64] = (unsigned __int64)(v18 - v30) >> 11;
    v66[v5 + 16] = v10 + 4 * v23;
    v66[v5 + 56] = v10 - 4 * v23;
    v66[v5 + 24] = (unsigned __int64)(v31 + v19) >> 11;
    v66[v5 + 48] = (unsigned __int64)(v19 - v31) >> 11;
    v66[v5 + 32] = (unsigned __int64)(v17 + v28) >> 11;
    v66[v5++ + 40] = (unsigned __int64)(v17 - v28) >> 11;
  }
  while ( (_DWORD)v5 != 8 );
  for ( i = 0; i != 80; i += 8LL )
  {
    v33 = v66[i + 1];
    v34 = v66[i] << 13;
    v35 = v66[i + 4];
    v36 = v34 + 9373 * v35 + 0x20000;
    v37 = -11586 * v35;
    v38 = v66[i + 2];
    v39 = v66[i + 6];
    v40 = v34 - 3580 * v35 + 0x20000;
    v41 = 6810 * (v39 + v38);
    v42 = v34 + v37 + 0x20000;
    v43 = v41 + 4209 * v38;
    v44 = v41 - 17828 * v39;
    v45 = v43 + v36;
    v46 = v66[i + 3];
    v47 = v66[i + 7];
    v48 = v36 - v43;
    v49 = v47 + v46;
    v50 = v46 - v47;
    v51 = v44 + v40;
    v52 = v66[i + 5] << 13;
    v53 = v40 - v44;
    v54 = 2531 * v50 + v52;
    v55 = v54 + 7791 * v49 + 11443 * v33;
    v56 = v54 + 1812 * v33 - 7791 * v49;
    v57 = ((v33 - v50) << 13) - v52;
    v58 = v52 - 2531 * v50 - (v50 << 12);
    v49 *= 4815;
    v59 = 10323 * v33 - v49 - v58;
    v60 = v58 + 5260 * v33 - v49;
    v61 = output_buf[i / 8];
    v61[output_col] = sample_range_limit[(((unsigned int)(v55 + v45) >> 18) & 0x3FF) + 128];
    v61[output_col + 9] = sample_range_limit[(((unsigned int)(v45 - v55) >> 18) & 0x3FF) + 128];
    v61[output_col + 1] = sample_range_limit[(((unsigned int)(v59 + v51) >> 18) & 0x3FF) + 128];
    v61[output_col + 8] = sample_range_limit[(((unsigned int)(v51 - v59) >> 18) & 0x3FF) + 128];
    v61[output_col + 2] = sample_range_limit[(((unsigned int)(v57 + v42) >> 18) & 0x3FF) + 128];
    v61[output_col + 7] = sample_range_limit[(((unsigned int)(v42 - v57) >> 18) & 0x3FF) + 128];
    v61[output_col + 3] = sample_range_limit[(((unsigned int)(v60 + v53) >> 18) & 0x3FF) + 128];
    v61[output_col + 6] = sample_range_limit[(((unsigned int)(v53 - v60) >> 18) & 0x3FF) + 128];
    v61[output_col + 4] = sample_range_limit[(((unsigned int)(v56 + v48) >> 18) & 0x3FF) + 128];
    v61[output_col + 5] = sample_range_limit[(((unsigned int)(v48 - v56) >> 18) & 0x3FF) + 128];
  }
}


// Address: 0x2148110 | Name: jpeg_idct_11x11
void __fastcall jpeg_idct_11x11(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  __int64 v5; // rdi
  __int64 v6; // r11
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rbp
  __int64 v11; // r15
  __int64 v12; // r10
  __int64 v13; // rdx
  __int64 v14; // r12
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // r13
  __int64 v19; // r12
  __int64 v20; // rbx
  __int64 v21; // r14
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rbp
  __int64 v25; // r11
  __int64 v26; // r9
  __int64 v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // r10
  __int64 v35; // rdx
  __int64 v36; // rbx
  __int64 v37; // r8
  __int64 v38; // rsi
  __int64 v39; // rax
  __int64 v40; // rax
  int v41; // r8d
  int v42; // ecx
  int v43; // edx
  int v44; // r10d
  int v45; // ebp
  int v46; // esi
  int v47; // r11d
  int v48; // r9d
  int v49; // r12d
  int v50; // r13d
  __int64 v51; // r14
  int v52; // ebx
  int v53; // ecx
  int v54; // esi
  int v55; // eax
  int v56; // r11d
  int v57; // r15d
  int v58; // ecx
  int v59; // eax
  int v60; // edi
  int v61; // edx
  int v62; // esi
  int v63; // ebp
  int v64; // r8d
  int v65; // r10d
  int v66; // ebp
  int v67; // r15d
  int v68; // r9d
  int v69; // ecx
  int v70; // ebx
  int v71; // edx
  int v72; // edi
  int v73; // r11d
  int v74; // eax
  int v75; // ebx
  int v76; // r13d
  unsigned int v77; // r12d
  unsigned int v78; // edx
  __int64 v79; // rcx
  int v81; // [rsp+0h] [rbp-1E8h]
  int *dct_table; // [rsp+8h] [rbp-1E0h]
  int v83; // [rsp+8h] [rbp-1E0h]
  int v85; // [rsp+10h] [rbp-1D8h]
  __int64 v86; // [rsp+18h] [rbp-1D0h]
  __int64 v87; // [rsp+18h] [rbp-1D0h]
  unsigned __int64 v88; // [rsp+20h] [rbp-1C8h]
  unsigned int v89; // [rsp+20h] [rbp-1C8h]
  int v90; // [rsp+2Ch] [rbp-1BCh]
  __int64 v91; // [rsp+30h] [rbp-1B8h]
  JSAMPLE *sample_range_limit; // [rsp+38h] [rbp-1B0h]
  _DWORD v94[102]; // [rsp+50h] [rbp-198h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v5 = 0;
  do
  {
    v6 = (coef_block[v5] * (__int64)dct_table[v5]) << 13;
    v7 = coef_block[v5 + 16] * (__int64)dct_table[v5 + 16];
    v8 = coef_block[v5 + 48] * (__int64)dct_table[v5 + 48];
    v9 = coef_block[v5 + 32] * (__int64)dct_table[v5 + 32];
    v10 = v8 + v7 - v9;
    v11 = -14924 * v9;
    v12 = 15929 * v9;
    v13 = 20862 * (v9 - v8);
    v14 = 3529 * (v9 - v7);
    v15 = v6 + 11116 * v10 + 1024;
    v16 = v15 + v13;
    v17 = v14 + v16 + v11;
    v18 = v16 + 17333 * v8;
    v19 = -12399 * v7 + v15 + v14;
    v20 = v15 - 9467 * (v8 + v7);
    v86 = v20 - 6461 * v8;
    v21 = v20 + v12 - 11395 * v7;
    v88 = v6 - 11585 * v10 + 1024;
    v22 = coef_block[v5 + 8] * (__int64)dct_table[v5 + 8];
    v23 = coef_block[v5 + 24] * (__int64)dct_table[v5 + 24];
    v24 = coef_block[v5 + 40] * (__int64)dct_table[v5 + 40];
    v25 = coef_block[v5 + 56] * (__int64)dct_table[v5 + 56];
    v26 = 3264 * (v25 + v23 + v22 + v24);
    v27 = 7274 * (v23 + v22);
    v28 = 5492 * (v22 + v24);
    v29 = v28 + v27 - 7562 * v22;
    v30 = v28 - 9766 * v24;
    v31 = v27 + 16984 * v23;
    v32 = v26 - 9527 * (v23 + v24);
    v33 = v32 + v30;
    v34 = -14731 * (v25 + v23);
    v35 = v32 + v34 + v31;
    v36 = v26 + 3000 * (v25 + v22);
    v37 = v36 + v29;
    v38 = v36 + v34 + 17223 * v25;
    v39 = v26 + -12019 * v23 + 8203 * v24 - 13802 * v25;
    v94[v5] = (unsigned __int64)(v37 + v18) >> 11;
    v94[v5 + 80] = (unsigned __int64)(v18 - v37) >> 11;
    v94[v5 + 8] = (unsigned __int64)(v35 + v17) >> 11;
    v94[v5 + 72] = (unsigned __int64)(v17 - v35) >> 11;
    v94[v5 + 16] = (unsigned __int64)(v33 + v86) >> 11;
    v94[v5 + 64] = (unsigned __int64)(v86 - v33) >> 11;
    v94[v5 + 24] = (unsigned __int64)(v38 + v19) >> 11;
    v94[v5 + 56] = (unsigned __int64)(v19 - v38) >> 11;
    v94[v5 + 32] = (unsigned __int64)(v39 + v21) >> 11;
    v94[v5 + 48] = (unsigned __int64)(v21 - v39) >> 11;
    v94[v5++ + 40] = v88 >> 11;
  }
  while ( (_DWORD)v5 != 8 );
  v91 = output_col;
  v40 = 0;
  do
  {
    v41 = v94[v40 + 4];
    v42 = v94[v40 + 2];
    v43 = v94[v40] << 13;
    v44 = v94[v40 + 6];
    v83 = v42;
    v45 = -9467 * (v42 + v44);
    v46 = v42 + v44 - v41;
    v47 = 11116 * v46;
    v48 = -11585 * v46;
    v49 = v94[v40 + 3];
    v50 = v94[v40 + 5];
    v51 = v40;
    v87 = v40;
    v52 = 15929 * v41 - 11395 * v42;
    v53 = v94[v40 + 1];
    v81 = v53;
    v54 = 7274 * (v49 + v53);
    v90 = v47 + v43 + 0x20000;
    v55 = 5492 * (v53 + v50);
    v89 = v48 + v43 + 0x20000;
    v56 = v55 + v54 - 7562 * v53;
    v57 = v55 - 9766 * v50;
    v58 = v54 + 16984 * v49;
    v59 = v90 + 20862 * (v41 - v44);
    v60 = v41;
    v61 = v59 - 14924 * v41;
    v62 = v59 + 17333 * v44;
    v63 = v90 + v45;
    v64 = v63 - 6461 * v44;
    v85 = v63 + v52;
    v65 = v94[v51 + 7];
    LODWORD(v51) = 3264 * (v65 + v49 + v81 + v50);
    v66 = v51 - 9527 * (v49 + v50);
    v67 = v66 + v57;
    v68 = -14731 * (v65 + v49);
    v69 = v66 + v68 + v58;
    v70 = 3529 * (v60 - v83);
    v71 = v70 + v61;
    v72 = v51 + 3000 * (v65 + v81);
    v73 = v72 + v56;
    v74 = v72 + v68 + 17223 * v65;
    v75 = -12399 * v83 + v90 + v70;
    v76 = v51 + -12019 * v49 + 8203 * v50 - 13802 * v65;
    v77 = v69 + v71;
    v78 = v71 - v69;
    v79 = *(__int64 *)((char *)output_buf + v87);
    *(_BYTE *)(v79 + v91) = sample_range_limit[(((unsigned int)(v73 + v62) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v79 + v91 + 10) = sample_range_limit[(((unsigned int)(v62 - v73) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v79 + v91 + 1) = sample_range_limit[((v77 >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v79 + v91 + 9) = sample_range_limit[((v78 >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v79 + v91 + 2) = sample_range_limit[(((unsigned int)(v67 + v64) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v79 + v91 + 8) = sample_range_limit[(((unsigned int)(v64 - v67) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v79 + v91 + 3) = sample_range_limit[(((unsigned int)(v74 + v75) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v79 + v91 + 7) = sample_range_limit[(((unsigned int)(v75 - v74) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v79 + v91 + 4) = sample_range_limit[(((unsigned int)(v85 + v76) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v79 + v91 + 6) = sample_range_limit[(((unsigned int)(v85 - v76) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v79 + v91 + 5) = sample_range_limit[((v89 >> 18) & 0x3FF) + 128];
    v40 = v87 + 8;
  }
  while ( v87 != 80 );
}


// Address: 0x21486d0 | Name: jpeg_idct_12x12
void __fastcall jpeg_idct_12x12(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r10
  __int64 v9; // r14
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // r12
  __int64 v18; // rbp
  __int64 v19; // r14
  __int64 v20; // rbp
  __int64 v21; // rdi
  __int64 v22; // r10
  __int64 v23; // rdx
  __int64 v24; // r11
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // r13
  __int64 v31; // rbp
  __int64 v32; // rdi
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rdi
  unsigned __int64 i; // r10
  int v37; // r11d
  int v38; // eax
  int v39; // edx
  int v40; // esi
  int v41; // ebx
  int v42; // r13d
  int v43; // ebp
  int v44; // r14d
  int v45; // edi
  int v46; // esi
  int v47; // ebx
  int v48; // r14d
  int v49; // ebp
  int v50; // eax
  int v51; // esi
  int v52; // r13d
  int v53; // r15d
  int v54; // edi
  int v55; // ebx
  int v56; // r14d
  int v57; // r8d
  int v58; // r12d
  int v59; // ecx
  int v60; // edx
  int v61; // r14d
  int v62; // ebp
  int v63; // eax
  int v64; // ebx
  int v65; // esi
  int v66; // r12d
  JSAMPROW v67; // rbp
  __int64 v68; // [rsp+0h] [rbp-1F8h]
  int v69; // [rsp+0h] [rbp-1F8h]
  __int64 v70; // [rsp+8h] [rbp-1F0h]
  int v71; // [rsp+8h] [rbp-1F0h]
  __int64 v73; // [rsp+18h] [rbp-1E0h]
  int v74; // [rsp+18h] [rbp-1E0h]
  int *dct_table; // [rsp+28h] [rbp-1D0h]
  JSAMPLE *sample_range_limit; // [rsp+30h] [rbp-1C8h]
  _DWORD v79[110]; // [rsp+40h] [rbp-1B8h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v5 = 0;
  do
  {
    v6 = (coef_block[v5] * (__int64)dct_table[v5]) << 13;
    v7 = 10033 * coef_block[v5 + 32] * (__int64)dct_table[v5 + 32];
    v8 = v7 + v6 + 1024;
    v9 = v6 + 1024 - v7;
    v10 = coef_block[v5 + 16] * (__int64)dct_table[v5 + 16];
    v11 = 11190 * v10;
    v12 = 2998 * v10;
    v13 = (coef_block[v5 + 48] * (__int64)dct_table[v5 + 48]) << 13;
    v14 = (v10 << 13) - v13;
    v15 = v14 + v6 + 1024;
    v68 = v6 + 1024 - v14;
    v16 = v13 + v11;
    v17 = v16 + v8;
    v70 = v8 - v16;
    v18 = v12 - v13;
    v73 = v9 + v18;
    v19 = v9 - v18;
    v20 = coef_block[v5 + 8] * (__int64)dct_table[v5 + 8];
    v21 = coef_block[v5 + 24] * (__int64)dct_table[v5 + 24];
    v22 = coef_block[v5 + 40] * (__int64)dct_table[v5 + 40];
    v23 = coef_block[v5 + 56] * (__int64)dct_table[v5 + 56];
    v24 = 7053 * (v22 + v20 + v23);
    v25 = v24 + 2139 * (v22 + v20);
    v26 = v25 + 10703 * v21 + 2295 * v20;
    v27 = -8565 * (v23 + v22);
    v28 = v25 + v27 + -4433 * v21 - 12112 * v22;
    v29 = v27 + v24 + 12998 * v23 - 10703 * v21;
    v30 = v24 + -4433 * v21 - 5540 * v20 - 16244 * v23;
    v31 = v20 - v23;
    v32 = v21 - v22;
    v33 = 4433 * (v32 + v31);
    v34 = v33 + 6270 * v31;
    v35 = v33 - 15137 * v32;
    v79[v5] = (unsigned __int64)(v26 + v17) >> 11;
    v79[v5 + 88] = (unsigned __int64)(v17 - v26) >> 11;
    v79[v5 + 8] = (unsigned __int64)(v34 + v15) >> 11;
    v79[v5 + 80] = (unsigned __int64)(v15 - v34) >> 11;
    v79[v5 + 16] = (unsigned __int64)(v28 + v73) >> 11;
    v79[v5 + 72] = (unsigned __int64)(v73 - v28) >> 11;
    v79[v5 + 24] = (unsigned __int64)(v29 + v19) >> 11;
    v79[v5 + 64] = (unsigned __int64)(v19 - v29) >> 11;
    v79[v5 + 32] = (unsigned __int64)(v35 + v68) >> 11;
    v79[v5 + 56] = (unsigned __int64)(v68 - v35) >> 11;
    v79[v5 + 40] = (unsigned __int64)(v70 + v30) >> 11;
    v79[v5++ + 48] = (unsigned __int64)(v70 - v30) >> 11;
  }
  while ( (_DWORD)v5 != 8 );
  for ( i = 0; i != 96; i += 8LL )
  {
    v37 = v79[i + 7];
    v38 = v79[i] << 13;
    v39 = 10033 * v79[i + 4];
    v40 = v79[i + 2];
    v41 = 11190 * v40;
    v42 = v38 + v39 + 0x20000;
    v43 = v79[i + 6] << 13;
    v44 = 2998 * v40;
    v45 = v38 + 0x20000 - v39;
    v46 = (v40 << 13) - v43;
    v71 = v46 + v38 + 0x20000;
    v74 = v38 + 0x20000 - v46;
    v47 = v43 + v41;
    v48 = v44 - v43;
    v49 = v79[i + 1];
    v50 = v79[i + 3];
    v69 = v47 + v42;
    v51 = v79[i + 5];
    v52 = v42 - v47;
    v53 = v48 + v45;
    v54 = v45 - v48;
    v55 = 7053 * (v51 + v49 + v37);
    v56 = v55 + 2139 * (v51 + v49);
    v57 = v56 + 10703 * v50 + 2295 * v49;
    v58 = -8565 * (v37 + v51);
    v59 = v56 + v58 + -4433 * v50 - 12112 * v51;
    v60 = v58 + v55 + 12998 * v37 - 10703 * v50;
    v61 = v55 + -4433 * v50 - 5540 * v49 - 16244 * v37;
    v62 = v49 - v37;
    v63 = v50 - v51;
    v64 = 4433 * (v63 + v62);
    v65 = v64 + 6270 * v62;
    v66 = v64 - 15137 * v63;
    v67 = output_buf[i / 8];
    v67[output_col] = sample_range_limit[(((unsigned int)(v57 + v69) >> 18) & 0x3FF) + 128];
    v67[output_col + 11] = sample_range_limit[(((unsigned int)(v69 - v57) >> 18) & 0x3FF) + 128];
    v67[output_col + 1] = sample_range_limit[(((unsigned int)(v65 + v71) >> 18) & 0x3FF) + 128];
    v67[output_col + 10] = sample_range_limit[(((unsigned int)(v71 - v65) >> 18) & 0x3FF) + 128];
    v67[output_col + 2] = sample_range_limit[(((unsigned int)(v59 + v53) >> 18) & 0x3FF) + 128];
    v67[output_col + 9] = sample_range_limit[(((unsigned int)(v53 - v59) >> 18) & 0x3FF) + 128];
    v67[output_col + 3] = sample_range_limit[(((unsigned int)(v60 + v54) >> 18) & 0x3FF) + 128];
    v67[output_col + 8] = sample_range_limit[(((unsigned int)(v54 - v60) >> 18) & 0x3FF) + 128];
    v67[output_col + 4] = sample_range_limit[(((unsigned int)(v66 + v74) >> 18) & 0x3FF) + 128];
    v67[output_col + 7] = sample_range_limit[(((unsigned int)(v74 - v66) >> 18) & 0x3FF) + 128];
    v67[output_col + 5] = sample_range_limit[(((unsigned int)(v61 + v52) >> 18) & 0x3FF) + 128];
    v67[output_col + 6] = sample_range_limit[(((unsigned int)(v52 - v61) >> 18) & 0x3FF) + 128];
  }
}


// Address: 0x2148c20 | Name: jpeg_idct_13x13
void __fastcall jpeg_idct_13x13(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v15; // r14
  __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // rbx
  __int64 v20; // r11
  __int64 v21; // rcx
  __int64 v22; // r10
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rbp
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rbp
  __int64 v37; // rdi
  __int64 v38; // r9
  __int64 v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rcx
  unsigned __int64 i; // r15
  int v43; // edx
  int v44; // esi
  int v45; // r13d
  int v46; // edi
  int v47; // r10d
  int v48; // esi
  int v49; // r8d
  int v50; // r9d
  int v51; // r8d
  int v52; // r11d
  int v53; // ebx
  int v54; // r9d
  int v55; // ebp
  int v56; // eax
  int v57; // r12d
  int v58; // edx
  int v59; // ebx
  int v60; // r14d
  int v61; // r8d
  int v62; // ecx
  int v63; // esi
  int v64; // r9d
  int v65; // r8d
  int v66; // r14d
  int v67; // r13d
  int v68; // r8d
  int v69; // r10d
  int v70; // ecx
  int v71; // edi
  int v72; // r9d
  int v73; // esi
  int v74; // r10d
  int v75; // edx
  int v76; // ebp
  int v77; // edx
  JSAMPROW v78; // rdi
  unsigned __int64 v79; // [rsp+0h] [rbp-218h]
  int v80; // [rsp+0h] [rbp-218h]
  __int64 v81; // [rsp+8h] [rbp-210h]
  int v82; // [rsp+8h] [rbp-210h]
  int *dct_table; // [rsp+10h] [rbp-208h]
  int v85; // [rsp+18h] [rbp-200h]
  __int64 v86; // [rsp+20h] [rbp-1F8h]
  unsigned int v87; // [rsp+20h] [rbp-1F8h]
  JSAMPLE *sample_range_limit; // [rsp+30h] [rbp-1E8h]
  _DWORD v91[118]; // [rsp+40h] [rbp-1D8h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v5 = 0;
  do
  {
    v6 = (coef_block[v5] * (__int64)dct_table[v5]) << 13;
    v7 = coef_block[v5 + 16] * (__int64)dct_table[v5 + 16];
    v8 = coef_block[v5 + 32] * (__int64)dct_table[v5 + 32];
    v9 = coef_block[v5 + 48] * (__int64)dct_table[v5 + 48];
    v10 = v8 + v9;
    v11 = v8 - v9;
    v12 = v6 + 793 * v11 + 1024;
    v13 = v12 + 9465 * v10 + 11249 * v7;
    v86 = v12 + 4108 * v7 - 9465 * v10;
    v14 = 3989 * v11 + v6 + 1024;
    v15 = v14 + 8672 * v7 - 2592 * v10;
    v81 = v14 + 2592 * v10 - 10258 * v7;
    v16 = v6 - 7678 * v11 + 1024;
    v17 = v16 + -1396 * v7 - 3570 * v10;
    v18 = v16 + 3570 * v10 - 6581 * v7;
    v79 = 11585 * (v11 - v7) + v6 + 1024;
    v19 = coef_block[v5 + 8] * (__int64)dct_table[v5 + 8];
    v20 = coef_block[v5 + 24] * (__int64)dct_table[v5 + 24];
    v21 = coef_block[v5 + 40] * (__int64)dct_table[v5 + 40];
    v22 = coef_block[v5 + 56] * (__int64)dct_table[v5 + 56];
    v23 = 10832 * (v20 + v19);
    v24 = 9534 * (v21 + v19);
    v25 = v24 + v23 - 16549 * v19;
    v26 = -2773 * (v21 + v20);
    v27 = v24 + v26 - 12879 * v21;
    v28 = v26 + v23 + 6859 * v20;
    v29 = -9534 * (v22 + v20);
    v30 = v29 + v28;
    v31 = v29 + 18068 * v22;
    v32 = 7682 * (v22 + v19);
    v33 = v32 + v25;
    v34 = v32 + v31;
    v35 = -5384 * (v22 + v21);
    v36 = v35 + v27;
    v37 = v35 + v34;
    v38 = 3150 * v21;
    v39 = 2773 * (v22 + v19) + 7682 * (v21 - v20);
    v40 = -3818 * v20 + v39 + 2611 * v19;
    v41 = -14273 * v22 + v38 + v39;
    v91[v5] = (unsigned __int64)(v33 + v13) >> 11;
    v91[v5 + 96] = (unsigned __int64)(v13 - v33) >> 11;
    v91[v5 + 8] = (unsigned __int64)(v30 + v15) >> 11;
    v91[v5 + 88] = (unsigned __int64)(v15 - v30) >> 11;
    v91[v5 + 16] = (unsigned __int64)(v86 + v36) >> 11;
    v91[v5 + 80] = (unsigned __int64)(v86 - v36) >> 11;
    v91[v5 + 24] = (unsigned __int64)(v37 + v17) >> 11;
    v91[v5 + 72] = (unsigned __int64)(v17 - v37) >> 11;
    v91[v5 + 32] = (unsigned __int64)(v40 + v18) >> 11;
    v91[v5 + 64] = (unsigned __int64)(v18 - v40) >> 11;
    v91[v5 + 40] = (unsigned __int64)(v41 + v81) >> 11;
    v91[v5 + 56] = (unsigned __int64)(v81 - v41) >> 11;
    v91[v5++ + 48] = v79 >> 11;
  }
  while ( (_DWORD)v5 != 8 );
  for ( i = 0; i != 104; i += 8LL )
  {
    v43 = v91[i + 2];
    v44 = v91[i + 4];
    v45 = v91[i] << 13;
    v46 = v91[i + 6];
    v47 = v46 + v44;
    v48 = v44 - v46;
    v49 = 793 * v48 + v45 + 0x20000;
    v50 = 3989 * v48 + v45 + 0x20000;
    v80 = v49 + 9465 * v47 + 11249 * v43;
    v82 = v49 + 4108 * v43 - 9465 * v47;
    v51 = -7678 * v48 + v45 + 0x20000;
    v52 = v50 + 8672 * v43 - 2592 * v47;
    v53 = 3570 * v47 - 6581 * v43;
    v85 = v50 + 2592 * v47 - 10258 * v43;
    v54 = 11585 * (v48 - v43);
    v55 = v91[i + 1];
    v56 = v51 + -1396 * v43 - 3570 * v47;
    v57 = v91[i + 3];
    v58 = v91[i + 5];
    v59 = v51 + v53;
    v60 = 10832 * (v57 + v55);
    v61 = 9534 * (v58 + v55);
    v87 = v54 + v45 + 0x20000;
    v62 = v61 + v60 - 16549 * v55;
    v63 = -2773 * (v58 + v57);
    v64 = v61 + v63 - 12879 * v58;
    v65 = v60 + 6859 * v57;
    v66 = v91[i + 7];
    v67 = -9534 * (v66 + v57);
    v68 = v67 + v63 + v65;
    v69 = 7682 * (v66 + v55);
    v70 = v69 + v62;
    v71 = -5384 * (v66 + v58);
    v72 = v71 + v64;
    v73 = v71 + v69 + v67 + 18068 * v66;
    v74 = 3150 * v58;
    v75 = 2773 * (v66 + v55) + 7682 * (v58 - v57);
    v76 = -3818 * v57 + v75 + 2611 * v55;
    v77 = -14273 * v66 + v74 + v75;
    v78 = output_buf[i / 8];
    v78[output_col] = sample_range_limit[(((unsigned int)(v70 + v80) >> 18) & 0x3FF) + 128];
    v78[output_col + 12] = sample_range_limit[(((unsigned int)(v80 - v70) >> 18) & 0x3FF) + 128];
    v78[output_col + 1] = sample_range_limit[(((unsigned int)(v68 + v52) >> 18) & 0x3FF) + 128];
    v78[output_col + 11] = sample_range_limit[(((unsigned int)(v52 - v68) >> 18) & 0x3FF) + 128];
    v78[output_col + 2] = sample_range_limit[(((unsigned int)(v72 + v82) >> 18) & 0x3FF) + 128];
    v78[output_col + 10] = sample_range_limit[(((unsigned int)(v82 - v72) >> 18) & 0x3FF) + 128];
    v78[output_col + 3] = sample_range_limit[(((unsigned int)(v73 + v56) >> 18) & 0x3FF) + 128];
    v78[output_col + 9] = sample_range_limit[(((unsigned int)(v56 - v73) >> 18) & 0x3FF) + 128];
    v78[output_col + 4] = sample_range_limit[(((unsigned int)(v59 + v76) >> 18) & 0x3FF) + 128];
    v78[output_col + 8] = sample_range_limit[(((unsigned int)(v59 - v76) >> 18) & 0x3FF) + 128];
    v78[output_col + 5] = sample_range_limit[(((unsigned int)(v77 + v85) >> 18) & 0x3FF) + 128];
    v78[output_col + 7] = sample_range_limit[(((unsigned int)(v85 - v77) >> 18) & 0x3FF) + 128];
    v78[output_col + 6] = sample_range_limit[((v87 >> 18) & 0x3FF) + 128];
  }
}


// Address: 0x2149290 | Name: jpeg_idct_14x14
void __fastcall jpeg_idct_14x14(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rbp
  __int64 v16; // rcx
  __int64 v17; // r12
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 v22; // r14
  __int64 v23; // rbp
  __int64 v24; // r8
  __int64 v25; // rdi
  __int64 v26; // rbp
  __int64 v27; // r8
  __int64 v28; // rbx
  __int64 v29; // rbp
  __int64 v30; // rdi
  __int64 v31; // rbx
  __int64 v32; // r15
  __int64 v33; // rbp
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r10
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rbp
  __int64 v42; // r9
  unsigned __int64 i; // r11
  int v44; // r13d
  int v45; // ecx
  int v46; // edx
  int v47; // esi
  int v48; // r9d
  int v49; // ebp
  int v50; // edi
  int v51; // ebx
  int v52; // ecx
  int v53; // edx
  int v54; // eax
  int v55; // ebx
  int v56; // ebp
  int v57; // ebx
  int v58; // edi
  int v59; // edx
  int v60; // eax
  int v61; // r14d
  int v62; // r10d
  int v63; // ecx
  int v64; // eax
  int v65; // edx
  int v66; // r14d
  int v67; // r10d
  int v68; // r9d
  int v69; // esi
  int v70; // ebx
  int v71; // r15d
  int v72; // ebx
  int v73; // edx
  int v74; // edi
  int v75; // esi
  int v76; // edx
  int v77; // r9d
  int v78; // r15d
  int v79; // edi
  int v80; // r9d
  int v81; // ecx
  int v82; // ebx
  unsigned int v83; // r13d
  unsigned int v84; // r15d
  unsigned int v85; // r14d
  unsigned int v86; // esi
  unsigned int v87; // ebx
  unsigned int v88; // ebp
  unsigned int v89; // edx
  unsigned int v90; // r10d
  unsigned int v91; // ecx
  unsigned int v92; // r9d
  JSAMPROW v93; // rdi
  __int64 v94; // [rsp+0h] [rbp-248h]
  int v95; // [rsp+0h] [rbp-248h]
  unsigned int v96; // [rsp+0h] [rbp-248h]
  __int64 v97; // [rsp+8h] [rbp-240h]
  int v98; // [rsp+8h] [rbp-240h]
  unsigned int v99; // [rsp+8h] [rbp-240h]
  unsigned __int64 v100; // [rsp+10h] [rbp-238h]
  int v101; // [rsp+10h] [rbp-238h]
  unsigned int v102; // [rsp+10h] [rbp-238h]
  __int64 v103; // [rsp+18h] [rbp-230h]
  int v104; // [rsp+18h] [rbp-230h]
  unsigned int v105; // [rsp+18h] [rbp-230h]
  int v107; // [rsp+20h] [rbp-228h]
  __int64 v108; // [rsp+28h] [rbp-220h]
  int v109; // [rsp+28h] [rbp-220h]
  JSAMPLE *sample_range_limit; // [rsp+38h] [rbp-210h]
  int *dct_table; // [rsp+40h] [rbp-208h]
  _DWORD v114[126]; // [rsp+50h] [rbp-1F8h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v5 = 0;
  do
  {
    v6 = (coef_block[v5] * (__int64)dct_table[v5]) << 13;
    v7 = coef_block[v5 + 32] * (__int64)dct_table[v5 + 32];
    v8 = 10438 * v7 + v6 + 1024;
    v9 = 2578 * v7 + v6 + 1024;
    v10 = -7223 * v7 + v6 + 1024;
    v100 = v6 - 11586 * v7 + 1024;
    v11 = coef_block[v5 + 16] * (__int64)dct_table[v5 + 16];
    v12 = coef_block[v5 + 48] * (__int64)dct_table[v5 + 48];
    v13 = 9058 * (v12 + v11);
    v14 = v13 + 2237 * v11;
    v15 = v13 - 14084 * v12;
    v16 = 5027 * v11 - 11295 * v12;
    v17 = v14 + v8;
    v103 = v8 - v14;
    v18 = v9 + v15;
    v97 = v9 - v15;
    v108 = v16 + v10;
    v94 = v10 - v16;
    v19 = coef_block[v5 + 8] * (__int64)dct_table[v5 + 8];
    v20 = coef_block[v5 + 24] * (__int64)dct_table[v5 + 24];
    v21 = coef_block[v5 + 40] * (__int64)dct_table[v5 + 40];
    v22 = coef_block[v5 + 56] * (__int64)dct_table[v5 + 56];
    v23 = 10935 * (v20 + v19);
    v24 = v23 - 9232 * v19;
    v25 = v23 - 3474 * v20;
    v26 = 9810 * (v21 + v19);
    v27 = v26 + v24;
    v28 = v26 - 19447 * v21;
    v29 = -1297 * (v21 + v20) - (v22 << 13);
    v30 = v29 + v25;
    v31 = v29 + v28;
    v32 = 6164 * (v21 + v19);
    v33 = v32 - 8693 * v19;
    v34 = v19 - v20;
    v35 = 3826 * v34;
    LODWORD(v34) = v34 - v21;
    v36 = -13850 * v21;
    v37 = 11512 * (v21 - v20);
    v38 = (v22 << 13) + v27;
    v39 = v35 - (v22 << 13);
    v40 = (v22 << 13) + v32 + v37 + v36;
    v41 = v39 + v33;
    v42 = v39 + v37 + 5529 * v20;
    LODWORD(v22) = v34 + v22;
    v114[v5] = (unsigned __int64)(v38 + v17) >> 11;
    v114[v5 + 104] = (unsigned __int64)(v17 - v38) >> 11;
    v114[v5 + 8] = (unsigned __int64)(v30 + v18) >> 11;
    v114[v5 + 96] = (unsigned __int64)(v18 - v30) >> 11;
    v114[v5 + 16] = (unsigned __int64)(v31 + v108) >> 11;
    v114[v5 + 88] = (unsigned __int64)(v108 - v31) >> 11;
    v114[v5 + 24] = (v100 >> 11) + 4 * v22;
    v114[v5 + 80] = (v100 >> 11) - 4 * v22;
    v114[v5 + 32] = (unsigned __int64)(v40 + v94) >> 11;
    v114[v5 + 72] = (unsigned __int64)(v94 - v40) >> 11;
    v114[v5 + 40] = (unsigned __int64)(v42 + v97) >> 11;
    v114[v5 + 64] = (unsigned __int64)(v97 - v42) >> 11;
    v114[v5 + 48] = (unsigned __int64)(v103 + v41) >> 11;
    v114[v5++ + 56] = (unsigned __int64)(v103 - v41) >> 11;
  }
  while ( (_DWORD)v5 != 8 );
  for ( i = 0; i != 112; i += 8LL )
  {
    v44 = v114[i + 3];
    v45 = v114[i] << 13;
    v46 = v114[i + 4];
    v47 = v45 + 10438 * v46 + 0x20000;
    v48 = v45 + 2578 * v46 + 0x20000;
    v49 = v45 - 7223 * v46 + 0x20000;
    v50 = v114[i + 2];
    v51 = v114[i + 6];
    v104 = v45 - 11586 * v46 + 0x20000;
    v52 = 9058 * (v51 + v50);
    v53 = v52 + 2237 * v50;
    v54 = v52 - 14084 * v51;
    v55 = 5027 * v50 - 11295 * v51;
    v101 = v53 + v47;
    v98 = v55 + v49;
    v109 = v47 - v53;
    v56 = v49 - v55;
    v57 = v114[i + 1];
    v58 = v114[i + 5];
    v95 = v54 + v48;
    v59 = 10935 * (v57 + v44);
    v107 = v48 - v54;
    v60 = 9810 * (v58 + v57);
    v61 = v59 - 3474 * v44;
    v62 = v60 - 19447 * v58;
    v63 = v60 + v59 - 9232 * v57;
    v64 = v114[i + 7] << 13;
    v65 = -1297 * (v58 + v44) - v64;
    v66 = v65 + v61;
    v67 = v65 + v62;
    v68 = 6164 * (v58 + v57);
    v69 = -8693 * v57;
    v70 = v57 - v44;
    v71 = 3826 * v70;
    v72 = v70 - v58;
    v73 = -13850 * v58;
    v74 = 11512 * (v58 - v44);
    v75 = v68 + v69;
    v76 = v68 + v74 + v64 + v73;
    v77 = v74 + 5529 * v44;
    v78 = v71 - v64;
    v79 = v78 + v75;
    v80 = v78 + v77;
    v81 = v64 + v63;
    v82 = v64 + (v72 << 13);
    v83 = v81 + v101;
    v102 = v101 - v81;
    v84 = v66 + v95;
    v96 = v95 - v66;
    v85 = v67 + v98;
    v99 = v98 - v67;
    v86 = v82 + v104;
    v105 = v104 - v82;
    v87 = v76 + v56;
    v88 = v56 - v76;
    v89 = v80 + v107;
    v90 = v107 - v80;
    v91 = v79 + v109;
    v92 = v109 - v79;
    v93 = output_buf[i / 8];
    v93[output_col] = sample_range_limit[((v83 >> 18) & 0x3FF) + 128];
    v93[output_col + 13] = sample_range_limit[((v102 >> 18) & 0x3FF) + 128];
    v93[output_col + 1] = sample_range_limit[((v84 >> 18) & 0x3FF) + 128];
    v93[output_col + 12] = sample_range_limit[((v96 >> 18) & 0x3FF) + 128];
    v93[output_col + 2] = sample_range_limit[((v85 >> 18) & 0x3FF) + 128];
    v93[output_col + 11] = sample_range_limit[((v99 >> 18) & 0x3FF) + 128];
    v93[output_col + 3] = sample_range_limit[((v86 >> 18) & 0x3FF) + 128];
    v93[output_col + 10] = sample_range_limit[((v105 >> 18) & 0x3FF) + 128];
    v93[output_col + 4] = sample_range_limit[((v87 >> 18) & 0x3FF) + 128];
    v93[output_col + 9] = sample_range_limit[((v88 >> 18) & 0x3FF) + 128];
    v93[output_col + 5] = sample_range_limit[((v89 >> 18) & 0x3FF) + 128];
    v93[output_col + 8] = sample_range_limit[((v90 >> 18) & 0x3FF) + 128];
    v93[output_col + 6] = sample_range_limit[((v91 >> 18) & 0x3FF) + 128];
    v93[output_col + 7] = sample_range_limit[((v92 >> 18) & 0x3FF) + 128];
  }
}


// Address: 0x21498e0 | Name: jpeg_idct_15x15
void __fastcall jpeg_idct_15x15(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // r9
  __int64 v11; // r12
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbp
  __int64 v16; // r14
  __int64 v17; // r11
  __int64 v18; // r12
  __int64 v19; // r15
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // r13
  __int64 v25; // r10
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // r10
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rbx
  unsigned __int64 i; // rdi
  int v36; // r9d
  int v37; // edx
  int v38; // ecx
  int v39; // esi
  int v40; // eax
  int v41; // r12d
  int v42; // r13d
  int v43; // ebx
  int v44; // r8d
  int v45; // ecx
  int v46; // r10d
  int v47; // eax
  int v48; // edx
  int v49; // r13d
  int v50; // r8d
  int v51; // eax
  int v52; // ecx
  int v53; // r10d
  int v54; // r12d
  int v55; // r15d
  int v56; // r12d
  int v57; // esi
  int v58; // r13d
  int v59; // ebx
  int v60; // r8d
  int v61; // r14d
  int v62; // r8d
  int v63; // r12d
  int v64; // ebx
  int v65; // ecx
  int v66; // r8d
  int v67; // ebx
  JSAMPROW v68; // rcx
  __int64 v69; // [rsp+0h] [rbp-270h]
  int v70; // [rsp+0h] [rbp-270h]
  unsigned __int64 v71; // [rsp+8h] [rbp-268h]
  int v72; // [rsp+8h] [rbp-268h]
  int *dct_table; // [rsp+18h] [rbp-258h]
  int v75; // [rsp+18h] [rbp-258h]
  __int64 v77; // [rsp+28h] [rbp-248h]
  __int64 v78; // [rsp+30h] [rbp-240h]
  int v79; // [rsp+30h] [rbp-240h]
  __int64 v80; // [rsp+38h] [rbp-238h]
  int v81; // [rsp+38h] [rbp-238h]
  __int64 v82; // [rsp+40h] [rbp-230h]
  unsigned int v83; // [rsp+40h] [rbp-230h]
  JSAMPLE *sample_range_limit; // [rsp+48h] [rbp-228h]
  _DWORD v86[134]; // [rsp+58h] [rbp-218h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v5 = 0;
  do
  {
    v6 = (coef_block[v5] * (__int64)dct_table[v5]) << 13;
    v7 = coef_block[v5 + 16] * (__int64)dct_table[v5 + 16];
    v8 = coef_block[v5 + 32] * (__int64)dct_table[v5 + 32];
    v9 = coef_block[v5 + 48] * (__int64)dct_table[v5 + 48];
    v10 = -3580 * v9 + v6 + 1024;
    v11 = 9373 * v9 + v6 + 1024;
    v12 = -11586 * v9 + v6 + 1024;
    v13 = v7 - v8;
    v14 = v7 + v8;
    v80 = v11 + 374 * v13 + 10958 * v14;
    v15 = v10 + 374 * v13 + 11795 * v7 - 10958 * v14;
    v69 = -3271 * v13 + v11 - 4482 * v14;
    v16 = v10 + -3271 * v13 + 4482 * v14 - 11795 * v7;
    v17 = v10 + 2896 * v13 + 6476 * v14;
    v18 = 2896 * v13 + v11 - 6476 * v14;
    v19 = v12 + 5792 * v13;
    v71 = v12 - 11584 * v13;
    v20 = coef_block[v5 + 8] * (__int64)dct_table[v5 + 8];
    v21 = coef_block[v5 + 24] * (__int64)dct_table[v5 + 24];
    v22 = coef_block[v5 + 56] * (__int64)dct_table[v5 + 56];
    v23 = 6810 * (v21 - v22 + v20);
    v78 = v23 + 4209 * v20;
    v82 = v23 - 17828 * (v21 - v22);
    v24 = -6810 * v21;
    v25 = -11018 * v21;
    v77 = -11018 * v21;
    v26 = 10033 * coef_block[v5 + 40] * (__int64)dct_table[v5 + 40];
    v27 = v26 + 11522 * (v20 - v22);
    v28 = v27 + 20131 * v22 - v25;
    v29 = v27 + v24 - 9113 * v20;
    v30 = 10033 * (v20 - v22) - v26;
    v31 = v24 + 3897 * v20 - v26;
    v32 = v22 + v20;
    v33 = 4712 * v32 + v31;
    v34 = 4712 * v32 + -7121 * v22 + v77 + v26;
    v86[v5] = (unsigned __int64)(v28 + v80) >> 11;
    v86[v5 + 112] = (unsigned __int64)(v80 - v28) >> 11;
    v86[v5 + 8] = (unsigned __int64)(v78 + v17) >> 11;
    v86[v5 + 104] = (unsigned __int64)(v17 - v78) >> 11;
    v86[v5 + 16] = (unsigned __int64)(v30 + v19) >> 11;
    v86[v5 + 96] = (unsigned __int64)(v19 - v30) >> 11;
    v86[v5 + 24] = (unsigned __int64)(v33 + v15) >> 11;
    v86[v5 + 88] = (unsigned __int64)(v15 - v33) >> 11;
    v86[v5 + 32] = (unsigned __int64)(v82 + v18) >> 11;
    v86[v5 + 80] = (unsigned __int64)(v18 - v82) >> 11;
    v86[v5 + 40] = (unsigned __int64)(v34 + v69) >> 11;
    v86[v5 + 72] = (unsigned __int64)(v69 - v34) >> 11;
    v86[v5 + 48] = (unsigned __int64)(v29 + v16) >> 11;
    v86[v5 + 64] = (unsigned __int64)(v16 - v29) >> 11;
    v86[v5++ + 56] = v71 >> 11;
  }
  while ( (_DWORD)v5 != 8 );
  for ( i = 0; i != 120; i += 8LL )
  {
    v36 = v86[i + 1];
    v37 = v86[i + 2];
    v38 = v86[i + 4];
    v39 = v86[i + 6];
    v40 = v86[i] << 13;
    v41 = v40 - 3580 * v39 + 0x20000;
    v42 = 9373 * v39 + v40 + 0x20000;
    v43 = v37 - v38;
    v44 = -11586 * v39 + v40 + 0x20000;
    v45 = v37 + v38;
    v46 = 4482 * v45 - 11795 * v37;
    v70 = v42 + 10958 * v45 + 374 * v43;
    v47 = 374 * v43 + 11795 * v37 - 10958 * v45;
    v72 = -3271 * v43 + v42 - 4482 * v45;
    v45 *= 6476;
    v48 = v41 + 2896 * v43 + v45;
    v75 = v44 + 5792 * v43;
    v49 = v42 - v45;
    v83 = v44 - 11584 * v43;
    v50 = v86[i + 3];
    v51 = v41 + v47;
    v52 = v86[i + 7];
    v53 = v41 + -3271 * v43 + v46;
    v54 = 6810 * (v50 - v52 + v36);
    v55 = v54 + 4209 * v36;
    v79 = v54 - 17828 * (v50 - v52);
    v56 = -6810 * v50;
    v57 = -11018 * v50;
    v58 = 2896 * v43 + v49;
    v59 = 10033 * v86[i + 5];
    v60 = v59 + 11522 * (v36 - v52);
    v61 = v60 + 20131 * v52 - v57;
    v81 = v60 + v56 - 9113 * v36;
    v62 = v56 + 3897 * v36 - v59;
    v63 = 10033 * (v36 - v52) - v59;
    v64 = -7121 * v52 + v57 + v59;
    v65 = 4712 * (v52 + v36);
    v66 = v65 + v62;
    v67 = v65 + v64;
    v68 = output_buf[i / 8];
    v68[output_col] = sample_range_limit[(((unsigned int)(v61 + v70) >> 18) & 0x3FF) + 128];
    v68[output_col + 14] = sample_range_limit[(((unsigned int)(v70 - v61) >> 18) & 0x3FF) + 128];
    v68[output_col + 1] = sample_range_limit[(((unsigned int)(v55 + v48) >> 18) & 0x3FF) + 128];
    v68[output_col + 13] = sample_range_limit[(((unsigned int)(v48 - v55) >> 18) & 0x3FF) + 128];
    v68[output_col + 2] = sample_range_limit[(((unsigned int)(v63 + v75) >> 18) & 0x3FF) + 128];
    v68[output_col + 12] = sample_range_limit[(((unsigned int)(v75 - v63) >> 18) & 0x3FF) + 128];
    v68[output_col + 3] = sample_range_limit[(((unsigned int)(v66 + v51) >> 18) & 0x3FF) + 128];
    v68[output_col + 11] = sample_range_limit[(((unsigned int)(v51 - v66) >> 18) & 0x3FF) + 128];
    v68[output_col + 4] = sample_range_limit[(((unsigned int)(v79 + v58) >> 18) & 0x3FF) + 128];
    v68[output_col + 10] = sample_range_limit[(((unsigned int)(v58 - v79) >> 18) & 0x3FF) + 128];
    v68[output_col + 5] = sample_range_limit[(((unsigned int)(v67 + v72) >> 18) & 0x3FF) + 128];
    v68[output_col + 9] = sample_range_limit[(((unsigned int)(v72 - v67) >> 18) & 0x3FF) + 128];
    v68[output_col + 6] = sample_range_limit[(((unsigned int)(v81 + v53) >> 18) & 0x3FF) + 128];
    v68[output_col + 8] = sample_range_limit[(((unsigned int)(v53 - v81) >> 18) & 0x3FF) + 128];
    v68[output_col + 7] = sample_range_limit[((v83 >> 18) & 0x3FF) + 128];
  }
}


// Address: 0x2149fa0 | Name: jpeg_idct_16x16
void __fastcall jpeg_idct_16x16(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r15
  __int64 v11; // r10
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rbp
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r10
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // r11
  __int64 v30; // rbp
  __int64 v31; // r14
  __int64 v32; // rcx
  __int64 v33; // r13
  __int64 v34; // r15
  __int64 v35; // r12
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rbp
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rdi
  __int64 v42; // r11
  __int64 v43; // r9
  __int64 v44; // rdi
  __int64 v45; // r15
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rbp
  __int64 v49; // rdi
  __int64 v50; // r14
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rbx
  __int64 v55; // rax
  __int64 v56; // r8
  int v57; // edi
  int v58; // eax
  int v59; // ecx
  int v60; // r9d
  int v61; // r10d
  int v62; // ecx
  int v63; // edx
  int v64; // esi
  int v65; // r14d
  int v66; // ebp
  int v67; // ecx
  int v68; // ebx
  int v69; // edi
  int v70; // eax
  int v71; // ecx
  int v72; // esi
  int v73; // ebp
  int v74; // edx
  int v75; // edi
  int v76; // eax
  int v77; // r13d
  int v78; // esi
  int v79; // ecx
  int v80; // ebp
  int v81; // r14d
  int v82; // ecx
  int v83; // r9d
  int v84; // r10d
  int v85; // r12d
  int v86; // r15d
  int v87; // eax
  int v88; // ebx
  int v89; // ecx
  int v90; // edx
  int v91; // esi
  int v92; // edx
  int v93; // r12d
  int v94; // r11d
  int v95; // ebp
  int v96; // r15d
  int v97; // r9d
  int v98; // r14d
  int v99; // r15d
  int v100; // eax
  int v101; // edx
  __int64 v102; // rcx
  int v104; // [rsp+0h] [rbp-2ACh]
  int v106; // [rsp+4h] [rbp-2A8h]
  int v107; // [rsp+4h] [rbp-2A8h]
  __int64 v108; // [rsp+Ch] [rbp-2A0h]
  int v109; // [rsp+Ch] [rbp-2A0h]
  __int64 v110; // [rsp+14h] [rbp-298h]
  int v111; // [rsp+14h] [rbp-298h]
  __int64 v112; // [rsp+1Ch] [rbp-290h]
  int v113; // [rsp+1Ch] [rbp-290h]
  __int64 v114; // [rsp+24h] [rbp-288h]
  int v115; // [rsp+24h] [rbp-288h]
  __int64 v116; // [rsp+2Ch] [rbp-280h]
  int v117; // [rsp+2Ch] [rbp-280h]
  int *dct_table; // [rsp+34h] [rbp-278h]
  int v119; // [rsp+34h] [rbp-278h]
  __int64 v120; // [rsp+3Ch] [rbp-270h]
  __int64 v121; // [rsp+3Ch] [rbp-270h]
  __int64 v122; // [rsp+44h] [rbp-268h]
  int v123; // [rsp+44h] [rbp-268h]
  __int64 v124; // [rsp+4Ch] [rbp-260h]
  int v125; // [rsp+4Ch] [rbp-260h]
  int v126; // [rsp+58h] [rbp-254h]
  __int64 v127; // [rsp+5Ch] [rbp-250h]
  JSAMPLE *sample_range_limit; // [rsp+64h] [rbp-248h]
  _DWORD v130[142]; // [rsp+74h] [rbp-238h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v5 = 0;
  do
  {
    v6 = (coef_block[v5] * (__int64)dct_table[v5]) << 13;
    v7 = coef_block[v5 + 32] * (__int64)dct_table[v5 + 32];
    v8 = 10703 * v7;
    v7 *= 4433;
    v9 = v8 + v6 + 1024;
    v10 = v6 + 1024 - v8;
    v11 = v7 + v6 + 1024;
    v12 = v6 + 1024 - v7;
    v13 = coef_block[v5 + 16] * (__int64)dct_table[v5 + 16];
    v14 = coef_block[v5 + 48] * (__int64)dct_table[v5 + 48];
    v15 = 7373 * v13;
    v16 = -4926 * v13;
    v17 = v13 - v14;
    v18 = 2260 * v17;
    v17 *= 11363;
    v19 = v17 + 20995 * v14;
    v20 = v18 + v15;
    v21 = v17 + v16;
    v22 = v18 - 4176 * v14;
    v120 = v19 + v9;
    v116 = v9 - v19;
    v122 = v20 + v11;
    v114 = v11 - v20;
    v124 = v21 + v12;
    v112 = v12 - v21;
    v108 = v22 + v10;
    v110 = v10 - v22;
    v23 = coef_block[v5 + 8] * (__int64)dct_table[v5 + 8];
    v24 = coef_block[v5 + 24] * (__int64)dct_table[v5 + 24];
    v25 = coef_block[v5 + 40] * (__int64)dct_table[v5 + 40];
    v26 = coef_block[v5 + 56] * (__int64)dct_table[v5 + 56];
    v27 = 11086 * (v24 + v23);
    v28 = 10217 * (v25 + v23);
    v29 = v28 + v27 - 18730 * v23;
    v30 = 1136 * (v25 + v24);
    v31 = v28 + v30 - 9222 * v25;
    v32 = 5461 * (v25 + v23);
    v33 = 3363 * (v23 - v24);
    v34 = v32 + v33 - 15038 * v23;
    v35 = 11529 * (v25 - v24);
    v36 = v32 + v35 - 6278 * v25;
    v37 = v30 + v27 + 589 * v24;
    v38 = 16154 * v24;
    v39 = v26 + v24;
    v40 = -5461 * v39 + v37;
    v41 = 8956 * (v26 + v23);
    v42 = v41 + v29;
    v43 = v41 + -5461 * v39 + 8728 * v26;
    v44 = 7350 * (v23 - v26);
    v45 = v44 + v34;
    v46 = -10217 * v39;
    v47 = v44 + -10217 * v39 + 25733 * v26;
    v48 = v46 + v35 + v33 + v38;
    v49 = -11086 * (v26 + v25);
    v50 = v49 + v31;
    v51 = v49 + v43;
    v52 = 3363 * (v26 - v25);
    v53 = v52 + v47;
    v54 = v52 + v36;
    v130[v5] = (unsigned __int64)(v42 + v120) >> 11;
    v130[v5 + 120] = (unsigned __int64)(v120 - v42) >> 11;
    v130[v5 + 8] = (unsigned __int64)(v40 + v122) >> 11;
    v130[v5 + 112] = (unsigned __int64)(v122 - v40) >> 11;
    v130[v5 + 16] = (unsigned __int64)(v50 + v124) >> 11;
    v130[v5 + 104] = (unsigned __int64)(v124 - v50) >> 11;
    v130[v5 + 24] = (unsigned __int64)(v51 + v108) >> 11;
    v130[v5 + 96] = (unsigned __int64)(v108 - v51) >> 11;
    v130[v5 + 32] = (unsigned __int64)(v53 + v110) >> 11;
    v130[v5 + 88] = (unsigned __int64)(v110 - v53) >> 11;
    v130[v5 + 40] = (unsigned __int64)(v54 + v112) >> 11;
    v130[v5 + 80] = (unsigned __int64)(v112 - v54) >> 11;
    v130[v5 + 48] = (unsigned __int64)(v114 + v48) >> 11;
    v130[v5 + 72] = (unsigned __int64)(v114 - v48) >> 11;
    v130[v5 + 56] = (unsigned __int64)(v45 + v116) >> 11;
    v130[v5++ + 64] = (unsigned __int64)(v116 - v45) >> 11;
  }
  while ( (_DWORD)v5 != 8 );
  v127 = output_col;
  v55 = 0;
  do
  {
    v56 = v55;
    v57 = v130[v55] << 13;
    v58 = v130[v55 + 4];
    v57 += 0x20000;
    v59 = 10703 * v58;
    v58 *= 4433;
    v60 = v57 + v59;
    v61 = v57 - v59;
    v62 = v130[v56 + 2];
    v63 = v130[v56 + 6];
    v64 = 7373 * v62;
    v65 = v57 + v58;
    v66 = -4926 * v62;
    v67 = v62 - v63;
    v68 = 2260 * v67;
    v69 = v57 - v58;
    v70 = 11363 * v67;
    v71 = 11363 * v67 + 20995 * v63;
    v72 = v68 + v64;
    v73 = v70 + v66;
    v74 = v68 - 4176 * v63;
    v109 = v71 + v60;
    v125 = v60 - v71;
    v111 = v72 + v65;
    v123 = v65 - v72;
    v113 = v69 + v73;
    v75 = v69 - v73;
    v76 = v130[v56 + 1];
    v77 = v130[v56 + 3];
    v115 = v74 + v61;
    v78 = v130[v56 + 5];
    v121 = v56;
    v117 = v61 - v74;
    v106 = 11086 * (v76 + v77);
    v79 = 10217 * (v78 + v76);
    v80 = v79 + v106 - 18730 * v76;
    v126 = 1136 * (v78 + v77);
    v81 = v79 + v126 - 9222 * v78;
    v82 = v130[v56 + 7];
    v104 = v82 + v76;
    LODWORD(v56) = v76 - v82;
    v83 = 5461 * (v78 + v76);
    v119 = 3363 * (v76 - v77);
    v84 = v119 - 15038 * v76;
    v85 = v82;
    v86 = 8728 * v82;
    v87 = 25733 * v82;
    v88 = v82 + v78;
    v89 = v82 - v78;
    v90 = -6278 * v78;
    v91 = 11529 * (v78 - v77);
    v92 = v83 + v91 + v90;
    v93 = v77 + v85;
    v94 = -5461 * v93 + v126 + v106 + 589 * v77;
    v95 = 8956 * v104 + v80;
    v96 = 8956 * v104 + -5461 * v93 + v86;
    LODWORD(v56) = 7350 * v56;
    v107 = v56 + v83 + v84;
    v93 *= -10217;
    v97 = v93 + v91 + v119 + 16154 * v77;
    v98 = -11086 * v88 + v81;
    v99 = -11086 * v88 + v96;
    v89 *= 3363;
    v100 = v89 + v56 + v93 + v87;
    v101 = v89 + v92;
    v102 = *(__int64 *)((char *)output_buf + v121);
    *(_BYTE *)(v102 + v127) = sample_range_limit[(((unsigned int)(v109 + v95) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 15) = sample_range_limit[(((unsigned int)(v109 - v95) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 1) = sample_range_limit[(((unsigned int)(v94 + v111) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 14) = sample_range_limit[(((unsigned int)(v111 - v94) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 2) = sample_range_limit[(((unsigned int)(v98 + v113) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 13) = sample_range_limit[(((unsigned int)(v113 - v98) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 3) = sample_range_limit[(((unsigned int)(v99 + v115) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 12) = sample_range_limit[(((unsigned int)(v115 - v99) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 4) = sample_range_limit[(((unsigned int)(v100 + v117) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 11) = sample_range_limit[(((unsigned int)(v117 - v100) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 5) = sample_range_limit[(((unsigned int)(v101 + v75) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 10) = sample_range_limit[(((unsigned int)(v75 - v101) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 6) = sample_range_limit[(((unsigned int)(v97 + v123) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 9) = sample_range_limit[(((unsigned int)(v123 - v97) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 7) = sample_range_limit[(((unsigned int)(v107 + v125) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v102 + v127 + 8) = sample_range_limit[(((unsigned int)(v125 - v107) >> 18) & 0x3FF) + 128];
    v55 = v121 + 8;
  }
  while ( v121 != 120 );
}


// Address: 0x214a750 | Name: jpeg_idct_16x8
void __fastcall jpeg_idct_16x8(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r11
  unsigned int v6; // ecx
  __int64 v7; // rdi
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  JCOEF v10; // ax
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rbp
  __int64 v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // r14
  __int64 v19; // rbx
  __int64 v20; // r13
  __int64 v21; // r14
  __int64 v22; // r12
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r11
  __int64 v27; // rsi
  __int64 v28; // r10
  __int64 v29; // r9
  __int64 v30; // r15
  __int64 v31; // rbp
  __int64 v32; // r10
  __int64 v33; // rsi
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rbp
  __int64 v37; // rax
  __int64 v38; // r8
  int v39; // r11d
  int v40; // eax
  int v41; // ecx
  int v42; // r9d
  int v43; // r10d
  int v44; // ecx
  int v45; // edx
  int v46; // esi
  int v47; // r14d
  int v48; // ebp
  int v49; // ecx
  int v50; // ebx
  int v51; // r11d
  int v52; // eax
  int v53; // ecx
  int v54; // esi
  int v55; // ebp
  int v56; // edx
  int v57; // r11d
  int v58; // eax
  int v59; // r13d
  int v60; // esi
  int v61; // ecx
  int v62; // ebp
  int v63; // r14d
  int v64; // ecx
  int v65; // r9d
  int v66; // r12d
  int v67; // r15d
  int v68; // edi
  int v69; // ebx
  int v70; // ecx
  int v71; // edx
  int v72; // r10d
  int v73; // esi
  int v74; // edx
  int v75; // r12d
  int v76; // eax
  int v77; // ebp
  int v78; // r15d
  int v79; // r9d
  int v80; // r14d
  int v81; // r15d
  int v82; // edi
  int v83; // edx
  __int64 v84; // rcx
  char *dct_table; // [rsp+0h] [rbp-1A8h]
  int v86; // [rsp+0h] [rbp-1A8h]
  int v88; // [rsp+8h] [rbp-1A0h]
  int v89; // [rsp+10h] [rbp-198h]
  int v90; // [rsp+18h] [rbp-190h]
  int v91; // [rsp+20h] [rbp-188h]
  int v92; // [rsp+28h] [rbp-180h]
  int v93; // [rsp+34h] [rbp-174h]
  int v94; // [rsp+38h] [rbp-170h]
  int v95; // [rsp+3Ch] [rbp-16Ch]
  JSAMPLE *v96; // [rsp+40h] [rbp-168h]
  __int64 v97; // [rsp+48h] [rbp-160h]
  __int64 v99; // [rsp+58h] [rbp-150h]
  int v100; // [rsp+60h] [rbp-148h]
  int v101; // [rsp+68h] [rbp-140h]
  _DWORD v102[78]; // [rsp+70h] [rbp-138h] BYREF

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (char *)compptr->dct_table;
  v6 = 9;
  v7 = 0;
  v96 = sample_range_limit;
  do
  {
    v10 = coef_block[v7 + 16];
    if ( !((unsigned __int16)v10 | (unsigned __int16)coef_block[v7 + 8]) )
    {
      if ( !coef_block[v7 + 24]
        && !coef_block[v7 + 32]
        && !coef_block[v7 + 40]
        && !coef_block[v7 + 48]
        && !coef_block[v7 + 56] )
      {
        LODWORD(v8) = 4 * *(_DWORD *)&dct_table[1 * v7] * coef_block[v7];
        v102[v7] = v8;
        v102[v7 + 8] = v8;
        v102[v7 + 16] = v8;
        v102[v7 + 24] = v8;
        v102[v7 + 32] = v8;
        v102[v7 + 40] = v8;
        v102[v7 + 48] = v8;
        v9 = 56;
        goto LABEL_11;
      }
      v10 = 0;
    }
    v11 = *(int *)&dct_table[1 * v7 + 64] * (__int64)v10;
    v12 = coef_block[v7 + 48] * (__int64)*(int *)&dct_table[1 * v7 + 192];
    v13 = 4433 * (v12 + v11);
    v14 = v13 + 6270 * v11;
    v15 = v13 - 15137 * v12;
    v16 = (coef_block[v7] * (__int64)*(int *)&dct_table[1 * v7]) << 13;
    v17 = (coef_block[v7 + 32] * (__int64)*(int *)&dct_table[1 * v7 + 128]) << 13;
    v18 = v17 + v16 + 1024;
    v19 = (v16 | 0x400) - v17;
    v20 = v18 + v14;
    v21 = v18 - v14;
    v22 = v19 + v15;
    v23 = v19 - v15;
    v24 = coef_block[v7 + 56] * (__int64)*(int *)&dct_table[1 * v7 + 224];
    v25 = coef_block[v7 + 40] * (__int64)*(int *)&dct_table[1 * v7 + 160];
    v26 = coef_block[v7 + 24] * (__int64)*(int *)&dct_table[1 * v7 + 96];
    v27 = coef_block[v7 + 8] * (__int64)*(int *)&dct_table[1 * v7 + 32];
    v28 = 9633 * (v27 + v25 + v26 + v24);
    v29 = v28 - 16069 * (v26 + v24);
    v30 = v28 - 3196 * (v27 + v25);
    v31 = -7373 * (v27 + v24);
    v32 = v29 + v31 + 2446 * v24;
    v33 = v30 + v31 + 12299 * v27;
    v34 = -20995 * (v26 + v25);
    v35 = v30 + v34 + 16819 * v25;
    v36 = v29 + v34 + 25172 * v26;
    v102[v7] = (unsigned __int64)(v33 + v20) >> 11;
    v102[v7 + 56] = (unsigned __int64)(v20 - v33) >> 11;
    v102[v7 + 8] = (unsigned __int64)(v22 + v36) >> 11;
    v102[v7 + 48] = (unsigned __int64)(v22 - v36) >> 11;
    v102[v7 + 16] = (unsigned __int64)(v35 + v23) >> 11;
    v102[v7 + 40] = (unsigned __int64)(v23 - v35) >> 11;
    v102[v7 + 24] = (unsigned __int64)(v32 + v21) >> 11;
    v8 = (unsigned __int64)(v21 - v32) >> 11;
    v9 = 32;
LABEL_11:
    v102[v9 + v7] = v8;
    --v6;
    ++v7;
  }
  while ( v6 > 1 );
  v97 = output_col;
  v37 = 0;
  do
  {
    v38 = v37;
    v39 = v102[v37] << 13;
    v40 = v102[v37 + 4];
    v39 += 0x20000;
    v41 = 10703 * v40;
    v40 *= 4433;
    v42 = v39 + v41;
    v43 = v39 - v41;
    v44 = v102[v38 + 2];
    v45 = v102[v38 + 6];
    v46 = 7373 * v44;
    v47 = v39 + v40;
    v48 = -4926 * v44;
    v49 = v44 - v45;
    v50 = 2260 * v49;
    v51 = v39 - v40;
    v52 = 11363 * v49;
    v53 = 11363 * v49 + 20995 * v45;
    v54 = v50 + v46;
    v55 = v52 + v48;
    v56 = v50 - 4176 * v45;
    v90 = v53 + v42;
    v101 = v42 - v53;
    v91 = v54 + v47;
    v100 = v47 - v54;
    v92 = v51 + v55;
    v57 = v51 - v55;
    v58 = v102[v38 + 1];
    v59 = v102[v38 + 3];
    v88 = v56 + v43;
    v60 = v102[v38 + 5];
    v99 = v38;
    v86 = v43 - v56;
    v89 = 11086 * (v58 + v59);
    v61 = 10217 * (v60 + v58);
    v62 = v61 + v89 - 18730 * v58;
    v93 = 1136 * (v60 + v59);
    v63 = v61 + v93 - 9222 * v60;
    v64 = v102[v38 + 7];
    v94 = v64 + v58;
    LODWORD(v38) = v58 - v64;
    v65 = 5461 * (v60 + v58);
    v95 = 3363 * (v58 - v59);
    v66 = v64;
    v67 = 8728 * v64;
    v68 = 25733 * v64;
    v69 = v64 + v60;
    v70 = v64 - v60;
    v71 = -6278 * v60;
    v72 = v65 + v95 - 15038 * v58;
    v73 = 11529 * (v60 - v59);
    v74 = v65 + v73 + v71;
    v75 = v59 + v66;
    v76 = -5461 * v75 + v93 + v89 + 589 * v59;
    v77 = 8956 * v94 + v62;
    v78 = 8956 * v94 + -5461 * v75 + v67;
    LODWORD(v38) = 7350 * v38;
    v75 *= -10217;
    v79 = v75 + v73 + v95 + 16154 * v59;
    v80 = -11086 * v69 + v63;
    v81 = -11086 * v69 + v78;
    v70 *= 3363;
    v82 = v70 + v38 + v75 + v68;
    v83 = v70 + v74;
    v84 = *(__int64 *)((char *)output_buf + v99);
    *(_BYTE *)(v84 + v97) = v96[(((unsigned int)(v90 + v77) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 15) = v96[(((unsigned int)(v90 - v77) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 1) = v96[(((unsigned int)(v76 + v91) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 14) = v96[(((unsigned int)(v91 - v76) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 2) = v96[(((unsigned int)(v80 + v92) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 13) = v96[(((unsigned int)(v92 - v80) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 3) = v96[(((unsigned int)(v81 + v88) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 12) = v96[(((unsigned int)(v88 - v81) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 4) = v96[(((unsigned int)(v82 + v86) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 11) = v96[(((unsigned int)(v86 - v82) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 5) = v96[(((unsigned int)(v83 + v57) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 10) = v96[(((unsigned int)(v57 - v83) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 6) = v96[(((unsigned int)(v79 + v100) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 9) = v96[(((unsigned int)(v100 - v79) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 7) = v96[(((unsigned int)(v38 + v72 + v101) >> 18) & 0x3FF) + 128];
    *(_BYTE *)(v84 + v97 + 8) = v96[(((unsigned int)(v101 - (v38 + v72)) >> 18) & 0x3FF) + 128];
    v37 = v99 + 8;
  }
  while ( v99 != 56 );
}


// Address: 0x214ae00 | Name: jpeg_idct_14x7
void __fastcall jpeg_idct_14x7(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r8
  int *dct_table; // r10
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // r9
  __int64 v13; // r14
  __int64 v14; // r13
  __int64 v15; // r11
  __int64 v16; // rbx
  __int64 v17; // r12
  unsigned __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // r11
  __int64 v23; // r14
  __int64 v24; // rax
  __int64 v25; // rbp
  __int64 v26; // r11
  __int64 v27; // rax
  __int64 v28; // r11
  __int64 v29; // rbp
  __int64 v30; // rdi
  __int64 v31; // r12
  unsigned __int64 i; // r11
  int v33; // r13d
  int v34; // ecx
  int v35; // edx
  int v36; // esi
  int v37; // r9d
  int v38; // ebp
  int v39; // edi
  int v40; // ebx
  int v41; // ecx
  int v42; // edx
  int v43; // eax
  int v44; // ebx
  int v45; // ebp
  int v46; // ebx
  int v47; // edi
  int v48; // edx
  int v49; // eax
  int v50; // r14d
  int v51; // r10d
  int v52; // ecx
  int v53; // eax
  int v54; // edx
  int v55; // r14d
  int v56; // r10d
  int v57; // r9d
  int v58; // esi
  int v59; // ebx
  int v60; // r15d
  int v61; // ebx
  int v62; // edx
  int v63; // edi
  int v64; // esi
  int v65; // edx
  int v66; // r9d
  int v67; // r15d
  int v68; // edi
  int v69; // r9d
  int v70; // ecx
  int v71; // ebx
  unsigned int v72; // r13d
  unsigned int v73; // r15d
  unsigned int v74; // r14d
  unsigned int v75; // esi
  unsigned int v76; // ebx
  unsigned int v77; // ebp
  unsigned int v78; // edx
  unsigned int v79; // r10d
  unsigned int v80; // ecx
  unsigned int v81; // r9d
  JSAMPROW v82; // rdi
  int v84; // [rsp+0h] [rbp-150h]
  unsigned int v85; // [rsp+0h] [rbp-150h]
  int v86; // [rsp+8h] [rbp-148h]
  unsigned int v87; // [rsp+8h] [rbp-148h]
  int v88; // [rsp+10h] [rbp-140h]
  unsigned int v89; // [rsp+10h] [rbp-140h]
  int v90; // [rsp+18h] [rbp-138h]
  unsigned int v91; // [rsp+18h] [rbp-138h]
  int v93; // [rsp+28h] [rbp-128h]
  int v94; // [rsp+30h] [rbp-120h]
  _DWORD v95[70]; // [rsp+38h] [rbp-118h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v7 = 0;
  do
  {
    v8 = (coef_block[v7] * (__int64)dct_table[v7]) << 13;
    v9 = coef_block[v7 + 16] * (__int64)dct_table[v7 + 16];
    v10 = coef_block[v7 + 32] * (__int64)dct_table[v7 + 32];
    v11 = coef_block[v7 + 48] * (__int64)dct_table[v7 + 48];
    v12 = 7223 * (v10 - v11);
    v13 = 2578 * (v9 - v10);
    v14 = v12 + v13 + v8 - 15083 * v10 + 1024;
    v15 = 10438 * (v11 + v9) + v8 + 1024;
    v16 = v15 + v12 - 637 * v11;
    v17 = v15 + v13 - 20239 * v9;
    v18 = 11585 * (v10 - (v11 + v9)) + v8 + 1024;
    v19 = coef_block[v7 + 8] * (__int64)dct_table[v7 + 8];
    v20 = coef_block[v7 + 24] * (__int64)dct_table[v7 + 24];
    v21 = coef_block[v7 + 40] * (__int64)dct_table[v7 + 40];
    v22 = 7663 * (v20 + v19);
    v23 = v21 + v19;
    v24 = 1395 * (v19 - v20);
    v25 = v22 - v24;
    v26 = v24 + v22;
    v27 = -11295 * (v21 + v20);
    v28 = v27 + v26;
    v29 = 5027 * v23 + v25;
    v30 = v27 + 5027 * v23 + 15326 * v21;
    v95[v7] = (unsigned __int64)(v16 + v29) >> 11;
    v95[v7 + 48] = (unsigned __int64)(v16 - v29) >> 11;
    v95[v7 + 8] = (unsigned __int64)(v28 + v14) >> 11;
    v95[v7 + 40] = (unsigned __int64)(v14 - v28) >> 11;
    v95[v7 + 16] = (unsigned __int64)(v30 + v17) >> 11;
    v95[v7 + 32] = (unsigned __int64)(v17 - v30) >> 11;
    v95[v7++ + 24] = v18 >> 11;
  }
  while ( (_DWORD)v7 != 8 );
  v31 = output_col;
  for ( i = 0; i != 56; i += 8LL )
  {
    v33 = v95[i + 3];
    v34 = v95[i] << 13;
    v35 = v95[i + 4];
    v36 = v34 + 10438 * v35 + 0x20000;
    v37 = v34 + 2578 * v35 + 0x20000;
    v38 = v34 - 7223 * v35 + 0x20000;
    v39 = v95[i + 2];
    v40 = v95[i + 6];
    v84 = v34 - 11586 * v35 + 0x20000;
    v41 = 9058 * (v40 + v39);
    v42 = v41 + 2237 * v39;
    v43 = v41 - 14084 * v40;
    v44 = 5027 * v39 - 11295 * v40;
    v90 = v42 + v36;
    v88 = v44 + v38;
    v94 = v36 - v42;
    v45 = v38 - v44;
    v46 = v95[i + 1];
    v47 = v95[i + 5];
    v86 = v43 + v37;
    v48 = 10935 * (v46 + v33);
    v93 = v37 - v43;
    v49 = 9810 * (v47 + v46);
    v50 = v48 - 3474 * v33;
    v51 = v49 - 19447 * v47;
    v52 = v49 + v48 - 9232 * v46;
    v53 = v95[i + 7] << 13;
    v54 = -1297 * (v47 + v33) - v53;
    v55 = v54 + v50;
    v56 = v54 + v51;
    v57 = 6164 * (v47 + v46);
    v58 = -8693 * v46;
    v59 = v46 - v33;
    v60 = 3826 * v59;
    v61 = v59 - v47;
    v62 = -13850 * v47;
    v63 = 11512 * (v47 - v33);
    v64 = v57 + v58;
    v65 = v57 + v63 + v53 + v62;
    v66 = v63 + 5529 * v33;
    v67 = v60 - v53;
    v68 = v67 + v64;
    v69 = v67 + v66;
    v70 = v53 + v52;
    v71 = v53 + (v61 << 13);
    v72 = v70 + v90;
    v91 = v90 - v70;
    v73 = v55 + v86;
    v87 = v86 - v55;
    v74 = v56 + v88;
    v89 = v88 - v56;
    v75 = v71 + v84;
    v85 = v84 - v71;
    v76 = v65 + v45;
    v77 = v45 - v65;
    v78 = v69 + v93;
    v79 = v93 - v69;
    v80 = v68 + v94;
    v81 = v94 - v68;
    v82 = output_buf[i / 8];
    v82[v31] = sample_range_limit[((v72 >> 18) & 0x3FF) + 128];
    v82[v31 + 13] = sample_range_limit[((v91 >> 18) & 0x3FF) + 128];
    v82[v31 + 1] = sample_range_limit[((v73 >> 18) & 0x3FF) + 128];
    v82[v31 + 12] = sample_range_limit[((v87 >> 18) & 0x3FF) + 128];
    v82[v31 + 2] = sample_range_limit[((v74 >> 18) & 0x3FF) + 128];
    v82[v31 + 11] = sample_range_limit[((v89 >> 18) & 0x3FF) + 128];
    v82[v31 + 3] = sample_range_limit[((v75 >> 18) & 0x3FF) + 128];
    v82[v31 + 10] = sample_range_limit[((v85 >> 18) & 0x3FF) + 128];
    v82[v31 + 4] = sample_range_limit[((v76 >> 18) & 0x3FF) + 128];
    v82[v31 + 9] = sample_range_limit[((v77 >> 18) & 0x3FF) + 128];
    v82[v31 + 5] = sample_range_limit[((v78 >> 18) & 0x3FF) + 128];
    v82[v31 + 8] = sample_range_limit[((v79 >> 18) & 0x3FF) + 128];
    v82[v31 + 6] = sample_range_limit[((v80 >> 18) & 0x3FF) + 128];
    v82[v31 + 7] = sample_range_limit[((v81 >> 18) & 0x3FF) + 128];
  }
}


// Address: 0x214b310 | Name: jpeg_idct_12x6
void __fastcall jpeg_idct_12x6(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r15
  int *dct_table; // r9
  __int64 v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // r14
  unsigned __int64 v11; // r11
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rbp
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r10
  __int64 v19; // rdi
  __int64 v20; // rcx
  unsigned __int64 v21; // r13
  int v22; // r11d
  int v23; // eax
  int v24; // edx
  int v25; // esi
  int v26; // ebx
  int v27; // r8d
  int v28; // ebp
  int v29; // r14d
  int v30; // edi
  int v31; // esi
  int v32; // ebx
  int v33; // r14d
  int v34; // ebp
  int v35; // eax
  int v36; // esi
  int v37; // r15d
  int v38; // edi
  int v39; // ebx
  int v40; // r14d
  int v41; // r8d
  int v42; // r12d
  int v43; // ecx
  int v44; // edx
  int v45; // r14d
  int v46; // ebp
  int v47; // eax
  int v48; // ebx
  int v49; // esi
  int v50; // r10d
  JSAMPROW v51; // rbp
  JSAMPLE *v52; // [rsp+0h] [rbp-130h]
  int v53; // [rsp+8h] [rbp-128h]
  __int64 v55; // [rsp+18h] [rbp-118h]
  int v56; // [rsp+20h] [rbp-110h]
  int v57; // [rsp+28h] [rbp-108h]
  int v58; // [rsp+30h] [rbp-100h]
  _DWORD v59[62]; // [rsp+38h] [rbp-F8h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v7 = 0;
  do
  {
    v8 = (coef_block[v7] * (__int64)dct_table[v7]) << 13;
    v9 = coef_block[v7 + 32] * (__int64)dct_table[v7 + 32];
    v10 = 5793 * v9 + v8 + 1024;
    v11 = (unsigned __int64)(-11586 * v9 + v8 + 1024) >> 11;
    v12 = 10033 * coef_block[v7 + 16] * (__int64)dct_table[v7 + 16];
    v13 = v10 + v12;
    v14 = v10 - v12;
    v15 = coef_block[v7 + 8] * (__int64)dct_table[v7 + 8];
    v16 = coef_block[v7 + 24] * (__int64)dct_table[v7 + 24];
    v17 = coef_block[v7 + 40] * (__int64)dct_table[v7 + 40];
    v18 = 2998 * (v17 + v15);
    v19 = v18 + ((v16 + v15) << 13);
    LODWORD(v15) = v15 - v16 - v17;
    v20 = v18 + ((v17 - v16) << 13);
    v59[v7] = (unsigned __int64)(v19 + v13) >> 11;
    v59[v7 + 40] = (unsigned __int64)(v13 - v19) >> 11;
    v59[v7 + 8] = v11 + 4 * v15;
    v59[v7 + 32] = v11 - 4 * v15;
    v59[v7 + 16] = (unsigned __int64)(v20 + v14) >> 11;
    v59[v7++ + 24] = (unsigned __int64)(v14 - v20) >> 11;
  }
  while ( (_DWORD)v7 != 8 );
  v55 = output_col;
  v21 = 0;
  v52 = sample_range_limit;
  do
  {
    v22 = v59[v21 + 7];
    v23 = v59[v21] << 13;
    v24 = 10033 * v59[v21 + 4];
    v25 = v59[v21 + 2];
    v26 = 11190 * v25;
    v27 = v23 + v24 + 0x20000;
    v28 = v59[v21 + 6] << 13;
    v29 = 2998 * v25;
    v30 = v23 + 0x20000 - v24;
    v31 = (v25 << 13) - v28;
    v56 = v31 + v23 + 0x20000;
    v58 = v23 + 0x20000 - v31;
    v32 = v28 + v26;
    v33 = v29 - v28;
    v34 = v59[v21 + 1];
    v35 = v59[v21 + 3];
    v53 = v32 + v27;
    v36 = v59[v21 + 5];
    v57 = v27 - v32;
    v37 = v33 + v30;
    v38 = v30 - v33;
    v39 = 7053 * (v36 + v34 + v22);
    v40 = v39 + 2139 * (v36 + v34);
    v41 = v40 + 10703 * v35 + 2295 * v34;
    v42 = -8565 * (v22 + v36);
    v43 = v40 + v42 + -4433 * v35 - 12112 * v36;
    v44 = v42 + v39 + 12998 * v22 - 10703 * v35;
    v45 = v39 + -4433 * v35 - 5540 * v34 - 16244 * v22;
    v46 = v34 - v22;
    v47 = v35 - v36;
    v48 = 4433 * (v47 + v46);
    v49 = v48 + 6270 * v46;
    v50 = v48 - 15137 * v47;
    v51 = output_buf[v21 / 8];
    v51[v55] = v52[(((unsigned int)(v41 + v53) >> 18) & 0x3FF) + 128];
    v51[v55 + 11] = v52[(((unsigned int)(v53 - v41) >> 18) & 0x3FF) + 128];
    v51[v55 + 1] = v52[(((unsigned int)(v49 + v56) >> 18) & 0x3FF) + 128];
    v51[v55 + 10] = v52[(((unsigned int)(v56 - v49) >> 18) & 0x3FF) + 128];
    v51[v55 + 2] = v52[(((unsigned int)(v43 + v37) >> 18) & 0x3FF) + 128];
    v51[v55 + 9] = v52[(((unsigned int)(v37 - v43) >> 18) & 0x3FF) + 128];
    v51[v55 + 3] = v52[(((unsigned int)(v44 + v38) >> 18) & 0x3FF) + 128];
    v51[v55 + 8] = v52[(((unsigned int)(v38 - v44) >> 18) & 0x3FF) + 128];
    v51[v55 + 4] = v52[(((unsigned int)(v50 + v58) >> 18) & 0x3FF) + 128];
    v51[v55 + 7] = v52[(((unsigned int)(v58 - v50) >> 18) & 0x3FF) + 128];
    v51[v55 + 5] = v52[(((unsigned int)(v45 + v57) >> 18) & 0x3FF) + 128];
    v51[v55 + 6] = v52[(((unsigned int)(v57 - v45) >> 18) & 0x3FF) + 128];
    v21 += 8LL;
  }
  while ( v21 != 48 );
}


// Address: 0x214b740 | Name: jpeg_idct_10x5
void __fastcall jpeg_idct_10x5(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r14
  int *dct_table; // r9
  __int64 v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r10
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // r11
  __int64 v15; // rdi
  unsigned __int64 v16; // r10
  __int64 v17; // rbx
  __int64 v18; // rbp
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rbp
  unsigned __int64 v22; // r8
  int v23; // ebx
  int v24; // ecx
  int v25; // eax
  int v26; // r13d
  int v27; // r9d
  int v28; // ebp
  int v29; // edx
  int v30; // eax
  int v31; // edi
  int v32; // r10d
  int v33; // esi
  int v34; // ecx
  int v35; // r11d
  int v36; // ebp
  int v37; // edx
  int v38; // r13d
  int v39; // r15d
  int v40; // ebp
  int v41; // r12d
  int v42; // r9d
  int v43; // eax
  int v44; // ecx
  int v45; // edx
  int v46; // r14d
  int v47; // edi
  int v48; // ecx
  int v49; // ebp
  int v50; // ebx
  JSAMPROW v51; // r15
  __int64 v52; // [rsp+0h] [rbp-F0h]
  JSAMPLE *v53; // [rsp+8h] [rbp-E8h]
  _DWORD v55[54]; // [rsp+18h] [rbp-D8h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v7 = 0;
  do
  {
    v8 = (coef_block[v7] * (__int64)dct_table[v7]) << 13;
    v9 = coef_block[v7 + 16] * (__int64)dct_table[v7 + 16];
    v10 = coef_block[v7 + 32] * (__int64)dct_table[v7 + 32];
    v11 = 6476 * (v10 + v9);
    v12 = v9 - v10;
    v13 = v8 + 2896 * v12 + 1024;
    v14 = v13 + v11;
    v15 = v13 - v11;
    v16 = -11584 * v12 + v8 + 1024;
    v17 = coef_block[v7 + 8] * (__int64)dct_table[v7 + 8];
    v18 = coef_block[v7 + 24] * (__int64)dct_table[v7 + 24];
    v19 = 6810 * (v17 + v18);
    v20 = v19 + 4209 * v17;
    v21 = v19 - 17828 * v18;
    v55[v7] = (unsigned __int64)(v20 + v14) >> 11;
    v55[v7 + 32] = (unsigned __int64)(v14 - v20) >> 11;
    v55[v7 + 8] = (unsigned __int64)(v15 + v21) >> 11;
    v55[v7 + 24] = (unsigned __int64)(v15 - v21) >> 11;
    v55[v7++ + 16] = v16 >> 11;
  }
  while ( (_DWORD)v7 != 8 );
  v52 = output_col;
  v22 = 0;
  v53 = sample_range_limit;
  do
  {
    v23 = v55[v22 + 1];
    v24 = v55[v22] << 13;
    v25 = v55[v22 + 4];
    v26 = v24 + 9373 * v25 + 0x20000;
    v27 = -11586 * v25;
    v28 = v55[v22 + 2];
    v29 = v55[v22 + 6];
    v30 = v24 - 3580 * v25 + 0x20000;
    v31 = 6810 * (v29 + v28);
    v32 = v24 + v27 + 0x20000;
    v33 = v31 + 4209 * v28;
    v34 = v31 - 17828 * v29;
    v35 = v33 + v26;
    v36 = v55[v22 + 3];
    v37 = v55[v22 + 7];
    v38 = v26 - v33;
    v39 = v37 + v36;
    v40 = v36 - v37;
    v41 = v34 + v30;
    v42 = v55[v22 + 5] << 13;
    v43 = v30 - v34;
    v44 = 2531 * v40 + v42;
    v45 = v44 + 7791 * v39 + 11443 * v23;
    v46 = v44 + 1812 * v23 - 7791 * v39;
    v47 = ((v23 - v40) << 13) - v42;
    v48 = v42 - 2531 * v40 - (v40 << 12);
    v49 = 10323 * v23 - 4815 * v39 - v48;
    v50 = v48 + 5260 * v23 - 4815 * v39;
    v51 = output_buf[v22 / 8];
    v51[v52] = v53[(((unsigned int)(v45 + v35) >> 18) & 0x3FF) + 128];
    v51[v52 + 9] = v53[(((unsigned int)(v35 - v45) >> 18) & 0x3FF) + 128];
    v51[v52 + 1] = v53[(((unsigned int)(v41 + v49) >> 18) & 0x3FF) + 128];
    v51[v52 + 8] = v53[(((unsigned int)(v41 - v49) >> 18) & 0x3FF) + 128];
    v51[v52 + 2] = v53[(((unsigned int)(v47 + v32) >> 18) & 0x3FF) + 128];
    v51[v52 + 7] = v53[(((unsigned int)(v32 - v47) >> 18) & 0x3FF) + 128];
    v51[v52 + 3] = v53[(((unsigned int)(v50 + v43) >> 18) & 0x3FF) + 128];
    v51[v52 + 6] = v53[(((unsigned int)(v43 - v50) >> 18) & 0x3FF) + 128];
    v51[v52 + 4] = v53[(((unsigned int)(v46 + v38) >> 18) & 0x3FF) + 128];
    v51[v52 + 5] = v53[(((unsigned int)(v38 - v46) >> 18) & 0x3FF) + 128];
    v22 += 8LL;
  }
  while ( v22 != 40 );
}


// Address: 0x214ba90 | Name: jpeg_idct_8x4
void __fastcall jpeg_idct_8x4(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r9
  int *dct_table; // r10
  __int64 v7; // rsi
  int v8; // edi
  int v9; // ebx
  int v10; // r14d
  int v11; // edi
  __int64 v12; // rbx
  __int64 v13; // r15
  __int64 v14; // r11
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // r13
  int v18; // eax
  int v19; // edx
  int v20; // esi
  int v21; // r10d
  int v22; // edi
  int v23; // edx
  int v24; // ebx
  int v25; // eax
  int v26; // esi
  int v27; // r10d
  int v28; // eax
  int v29; // edi
  int v30; // r14d
  int v31; // ebx
  int v32; // edx
  int v33; // r15d
  int v34; // edi
  int v35; // esi
  int v36; // r12d
  int v37; // r9d
  int v38; // ebp
  int v39; // r11d
  int v40; // ebx
  int v41; // esi
  int v42; // ecx
  int v43; // ebx
  int v44; // ebp
  int v45; // r9d
  int v46; // edx
  int v47; // r11d
  int v48; // esi
  unsigned int v49; // r12d
  unsigned int v50; // r14d
  JSAMPROW v51; // rsi
  JSAMPLE *v52; // [rsp+0h] [rbp-C8h]
  _DWORD v54[46]; // [rsp+10h] [rbp-B8h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v7 = 0;
  do
  {
    v8 = dct_table[v7] * coef_block[v7];
    v9 = dct_table[v7 + 16] * coef_block[v7 + 16];
    v10 = v9 + v8;
    v11 = v8 - v9;
    v12 = coef_block[v7 + 8] * (__int64)dct_table[v7 + 8];
    v13 = coef_block[v7 + 24] * (__int64)dct_table[v7 + 24];
    v14 = 4433 * (v13 + v12);
    v15 = (unsigned __int64)(v14 + 6270 * v12 + 1024) >> 11;
    v16 = (unsigned __int64)(-15137 * v13 + v14 + 1024) >> 11;
    v54[v7] = v15 + 4 * v10;
    v54[v7 + 24] = 4 * v10 - v15;
    v54[v7 + 8] = v16 + 4 * v11;
    v54[v7++ + 16] = 4 * v11 - v16;
  }
  while ( (_DWORD)v7 != 8 );
  v17 = 0;
  v52 = sample_range_limit;
  do
  {
    v18 = v54[v17 + 2];
    v19 = v54[v17 + 6];
    v20 = -15137 * v19;
    v21 = 4433 * (v19 + v18);
    v22 = v54[v17] + 16;
    v23 = v54[v17 + 4];
    v24 = v21 + 6270 * v18;
    v25 = (v22 + v23) << 13;
    v26 = v21 + v20;
    v27 = v25 + v24;
    v28 = v25 - v24;
    v29 = (v22 - v23) << 13;
    v30 = v29 + v26;
    v31 = v54[v17 + 7];
    v32 = v54[v17 + 5];
    v33 = v54[v17 + 3];
    v34 = v29 - v26;
    v35 = v54[v17 + 1];
    v36 = v33 + v31;
    v37 = v35 + v32;
    v38 = -7373 * (v35 + v31);
    v39 = v38 + 2446 * v31;
    v40 = v38 + 12299 * v35;
    v41 = 9633 * (v35 + v32 + v36);
    v42 = v41 - 3196 * v37;
    v43 = v42 + v40;
    v44 = v41 - 16069 * v36;
    v45 = -20995 * (v33 + v32);
    v46 = v42 + v45 + 16819 * v32;
    v47 = v44 + v39;
    v48 = v44 + v45 + 25172 * v33;
    v49 = v48 + v30;
    v50 = v30 - v48;
    v51 = output_buf[v17 / 8];
    v51[output_col] = v52[(((unsigned int)(v43 + v27) >> 18) & 0x3FF) + 128];
    v51[output_col + 7] = v52[(((unsigned int)(v27 - v43) >> 18) & 0x3FF) + 128];
    v51[output_col + 1] = v52[((v49 >> 18) & 0x3FF) + 128];
    v51[output_col + 6] = v52[((v50 >> 18) & 0x3FF) + 128];
    v51[output_col + 2] = v52[(((unsigned int)(v46 + v34) >> 18) & 0x3FF) + 128];
    v51[output_col + 5] = v52[(((unsigned int)(v34 - v46) >> 18) & 0x3FF) + 128];
    v51[output_col + 3] = v52[(((unsigned int)(v47 + v28) >> 18) & 0x3FF) + 128];
    v51[output_col + 4] = v52[(((unsigned int)(v28 - v47) >> 18) & 0x3FF) + 128];
    v17 += 8LL;
  }
  while ( v17 != 32 );
}


// Address: 0x214bd30 | Name: jpeg_idct_6x3
void __fastcall jpeg_idct_6x3(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  int *dct_table; // rdi
  _DWORD *v6; // r10
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rax
  unsigned __int64 v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rax
  unsigned __int64 v20; // r14
  __int64 v21; // rbx
  __int64 v22; // rsi
  __int64 v23; // rbx
  __int64 v24; // rax
  unsigned __int64 v25; // r14
  __int64 v26; // rbx
  __int64 v27; // rsi
  __int64 v28; // rbx
  __int64 v29; // rax
  unsigned __int64 v30; // r14
  __int64 v31; // rbx
  __int64 v32; // rsi
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 i; // r15
  __int64 v37; // r14
  int v38; // r11d
  int v39; // edx
  int v40; // r13d
  int v41; // eax
  int v42; // esi
  int v43; // r12d
  int v44; // ebx
  int v45; // edi
  int v46; // ebp
  int v47; // esi
  int v48; // r9d
  int v49; // edx
  int v50; // ebx
  __int64 v51; // r12
  int v52; // eax
  _DWORD v53[14]; // [rsp+0h] [rbp-88h] BYREF
  int workspace[18]; // [rsp+38h] [rbp-50h]

  *(_QWORD *)&workspace[6] = output_buf;
  *(_QWORD *)&workspace[4] = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v6 = v53;
  v7 = (*coef_block * (__int64)*dct_table) << 13;
  v8 = coef_block[16] * (__int64)dct_table[16];
  v9 = v7 + 5793 * v8 + 1024;
  v10 = -11586 * v8 + v7 + 1024;
  v11 = 10033 * coef_block[8] * (__int64)dct_table[8];
  v53[0] = (unsigned __int64)(v11 + v9) >> 11;
  v53[12] = (unsigned __int64)(v9 - v11) >> 11;
  v53[6] = v10 >> 11;
  v12 = (coef_block[1] * (__int64)dct_table[1]) << 13;
  v13 = coef_block[17] * (__int64)dct_table[17];
  v14 = v12 + 5793 * v13 + 1024;
  v15 = -11586 * v13 + v12 + 1024;
  v16 = 10033 * coef_block[9] * (__int64)dct_table[9];
  v53[1] = (unsigned __int64)(v16 + v14) >> 11;
  v53[13] = (unsigned __int64)(v14 - v16) >> 11;
  v53[7] = v15 >> 11;
  v17 = (coef_block[2] * (__int64)dct_table[2]) << 13;
  v18 = coef_block[18] * (__int64)dct_table[18];
  v19 = v17 + 5793 * v18 + 1024;
  v20 = -11586 * v18 + v17 + 1024;
  v21 = 10033 * coef_block[10] * (__int64)dct_table[10];
  v53[2] = (unsigned __int64)(v21 + v19) >> 11;
  workspace[0] = (unsigned __int64)(v19 - v21) >> 11;
  v53[8] = v20 >> 11;
  v22 = (coef_block[3] * (__int64)dct_table[3]) << 13;
  v23 = coef_block[19] * (__int64)dct_table[19];
  v24 = v22 + 5793 * v23 + 1024;
  v25 = -11586 * v23 + v22 + 1024;
  v26 = 10033 * coef_block[11] * (__int64)dct_table[11];
  v53[3] = (unsigned __int64)(v26 + v24) >> 11;
  workspace[1] = (unsigned __int64)(v24 - v26) >> 11;
  v53[9] = v25 >> 11;
  v27 = (coef_block[4] * (__int64)dct_table[4]) << 13;
  v28 = coef_block[20] * (__int64)dct_table[20];
  v29 = v27 + 5793 * v28 + 1024;
  v30 = -11586 * v28 + v27 + 1024;
  v31 = 10033 * coef_block[12] * (__int64)dct_table[12];
  v53[4] = (unsigned __int64)(v31 + v29) >> 11;
  workspace[2] = (unsigned __int64)(v29 - v31) >> 11;
  v53[10] = v30 >> 11;
  v32 = (coef_block[5] * (__int64)dct_table[5]) << 13;
  v33 = coef_block[21] * (__int64)dct_table[21];
  v34 = v32 + 5793 * v33 + 1024;
  v35 = 10033 * coef_block[13] * (__int64)dct_table[13];
  v53[5] = (unsigned __int64)(v35 + v34) >> 11;
  workspace[3] = (unsigned __int64)(v34 - v35) >> 11;
  v53[11] = (unsigned __int64)(-11586 * v33 + v32 + 1024) >> 11;
  for ( i = 0; i != 3; ++i )
  {
    v37 = *(_QWORD *)(*(_QWORD *)&workspace[6] + 8 * i);
    v38 = 5793 * v6[4];
    v39 = v6[1];
    v40 = 10033 * v6[2];
    v41 = *v6 << 13;
    v42 = v41 + v38 + 0x20000;
    v43 = v6[3];
    v44 = v6[5];
    v45 = v42 + v40;
    v46 = 2998 * (v44 + v39);
    v47 = v42 - v40;
    v48 = v46 + ((v43 + v39) << 13);
    v49 = v39 - v43 - v44;
    v50 = v46 + ((v44 - v43) << 13);
    v51 = *(_QWORD *)&workspace[4];
    *(_BYTE *)(v37 + output_col) = *(_BYTE *)(*(_QWORD *)&workspace[4]
                                            + (((unsigned int)(v48 + v45) >> 18) & 0x3FF)
                                            + 128LL);
    v49 <<= 13;
    v52 = v41 + 0x20000 - v38 - v38;
    *(_BYTE *)(v37 + output_col + 5) = *(_BYTE *)(v51 + (((unsigned int)(v45 - v48) >> 18) & 0x3FF) + 128);
    *(_BYTE *)(v37 + output_col + 1) = *(_BYTE *)(v51 + (((unsigned int)(v49 + v52) >> 18) & 0x3FF) + 128);
    *(_BYTE *)(v37 + output_col + 4) = *(_BYTE *)(v51 + (((unsigned int)(v52 - v49) >> 18) & 0x3FF) + 128);
    *(_BYTE *)(v37 + output_col + 2) = *(_BYTE *)(v51 + (((unsigned int)(v50 + v47) >> 18) & 0x3FF) + 128);
    *(_BYTE *)(v37 + output_col + 3) = *(_BYTE *)(v51 + (((unsigned int)(v47 - v50) >> 18) & 0x3FF) + 128);
    v6 += 6;
  }
}


// Address: 0x214c140 | Name: jpeg_idct_4x2
void __fastcall jpeg_idct_4x2(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r9
  _DWORD *dct_table; // r11
  int v7; // eax
  int v8; // esi
  int v9; // edi
  int v10; // r10d
  int v11; // esi
  int v12; // r13d
  int v13; // eax
  int v14; // ebx
  int v15; // r12d
  int v16; // edx
  int v17; // eax
  JSAMPROW v18; // r11
  int v19; // edx
  int v20; // edi
  int v21; // ebx
  int v22; // esi
  int v23; // eax
  JSAMPROW v24; // r11
  int v25; // esi
  int v26; // ebx
  int v27; // eax
  int v28; // edx
  int v29; // edi
  int v30; // [rsp+20h] [rbp-48h]
  int v31; // [rsp+28h] [rbp-40h]
  int v32; // [rsp+30h] [rbp-38h]
  int v33; // [rsp+38h] [rbp-30h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = compptr->dct_table;
  v7 = *coef_block * *dct_table;
  v8 = coef_block[8] * dct_table[8];
  v9 = v8 + v7 + 4;
  v30 = v7 - v8;
  v10 = coef_block[1] * dct_table[1];
  v11 = coef_block[9] * dct_table[9];
  v31 = v10 - v11;
  v12 = coef_block[2] * dct_table[2];
  v13 = coef_block[10] * dct_table[10];
  v14 = v13 + v12;
  v32 = v12 - v13;
  v15 = coef_block[3] * dct_table[3];
  v16 = coef_block[11] * dct_table[11];
  v17 = v16 + v15;
  v33 = v15 - v16;
  v18 = *output_buf;
  v19 = v9 + v14;
  v20 = v9 - v14;
  v21 = 4433 * (v17 + v11 + v10);
  v22 = v21 + 6270 * (v11 + v10);
  v23 = v21 - 15137 * v17;
  v19 <<= 13;
  v18[output_col] = sample_range_limit[(((unsigned int)(v22 + v19) >> 16) & 0x3FF) + 128];
  v18[output_col + 3] = sample_range_limit[(((unsigned int)(v19 - v22) >> 16) & 0x3FF) + 128];
  v20 <<= 13;
  v18[output_col + 1] = sample_range_limit[(((unsigned int)(v23 + v20) >> 16) & 0x3FF) + 128];
  v18[output_col + 2] = sample_range_limit[(((unsigned int)(v20 - v23) >> 16) & 0x3FF) + 128];
  v24 = output_buf[1];
  v25 = 4433 * (v33 + v31);
  v26 = v25 + 6270 * v31;
  v27 = v25 - 15137 * v33;
  v28 = (v30 + 4 + v32) << 13;
  v24[output_col] = sample_range_limit[(((unsigned int)(v26 + v28) >> 16) & 0x3FF) + 128];
  v24[output_col + 3] = sample_range_limit[(((unsigned int)(v28 - v26) >> 16) & 0x3FF) + 128];
  v29 = (v30 + 4 - v32) << 13;
  v24[output_col + 1] = sample_range_limit[(((unsigned int)(v27 + v29) >> 16) & 0x3FF) + 128];
  v24[output_col + 2] = sample_range_limit[(((unsigned int)(v29 - v27) >> 16) & 0x3FF) + 128];
}


// Address: 0x214c340 | Name: jpeg_idct_2x1
void __fastcall jpeg_idct_2x1(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r9
  _DWORD *dct_table; // rsi
  JSAMPROW v7; // r10
  int v8; // eax
  int v9; // edx

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = compptr->dct_table;
  v7 = *output_buf;
  v8 = *dct_table * *coef_block;
  v9 = dct_table[1] * coef_block[1];
  v7[output_col] = sample_range_limit[(((unsigned int)(v8 + v9 + 4) >> 3) & 0x3FF) + 128];
  v7[output_col + 1] = sample_range_limit[(((unsigned int)(v8 + 4 - v9) >> 3) & 0x3FF) + 128];
}


// Address: 0x214c3a0 | Name: jpeg_idct_8x16
void __fastcall jpeg_idct_8x16(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // r15
  __int64 v11; // r11
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rbp
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // r10
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rbx
  __int64 v29; // r9
  __int64 v30; // rbp
  __int64 v31; // r11
  __int64 v32; // rcx
  __int64 v33; // r13
  __int64 v34; // r15
  __int64 v35; // r12
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // r14
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rbp
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // rsi
  __int64 v45; // r15
  __int64 v46; // rbp
  __int64 v47; // rax
  __int64 v48; // r14
  __int64 v49; // rsi
  __int64 v50; // r11
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rbx
  unsigned __int64 i; // r8
  int v56; // eax
  int v57; // ecx
  int v58; // ebx
  int v59; // ecx
  int v60; // esi
  int v61; // ebp
  int v62; // eax
  int v63; // edi
  int v64; // ebx
  int v65; // r9d
  int v66; // edi
  int v67; // esi
  int v68; // r10d
  int v69; // eax
  int v70; // r13d
  int v71; // r12d
  int v72; // esi
  int v73; // ebx
  int v74; // r14d
  int v75; // r15d
  int v76; // ebp
  int v77; // r11d
  int v78; // eax
  int v79; // ebx
  int v80; // ecx
  int v81; // eax
  int v82; // ebp
  int v83; // edx
  int v84; // ebx
  int v85; // r11d
  int v86; // ecx
  JSAMPROW v87; // rbp
  __int64 v88; // [rsp+0h] [rbp-2A0h]
  int *dct_table; // [rsp+10h] [rbp-290h]
  JSAMPLE *sample_range_limit; // [rsp+20h] [rbp-280h]
  __int64 v94; // [rsp+30h] [rbp-270h]
  __int64 v95; // [rsp+38h] [rbp-268h]
  __int64 v96; // [rsp+40h] [rbp-260h]
  __int64 v97; // [rsp+48h] [rbp-258h]
  __int64 v98; // [rsp+50h] [rbp-250h]
  __int64 v99; // [rsp+58h] [rbp-248h]
  __int64 v100; // [rsp+60h] [rbp-240h]
  _DWORD v101[142]; // [rsp+68h] [rbp-238h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v5 = 0;
  do
  {
    v6 = (coef_block[v5] * (__int64)dct_table[v5]) << 13;
    v7 = coef_block[v5 + 32] * (__int64)dct_table[v5 + 32];
    v8 = 10703 * v7;
    v7 *= 4433;
    v9 = v8 + v6 + 1024;
    v10 = v6 + 1024 - v8;
    v11 = v7 + v6 + 1024;
    v12 = v6 + 1024 - v7;
    v13 = coef_block[v5 + 16] * (__int64)dct_table[v5 + 16];
    v14 = coef_block[v5 + 48] * (__int64)dct_table[v5 + 48];
    v15 = 7373 * v13;
    v16 = -4926 * v13;
    v17 = v13 - v14;
    v18 = 2260 * v17;
    v17 *= 11363;
    v19 = v17 + 20995 * v14;
    v20 = v18 + v15;
    v21 = v17 + v16;
    v22 = v18 - 4176 * v14;
    v94 = v19 + v9;
    v88 = v9 - v19;
    v95 = v20 + v11;
    v100 = v11 - v20;
    v96 = v21 + v12;
    v99 = v12 - v21;
    v97 = v22 + v10;
    v98 = v10 - v22;
    v23 = coef_block[v5 + 8] * (__int64)dct_table[v5 + 8];
    v24 = coef_block[v5 + 24] * (__int64)dct_table[v5 + 24];
    v25 = coef_block[v5 + 40] * (__int64)dct_table[v5 + 40];
    v26 = coef_block[v5 + 56] * (__int64)dct_table[v5 + 56];
    v27 = 11086 * (v24 + v23);
    v28 = 10217 * (v25 + v23);
    v29 = v28 + v27 - 18730 * v23;
    v30 = 1136 * (v25 + v24);
    v31 = v28 + v30 - 9222 * v25;
    v32 = 5461 * (v25 + v23);
    v33 = 3363 * (v23 - v24);
    v34 = v32 + v33 - 15038 * v23;
    v35 = 11529 * (v25 - v24);
    v36 = v32 + v35 - 6278 * v25;
    v37 = v30 + v27 + 589 * v24;
    v38 = 16154 * v24;
    v39 = v26 + v24;
    v40 = -5461 * v39 + v37;
    v41 = 8956 * (v26 + v23);
    v42 = v41 + v29;
    v43 = v41 + -5461 * v39 + 8728 * v26;
    v44 = 7350 * (v23 - v26);
    v45 = v44 + v34;
    v46 = -10217 * v39;
    v47 = v44 + -10217 * v39 + 25733 * v26;
    v48 = v46 + v35 + v33 + v38;
    v49 = -11086 * (v26 + v25);
    v50 = v49 + v31;
    v51 = v49 + v43;
    v52 = 3363 * (v26 - v25);
    v53 = v52 + v47;
    v54 = v52 + v36;
    v101[v5] = (unsigned __int64)(v42 + v94) >> 11;
    v101[v5 + 120] = (unsigned __int64)(v94 - v42) >> 11;
    v101[v5 + 8] = (unsigned __int64)(v40 + v95) >> 11;
    v101[v5 + 112] = (unsigned __int64)(v95 - v40) >> 11;
    v101[v5 + 16] = (unsigned __int64)(v50 + v96) >> 11;
    v101[v5 + 104] = (unsigned __int64)(v96 - v50) >> 11;
    v101[v5 + 24] = (unsigned __int64)(v51 + v97) >> 11;
    v101[v5 + 96] = (unsigned __int64)(v97 - v51) >> 11;
    v101[v5 + 32] = (unsigned __int64)(v53 + v98) >> 11;
    v101[v5 + 88] = (unsigned __int64)(v98 - v53) >> 11;
    v101[v5 + 40] = (unsigned __int64)(v54 + v99) >> 11;
    v101[v5 + 80] = (unsigned __int64)(v99 - v54) >> 11;
    v101[v5 + 48] = (unsigned __int64)(v48 + v100) >> 11;
    v101[v5 + 72] = (unsigned __int64)(v100 - v48) >> 11;
    v101[v5 + 56] = (unsigned __int64)(v45 + v88) >> 11;
    v101[v5++ + 64] = (unsigned __int64)(v88 - v45) >> 11;
  }
  while ( (_DWORD)v5 != 8 );
  for ( i = 0; i != 128; i += 8LL )
  {
    v56 = v101[i + 2];
    v57 = v101[i + 6];
    v58 = -15137 * v57;
    v59 = 4433 * (v57 + v56);
    v60 = v101[i] + 16;
    v61 = v101[i + 4];
    v62 = v59 + 6270 * v56;
    v63 = (v60 + v61) << 13;
    v64 = v59 + v58;
    v65 = v63 + v62;
    v66 = v63 - v62;
    v67 = (v60 - v61) << 13;
    v68 = v67 + v64;
    v69 = v101[i + 7];
    v70 = v101[i + 5];
    v71 = v101[i + 3];
    v72 = v67 - v64;
    v73 = v101[i + 1];
    v74 = v71 + v69;
    v75 = v73 + v70;
    v76 = -7373 * (v73 + v69);
    v77 = v76 + 2446 * v69;
    v78 = v76 + 12299 * v73;
    v79 = 9633 * (v73 + v70 + v74);
    v80 = v79 - 3196 * v75;
    v81 = v80 + v78;
    v82 = v79 - 16069 * v74;
    v83 = -20995 * (v71 + v70);
    v84 = v80 + v83 + 16819 * v70;
    v85 = v82 + v77;
    v86 = v82 + v83 + 25172 * v71;
    v87 = output_buf[i / 8];
    v87[output_col] = sample_range_limit[(((unsigned int)(v81 + v65) >> 18) & 0x3FF) + 128];
    v87[output_col + 7] = sample_range_limit[(((unsigned int)(v65 - v81) >> 18) & 0x3FF) + 128];
    v87[output_col + 1] = sample_range_limit[(((unsigned int)(v86 + v68) >> 18) & 0x3FF) + 128];
    v87[output_col + 6] = sample_range_limit[(((unsigned int)(v68 - v86) >> 18) & 0x3FF) + 128];
    v87[output_col + 2] = sample_range_limit[(((unsigned int)(v84 + v72) >> 18) & 0x3FF) + 128];
    v87[output_col + 5] = sample_range_limit[(((unsigned int)(v72 - v84) >> 18) & 0x3FF) + 128];
    v87[output_col + 3] = sample_range_limit[(((unsigned int)(v85 + v66) >> 18) & 0x3FF) + 128];
    v87[output_col + 4] = sample_range_limit[(((unsigned int)(v66 - v85) >> 18) & 0x3FF) + 128];
  }
}


// Address: 0x214c910 | Name: jpeg_idct_7x14
void __fastcall jpeg_idct_7x14(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rbp
  __int64 v16; // rcx
  __int64 v17; // r12
  __int64 v18; // r13
  __int64 v19; // r9
  __int64 v20; // rsi
  __int64 v21; // r10
  __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rbp
  __int64 v25; // r8
  __int64 v26; // rbx
  __int64 v27; // rbp
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 v30; // r15
  __int64 v31; // rbp
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r10
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rbp
  __int64 v40; // r11
  _DWORD *v41; // r14
  __int64 i; // r9
  int v43; // ebp
  int v44; // edx
  int v45; // r10d
  int v46; // r11d
  int v47; // edi
  int v48; // eax
  int v49; // ecx
  int v50; // ebx
  int v51; // edx
  int v52; // r15d
  int v53; // ebp
  int v54; // edi
  int v55; // ebx
  int v56; // r10d
  int v57; // ecx
  int v58; // edx
  int v59; // ebp
  int v60; // r12d
  int v61; // eax
  int v62; // edi
  int v63; // r15d
  int v64; // ecx
  int v65; // esi
  int v66; // eax
  int v67; // esi
  int v68; // ecx
  int v69; // eax
  int v70; // r15d
  JSAMPROW v71; // rcx
  JSAMPLE *sample_range_limit; // [rsp+4h] [rbp-200h]
  int *dct_table; // [rsp+Ch] [rbp-1F8h]
  __int64 v77; // [rsp+24h] [rbp-1E0h]
  __int64 v78; // [rsp+2Ch] [rbp-1D8h]
  __int64 v79; // [rsp+34h] [rbp-1D0h]
  unsigned __int64 v80; // [rsp+3Ch] [rbp-1C8h]
  __int64 v81; // [rsp+44h] [rbp-1C0h]
  _DWORD v82[110]; // [rsp+4Ch] [rbp-1B8h] BYREF

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v5 = 0;
  do
  {
    v6 = (coef_block[v5] * (__int64)dct_table[v5]) << 13;
    v7 = coef_block[v5 + 32] * (__int64)dct_table[v5 + 32];
    v8 = 10438 * v7 + v6 + 1024;
    v9 = 2578 * v7 + v6 + 1024;
    v10 = -7223 * v7 + v6 + 1024;
    v80 = v6 - 11586 * v7 + 1024;
    v11 = coef_block[v5 + 16] * (__int64)dct_table[v5 + 16];
    v12 = coef_block[v5 + 48] * (__int64)dct_table[v5 + 48];
    v13 = 9058 * (v12 + v11);
    v14 = v13 + 2237 * v11;
    v15 = v13 - 14084 * v12;
    v16 = 5027 * v11 - 11295 * v12;
    v17 = v14 + v8;
    v81 = v8 - v14;
    v18 = v9 + v15;
    v79 = v9 - v15;
    v77 = v16 + v10;
    v78 = v10 - v16;
    v19 = coef_block[v5 + 8] * (__int64)dct_table[v5 + 8];
    v20 = coef_block[v5 + 24] * (__int64)dct_table[v5 + 24];
    v21 = coef_block[v5 + 40] * (__int64)dct_table[v5 + 40];
    v22 = coef_block[v5 + 56] * (__int64)dct_table[v5 + 56];
    v23 = 10935 * (v20 + v19);
    v24 = 9810 * (v21 + v19);
    v25 = v24 + v23 - 9232 * v19;
    v26 = v24 - 19447 * v21;
    v27 = -1297 * (v21 + v20) - (v22 << 13);
    v28 = v27 + v23 - 3474 * v20;
    v29 = v27 + v26;
    v30 = 6164 * (v21 + v19);
    v31 = v30 - 8693 * v19;
    v32 = v19 - v20;
    v33 = 3826 * v32;
    LODWORD(v32) = v32 - v21;
    v34 = -13850 * v21;
    v35 = 11512 * (v21 - v20);
    v36 = (v22 << 13) + v25;
    v37 = v33 - (v22 << 13);
    v38 = (v22 << 13) + v30 + v35 + v34;
    v39 = v37 + v31;
    v40 = v37 + v35 + 5529 * v20;
    LODWORD(v22) = v32 + v22;
    v82[v5] = (unsigned __int64)(v36 + v17) >> 11;
    v82[v5 + 91] = (unsigned __int64)(v17 - v36) >> 11;
    v82[v5 + 7] = (unsigned __int64)(v28 + v18) >> 11;
    v82[v5 + 84] = (unsigned __int64)(v18 - v28) >> 11;
    v82[v5 + 14] = (unsigned __int64)(v29 + v77) >> 11;
    v82[v5 + 77] = (unsigned __int64)(v77 - v29) >> 11;
    v82[v5 + 21] = (v80 >> 11) + 4 * v22;
    v82[v5 + 70] = (v80 >> 11) - 4 * v22;
    v82[v5 + 28] = (unsigned __int64)(v38 + v78) >> 11;
    v82[v5 + 63] = (unsigned __int64)(v78 - v38) >> 11;
    v82[v5 + 35] = (unsigned __int64)(v40 + v79) >> 11;
    v82[v5 + 56] = (unsigned __int64)(v79 - v40) >> 11;
    v82[v5 + 42] = (unsigned __int64)(v81 + v39) >> 11;
    v82[v5++ + 49] = (unsigned __int64)(v81 - v39) >> 11;
  }
  while ( (_DWORD)v5 != 7 );
  v41 = v82;
  for ( i = 0; i != 14; ++i )
  {
    v43 = v41[2];
    v44 = v41[4];
    v45 = v41[6];
    v46 = *v41 << 13;
    v47 = -20239 * v43;
    v48 = 7223 * (v44 - v45);
    v49 = 2578 * (v43 - v44);
    v50 = v49 + -15083 * v44 + v46 + 0x20000;
    v51 = v44 - (v45 + v43);
    v52 = 10438 * (v45 + v43) + v46 + 0x20000;
    v53 = v48 - 637 * v45;
    v54 = v49 + v47;
    v55 = v48 + v50;
    v56 = 11585 * v51;
    v57 = v41[1];
    v58 = v41[3];
    v59 = v52 + v53;
    v60 = v41[5];
    v61 = 7663 * (v58 + v57);
    v62 = v52 + v54;
    v63 = v60 + v57;
    v64 = 1395 * (v57 - v58);
    v65 = v61 - v64;
    v66 = v64 + v61;
    v67 = 5027 * v63 + v65;
    v68 = -11295 * (v60 + v58);
    v69 = v68 + v66;
    v70 = v68 + 5027 * v63 + 15326 * v60;
    v71 = output_buf[i];
    v71[output_col] = sample_range_limit[(((unsigned int)(v67 + v59) >> 18) & 0x3FF) + 128];
    v71[output_col + 6] = sample_range_limit[(((unsigned int)(v59 - v67) >> 18) & 0x3FF) + 128];
    v71[output_col + 1] = sample_range_limit[(((unsigned int)(v69 + v55) >> 18) & 0x3FF) + 128];
    v71[output_col + 5] = sample_range_limit[(((unsigned int)(v55 - v69) >> 18) & 0x3FF) + 128];
    v71[output_col + 2] = sample_range_limit[(((unsigned int)(v70 + v62) >> 18) & 0x3FF) + 128];
    v71[output_col + 4] = sample_range_limit[(((unsigned int)(v62 - v70) >> 18) & 0x3FF) + 128];
    v71[output_col + 3] = sample_range_limit[(((unsigned int)(v56 + v46 + 0x20000) >> 18) & 0x3FF) + 128];
    v41 += 7;
  }
}


// Address: 0x214cdd0 | Name: jpeg_idct_6x12
void __fastcall jpeg_idct_6x12(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r12
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // r9
  __int64 v19; // rsi
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r10
  __int64 v23; // rdx
  __int64 v24; // r14
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rbp
  __int64 v29; // rbx
  __int64 v30; // r11
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  _DWORD *v36; // r13
  __int64 i; // r11
  JSAMPROW v38; // r10
  int v39; // r9d
  int v40; // edx
  int v41; // r14d
  int v42; // r15d
  int v43; // ebx
  int v44; // esi
  int v45; // ecx
  int v46; // edi
  int v47; // r12d
  int v48; // ebx
  int v49; // eax
  int v50; // edx
  int v51; // ecx
  int v52; // ebp
  __int64 v53; // [rsp+0h] [rbp-198h]
  JSAMPLE *sample_range_limit; // [rsp+10h] [rbp-188h]
  int *dct_table; // [rsp+18h] [rbp-180h]
  __int64 v59; // [rsp+30h] [rbp-168h]
  __int64 v60; // [rsp+38h] [rbp-160h]
  _DWORD v61[86]; // [rsp+40h] [rbp-158h] BYREF

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v5 = 0;
  do
  {
    v6 = (coef_block[v5] * (__int64)dct_table[v5]) << 13;
    v7 = 10033 * coef_block[v5 + 32] * (__int64)dct_table[v5 + 32];
    v8 = v7 + v6 + 1024;
    v9 = v6 + 1024 - v7;
    v10 = coef_block[v5 + 16] * (__int64)dct_table[v5 + 16];
    v11 = 11190 * v10;
    v12 = 2998 * v10;
    v13 = (coef_block[v5 + 48] * (__int64)dct_table[v5 + 48]) << 13;
    v14 = (v10 << 13) - v13;
    v15 = v14 + v6 + 1024;
    v60 = v6 + 1024 - v14;
    v16 = v13 + v11;
    v17 = v16 + v8;
    v53 = v8 - v16;
    v18 = v12 - v13;
    v59 = v18 + v9;
    v19 = v9 - v18;
    v20 = coef_block[v5 + 8] * (__int64)dct_table[v5 + 8];
    v21 = coef_block[v5 + 24] * (__int64)dct_table[v5 + 24];
    v22 = coef_block[v5 + 40] * (__int64)dct_table[v5 + 40];
    v23 = coef_block[v5 + 56] * (__int64)dct_table[v5 + 56];
    v24 = 7053 * (v23 + v22 + v20);
    v25 = v24 + 2139 * (v22 + v20);
    v26 = v25 + 10703 * v21 + 2295 * v20;
    v27 = -8565 * (v23 + v22);
    v28 = v25 + v27 + -4433 * v21 - 12112 * v22;
    v29 = v27 + v24 + 12998 * v23 - 10703 * v21;
    v30 = v24 + -4433 * v21 - 5540 * v20 - 16244 * v23;
    v31 = v20 - v23;
    v32 = v21 - v22;
    v33 = 4433 * (v31 + v32);
    v34 = v33 + 6270 * v31;
    v35 = v33 - 15137 * v32;
    v61[v5] = (unsigned __int64)(v26 + v17) >> 11;
    v61[v5 + 66] = (unsigned __int64)(v17 - v26) >> 11;
    v61[v5 + 6] = (unsigned __int64)(v34 + v15) >> 11;
    v61[v5 + 60] = (unsigned __int64)(v15 - v34) >> 11;
    v61[v5 + 12] = (unsigned __int64)(v59 + v28) >> 11;
    v61[v5 + 54] = (unsigned __int64)(v59 - v28) >> 11;
    v61[v5 + 18] = (unsigned __int64)(v29 + v19) >> 11;
    v61[v5 + 48] = (unsigned __int64)(v19 - v29) >> 11;
    v61[v5 + 24] = (unsigned __int64)(v35 + v60) >> 11;
    v61[v5 + 42] = (unsigned __int64)(v60 - v35) >> 11;
    v61[v5 + 30] = (unsigned __int64)(v30 + v53) >> 11;
    v61[v5++ + 36] = (unsigned __int64)(v53 - v30) >> 11;
  }
  while ( (_DWORD)v5 != 6 );
  v36 = v61;
  for ( i = 0; i != 12; ++i )
  {
    v38 = output_buf[i];
    v39 = 5793 * v36[4];
    v40 = v36[1];
    v41 = 10033 * v36[2];
    v42 = *v36 << 13;
    v43 = v42 + v39 + 0x20000;
    v44 = v36[3];
    v45 = v36[5];
    v46 = v43 + v41;
    v47 = 2998 * (v45 + v40);
    v48 = v43 - v41;
    v49 = v47 + ((v44 + v40) << 13);
    v50 = v40 - v44 - v45;
    v51 = v47 + ((v45 - v44) << 13);
    v38[output_col] = sample_range_limit[(((unsigned int)(v49 + v46) >> 18) & 0x3FF) + 128];
    v50 <<= 13;
    v52 = v42 + 0x20000 - v39 - v39;
    v38[output_col + 5] = sample_range_limit[(((unsigned int)(v46 - v49) >> 18) & 0x3FF) + 128];
    v38[output_col + 1] = sample_range_limit[(((unsigned int)(v50 + v52) >> 18) & 0x3FF) + 128];
    v38[output_col + 4] = sample_range_limit[(((unsigned int)(v52 - v50) >> 18) & 0x3FF) + 128];
    v38[output_col + 2] = sample_range_limit[(((unsigned int)(v51 + v48) >> 18) & 0x3FF) + 128];
    v38[output_col + 3] = sample_range_limit[(((unsigned int)(v48 - v51) >> 18) & 0x3FF) + 128];
    v36 += 6;
  }
}


// Address: 0x214d1b0 | Name: jpeg_idct_5x10
void __fastcall jpeg_idct_5x10(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r12
  unsigned __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // r12
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rbp
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // r13
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rax
  _DWORD *v32; // rax
  __int64 i; // r14
  int v34; // r10d
  int v35; // r15d
  int v36; // ebx
  int v37; // r9d
  int v38; // r11d
  int v39; // r15d
  int v40; // ebx
  int v41; // edi
  int v42; // edx
  int v43; // esi
  int v44; // ebp
  int v45; // ebx
  int v46; // ecx
  JSAMPROW v47; // rdi
  JSAMPLE *sample_range_limit; // [rsp+4h] [rbp-118h]
  int *dct_table; // [rsp+14h] [rbp-108h]
  _DWORD v53[62]; // [rsp+24h] [rbp-F8h] BYREF

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v5 = 0;
  do
  {
    v6 = (coef_block[v5] * (__int64)dct_table[v5]) << 13;
    v7 = coef_block[v5 + 32] * (__int64)dct_table[v5 + 32];
    v8 = 9373 * v7 + v6 + 1024;
    v9 = -3580 * v7 + v6 + 1024;
    v10 = -11586 * v7 + v6 + 1024;
    v11 = coef_block[v5 + 16] * (__int64)dct_table[v5 + 16];
    v12 = coef_block[v5 + 48] * (__int64)dct_table[v5 + 48];
    v13 = 6810 * (v12 + v11);
    v14 = v13 + 4209 * v11;
    v15 = v13 - 17828 * v12;
    v16 = v14 + v8;
    v17 = v8 - v14;
    v18 = v15 + v9;
    v19 = v9 - v15;
    v20 = coef_block[v5 + 8] * (__int64)dct_table[v5 + 8];
    v21 = coef_block[v5 + 24] * (__int64)dct_table[v5 + 24];
    v22 = coef_block[v5 + 40] * (__int64)dct_table[v5 + 40];
    v23 = coef_block[v5 + 56] * (__int64)dct_table[v5 + 56];
    v24 = v21 + v23;
    v25 = v21 - v23;
    LODWORD(v23) = v20 - v22;
    v22 <<= 13;
    v26 = 2531 * v25 + v22;
    v27 = v26 + 7791 * v24 + 11443 * v20;
    v28 = v26 + 1812 * v20 - 7791 * v24;
    LODWORD(v23) = v23 - v25;
    v29 = v22 - 2531 * v25 - (v25 << 12);
    v30 = 10323 * v20 - 4815 * v24 - v29;
    v31 = v29 + 5260 * v20 - 4815 * v24;
    v53[v5] = (unsigned __int64)(v27 + v16) >> 11;
    v53[v5 + 45] = (unsigned __int64)(v16 - v27) >> 11;
    v53[v5 + 5] = (unsigned __int64)(v30 + v18) >> 11;
    v10 >>= 11;
    v53[v5 + 40] = (unsigned __int64)(v18 - v30) >> 11;
    v53[v5 + 10] = v10 + 4 * v23;
    v53[v5 + 35] = v10 - 4 * v23;
    v53[v5 + 15] = (unsigned __int64)(v31 + v19) >> 11;
    v53[v5 + 30] = (unsigned __int64)(v19 - v31) >> 11;
    v53[v5 + 20] = (unsigned __int64)(v17 + v28) >> 11;
    v53[v5++ + 25] = (unsigned __int64)(v17 - v28) >> 11;
  }
  while ( (_DWORD)v5 != 5 );
  v32 = v53;
  for ( i = 0; i != 10; ++i )
  {
    v34 = v32[1];
    v35 = v32[2];
    v36 = v32[4];
    v37 = *v32 << 13;
    v38 = 6476 * (v36 + v35);
    v39 = v35 - v36;
    v40 = 2896 * v39 + v37 + 0x20000;
    v41 = v32[3];
    v42 = v40 + v38;
    v43 = 6810 * (v41 + v34);
    v44 = v43 + 4209 * v34;
    v45 = v40 - v38;
    v46 = v43 - 17828 * v41;
    v47 = output_buf[i];
    v47[output_col] = sample_range_limit[(((unsigned int)(v42 + v44) >> 18) & 0x3FF) + 128];
    v47[output_col + 4] = sample_range_limit[(((unsigned int)(v42 - v44) >> 18) & 0x3FF) + 128];
    v47[output_col + 1] = sample_range_limit[(((unsigned int)(v46 + v45) >> 18) & 0x3FF) + 128];
    v47[output_col + 3] = sample_range_limit[(((unsigned int)(v45 - v46) >> 18) & 0x3FF) + 128];
    v47[output_col + 2] = sample_range_limit[(((unsigned int)(v37 - 11584 * v39 + 0x20000) >> 18) & 0x3FF) + 128];
    v32 += 5;
  }
}


// Address: 0x214d500 | Name: jpeg_idct_4x8
void __fastcall jpeg_idct_4x8(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  unsigned int v5; // r8d
  __int64 v6; // rax
  unsigned __int64 v7; // r15
  __int64 v8; // rsi
  JCOEF v9; // si
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rbp
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // r15
  __int64 v18; // rbx
  __int64 v19; // r13
  __int64 v20; // r15
  __int64 v21; // r12
  __int64 v22; // rbx
  __int64 v23; // rbp
  __int64 v24; // r14
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r10
  unsigned int v28; // edx
  __int64 v29; // r8
  __int64 v30; // rsi
  __int64 v31; // rdi
  __int64 v32; // r10
  __int64 v33; // rcx
  __int64 v34; // r11
  __int64 v35; // rdi
  __int64 v36; // rbp
  unsigned __int64 i; // rdx
  JSAMPROW v38; // r9
  int v39; // eax
  int v40; // ecx
  int v41; // edi
  int v42; // ebp
  int v43; // eax
  int v44; // edi
  int v45; // ebp
  int v46; // esi
  int v47; // ecx
  int v48; // ebp
  char *dct_table; // [rsp+4h] [rbp-D8h]
  JSAMPLE *sample_range_limit; // [rsp+Ch] [rbp-D0h]
  JCOEF *v53; // [rsp+1Ch] [rbp-C0h]
  _DWORD v54[46]; // [rsp+24h] [rbp-B8h] BYREF

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (char *)compptr->dct_table;
  v5 = 5;
  v6 = 0;
  v53 = coef_block;
  do
  {
    v9 = coef_block[v6 + 16];
    if ( !((unsigned __int16)v9 | (unsigned __int16)coef_block[v6 + 8]) )
    {
      if ( !coef_block[v6 + 24]
        && !coef_block[v6 + 32]
        && !coef_block[v6 + 40]
        && !coef_block[v6 + 48]
        && !coef_block[v6 + 56] )
      {
        LODWORD(v7) = 4 * *(_DWORD *)&dct_table[1 * v6] * coef_block[v6];
        v54[v6] = v7;
        v54[v6 + 4] = v7;
        v54[v6 + 8] = v7;
        v54[v6 + 12] = v7;
        v54[v6 + 16] = v7;
        v54[v6 + 20] = v7;
        v54[v6 + 24] = v7;
        v8 = 28;
        goto LABEL_11;
      }
      v9 = 0;
    }
    v10 = *(int *)&dct_table[1 * v6 + 64] * (__int64)v9;
    v11 = coef_block[v6 + 48] * (__int64)*(int *)&dct_table[1 * v6 + 192];
    v12 = 4433 * (v11 + v10);
    v13 = v12 + 6270 * v10;
    v14 = v12 - 15137 * v11;
    v15 = (coef_block[v6] * (__int64)*(int *)&dct_table[1 * v6]) << 13;
    v16 = (coef_block[v6 + 32] * (__int64)*(int *)&dct_table[1 * v6 + 128]) << 13;
    v17 = v16 + v15 + 1024;
    v18 = (v15 | 0x400) - v16;
    v19 = v17 + v13;
    v20 = v17 - v13;
    v21 = v18 + v14;
    v22 = v18 - v14;
    v23 = coef_block[v6 + 56] * (__int64)*(int *)&dct_table[1 * v6 + 224];
    v24 = coef_block[v6 + 40] * (__int64)*(int *)&dct_table[1 * v6 + 160];
    v25 = coef_block[v6 + 24] * (__int64)*(int *)&dct_table[1 * v6 + 96];
    v26 = coef_block[v6 + 8] * (__int64)*(int *)&dct_table[1 * v6 + 32];
    v27 = 9633 * (v26 + v24 + v25 + v23);
    v28 = v5;
    v29 = v27 - 16069 * (v25 + v23);
    v30 = v27 - 3196 * (v26 + v24);
    v31 = -7373 * (v26 + v23);
    v32 = v29 + v31 + 2446 * v23;
    v33 = v30 + v31 + 12299 * v26;
    v34 = -20995 * (v25 + v24);
    v35 = v30 + v34 + 16819 * v24;
    v36 = v29 + v34 + 25172 * v25;
    v5 = v28;
    v54[v6] = (unsigned __int64)(v33 + v19) >> 11;
    v54[v6 + 28] = (unsigned __int64)(v19 - v33) >> 11;
    v54[v6 + 4] = (unsigned __int64)(v21 + v36) >> 11;
    v54[v6 + 24] = (unsigned __int64)(v21 - v36) >> 11;
    v54[v6 + 8] = (unsigned __int64)(v35 + v22) >> 11;
    v54[v6 + 20] = (unsigned __int64)(v22 - v35) >> 11;
    v54[v6 + 12] = (unsigned __int64)(v32 + v20) >> 11;
    v7 = (unsigned __int64)(v20 - v32) >> 11;
    v8 = 16;
LABEL_11:
    v54[v8 + v6] = v7;
    --v5;
    ++v6;
    coef_block = v53;
  }
  while ( v5 > 1 );
  for ( i = 0; i != 32; i += 4LL )
  {
    v38 = output_buf[i / 4];
    v39 = v54[i];
    v40 = v54[i + 1];
    v41 = v39 + 16;
    v42 = v54[i + 2];
    v43 = v39 + v42 + 16;
    v44 = v41 - v42;
    v45 = v54[i + 3];
    v46 = 4433 * (v40 + v45);
    v47 = v46 + 6270 * v40;
    v48 = v46 - 15137 * v45;
    v43 <<= 13;
    v38[output_col] = sample_range_limit[(((unsigned int)(v47 + v43) >> 18) & 0x3FF) + 128];
    v38[output_col + 3] = sample_range_limit[(((unsigned int)(v43 - v47) >> 18) & 0x3FF) + 128];
    v44 <<= 13;
    v38[output_col + 1] = sample_range_limit[(((unsigned int)(v44 + v48) >> 18) & 0x3FF) + 128];
    v38[output_col + 2] = sample_range_limit[(((unsigned int)(v44 - v48) >> 18) & 0x3FF) + 128];
  }
}


// Address: 0x214d860 | Name: jpeg_idct_3x6
void __fastcall jpeg_idct_3x6(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r9
  int *dct_table; // r10
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // r15
  unsigned __int64 v11; // r11
  __int64 v12; // rsi
  __int64 v13; // r12
  __int64 v14; // r15
  __int64 v15; // rsi
  __int64 v16; // r13
  __int64 v17; // rbx
  __int64 v18; // r14
  __int64 v19; // rbp
  __int64 v20; // rbx
  __int64 v21; // rdx
  JSAMPROW v22; // r8
  int v23; // ebx
  unsigned int v24; // esi
  int v25; // edi
  JSAMPROW v26; // r8
  int v27; // ebx
  unsigned int v28; // esi
  int v29; // edi
  JSAMPROW v30; // r8
  int v31; // ebx
  unsigned int v32; // esi
  int v33; // edi
  JSAMPROW v34; // r8
  int v35; // ebx
  unsigned int v36; // esi
  int v37; // edi
  JSAMPROW v38; // r8
  int v39; // ebx
  unsigned int v40; // esi
  int v41; // edi
  JSAMPROW v42; // rax
  int v43; // edi
  unsigned int v44; // ecx
  int v45; // esi
  int v46; // [rsp+0h] [rbp-78h]
  int v47; // [rsp+4h] [rbp-74h]
  int v48; // [rsp+8h] [rbp-70h]
  int v49; // [rsp+Ch] [rbp-6Ch]
  int v50; // [rsp+10h] [rbp-68h]
  int v51; // [rsp+14h] [rbp-64h]
  int v52; // [rsp+18h] [rbp-60h]
  int v53; // [rsp+1Ch] [rbp-5Ch]
  int v54; // [rsp+20h] [rbp-58h]
  int v55; // [rsp+24h] [rbp-54h]
  int v56; // [rsp+28h] [rbp-50h]
  int v57; // [rsp+2Ch] [rbp-4Ch]
  int v58; // [rsp+30h] [rbp-48h]
  int v59; // [rsp+34h] [rbp-44h]
  int v60; // [rsp+38h] [rbp-40h]
  int v61; // [rsp+3Ch] [rbp-3Ch]
  int v62; // [rsp+40h] [rbp-38h]
  int v63; // [rsp+44h] [rbp-34h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (int *)compptr->dct_table;
  v7 = 0;
  do
  {
    v8 = (coef_block[v7] * (__int64)dct_table[v7]) << 13;
    v9 = coef_block[v7 + 32] * (__int64)dct_table[v7 + 32];
    v10 = 5793 * v9 + v8 + 1024;
    v11 = (unsigned __int64)(-11586 * v9 + v8 + 1024) >> 11;
    v12 = 10033 * coef_block[v7 + 16] * (__int64)dct_table[v7 + 16];
    v13 = v12 + v10;
    v14 = v10 - v12;
    v15 = coef_block[v7 + 8] * (__int64)dct_table[v7 + 8];
    v16 = coef_block[v7 + 24] * (__int64)dct_table[v7 + 24];
    v17 = coef_block[v7 + 40] * (__int64)dct_table[v7 + 40];
    v18 = 2998 * (v17 + v15);
    v19 = v18 + ((v15 + v16) << 13);
    LODWORD(v15) = v15 - v16 - v17;
    v20 = v18 + ((v17 - v16) << 13);
    *(&v46 + v7) = (unsigned __int64)(v13 + v19) >> 11;
    *(&v61 + v7) = (unsigned __int64)(v13 - v19) >> 11;
    *(&v49 + v7) = v11 + 4 * v15;
    *(&v58 + v7) = v11 - 4 * v15;
    *(&v52 + v7) = (unsigned __int64)(v20 + v14) >> 11;
    *(&v55 + v7++) = (unsigned __int64)(v14 - v20) >> 11;
  }
  while ( (_DWORD)v7 != 3 );
  v21 = output_col;
  v22 = *output_buf;
  v23 = (v46 << 13) + 5793 * v48 + 0x20000;
  v24 = -11586 * v48 + (v46 << 13) + 0x20000;
  v25 = 10033 * v47;
  v22[v21] = sample_range_limit[(((unsigned int)(v23 + 10033 * v47) >> 18) & 0x3FF) + 128];
  v22[v21 + 2] = sample_range_limit[(((unsigned int)(v23 - v25) >> 18) & 0x3FF) + 128];
  v22[v21 + 1] = sample_range_limit[((v24 >> 18) & 0x3FF) + 128];
  v26 = output_buf[1];
  v27 = (v49 << 13) + 5793 * v51 + 0x20000;
  v28 = -11586 * v51 + (v49 << 13) + 0x20000;
  v29 = 10033 * v50;
  v26[v21] = sample_range_limit[(((unsigned int)(v27 + 10033 * v50) >> 18) & 0x3FF) + 128];
  v26[v21 + 2] = sample_range_limit[(((unsigned int)(v27 - v29) >> 18) & 0x3FF) + 128];
  v26[v21 + 1] = sample_range_limit[((v28 >> 18) & 0x3FF) + 128];
  v30 = output_buf[2];
  v31 = (v52 << 13) + 5793 * v54 + 0x20000;
  v32 = -11586 * v54 + (v52 << 13) + 0x20000;
  v33 = 10033 * v53;
  v30[v21] = sample_range_limit[(((unsigned int)(v31 + 10033 * v53) >> 18) & 0x3FF) + 128];
  v30[v21 + 2] = sample_range_limit[(((unsigned int)(v31 - v33) >> 18) & 0x3FF) + 128];
  v30[v21 + 1] = sample_range_limit[((v32 >> 18) & 0x3FF) + 128];
  v34 = output_buf[3];
  v35 = (v55 << 13) + 5793 * v57 + 0x20000;
  v36 = -11586 * v57 + (v55 << 13) + 0x20000;
  v37 = 10033 * v56;
  v34[v21] = sample_range_limit[(((unsigned int)(v35 + 10033 * v56) >> 18) & 0x3FF) + 128];
  v34[v21 + 2] = sample_range_limit[(((unsigned int)(v35 - v37) >> 18) & 0x3FF) + 128];
  v34[v21 + 1] = sample_range_limit[((v36 >> 18) & 0x3FF) + 128];
  v38 = output_buf[4];
  v39 = (v58 << 13) + 5793 * v60 + 0x20000;
  v40 = -11586 * v60 + (v58 << 13) + 0x20000;
  v41 = 10033 * v59;
  v38[v21] = sample_range_limit[(((unsigned int)(v39 + 10033 * v59) >> 18) & 0x3FF) + 128];
  v38[v21 + 2] = sample_range_limit[(((unsigned int)(v39 - v41) >> 18) & 0x3FF) + 128];
  v38[v21 + 1] = sample_range_limit[((v40 >> 18) & 0x3FF) + 128];
  v42 = output_buf[5];
  v43 = (v61 << 13) + 5793 * v63 + 0x20000;
  v44 = -11586 * v63 + (v61 << 13) + 0x20000;
  v45 = 10033 * v62;
  v42[v21] = sample_range_limit[(((unsigned int)(v43 + 10033 * v62) >> 18) & 0x3FF) + 128];
  v42[v21 + 2] = sample_range_limit[(((unsigned int)(v43 - v45) >> 18) & 0x3FF) + 128];
  v42[v21 + 1] = sample_range_limit[((v44 >> 18) & 0x3FF) + 128];
}


// Address: 0x214dc80 | Name: jpeg_idct_2x4
void __fastcall jpeg_idct_2x4(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r9
  _DWORD *dct_table; // r15
  int v7; // r14d
  int v8; // ebx
  int v9; // eax
  int v10; // r14d
  int v11; // ebx
  int v12; // esi
  int v13; // edi
  int v14; // ebx
  int v15; // esi
  int v16; // r12d
  int v17; // r10d
  int v18; // eax
  int v19; // edi
  int v20; // r11d
  int v21; // eax
  int v22; // edi
  int v23; // esi
  int v24; // edx
  int v25; // edi
  int v26; // esi
  __int64 v27; // r13
  JSAMPROW v28; // r8
  JSAMPROW v29; // rdx
  JSAMPROW v30; // rdx
  JSAMPROW v31; // rax
  int v32; // [rsp+20h] [rbp-48h]
  int v33; // [rsp+30h] [rbp-38h]

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = compptr->dct_table;
  v7 = *coef_block * *dct_table;
  v8 = coef_block[16] * dct_table[16];
  v9 = (v8 + v7) << 13;
  v10 = (v7 - v8) << 13;
  v11 = coef_block[8] * dct_table[8];
  v12 = coef_block[24] * dct_table[24];
  v13 = 4433 * (v12 + v11);
  v14 = v13 + 6270 * v11;
  v15 = v13 - 15137 * v12;
  v16 = v14 + v9;
  v33 = v9 - v14;
  v17 = v15 + v10;
  v32 = v10 - v15;
  v18 = coef_block[1] * dct_table[1];
  v19 = coef_block[17] * dct_table[17];
  v20 = (v19 + v18) << 13;
  v21 = (v18 - v19) << 13;
  v22 = coef_block[9] * dct_table[9];
  v23 = coef_block[25] * dct_table[25];
  v24 = 4433 * (v23 + v22);
  v25 = v24 + 6270 * v22;
  v26 = v24 - 15137 * v23;
  v27 = output_col;
  v28 = *output_buf;
  v28[v27] = sample_range_limit[(((unsigned int)(v16 + v25 + v20 + 0x8000) >> 16) & 0x3FF) + 128];
  v28[v27 + 1] = sample_range_limit[(((unsigned int)(v16 + 0x8000 - (v25 + v20)) >> 16) & 0x3FF) + 128];
  v29 = output_buf[1];
  v29[v27] = sample_range_limit[(((unsigned int)(v17 + v26 + v21 + 0x8000) >> 16) & 0x3FF) + 128];
  v29[v27 + 1] = sample_range_limit[(((unsigned int)(v17 + 0x8000 - (v26 + v21)) >> 16) & 0x3FF) + 128];
  v30 = output_buf[2];
  v30[v27] = sample_range_limit[(((unsigned int)(v32 + v21 - v26 + 0x8000) >> 16) & 0x3FF) + 128];
  v30[v27 + 1] = sample_range_limit[(((unsigned int)(v32 + 0x8000 - (v21 - v26)) >> 16) & 0x3FF) + 128];
  v31 = output_buf[3];
  v31[v27] = sample_range_limit[(((unsigned int)(v33 + v20 - v25 + 0x8000) >> 16) & 0x3FF) + 128];
  v31[v27 + 1] = sample_range_limit[(((unsigned int)(v33 + 0x8000 - (v20 - v25)) >> 16) & 0x3FF) + 128];
}


// Address: 0x214dec0 | Name: jpeg_idct_1x2
void __fastcall jpeg_idct_1x2(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r9
  _DWORD *dct_table; // rsi
  int v7; // edi
  int v8; // edx

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = compptr->dct_table;
  v7 = *dct_table * *coef_block;
  v8 = dct_table[8] * coef_block[8];
  (*output_buf)[output_col] = sample_range_limit[(((unsigned int)(v7 + v8 + 4) >> 3) & 0x3FF) + 128];
  output_buf[1][output_col] = sample_range_limit[(((unsigned int)(v7 + 4 - v8) >> 3) & 0x3FF) + 128];
}


