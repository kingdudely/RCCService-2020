// Address: 0x213c4d0 | Name: jinit_merged_upsampler
void __fastcall jinit_merged_upsampler(j_decompress_ptr cinfo)
{
  jpeg_upsampler *upsample; // r14
  JDIMENSION v2; // eax
  __int64 v3; // rax
  void (*v4)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION); // r8
  __int64 v5; // r9
  void (*start_pass)(j_decompress_ptr); // r10
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rsi

  upsample = (jpeg_upsampler *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 88);
  cinfo->upsample = upsample;
  upsample->start_pass = start_pass_merged_upsample;
  upsample->need_context_rows = 0;
  v2 = cinfo->output_width * cinfo->out_color_components;
  HIDWORD(upsample[3].start_pass) = v2;
  if ( cinfo->max_v_samp_factor == 2 )
  {
    upsample->upsample = merged_2v_upsample;
    upsample[1].start_pass = (void (*)(j_decompress_ptr))h2v2_merged_upsample;
    *(_QWORD *)&upsample[2].need_context_rows = cinfo->mem->alloc_large(cinfo, 1, v2);
    upsample = cinfo->upsample;
  }
  else
  {
    upsample->upsample = merged_1v_upsample;
    upsample[1].start_pass = (void (*)(j_decompress_ptr))h2v1_merged_upsample;
    *(_QWORD *)&upsample[2].need_context_rows = 0;
  }
  upsample[1].upsample = (void (*)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION))cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 1024);
  *(_QWORD *)&upsample[1].need_context_rows = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 1024);
  upsample[2].start_pass = (void (*)(j_decompress_ptr))cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 2048);
  v3 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 2048);
  upsample[2].upsample = (void (*)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION))v3;
  v4 = upsample[1].upsample;
  v5 = *(_QWORD *)&upsample[1].need_context_rows;
  start_pass = upsample[2].start_pass;
  v7 = -14831872;
  v8 = -11728000;
  v9 = 0;
  v10 = 2919680;
  v11 = 5990656;
  do
  {
    *(_DWORD *)((char *)v4 + v9) = v8 >> 16;
    *(_DWORD *)(v5 + v9) = v7 >> 16;
    *(_QWORD *)((char *)start_pass + 2 * v9) = v11;
    *(_QWORD *)(v3 + 2 * v9) = v10;
    v9 += 4;
    v10 -= 22554;
    v11 -= 46802;
    v7 += 116130LL;
    v8 += 91881LL;
  }
  while ( v9 != 1024 );
}


// Address: 0x213c640 | Name: start_pass_merged_upsample
void __fastcall start_pass_merged_upsample(j_decompress_ptr cinfo)
{
  jpeg_upsampler *upsample; // rax

  upsample = cinfo->upsample;
  LOBYTE(upsample[3].start_pass) = 0;
  LODWORD(upsample[3].upsample) = cinfo->output_height;
}


// Address: 0x213c660 | Name: merged_2v_upsample
void __fastcall merged_2v_upsample(
        j_decompress_ptr cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION *in_row_group_ctr,
        JDIMENSION in_row_groups_avail,
        JSAMPARRAY output_buf,
        JDIMENSION *out_row_ctr,
        JDIMENSION out_rows_avail)
{
  jpeg_upsampler *upsample; // rbx
  unsigned int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // ebp
  char start_pass; // al
  JSAMPROW v14; // [rsp+0h] [rbp-38h] BYREF
  JSAMPROW v15; // [rsp+8h] [rbp-30h]

  upsample = cinfo->upsample;
  if ( LOBYTE(upsample[3].start_pass) )
  {
    jcopy_sample_rows(
      (JSAMPARRAY)&upsample[2].need_context_rows,
      0,
      &output_buf[*out_row_ctr],
      0,
      1,
      HIDWORD(upsample[3].start_pass));
    LOBYTE(upsample[3].start_pass) = 0;
    ++*out_row_ctr;
    --LODWORD(upsample[3].upsample);
LABEL_3:
    ++*in_row_group_ctr;
    return;
  }
  v10 = 2;
  if ( LODWORD(upsample[3].upsample) < 2 )
    v10 = (unsigned int)upsample[3].upsample;
  v11 = *out_row_ctr;
  v12 = out_rows_avail - v11;
  if ( v10 <= out_rows_avail - (unsigned int)v11 )
    v12 = v10;
  v14 = output_buf[v11];
  if ( v12 < 2 )
  {
    v15 = *(JSAMPROW *)&upsample[2].need_context_rows;
    LOBYTE(upsample[3].start_pass) = 1;
  }
  else
  {
    v15 = output_buf[(unsigned int)(v11 + 1)];
  }
  ((void (__fastcall *)(j_decompress_ptr, JSAMPIMAGE, _QWORD, JSAMPROW *))upsample[1].start_pass)(
    cinfo,
    input_buf,
    *in_row_group_ctr,
    &v14);
  start_pass = (char)upsample[3].start_pass;
  *out_row_ctr += v12;
  LODWORD(upsample[3].upsample) -= v12;
  if ( !start_pass )
    goto LABEL_3;
}


// Address: 0x213c720 | Name: h2v2_merged_upsample
void __fastcall h2v2_merged_upsample(
        j_decompress_ptr cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION in_row_group_ctr,
        JSAMPARRAY output_buf)
{
  jpeg_upsampler *upsample; // rbp
  JSAMPLE *sample_range_limit; // rax
  void (*v6)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION); // r15
  __int64 v7; // r12
  void (*start_pass)(j_decompress_ptr); // r14
  void (*v9)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION); // r11
  JSAMPROW v10; // r13
  JSAMPROW v11; // r10
  JSAMPROW v12; // r9
  JSAMPROW v13; // rdx
  JSAMPROW v14; // rcx
  unsigned __int64 output_width; // r8
  JDIMENSION v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // r12
  __int64 v19; // r14
  __int64 v20; // rdi
  __int64 v21; // rbp
  __int64 v22; // r8
  __int64 v23; // rbp
  __int64 v24; // rdi
  __int64 v25; // r11
  __int64 v26; // rsi
  __int64 v27; // rsi
  __int64 v28; // rsi
  void (*v29)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION); // rbx
  unsigned __int8 *v30; // rsi
  __int64 v31; // rsi
  __int64 v32; // rdi
  __int64 v33; // r9
  __int64 v34; // rbp
  __int64 v35; // r8
  __int64 v36; // rdi
  __int64 v37; // rdx
  JSAMPROW v38; // [rsp+0h] [rbp-90h]
  void (*v39)(j_decompress_ptr); // [rsp+8h] [rbp-88h]
  void (*v40)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION); // [rsp+10h] [rbp-80h]
  __int64 v41; // [rsp+20h] [rbp-70h]
  __int64 v42; // [rsp+28h] [rbp-68h]
  __int64 v43; // [rsp+38h] [rbp-58h]
  __int64 v44; // [rsp+40h] [rbp-50h]
  __int64 v46; // [rsp+50h] [rbp-40h]
  unsigned __int64 v47; // [rsp+58h] [rbp-38h]

  upsample = cinfo->upsample;
  sample_range_limit = cinfo->sample_range_limit;
  v6 = upsample[1].upsample;
  v7 = *(_QWORD *)&upsample[1].need_context_rows;
  start_pass = upsample[2].start_pass;
  v9 = upsample[2].upsample;
  v10 = (*input_buf)[2 * in_row_group_ctr];
  v11 = (*input_buf)[2 * in_row_group_ctr + 1];
  v38 = input_buf[1][in_row_group_ctr];
  v12 = input_buf[2][in_row_group_ctr];
  v13 = *output_buf;
  v14 = output_buf[1];
  output_width = cinfo->output_width;
  v16 = cinfo->output_width >> 1;
  if ( !v16 )
  {
    v29 = upsample[1].upsample;
    v30 = v38;
    if ( (output_width & 1) == 0 )
      return;
    goto LABEL_5;
  }
  v17 = v16 - 1;
  v44 = (__int64)&v38[v17 + 1];
  v43 = 6 * v17 + 6;
  v46 = (__int64)&v11[2 * v17 + 2];
  v42 = v17 + 1;
  v47 = output_width >> 1;
  v18 = 0;
  v41 = *(_QWORD *)&upsample[1].need_context_rows;
  v40 = upsample[2].upsample;
  v39 = upsample[2].start_pass;
  v19 = 0;
  do
  {
    v20 = v38[v19];
    v21 = v12[v19];
    v22 = *((int *)v6 + v21);
    v23 = (*((_QWORD *)v40 + v20) + *((_QWORD *)v39 + v21)) >> 16;
    v24 = *(int *)(v41 + 4 * v20);
    v25 = v10[2 * v19];
    v13[v18] = sample_range_limit[v22 + v25];
    v13[v18 + 1] = sample_range_limit[v25 + (int)v23];
    v13[v18 + 2] = sample_range_limit[v24 + v25];
    v26 = v10[2 * v19 + 1];
    v13[v18 + 3] = sample_range_limit[v22 + v26];
    v13[v18 + 4] = sample_range_limit[v26 + (int)v23];
    v13[v18 + 5] = sample_range_limit[v24 + v26];
    v27 = v11[2 * v19];
    v14[v18] = sample_range_limit[v22 + v27];
    v14[v18 + 1] = sample_range_limit[v27 + (int)v23];
    v14[v18 + 2] = sample_range_limit[v24 + v27];
    v28 = v11[2 * v19 + 1];
    v14[v18 + 3] = sample_range_limit[v28 + v22];
    v14[v18 + 4] = sample_range_limit[v28 + (int)v23];
    v14[v18 + 5] = sample_range_limit[v28 + v24];
    ++v19;
    v18 += 6;
  }
  while ( (_DWORD)v47 != (_DWORD)v19 );
  v10 += 2 * v17 + 2;
  v13 += v43;
  v14 += v43;
  v7 = v41;
  v29 = v6;
  v9 = v40;
  start_pass = v39;
  v11 = (JSAMPROW)v46;
  v12 += v42;
  v30 = (unsigned __int8 *)v44;
  if ( (cinfo->output_width & 1) != 0 )
  {
LABEL_5:
    v31 = *v30;
    v32 = *v12;
    v33 = *((int *)v29 + v32);
    v34 = (*((_QWORD *)v9 + v31) + *((_QWORD *)start_pass + v32)) >> 16;
    v35 = *(int *)(v7 + 4 * v31);
    v36 = *v10;
    *v13 = sample_range_limit[v33 + v36];
    v13[1] = sample_range_limit[v36 + (int)v34];
    v13[2] = sample_range_limit[v35 + v36];
    v37 = *v11;
    *v14 = sample_range_limit[v37 + v33];
    v14[1] = sample_range_limit[v37 + (int)v34];
    v14[2] = sample_range_limit[v37 + v35];
  }
}


// Address: 0x213c9c0 | Name: merged_1v_upsample
void __fastcall merged_1v_upsample(
        j_decompress_ptr cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION *in_row_group_ctr,
        JDIMENSION in_row_groups_avail,
        JSAMPARRAY output_buf,
        JDIMENSION *out_row_ctr)
{
  ((void (__fastcall *)(j_decompress_ptr, JSAMPIMAGE, _QWORD, JSAMPROW *))cinfo->upsample[1].start_pass)(
    cinfo,
    input_buf,
    *in_row_group_ctr,
    &output_buf[*out_row_ctr]);
  ++*out_row_ctr;
  ++*in_row_group_ctr;
}


// Address: 0x213c9f0 | Name: h2v1_merged_upsample
void __fastcall h2v1_merged_upsample(
        j_decompress_ptr cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION in_row_group_ctr,
        JSAMPARRAY output_buf)
{
  jpeg_upsampler *upsample; // rbp
  JSAMPLE *sample_range_limit; // rax
  void (*v6)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION); // r10
  __int64 v7; // r12
  void (*start_pass)(j_decompress_ptr); // r8
  void (*v9)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION); // r11
  __int64 v10; // rbx
  JSAMPROW v11; // rdx
  JSAMPROW v12; // r15
  JSAMPROW v13; // rbp
  unsigned __int64 output_width; // r9
  JDIMENSION v15; // ecx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v18; // r14
  JSAMPROW v19; // rcx
  __int64 v20; // rbp
  __int64 v21; // rdi
  __int64 v22; // r12
  __int64 v23; // r13
  __int64 v24; // rsi
  unsigned __int64 v25; // rsi
  __int64 v26; // rbp
  __int64 v27; // rdi
  __int64 v28; // rdi
  JSAMPROW v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rsi
  __int64 v32; // rdi
  __int64 v33; // rsi
  __int64 v34; // rcx
  __int64 v35; // rdx
  JSAMPROW v36; // [rsp+0h] [rbp-68h]
  __int64 v37; // [rsp+8h] [rbp-60h]
  __int64 v38; // [rsp+10h] [rbp-58h]
  __int64 v39; // [rsp+18h] [rbp-50h]
  __int64 v40; // [rsp+20h] [rbp-48h]
  JSAMPROW v42; // [rsp+30h] [rbp-38h]

  upsample = cinfo->upsample;
  sample_range_limit = cinfo->sample_range_limit;
  v6 = upsample[1].upsample;
  v7 = *(_QWORD *)&upsample[1].need_context_rows;
  start_pass = upsample[2].start_pass;
  v9 = upsample[2].upsample;
  v10 = in_row_group_ctr;
  v11 = (*input_buf)[in_row_group_ctr];
  v36 = input_buf[1][v10];
  v12 = input_buf[2][v10];
  v13 = *output_buf;
  output_width = cinfo->output_width;
  v15 = cinfo->output_width >> 1;
  if ( !v15 )
  {
    v29 = input_buf[1][v10];
    if ( (output_width & 1) == 0 )
      return;
    goto LABEL_5;
  }
  v16 = v15 - 1;
  v40 = (__int64)&v36[v16 + 1];
  v39 = 2 * v16 + 2;
  v37 = v16 + 1;
  v38 = 6 * v16 + 6;
  v17 = output_width >> 1;
  v18 = 0;
  v42 = v13;
  v19 = v13;
  do
  {
    v20 = v36[v18];
    v21 = v7;
    v22 = v12[v18];
    v23 = *((int *)v6 + v22);
    v24 = *((_QWORD *)start_pass + v22);
    v7 = v21;
    v25 = (unsigned __int64)(*((_QWORD *)v9 + v20) + v24) >> 16;
    v26 = *(int *)(v21 + 4 * v20);
    v27 = v11[2 * v18];
    *v19 = sample_range_limit[v27 + v23];
    v19[1] = sample_range_limit[v27 + (int)v25];
    v19[2] = sample_range_limit[v26 + v27];
    v28 = v11[2 * v18 + 1];
    v19[3] = sample_range_limit[v28 + v23];
    v19[4] = sample_range_limit[v28 + (int)v25];
    v19[5] = sample_range_limit[v28 + v26];
    ++v18;
    v19 += 6;
  }
  while ( (_DWORD)v17 != (_DWORD)v18 );
  v12 += v37;
  v11 += v39;
  v13 = &v42[v38];
  v29 = (JSAMPROW)v40;
  if ( (cinfo->output_width & 1) != 0 )
  {
LABEL_5:
    v30 = *v29;
    v31 = *v12;
    v32 = *((int *)v6 + v31);
    v33 = (*((_QWORD *)v9 + v30) + *((_QWORD *)start_pass + v31)) >> 16;
    v34 = *(int *)(v7 + 4 * v30);
    v35 = *v11;
    *v13 = sample_range_limit[v35 + v32];
    v13[1] = sample_range_limit[v35 + (int)v33];
    v13[2] = sample_range_limit[v35 + v34];
  }
}


