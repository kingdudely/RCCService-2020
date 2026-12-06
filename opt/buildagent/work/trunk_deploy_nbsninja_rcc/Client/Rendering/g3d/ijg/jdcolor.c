// Address: 0x21373b0 | Name: jinit_color_deconverter
void __fastcall jinit_color_deconverter(j_decompress_ptr cinfo)
{
  jpeg_color_deconverter *v2; // r14
  J_COLOR_SPACE jpeg_color_space; // eax
  jpeg_error_mgr *err; // rax
  J_COLOR_SPACE out_color_space; // eax
  __int64 num_components; // rdx
  jpeg_component_info *comp_info; // rcx
  __int64 v8; // rax
  __int64 v9; // rsi
  J_COLOR_SPACE v10; // eax
  jpeg_color_deconverter *cconvert; // rbx
  __int64 v12; // rax
  void (*start_pass)(j_decompress_ptr); // r8
  void (*color_convert)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION, JSAMPARRAY, int); // r9
  void (*v15)(j_decompress_ptr); // r10
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rsi
  J_COLOR_SPACE v21; // eax
  jpeg_color_deconverter *v22; // rbx
  __int64 v23; // rax
  void (*v24)(j_decompress_ptr); // r8
  void (*v25)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION, JSAMPARRAY, int); // r9
  void (*v26)(j_decompress_ptr); // r10
  unsigned __int64 v27; // r11
  unsigned __int64 v28; // rdi
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rsi
  jpeg_error_mgr *v32; // rax
  int out_color_components; // eax
  boolean *p_component_needed; // rdi
  __int64 v35; // rdx
  boolean *v36; // rcx
  __int64 v37; // rax

  v2 = (jpeg_color_deconverter *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 48);
  cinfo->cconvert = v2;
  v2->start_pass = start_pass_dcolor;
  jpeg_color_space = cinfo->jpeg_color_space;
  if ( (unsigned int)(jpeg_color_space - 2) < 2 )
  {
    if ( cinfo->num_components == 3 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( (unsigned int)(jpeg_color_space - 4) < 2 )
  {
    if ( cinfo->num_components == 4 )
      goto LABEL_7;
LABEL_6:
    err = cinfo->err;
    err->msg_code = 11;
    err->error_exit((j_common_ptr)cinfo);
    goto LABEL_7;
  }
  if ( jpeg_color_space != JCS_GRAYSCALE )
  {
    if ( cinfo->num_components > 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( cinfo->num_components != 1 )
    goto LABEL_6;
LABEL_7:
  out_color_space = cinfo->out_color_space;
  if ( out_color_space == JCS_CMYK )
  {
    cinfo->out_color_components = 4;
    v10 = cinfo->jpeg_color_space;
    if ( v10 == JCS_CMYK )
      goto LABEL_31;
    if ( v10 == JCS_YCCK )
    {
      v2->color_convert = ycck_cmyk_convert;
      cconvert = cinfo->cconvert;
      cconvert[1].start_pass = (void (*)(j_decompress_ptr))cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 1024);
      cconvert[1].color_convert = (void (*)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION, JSAMPARRAY, int))cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 1024);
      cconvert[2].start_pass = (void (*)(j_decompress_ptr))cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 2048);
      v12 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 2048);
      cconvert[2].color_convert = (void (*)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION, JSAMPARRAY, int))v12;
      start_pass = cconvert[1].start_pass;
      color_convert = cconvert[1].color_convert;
      v15 = cconvert[2].start_pass;
      v16 = -14831872;
      v17 = -11728000;
      v18 = 0;
      v19 = 2919680;
      v20 = 5990656;
      do
      {
        *(_DWORD *)((char *)start_pass + v18) = v17 >> 16;
        *(_DWORD *)((char *)color_convert + v18) = v16 >> 16;
        *(_QWORD *)((char *)v15 + 2 * v18) = v20;
        *(_QWORD *)(v12 + 2 * v18) = v19;
        v18 += 4;
        v19 -= 22554;
        v20 -= 46802;
        v16 += 116130LL;
        v17 += 91881LL;
      }
      while ( v18 != 1024 );
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  if ( out_color_space == JCS_RGB )
  {
    cinfo->out_color_components = 3;
    v21 = cinfo->jpeg_color_space;
    switch ( v21 )
    {
      case JCS_GRAYSCALE:
        v2->color_convert = gray_rgb_convert;
        goto LABEL_33;
      case JCS_RGB:
        goto LABEL_31;
      case JCS_YCbCr:
        v2->color_convert = ycc_rgb_convert;
        v22 = cinfo->cconvert;
        v22[1].start_pass = (void (*)(j_decompress_ptr))cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 1024);
        v22[1].color_convert = (void (*)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION, JSAMPARRAY, int))cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 1024);
        v22[2].start_pass = (void (*)(j_decompress_ptr))cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 2048);
        v23 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 2048);
        v22[2].color_convert = (void (*)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION, JSAMPARRAY, int))v23;
        v24 = v22[1].start_pass;
        v25 = v22[1].color_convert;
        v26 = v22[2].start_pass;
        v27 = -14831872;
        v28 = -11728000;
        v29 = 0;
        v30 = 2919680;
        v31 = 5990656;
        do
        {
          *(_DWORD *)((char *)v24 + v29) = v28 >> 16;
          *(_DWORD *)((char *)v25 + v29) = v27 >> 16;
          *(_QWORD *)((char *)v26 + 2 * v29) = v31;
          *(_QWORD *)(v23 + 2 * v29) = v30;
          v29 += 4;
          v30 -= 22554;
          v31 -= 46802;
          v27 += 116130LL;
          v28 += 91881LL;
        }
        while ( v29 != 1024 );
        goto LABEL_33;
    }
LABEL_32:
    v32 = cinfo->err;
    v32->msg_code = 28;
    v32->error_exit((j_common_ptr)cinfo);
    goto LABEL_33;
  }
  if ( out_color_space != JCS_GRAYSCALE )
  {
    if ( out_color_space != cinfo->jpeg_color_space )
      goto LABEL_32;
    cinfo->out_color_components = cinfo->num_components;
LABEL_31:
    v2->color_convert = null_convert_0;
    goto LABEL_33;
  }
  cinfo->out_color_components = 1;
  if ( (cinfo->jpeg_color_space | 2) != 3 )
    goto LABEL_32;
  v2->color_convert = grayscale_convert_0;
  num_components = cinfo->num_components;
  if ( num_components < 2 )
    goto LABEL_33;
  comp_info = cinfo->comp_info;
  v8 = ((_BYTE)num_components - 1) & 3;
  if ( (unsigned __int64)(num_components - 2) < 3 )
  {
    v9 = 1;
    if ( (((_BYTE)num_components - 1) & 3) == 0 )
      goto LABEL_33;
    goto LABEL_42;
  }
  p_component_needed = &comp_info[4].component_needed;
  v35 = num_components - v8;
  v9 = 1;
  do
  {
    *(p_component_needed - 288) = 0;
    *(p_component_needed - 192) = 0;
    *(p_component_needed - 96) = 0;
    *p_component_needed = 0;
    v9 += 4;
    p_component_needed += 384;
  }
  while ( v35 != v9 );
  if ( v8 )
  {
LABEL_42:
    v36 = &comp_info[v9].component_needed;
    v37 = -v8;
    do
    {
      *v36 = 0;
      v36 += 96;
      ++v37;
    }
    while ( v37 );
  }
LABEL_33:
  out_color_components = 1;
  if ( !cinfo->quantize_colors )
    out_color_components = cinfo->out_color_components;
  cinfo->output_components = out_color_components;
}


// Address: 0x2137790 | Name: start_pass_dcolor
void __fastcall start_pass_dcolor(j_decompress_ptr cinfo)
{
  ;
}


// Address: 0x21377a0 | Name: grayscale_convert_0
void __fastcall grayscale_convert_0(
        j_decompress_ptr cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION input_row,
        JSAMPARRAY output_buf,
        int num_rows)
{
  jcopy_sample_rows(*input_buf, input_row, output_buf, 0, num_rows, cinfo->output_width);
}


// Address: 0x21377c0 | Name: ycc_rgb_convert
void __fastcall ycc_rgb_convert(
        j_decompress_ptr cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION input_row,
        JSAMPARRAY output_buf,
        int num_rows)
{
  jpeg_color_deconverter *cconvert; // rax
  __int64 output_width; // r14
  JSAMPLE *sample_range_limit; // rdi
  void (*start_pass)(j_decompress_ptr); // rdx
  void (*color_convert)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION, JSAMPARRAY, int); // r10
  void (*v10)(j_decompress_ptr); // r11
  void (*v11)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION, JSAMPARRAY, int); // r15
  JSAMPROW v12; // r12
  JSAMPROW v13; // r13
  JSAMPROW v14; // rax
  JSAMPROW v15; // rbx
  __int64 i; // rbp
  __int64 v17; // r9
  __int64 v18; // rsi
  __int64 v19; // r8
  int v23; // [rsp+14h] [rbp-38h]

  if ( num_rows > 0 )
  {
    cconvert = cinfo->cconvert;
    output_width = cinfo->output_width;
    sample_range_limit = cinfo->sample_range_limit;
    start_pass = cconvert[1].start_pass;
    color_convert = cconvert[1].color_convert;
    v10 = cconvert[2].start_pass;
    v11 = cconvert[2].color_convert;
    do
    {
      v23 = num_rows;
      if ( (_DWORD)output_width )
      {
        v12 = (*input_buf)[input_row];
        v13 = input_buf[1][input_row];
        v14 = input_buf[2][input_row];
        v15 = *output_buf;
        for ( i = 0; i != output_width; ++i )
        {
          v17 = v12[i];
          v18 = v13[i];
          v19 = v14[i];
          *v15 = sample_range_limit[v17 + *((int *)start_pass + v19)];
          v15[1] = sample_range_limit[v17 + (int)((*((_QWORD *)v11 + v18) + *((_QWORD *)v10 + v19)) >> 16)];
          v15[2] = sample_range_limit[v17 + *((int *)color_convert + v18)];
          v15 += 3;
        }
      }
      ++input_row;
      ++output_buf;
      num_rows = v23 - 1;
    }
    while ( v23 >= 2 );
  }
}


// Address: 0x21378d0 | Name: gray_rgb_convert
void __fastcall gray_rgb_convert(
        j_decompress_ptr cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION input_row,
        JSAMPARRAY output_buf,
        int num_rows)
{
  __int64 output_width; // r11
  __int64 v6; // r10
  JSAMPROW v7; // r12
  JSAMPROW v8; // rax
  __int64 v9; // rdi
  JSAMPLE v10; // bl
  JSAMPLE v11; // bl
  JSAMPLE v12; // bl
  JSAMPLE v13; // bl
  JSAMPLE *v14; // r12
  __int64 v15; // rdi
  JSAMPLE v16; // bl

  if ( num_rows > 0 )
  {
    output_width = cinfo->output_width;
    v6 = cinfo->output_width & 3;
    do
    {
      if ( (_DWORD)output_width )
      {
        v7 = (*input_buf)[input_row];
        v8 = *output_buf;
        v9 = 0;
        if ( (unsigned __int64)(output_width - 1) >= 3 )
        {
          do
          {
            v10 = v7[v9];
            v8[2] = v10;
            v8[1] = v10;
            *v8 = v10;
            v11 = v7[v9 + 1];
            v8[5] = v11;
            v8[4] = v11;
            v8[3] = v11;
            v12 = v7[v9 + 2];
            v8[8] = v12;
            v8[7] = v12;
            v8[6] = v12;
            v13 = v7[v9 + 3];
            v8[11] = v13;
            v8[10] = v13;
            v8[9] = v13;
            v8 += 12;
            v9 += 4;
          }
          while ( output_width - v6 != v9 );
        }
        if ( v6 )
        {
          v14 = &v7[v9];
          v15 = 0;
          do
          {
            v16 = *v14;
            v8[v15 + 2] = *v14;
            v8[v15 + 1] = v16;
            v8[v15] = v16;
            ++v14;
            v15 += 3;
          }
          while ( 3 * v6 != v15 );
        }
      }
      ++input_row;
      ++output_buf;
    }
    while ( num_rows-- >= 2 );
  }
}


// Address: 0x21379c0 | Name: null_convert_0
void __fastcall null_convert_0(
        j_decompress_ptr cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION input_row,
        JSAMPARRAY output_buf,
        int num_rows)
{
  __int64 num_components; // r10
  __int64 v6; // r9
  JDIMENSION output_width; // r11d
  unsigned int v8; // edx
  __int64 v9; // r15
  JSAMPLE *v10; // rbx
  JSAMPROW v11; // rdi
  __int64 v12; // rbp
  JDIMENSION v13; // r13d
  __int64 v14; // rbp
  JSAMPLE *v15; // rbx
  JSAMPLE *v16; // rbx
  JSAMPLE *v17; // rbx
  JSAMPLE *v18; // rbx
  JSAMPLE *v19; // rbx
  JSAMPLE *v20; // rbx

  if ( num_rows > 0 )
  {
    num_components = cinfo->num_components;
    v6 = (unsigned int)cinfo->num_components;
    output_width = cinfo->output_width;
    v8 = output_width - 1;
    while ( (int)num_components <= 0 )
    {
LABEL_15:
      ++input_row;
      ++output_buf;
      if ( num_rows-- <= 1 )
        return;
    }
    v9 = 0;
    while ( 1 )
    {
      if ( output_width )
      {
        v10 = &(*output_buf)[v9];
        v11 = input_buf[v9][input_row];
        if ( (output_width & 7) != 0 )
        {
          v12 = 0;
          do
          {
            *v10 = v11[v12];
            v10 += num_components;
            ++v12;
          }
          while ( (output_width & 7) != (_DWORD)v12 );
          v13 = output_width - v12;
          v11 += v12;
          if ( v8 < 7 )
            goto LABEL_14;
LABEL_12:
          v14 = 0;
          do
          {
            *v10 = v11[v14];
            v10[num_components] = v11[v14 + 1];
            v15 = &v10[num_components];
            v15[num_components] = v11[v14 + 2];
            v16 = &v15[num_components];
            v16[num_components] = v11[v14 + 3];
            v17 = &v16[num_components];
            v17[num_components] = v11[v14 + 4];
            v18 = &v17[num_components];
            v18[num_components] = v11[v14 + 5];
            v19 = &v18[num_components];
            v19[num_components] = v11[v14 + 6];
            v20 = &v19[num_components];
            v20[num_components] = v11[v14 + 7];
            v14 += 8;
            v10 = &v20[num_components + num_components];
          }
          while ( v13 != (_DWORD)v14 );
          goto LABEL_14;
        }
        v13 = output_width;
        if ( v8 >= 7 )
          goto LABEL_12;
      }
LABEL_14:
      if ( ++v9 == v6 )
        goto LABEL_15;
    }
  }
}


// Address: 0x2137b10 | Name: ycck_cmyk_convert
void __fastcall ycck_cmyk_convert(
        j_decompress_ptr cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION input_row,
        JSAMPARRAY output_buf,
        int num_rows)
{
  jpeg_color_deconverter *cconvert; // rax
  __int64 output_width; // rdx
  JSAMPLE *sample_range_limit; // r11
  void (*color_convert)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION, JSAMPARRAY, int); // r14
  void (*v9)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION, JSAMPARRAY, int); // rdi
  JSAMPROW v10; // r12
  JSAMPROW v11; // r13
  JSAMPROW v12; // r10
  JSAMPROW v13; // rbx
  JSAMPROW v14; // rbp
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // edx
  __int64 v21; // [rsp+Ch] [rbp-58h]
  void (*start_pass)(j_decompress_ptr); // [rsp+1Ch] [rbp-48h]
  int v23; // [rsp+24h] [rbp-40h]
  void (*v24)(j_decompress_ptr); // [rsp+2Ch] [rbp-38h]

  if ( num_rows > 0 )
  {
    cconvert = cinfo->cconvert;
    output_width = cinfo->output_width;
    sample_range_limit = cinfo->sample_range_limit;
    start_pass = cconvert[1].start_pass;
    color_convert = cconvert[1].color_convert;
    v24 = cconvert[2].start_pass;
    v9 = cconvert[2].color_convert;
    v21 = output_width;
    do
    {
      v23 = num_rows;
      if ( (_DWORD)output_width )
      {
        v10 = (*input_buf)[input_row];
        v11 = input_buf[1][input_row];
        v12 = input_buf[2][input_row];
        v13 = input_buf[3][input_row];
        v14 = *output_buf;
        v15 = 0;
        do
        {
          v16 = v11[v15];
          v17 = v12[v15];
          v18 = v10[v15] ^ 0xFF;
          v14[4 * v15] = sample_range_limit[v18 - *((_DWORD *)start_pass + v17)];
          v14[4 * v15 + 1] = sample_range_limit[(int)(v18 - ((*((_QWORD *)v9 + v16) + *((_QWORD *)v24 + v17)) >> 16))];
          v14[4 * v15 + 2] = sample_range_limit[v18 - *((_DWORD *)color_convert + v16)];
          v14[4 * v15 + 3] = v13[v15];
          ++v15;
        }
        while ( v21 != v15 );
      }
      ++input_row;
      ++output_buf;
      num_rows = v23 - 1;
      LODWORD(output_width) = v21;
    }
    while ( v23 >= 2 );
  }
}


