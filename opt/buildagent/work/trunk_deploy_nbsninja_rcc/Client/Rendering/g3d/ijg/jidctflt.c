// Address: 0x2145a90 | Name: jpeg_idct_float
void __fastcall jpeg_idct_float(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JCOEFPTR coef_block,
        JSAMPARRAY output_buf,
        JDIMENSION output_col)
{
  JSAMPLE *sample_range_limit; // r9
  char *dct_table; // rsi
  unsigned int v7; // r11d
  __int64 v8; // rax
  float v9; // xmm12_4
  __int64 v10; // rdi
  JCOEF v11; // di
  float v12; // xmm5_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  float v15; // xmm12_4
  float v16; // xmm5_4
  float v17; // xmm1_4
  float v18; // xmm0_4
  float v19; // xmm6_4
  float v20; // xmm12_4
  float v21; // xmm2_4
  float v22; // xmm5_4
  float v23; // xmm1_4
  float v24; // xmm7_4
  float v25; // xmm3_4
  float v26; // xmm4_4
  float v27; // xmm0_4
  float v28; // xmm3_4
  float v29; // xmm7_4
  float v30; // xmm1_4
  float v31; // xmm4_4
  float v32; // xmm7_4
  float v33; // xmm0_4
  float v34; // xmm3_4
  float v35; // xmm7_4
  float v36; // xmm1_4
  unsigned __int64 i; // rdx
  JSAMPROW v38; // rsi
  float v39; // xmm0_4
  float v40; // xmm12_4
  float v41; // xmm13_4
  float v42; // xmm1_4
  float v43; // xmm2_4
  float v44; // xmm0_4
  float v45; // xmm4_4
  float v46; // xmm3_4
  float v47; // xmm6_4
  float v48; // xmm1_4
  float v49; // xmm12_4
  float v50; // xmm3_4
  float v51; // xmm7_4
  float v52; // xmm5_4
  float v53; // xmm0_4
  float v54; // xmm3_4
  float v55; // xmm14_4
  float v56; // xmm2_4
  float v57; // xmm13_4
  float v58; // xmm1_4
  float v59; // xmm7_4
  float v60; // xmm5_4
  _DWORD v61[66]; // [rsp+0h] [rbp-108h] BYREF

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
        v9 = (float)coef_block[v8] * *(float *)&dct_table[1 * v8];
        *(float *)&v61[v8] = v9;
        *(float *)&v61[v8 + 8] = v9;
        *(float *)&v61[v8 + 16] = v9;
        *(float *)&v61[v8 + 24] = v9;
        *(float *)&v61[v8 + 32] = v9;
        *(float *)&v61[v8 + 40] = v9;
        *(float *)&v61[v8 + 48] = v9;
        v10 = 56;
        goto LABEL_11;
      }
      v11 = 0;
    }
    v12 = (float)coef_block[v8] * *(float *)&dct_table[1 * v8];
    v13 = (float)coef_block[v8 + 32] * *(float *)&dct_table[1 * v8 + 128];
    v14 = (float)coef_block[v8 + 48] * *(float *)&dct_table[1 * v8 + 192];
    v15 = v12 + v13;
    v16 = v12 - v13;
    v17 = (float)((float)v11 * *(float *)&dct_table[1 * v8 + 64]) + v14;
    v18 = (float)((float)((float)((float)v11 * *(float *)&dct_table[1 * v8 + 64]) - v14) * 1.4142135) - v17;
    v19 = v15 + v17;
    v20 = v15 - v17;
    v21 = v16 + v18;
    v22 = v16 - v18;
    v23 = (float)coef_block[v8 + 8] * *(float *)&dct_table[1 * v8 + 32];
    v24 = (float)coef_block[v8 + 24] * *(float *)&dct_table[1 * v8 + 96];
    v25 = (float)coef_block[v8 + 40] * *(float *)&dct_table[1 * v8 + 160];
    v26 = (float)coef_block[v8 + 56] * *(float *)&dct_table[1 * v8 + 224];
    v27 = v24 + v25;
    v28 = v25 - v24;
    v29 = v23 + v26;
    v30 = v23 - v26;
    v31 = v27 + v29;
    v32 = (float)(v29 - v27) * 1.4142135;
    v33 = (float)(v28 + v30) * 1.847759;
    v34 = (float)((float)(v28 * -2.613126) + v33) - v31;
    v35 = v32 - v34;
    v36 = (float)((float)(v30 * 1.0823922) - v33) + v35;
    *(float *)&v61[v8] = v19 + v31;
    *(float *)&v61[v8 + 56] = v19 - v31;
    *(float *)&v61[v8 + 8] = v21 + v34;
    *(float *)&v61[v8 + 48] = v21 - v34;
    *(float *)&v61[v8 + 16] = v22 + v35;
    *(float *)&v61[v8 + 40] = v22 - v35;
    *(float *)&v61[v8 + 32] = v20 + v36;
    v9 = v20 - v36;
    v10 = 24;
LABEL_11:
    *(float *)&v61[v10 + v8] = v9;
    --v7;
    ++v8;
  }
  while ( v7 > 1 );
  for ( i = 0; i != 64; i += 8LL )
  {
    v38 = output_buf[i / 8];
    v39 = *(float *)&v61[i + 4];
    v40 = *(float *)&v61[i] + v39;
    v41 = *(float *)&v61[i] - v39;
    v42 = *(float *)&v61[i + 6];
    v43 = *(float *)&v61[i + 2] + v42;
    v44 = (float)(*(float *)&v61[i + 2] - v42) * 1.4142135;
    v45 = v40 + v43;
    v46 = *(float *)&v61[i + 3];
    v47 = *(float *)&v61[i + 5] + v46;
    v48 = *(float *)&v61[i + 5] - v46;
    v49 = v40 - v43;
    v50 = *(float *)&v61[i + 7];
    v51 = *(float *)&v61[i + 1] + v50;
    v52 = *(float *)&v61[i + 1] - v50;
    v53 = v44 - v43;
    v54 = v47 + v51;
    v55 = v41 + v53;
    v56 = (float)(v48 + v52) * 1.847759;
    v57 = v41 - v53;
    v58 = (float)((float)(v48 * -2.613126) + v56) - (float)(v47 + v51);
    v59 = (float)((float)(v51 - v47) * 1.4142135) - v58;
    v60 = (float)((float)(v52 * 1.0823922) - v56) + v59;
    v38[output_col] = sample_range_limit[(((unsigned int)((int)(float)(v45 + v54) + 4) >> 3) & 0x3FF) + 128];
    v38[output_col + 7] = sample_range_limit[(((unsigned int)((int)(float)(v45 - v54) + 4) >> 3) & 0x3FF) + 128];
    v38[output_col + 1] = sample_range_limit[(((unsigned int)((int)(float)(v55 + v58) + 4) >> 3) & 0x3FF) + 128];
    v38[output_col + 6] = sample_range_limit[(((unsigned int)((int)(float)(v55 - v58) + 4) >> 3) & 0x3FF) + 128];
    v38[output_col + 2] = sample_range_limit[(((unsigned int)((int)(float)(v57 + v59) + 4) >> 3) & 0x3FF) + 128];
    v38[output_col + 5] = sample_range_limit[(((unsigned int)((int)(float)(v57 - v59) + 4) >> 3) & 0x3FF) + 128];
    v38[output_col + 4] = sample_range_limit[(((unsigned int)((int)(float)(v49 + v60) + 4) >> 3) & 0x3FF) + 128];
    v38[output_col + 3] = sample_range_limit[(((unsigned int)((int)(float)(v49 - v60) + 4) >> 3) & 0x3FF) + 128];
  }
}


