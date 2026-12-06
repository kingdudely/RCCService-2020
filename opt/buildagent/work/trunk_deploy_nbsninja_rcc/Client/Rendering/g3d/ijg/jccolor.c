// Address: 0x2126b90 | Name: jinit_color_converter
void __fastcall jinit_color_converter(j_compress_ptr cinfo)
{
  jpeg_color_converter *v1; // r14
  J_COLOR_SPACE in_color_space; // eax
  jpeg_error_mgr *err; // rax
  J_COLOR_SPACE jpeg_color_space; // ecx
  jpeg_error_mgr *v5; // rax
  J_COLOR_SPACE v6; // eax
  void (__fastcall *v7)(j_compress_ptr, JSAMPARRAY, JSAMPIMAGE, JDIMENSION, int); // rax
  jpeg_error_mgr *v8; // rax
  J_COLOR_SPACE v9; // eax
  jpeg_error_mgr *v10; // rax
  J_COLOR_SPACE v11; // eax
  jpeg_error_mgr *v12; // rax
  jpeg_error_mgr *v13; // rax
  jpeg_error_mgr *v14; // rax
  jpeg_error_mgr *v15; // rax

  v1 = (jpeg_color_converter *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 24);
  cinfo->cconvert = v1;
  v1->start_pass = null_method;
  in_color_space = cinfo->in_color_space;
  if ( (unsigned int)(in_color_space - 2) >= 2 )
  {
    if ( (unsigned int)(in_color_space - 4) >= 2 )
    {
      if ( in_color_space == JCS_GRAYSCALE )
      {
        if ( cinfo->input_components == 1 )
          goto LABEL_7;
      }
      else if ( cinfo->input_components > 0 )
      {
        goto LABEL_7;
      }
    }
    else if ( cinfo->input_components == 4 )
    {
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  if ( cinfo->input_components != 3 )
  {
LABEL_6:
    err = cinfo->err;
    err->msg_code = 10;
    err->error_exit((j_common_ptr)cinfo);
  }
LABEL_7:
  jpeg_color_space = cinfo->jpeg_color_space;
  switch ( jpeg_color_space )
  {
    case JCS_GRAYSCALE:
      if ( cinfo->num_components != 1 )
      {
        v5 = cinfo->err;
        v5->msg_code = 11;
        v5->error_exit((j_common_ptr)cinfo);
      }
      v6 = cinfo->in_color_space;
      if ( v6 == JCS_YCbCr )
        goto LABEL_13;
      if ( v6 != JCS_RGB )
      {
        if ( v6 != JCS_GRAYSCALE )
          goto LABEL_38;
LABEL_13:
        v7 = grayscale_convert;
        goto LABEL_34;
      }
      v1->start_pass = rgb_ycc_start;
      v7 = rgb_gray_convert;
      goto LABEL_34;
    case JCS_RGB:
      if ( cinfo->num_components != 3 )
      {
        v13 = cinfo->err;
        v13->msg_code = 11;
        v13->error_exit((j_common_ptr)cinfo);
      }
      if ( cinfo->in_color_space == JCS_RGB )
        goto LABEL_33;
      goto LABEL_38;
    case JCS_YCbCr:
      if ( cinfo->num_components != 3 )
      {
        v8 = cinfo->err;
        v8->msg_code = 11;
        v8->error_exit((j_common_ptr)cinfo);
      }
      v9 = cinfo->in_color_space;
      if ( v9 == JCS_YCbCr )
        goto LABEL_33;
      if ( v9 != JCS_RGB )
        goto LABEL_38;
      v1->start_pass = rgb_ycc_start;
      v7 = rgb_ycc_convert;
      goto LABEL_34;
    case JCS_CMYK:
      if ( cinfo->num_components != 4 )
      {
        v14 = cinfo->err;
        v14->msg_code = 11;
        v14->error_exit((j_common_ptr)cinfo);
      }
      if ( cinfo->in_color_space != JCS_CMYK )
        goto LABEL_38;
      goto LABEL_33;
    case JCS_YCCK:
      if ( cinfo->num_components != 4 )
      {
        v10 = cinfo->err;
        v10->msg_code = 11;
        v10->error_exit((j_common_ptr)cinfo);
      }
      v11 = cinfo->in_color_space;
      if ( v11 == JCS_YCCK )
        goto LABEL_33;
      if ( v11 == JCS_CMYK )
      {
        v1->start_pass = rgb_ycc_start;
        v7 = cmyk_ycck_convert;
LABEL_34:
        v1->color_convert = v7;
      }
      else
      {
LABEL_38:
        v15 = cinfo->err;
        v15->msg_code = 28;
        v15->error_exit((j_common_ptr)cinfo);
      }
      return;
    default:
      if ( jpeg_color_space != cinfo->in_color_space || cinfo->num_components != cinfo->input_components )
      {
        v12 = cinfo->err;
        v12->msg_code = 28;
        v12->error_exit((j_common_ptr)cinfo);
      }
LABEL_33:
      v7 = null_convert;
      goto LABEL_34;
  }
}


// Address: 0x2126d70 | Name: null_method
void __fastcall null_method(j_compress_ptr cinfo)
{
  ;
}


// Address: 0x2126d80 | Name: grayscale_convert
void __fastcall grayscale_convert(
        j_compress_ptr cinfo,
        JSAMPARRAY input_buf,
        JSAMPIMAGE output_buf,
        JDIMENSION output_row,
        int num_rows)
{
  __int64 image_width; // r10
  __int64 input_components; // r12
  __int64 v7; // r14
  JSAMPROW v8; // r15
  JSAMPROW v9; // rax
  __int64 v10; // rdi
  JSAMPLE v11; // bl
  JSAMPLE *v12; // rax
  JSAMPLE v13; // bl
  JSAMPLE *v14; // rax
  JSAMPLE *v15; // r15
  __int64 i; // rdi

  if ( num_rows > 0 )
  {
    image_width = cinfo->image_width;
    input_components = cinfo->input_components;
    v7 = cinfo->image_width & 3;
    do
    {
      if ( (_DWORD)image_width )
      {
        v8 = (*output_buf)[output_row];
        v9 = *input_buf;
        v10 = 0;
        if ( (unsigned __int64)(image_width - 1) >= 3 )
        {
          do
          {
            v8[v10] = *v9;
            v11 = v9[input_components];
            v12 = &v9[input_components];
            v8[v10 + 1] = v11;
            v13 = v12[input_components];
            v14 = &v12[input_components];
            v8[v10 + 2] = v13;
            v8[v10 + 3] = v14[input_components];
            v9 = &v14[input_components + input_components];
            v10 += 4;
          }
          while ( image_width - v7 != v10 );
        }
        if ( v7 )
        {
          v15 = &v8[v10];
          for ( i = 0; i != v7; ++i )
          {
            v15[i] = *v9;
            v9 += input_components;
          }
        }
      }
      ++input_buf;
      ++output_row;
    }
    while ( num_rows-- >= 2 );
  }
}


// Address: 0x2126e60 | Name: rgb_ycc_start
void __fastcall rgb_ycc_start(j_compress_ptr cinfo)
{
  jpeg_color_converter *cconvert; // rbx
  __int64 v2; // rax
  _QWORD *v3; // rax
  char *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rdx

  cconvert = cinfo->cconvert;
  v2 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 0x4000);
  cconvert[1].start_pass = (void (*)(j_compress_ptr))v2;
  v3 = (_QWORD *)(v2 + 14336);
  v4 = (char *)&unk_807FFF;
  v5 = 0x8000;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  do
  {
    *(v3 - 1792) = v11;
    *(v3 - 1536) = v10;
    *(v3 - 1280) = v5;
    *(v3 - 1024) = v9;
    *(v3 - 768) = v8;
    *(v3 - 512) = v4;
    *(v3 - 256) = v7;
    *v3 = v6;
    v4 += 0x8000;
    ++v3;
    v11 += 19595;
    v10 += 38470;
    v5 += 7471;
    v9 -= 11059;
    v8 -= 21709;
    v7 -= 27439;
    v6 -= 5329;
  }
  while ( v4 != (char *)&loc_1007FFF );
}


// Address: 0x2126f20 | Name: rgb_gray_convert
void __fastcall rgb_gray_convert(
        j_compress_ptr cinfo,
        JSAMPARRAY input_buf,
        JSAMPIMAGE output_buf,
        JDIMENSION output_row,
        int num_rows)
{
  void (*start_pass)(j_compress_ptr); // r11
  __int64 image_width; // r9
  JSAMPROW v7; // r12
  JSAMPROW v8; // r14
  __int64 v9; // rbx

  if ( num_rows > 0 )
  {
    start_pass = cinfo->cconvert[1].start_pass;
    image_width = cinfo->image_width;
    do
    {
      if ( (_DWORD)image_width )
      {
        v7 = (*output_buf)[output_row];
        v8 = *input_buf;
        v9 = 0;
        do
        {
          *v7++ = (unsigned int)(*((_DWORD *)start_pass + 2 * v8[v9 + 2] + 1024)
                               + *((_DWORD *)start_pass + 2 * v8[v9])
                               + *((_DWORD *)start_pass + 2 * v8[v9 + 1] + 512)) >> 16;
          v9 += 3;
        }
        while ( 3 * image_width != v9 );
      }
      ++input_buf;
      ++output_row;
    }
    while ( num_rows-- >= 2 );
  }
}


// Address: 0x2126fd0 | Name: null_convert
void __fastcall null_convert(
        j_compress_ptr cinfo,
        JSAMPARRAY input_buf,
        JSAMPIMAGE output_buf,
        JDIMENSION output_row,
        int num_rows)
{
  __int64 num_components; // rax
  __int64 v6; // r9
  __int64 image_width; // r11
  __int64 v8; // rdi
  __int64 v9; // r12
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // r15
  JSAMPROW v13; // r10
  JSAMPROW v14; // r8
  __int64 v15; // rcx
  JSAMPROW v16; // rdx
  JSAMPLE *v17; // r10
  JSAMPLE *v18; // r8
  __int64 v19; // rcx
  int v21; // [rsp+14h] [rbp-50h]

  if ( num_rows > 0 )
  {
    num_components = cinfo->num_components;
    v6 = (unsigned int)cinfo->num_components;
    image_width = cinfo->image_width;
    v8 = image_width & 3;
    while ( 1 )
    {
      v21 = num_rows;
      if ( (int)num_components > 0 )
        break;
LABEL_15:
      ++input_buf;
      ++output_row;
      num_rows = v21 - 1;
      if ( v21 <= 1 )
        return;
    }
    v9 = num_components;
    v10 = 2 * num_components;
    v11 = 3 * num_components;
    v12 = 0;
    while ( 1 )
    {
      if ( (_DWORD)image_width )
      {
        v13 = output_buf[v12][output_row];
        v14 = *input_buf;
        if ( (unsigned __int64)(image_width - 1) >= 3 )
        {
          v15 = 0;
          v16 = *input_buf;
          do
          {
            v13[v15] = v16[v12];
            v13[v15 + 1] = v16[v9];
            v13[v15 + 2] = v16[v10];
            v13[v15 + 3] = v16[v11];
            v14 = &v16[num_components + num_components + num_components + num_components];
            v15 += 4;
            v16 = v14;
          }
          while ( image_width - v8 != v15 );
          if ( (image_width & 3) == 0 )
            goto LABEL_14;
LABEL_12:
          v17 = &v13[v15];
          v18 = &v14[v12];
          v19 = 0;
          do
          {
            v17[v19++] = *v18;
            v18 += num_components;
          }
          while ( v8 != v19 );
          goto LABEL_14;
        }
        v15 = 0;
        if ( (image_width & 3) != 0 )
          goto LABEL_12;
      }
LABEL_14:
      ++v12;
      ++v11;
      ++v10;
      ++v9;
      if ( v12 == v6 )
        goto LABEL_15;
    }
  }
}


// Address: 0x2127140 | Name: rgb_ycc_convert
void __fastcall rgb_ycc_convert(
        j_compress_ptr cinfo,
        JSAMPARRAY input_buf,
        JSAMPIMAGE output_buf,
        JDIMENSION output_row,
        int num_rows)
{
  void (*start_pass)(j_compress_ptr); // r12
  __int64 image_width; // r9
  JSAMPROW v7; // r10
  JSAMPROW v8; // r11
  JSAMPROW v9; // r14
  JSAMPROW v10; // rbx
  __int64 i; // rdi
  __int64 v12; // r15
  __int64 v13; // r13
  __int64 v14; // rax

  if ( num_rows > 0 )
  {
    start_pass = cinfo->cconvert[1].start_pass;
    image_width = cinfo->image_width;
    do
    {
      if ( (_DWORD)image_width )
      {
        v7 = (*output_buf)[output_row];
        v8 = output_buf[1][output_row];
        v9 = output_buf[2][output_row];
        v10 = *input_buf;
        for ( i = 0; i != image_width; ++i )
        {
          v12 = *v10;
          v13 = v10[1];
          v14 = v10[2];
          v7[i] = (unsigned int)(*((_DWORD *)start_pass + 2 * v14 + 1024)
                               + *((_DWORD *)start_pass + 2 * v12)
                               + *((_DWORD *)start_pass + 2 * v13 + 512)) >> 16;
          v8[i] = (unsigned int)(*((_DWORD *)start_pass + 2 * v14 + 2560)
                               + *((_DWORD *)start_pass + 2 * v12 + 1536)
                               + *((_DWORD *)start_pass + 2 * v13 + 2048)) >> 16;
          v9[i] = (unsigned int)(*((_DWORD *)start_pass + 2 * v14 + 3584)
                               + *((_DWORD *)start_pass + 2 * v12 + 2560)
                               + *((_DWORD *)start_pass + 2 * v13 + 3072)) >> 16;
          v10 += 3;
        }
      }
      ++input_buf;
      ++output_row;
    }
    while ( num_rows-- >= 2 );
  }
}


// Address: 0x2127240 | Name: cmyk_ycck_convert
void __fastcall cmyk_ycck_convert(
        j_compress_ptr cinfo,
        JSAMPARRAY input_buf,
        JSAMPIMAGE output_buf,
        JDIMENSION output_row,
        int num_rows)
{
  void (*start_pass)(j_compress_ptr); // r13
  __int64 image_width; // rcx
  JSAMPROW v7; // r10
  JSAMPROW v8; // r11
  JSAMPROW v9; // r14
  JSAMPROW v10; // r15
  JSAMPROW v11; // r12
  __int64 i; // rbx
  __int64 v13; // r8
  int v14; // eax
  int v15; // edi
  int v17; // [rsp+Ch] [rbp-38h]

  if ( num_rows > 0 )
  {
    start_pass = cinfo->cconvert[1].start_pass;
    image_width = cinfo->image_width;
    do
    {
      v17 = num_rows;
      if ( (_DWORD)image_width )
      {
        v7 = (*output_buf)[output_row];
        v8 = output_buf[1][output_row];
        v9 = output_buf[2][output_row];
        v10 = output_buf[3][output_row];
        v11 = *input_buf;
        for ( i = 0; i != image_width; ++i )
        {
          v13 = v11[4 * i] ^ 0xFFLL;
          v14 = v11[4 * i + 1] ^ 0xFF;
          v15 = v11[4 * i + 2];
          v10[i] = v11[4 * i + 3];
          v15 ^= 0xFFu;
          v7[i] = (unsigned int)(*((_DWORD *)start_pass + 2 * (unsigned int)(v15 + 512))
                               + *((_DWORD *)start_pass + 2 * v13)
                               + *((_DWORD *)start_pass + 2 * (unsigned int)(v14 + 256))) >> 16;
          v8[i] = (unsigned int)(*((_DWORD *)start_pass + 2 * (unsigned int)(v15 + 1280))
                               + *((_DWORD *)start_pass + 2 * (unsigned int)(v13 + 768))
                               + *((_DWORD *)start_pass + 2 * (unsigned int)(v14 + 1024))) >> 16;
          v9[i] = (unsigned int)(*((_DWORD *)start_pass + 2 * (v15 | 0x700u))
                               + *((_DWORD *)start_pass + 2 * (unsigned int)(v13 + 1280))
                               + *((_DWORD *)start_pass + 2 * (v14 | 0x600u))) >> 16;
        }
      }
      ++input_buf;
      ++output_row;
      num_rows = v17 - 1;
    }
    while ( v17 >= 2 );
  }
}


