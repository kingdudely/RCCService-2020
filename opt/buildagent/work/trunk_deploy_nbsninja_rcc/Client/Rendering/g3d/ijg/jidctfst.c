// Address: 0x2145f00 | Name: jpeg_idct_ifast
void __fastcall jpeg_idct_ifast(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r8
  char *dct_table; // r11
  unsigned int v7; // r10d
  __int64 v8; // rax
  int v9; // r15d
  __int64 v10; // rsi
  JCOEF v11; // di
  int v12; // r13d
  int v13; // edi
  int v14; // ebx
  int v15; // ebp
  int v16; // r15d
  int v17; // r13d
  int v18; // ebx
  int v19; // edi
  int v20; // r14d
  int v21; // esi
  int v22; // r15d
  int v23; // ebp
  int v24; // r12d
  int v25; // ebx
  int v26; // r13d
  int v27; // edi
  int v28; // r9d
  int v29; // ebx
  int v30; // ecx
  int v31; // esi
  int v32; // ebp
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rcx
  int v35; // ebx
  int v36; // esi
  unsigned __int64 i; // r11
  int v38; // eax
  JSAMPLE *v39; // r10
  int v40; // r13d
  int v41; // eax
  int v42; // esi
  int v43; // edx
  int v44; // ebp
  int v45; // r14d
  int v46; // edx
  int v47; // esi
  int v48; // edi
  int v49; // esi
  int v50; // eax
  int v51; // r14d
  int v52; // edi
  int v53; // edx
  int v54; // esi
  int v55; // ecx
  int v56; // esi
  int v57; // ebp
  int v58; // ebx
  int v59; // r13d
  int v60; // r15d
  unsigned __int64 v61; // r12
  unsigned __int64 v62; // rcx
  int v63; // esi
  int v64; // ebx
  _DWORD v67[78]; // [rsp+Ch] [rbp-138h] BYREF

  sample_range_limit = cinfo->sample_range_limit;
  dct_table = (char *)compptr->dct_table;
  v7 = 9;
  v8 = 0;
  do
  {
    v11 = coef_block[v8 + 16];
    if ( !((unsigned __int16)v11 | (unsigned __int16)coef_block[v8 + 8]) )
    {
      if ( !coef_block[v8 + 24]
        && !coef_block[v8 + 32]
        && !coef_block[v8 + 40]
        && !coef_block[v8 + 48]
        && !coef_block[v8 + 56] )
      {
        v9 = *(_DWORD *)&dct_table[1 * v8] * coef_block[v8];
        v67[v8] = v9;
        v67[v8 + 8] = v9;
        v67[v8 + 16] = v9;
        v67[v8 + 24] = v9;
        v67[v8 + 32] = v9;
        v67[v8 + 40] = v9;
        v67[v8 + 48] = v9;
        v10 = 56;
        goto LABEL_11;
      }
      v11 = 0;
    }
    v12 = *(_DWORD *)&dct_table[1 * v8] * coef_block[v8];
    v13 = *(_DWORD *)&dct_table[1 * v8 + 64] * v11;
    v14 = *(_DWORD *)&dct_table[1 * v8 + 128] * coef_block[v8 + 32];
    v15 = *(_DWORD *)&dct_table[1 * v8 + 192] * coef_block[v8 + 48];
    v16 = v14 + v12;
    v17 = v12 - v14;
    v18 = v13 + v15;
    v19 = ((unsigned __int64)(362LL * (v13 - v15)) >> 8) - (v13 + v15);
    v20 = v18 + v16;
    v21 = *(_DWORD *)&dct_table[1 * v8 + 32] * coef_block[v8 + 8];
    v22 = v16 - v18;
    v23 = *(_DWORD *)&dct_table[1 * v8 + 96] * coef_block[v8 + 24];
    v24 = v19 + v17;
    v25 = *(_DWORD *)&dct_table[1 * v8 + 160] * coef_block[v8 + 40];
    v26 = v17 - v19;
    v27 = *(_DWORD *)&dct_table[1 * v8 + 224] * coef_block[v8 + 56];
    v28 = v25 + v23;
    v29 = v25 - v23;
    v30 = v27 + v21;
    v31 = v21 - v27;
    v32 = v30 + v28;
    v33 = (unsigned __int64)(362LL * (v30 - v28)) >> 8;
    v34 = (unsigned __int64)(473LL * (v31 + v29)) >> 8;
    v35 = v34 + ((unsigned __int64)(-669LL * v29) >> 8) - v32;
    LODWORD(v33) = v33 - v35;
    v36 = v33 + ((unsigned __int64)(277LL * v31) >> 8) - v34;
    v67[v8] = v20 + v32;
    v67[v8 + 56] = v20 - v32;
    v67[v8 + 8] = v35 + v24;
    v67[v8 + 48] = v24 - v35;
    v67[v8 + 16] = v33 + v26;
    v67[v8 + 40] = v26 - v33;
    v67[v8 + 32] = v36 + v22;
    v9 = v22 - v36;
    v10 = 24;
LABEL_11:
    v67[v10 + v8] = v9;
    --v7;
    ++v8;
  }
  while ( v7 > 1 );
  for ( i = 0; i != 64; i += 8LL )
  {
    v39 = &output_buf[i / 8][output_col];
    v40 = v67[i + 1];
    v41 = v67[i + 2];
    if ( v41 | v40 || (v41 = 0, v67[i + 3]) || v67[i + 4] || v67[i + 5] || v67[i + 6] || v67[i + 7] )
    {
      v42 = v67[i + 4];
      v43 = v67[i];
      v44 = v67[i + 3];
      v45 = v42 + v43;
      v46 = v43 - v42;
      v47 = v67[i + 6];
      v48 = v47 + v41;
      v49 = ((unsigned __int64)(362LL * (v41 - v47)) >> 8) - (v47 + v41);
      v50 = v48 + v45;
      v51 = v45 - v48;
      v52 = v49 + v46;
      v53 = v46 - v49;
      v54 = v67[i + 5];
      v55 = v54 + v44;
      v56 = v54 - v44;
      v57 = v67[i + 7];
      v58 = v57 + v40;
      v59 = v40 - v57;
      v60 = v58 + v55;
      v61 = (unsigned __int64)(362LL * (v58 - v55)) >> 8;
      v62 = (unsigned __int64)(473LL * (v56 + v59)) >> 8;
      v63 = v62 + ((unsigned __int64)(-669LL * v56) >> 8) - v60;
      LODWORD(v61) = v61 - v63;
      v64 = v61 + ((unsigned __int64)(277LL * v59) >> 8) - v62;
      *v39 = sample_range_limit[(((unsigned int)(v60 + v50) >> 5) & 0x3FF) + 128];
      v39[7] = sample_range_limit[(((unsigned int)(v50 - v60) >> 5) & 0x3FF) + 128];
      v39[1] = sample_range_limit[(((unsigned int)(v63 + v52) >> 5) & 0x3FF) + 128];
      v39[6] = sample_range_limit[(((unsigned int)(v52 - v63) >> 5) & 0x3FF) + 128];
      v39[2] = sample_range_limit[(((unsigned int)(v61 + v53) >> 5) & 0x3FF) + 128];
      v39[5] = sample_range_limit[(((unsigned int)(v53 - v61) >> 5) & 0x3FF) + 128];
      v39[4] = sample_range_limit[(((unsigned int)(v64 + v51) >> 5) & 0x3FF) + 128];
      v39[3] = sample_range_limit[(((unsigned int)(v51 - v64) >> 5) & 0x3FF) + 128];
    }
    else
    {
      v38 = sample_range_limit[((v67[i] >> 5) & 0x3FF) + 128];
      *v39 = v38;
      v38 *= 16843009;
      *(_DWORD *)(v39 + 1) = v38;
      v39[7] = v38;
      *(_WORD *)(v39 + 5) = v38;
    }
  }
}


