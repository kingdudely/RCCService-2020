// Address: 0x21508b0 | Name: jinit_2pass_quantizer
void __fastcall jinit_2pass_quantizer(j_decompress_ptr cinfo)
{
  __int64 v1; // r14
  jpeg_error_mgr *err; // rax
  __int64 i; // rbp
  int desired_number_of_colors; // ebp
  jpeg_error_mgr *v5; // rax
  __int64 v6; // rcx

  v1 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 88);
  cinfo->cquantize = (jpeg_color_quantizer *)v1;
  *(_QWORD *)v1 = start_pass_2_quant;
  *(_QWORD *)(v1 + 24) = new_color_map_2_quant;
  *(_QWORD *)(v1 + 64) = 0;
  *(_QWORD *)(v1 + 80) = 0;
  if ( cinfo->out_color_components != 3 )
  {
    err = cinfo->err;
    err->msg_code = 48;
    err->error_exit((j_common_ptr)cinfo);
  }
  *(_QWORD *)(v1 + 48) = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 256);
  for ( i = 0; i != 32; ++i )
    *(_QWORD *)(*(_QWORD *)(v1 + 48) + 8 * i) = cinfo->mem->alloc_large(cinfo, 1, 4096);
  *(_BYTE *)(v1 + 56) = 1;
  if ( cinfo->enable_2pass_quant )
  {
    desired_number_of_colors = cinfo->desired_number_of_colors;
    if ( desired_number_of_colors > 7 )
    {
      if ( desired_number_of_colors < 257 )
        goto LABEL_13;
      v5 = cinfo->err;
      v6 = 0x1000000003BLL;
    }
    else
    {
      v5 = cinfo->err;
      v6 = 0x80000003ALL;
    }
    *(_QWORD *)&v5->msg_code = v6;
    cinfo->err->error_exit((j_common_ptr)cinfo);
LABEL_13:
    *(_QWORD *)(v1 + 32) = cinfo->mem->alloc_sarray(cinfo, 1, (unsigned int)desired_number_of_colors, 3);
    *(_DWORD *)(v1 + 40) = desired_number_of_colors;
    if ( cinfo->dither_mode )
      goto LABEL_14;
    return;
  }
  *(_QWORD *)(v1 + 32) = 0;
  if ( cinfo->dither_mode )
  {
LABEL_14:
    cinfo->dither_mode = JDITHER_FS;
    *(_QWORD *)(v1 + 64) = cinfo->mem->alloc_large(cinfo, 1, 6LL * (cinfo->output_width + 2));
    init_error_limit(cinfo);
  }
}


// Address: 0x2150a10 | Name: start_pass_2_quant
void __fastcall start_pass_2_quant(j_decompress_ptr cinfo, boolean is_pre_scan)
{
  jpeg_color_quantizer *cquantize; // r15
  void (*finish_pass)(j_decompress_ptr); // r13
  int v5; // eax
  void (__fastcall *v6)(j_decompress_ptr, JSAMPARRAY, JSAMPARRAY, int); // rcx
  int actual_number_of_colors; // eax
  __int64 i; // rbx
  jpeg_error_mgr *err; // rax
  __int64 v10; // rcx
  size_t v11; // r14
  void (*start_pass)(j_decompress_ptr, boolean); // rdi

  cquantize = cinfo->cquantize;
  finish_pass = cquantize[1].finish_pass;
  if ( cinfo->dither_mode )
  {
    cinfo->dither_mode = JDITHER_FS;
    v5 = 2;
    if ( is_pre_scan )
      goto LABEL_3;
  }
  else
  {
    v5 = 0;
    if ( is_pre_scan )
    {
LABEL_3:
      cquantize->color_quantize = prescan_quantize;
      cquantize->finish_pass = finish_pass1;
      LOBYTE(cquantize[1].new_color_map) = 1;
      if ( !LOBYTE(cquantize[1].new_color_map) )
        return;
      goto LABEL_12;
    }
  }
  v6 = pass2_no_dither;
  if ( v5 == 2 )
    v6 = pass2_fs_dither;
  cquantize->color_quantize = v6;
  cquantize->finish_pass = finish_pass2;
  actual_number_of_colors = cinfo->actual_number_of_colors;
  if ( actual_number_of_colors <= 0 )
  {
    err = cinfo->err;
    v10 = 0x10000003ALL;
  }
  else
  {
    if ( actual_number_of_colors < 257 )
    {
      if ( cinfo->dither_mode != JDITHER_FS )
        goto LABEL_11;
      goto LABEL_19;
    }
    err = cinfo->err;
    v10 = 0x1000000003BLL;
  }
  *(_QWORD *)&err->msg_code = v10;
  cinfo->err->error_exit((j_common_ptr)cinfo);
  if ( cinfo->dither_mode != JDITHER_FS )
  {
LABEL_11:
    if ( !LOBYTE(cquantize[1].new_color_map) )
      return;
    goto LABEL_12;
  }
LABEL_19:
  v11 = 6LL * (cinfo->output_width + 2);
  start_pass = cquantize[2].start_pass;
  if ( !start_pass )
  {
    start_pass = (void (*)(j_decompress_ptr, boolean))cinfo->mem->alloc_large(cinfo, 1, 6LL * (cinfo->output_width + 2));
    cquantize[2].start_pass = start_pass;
  }
  jzero_far(start_pass, v11);
  if ( !cquantize[2].finish_pass )
    init_error_limit(cinfo);
  LOBYTE(cquantize[2].color_quantize) = 0;
  if ( LOBYTE(cquantize[1].new_color_map) )
  {
LABEL_12:
    for ( i = 0; i != 32; ++i )
      jzero_far(*((void **)finish_pass + i), 0x1000u);
    LOBYTE(cquantize[1].new_color_map) = 0;
  }
}


// Address: 0x2150b80 | Name: new_color_map_2_quant
void __fastcall new_color_map_2_quant(j_decompress_ptr cinfo)
{
  LOBYTE(cinfo->cquantize[1].new_color_map) = 1;
}


// Address: 0x2150b90 | Name: init_error_limit
void __fastcall init_error_limit(j_decompress_ptr cinfo)
{
  jpeg_color_quantizer *cquantize; // rbx
  __int64 v2; // rax
  int v3; // ecx
  __int64 v4; // rdx
  __int64 i; // rsi
  _DWORD *v6; // rsi
  int v7; // edx
  __int64 v8; // rdi

  cquantize = cinfo->cquantize;
  v2 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 2044);
  cquantize[2].finish_pass = (void (*)(j_decompress_ptr))(v2 + 1020);
  *(_OWORD *)(v2 + 1008) = xmmword_3EAD10;
  *(_OWORD *)(v2 + 1024) = xmmword_3E7660;
  *(_OWORD *)(v2 + 992) = xmmword_3E9EB0;
  *(_OWORD *)(v2 + 1040) = xmmword_3E7260;
  *(_OWORD *)(v2 + 976) = xmmword_3EB390;
  *(_OWORD *)(v2 + 1056) = xmmword_3E7650;
  *(_QWORD *)(v2 + 1072) = 0xE0000000DLL;
  *(_DWORD *)(v2 + 1080) = 15;
  *(_OWORD *)(v2 + 960) = xmmword_3E7C00;
  v3 = -16;
  v4 = 136;
  for ( i = 239; i != 207; i -= 2 )
  {
    *(_DWORD *)(v2 + 8 * v4 - 4) = v4 - 120;
    *(_DWORD *)(v2 + 4 * i) = v3;
    *(_DWORD *)(v2 + 8 * v4) = v4 - 120;
    *(_DWORD *)(v2 + 4 * i - 4) = v3;
    ++v4;
    --v3;
  }
  v6 = (_DWORD *)(v2 + 1216);
  v7 = v4 - 120;
  v8 = 208;
  do
  {
    *(v6 - 1) = v7;
    *(_DWORD *)(v2 + 4 * v8 - 4) = v3;
    *v6 = v7;
    *(_DWORD *)(v2 + 4 * v8 - 8) = v3;
    v6 += 2;
    v8 -= 2;
  }
  while ( v8 );
}


// Address: 0x2150ca0 | Name: prescan_quantize
void __fastcall prescan_quantize(j_decompress_ptr cinfo, JSAMPARRAY input_buf, JSAMPARRAY output_buf, int num_rows)
{
  void (*finish_pass)(j_decompress_ptr); // r11
  JDIMENSION output_width; // r9d
  __int64 v6; // r8
  __int64 i; // r10
  JSAMPROW v8; // rcx
  JDIMENSION v9; // edx
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  __int16 v12; // di

  if ( num_rows > 0 )
  {
    finish_pass = cinfo->cquantize[1].finish_pass;
    output_width = cinfo->output_width;
    v6 = (unsigned int)num_rows;
    for ( i = 0; i != v6; ++i )
    {
      if ( output_width )
      {
        v8 = input_buf[i];
        v9 = output_width;
        do
        {
          v10 = ((unsigned __int64)v8[2] >> 2) & 0x3E;
          v11 = *(_QWORD *)((char *)finish_pass + (*v8 & 0xF8)) + ((16 * v8[1]) & 0xFC0);
          v12 = *(_WORD *)(v10 + v11);
          if ( v12 != -1 )
            ++v12;
          *(_WORD *)(v10 + v11) = v12;
          v8 += 3;
          --v9;
        }
        while ( v9 );
      }
    }
  }
}


// Address: 0x2150d20 | Name: finish_pass1
void __fastcall finish_pass1(j_decompress_ptr cinfo)
{
  jpeg_color_quantizer *cquantize; // rcx
  __int64 color_quantize_low; // rbp
  unsigned int v3; // r15d
  __int64 v4; // rax
  int v5; // r9d
  __int64 v6; // r14
  char v7; // r13
  __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r10
  __int64 v11; // r8
  box *v12; // rsi
  INT32 v13; // rdx
  box *v14; // rcx
  __int64 v15; // r8
  box *v16; // rcx
  __int64 colorcount; // rdx
  box *v18; // rcx
  __int64 v19; // rdi
  box *v20; // rcx
  box *v21; // rbp
  INT32 v22; // rbx
  INT32 v23; // rax
  bool v24; // cc
  box *v25; // rbx
  bool v26; // cc
  INT32 v27; // rax
  bool v28; // cc
  INT32 v29; // rax
  bool v30; // cc
  __int64 v31; // r8
  INT32 volume; // rax
  bool v33; // cc
  __int64 v34; // rcx
  int v35; // edx
  int c1min; // edi
  int v37; // ebx
  int c2min; // ebp
  bool v39; // r15
  char v40; // bl
  int v41; // ecx
  _DWORD *v42; // rax
  __int64 v43; // rbp
  __int64 v44; // rdi
  __int64 v45; // rsi
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // r9
  __int64 v50; // r10
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r15
  int v54; // r14d
  __int64 v55; // r8
  __int64 v56; // r12
  jpeg_error_mgr *err; // rax
  unsigned int v58; // [rsp+4h] [rbp-94h]
  unsigned int v59; // [rsp+4h] [rbp-94h]
  __int64 v60; // [rsp+8h] [rbp-90h]
  __int64 v62; // [rsp+18h] [rbp-80h]
  __int64 v63; // [rsp+20h] [rbp-78h]
  __int64 v64; // [rsp+28h] [rbp-70h]
  int v65; // [rsp+28h] [rbp-70h]
  unsigned __int64 v66; // [rsp+30h] [rbp-68h]
  __int64 v67; // [rsp+30h] [rbp-68h]
  jpeg_color_quantizer *v68; // [rsp+38h] [rbp-60h]
  __int64 v69; // [rsp+40h] [rbp-58h]
  __int64 v70; // [rsp+48h] [rbp-50h]

  cquantize = cinfo->cquantize;
  cinfo->colormap = (JSAMPARRAY)cquantize[1].start_pass;
  v68 = cquantize;
  color_quantize_low = SLODWORD(cquantize[1].color_quantize);
  v3 = 1;
  v4 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 40 * color_quantize_low);
  *(_OWORD *)v4 = xmmword_3E4F20;
  *(_QWORD *)(v4 + 16) = 0x1F00000000LL;
  v60 = v4;
  update_box(cinfo, (boxptr)v4);
  if ( color_quantize_low < 2 )
    goto LABEL_64;
  v5 = color_quantize_low;
  v3 = 1;
  v6 = -1;
  v7 = 1;
  v8 = 1;
  v9 = 0;
  v64 = color_quantize_low;
  while ( 1 )
  {
    v10 = v9 + 1;
    if ( 2 * (int)v8 <= v5 )
      break;
    v11 = v7 & 3;
    if ( v9 < 3 )
    {
      v12 = 0;
      v13 = 0;
      v14 = (box *)v60;
      if ( (v10 & 3) == 0 )
        goto LABEL_49;
LABEL_41:
      v31 = -v11;
      do
      {
        volume = v14->volume;
        v33 = volume <= v13;
        if ( volume >= v13 )
          v13 = v14->volume;
        if ( !v33 )
          v12 = v14;
        ++v14;
        ++v31;
      }
      while ( v31 );
      goto LABEL_49;
    }
    v19 = v6 + v11;
    v20 = (box *)(v60 + 80);
    v12 = 0;
    v13 = 0;
    do
    {
      v21 = v20 - 2;
      v22 = v20[-2].volume;
      v23 = v20[-1].volume;
      v24 = v22 <= v13;
      if ( v22 >= v13 )
        v13 = v20[-2].volume;
      if ( v24 )
        v21 = v12;
      v25 = v20 - 1;
      v26 = v23 <= v13;
      if ( v23 >= v13 )
        v13 = v20[-1].volume;
      if ( v26 )
        v25 = v21;
      v27 = v20->volume;
      v28 = v27 <= v13;
      if ( v27 >= v13 )
        v13 = v20->volume;
      if ( !v28 )
        v25 = v20;
      v12 = v20 + 1;
      v29 = v20[1].volume;
      v30 = v29 <= v13;
      if ( v29 >= v13 )
        v13 = v20[1].volume;
      if ( v30 )
        v12 = v25;
      v20 += 4;
      v19 += 4;
    }
    while ( v19 );
    v14 = v20 - 2;
    if ( (v10 & 3) != 0 )
      goto LABEL_41;
LABEL_49:
    if ( !v12 )
      goto LABEL_63;
LABEL_50:
    v66 = v10;
    v58 = v3;
    v34 = 5 * v8;
    *(_DWORD *)(v60 + 8 * v34 + 20) = v12->c2max;
    *(_OWORD *)(v60 + 8 * v34) = *(_OWORD *)&v12->c0min;
    *(_DWORD *)(v60 + 8 * v34 + 16) = v12->c2min;
    v35 = 16 * (v12->c0max - v12->c0min);
    c1min = v12->c1min;
    v37 = 12 * (v12->c1max - c1min);
    c2min = v12->c2min;
    v39 = v35 <= v37;
    if ( v35 < v37 )
      v35 = 12 * (v12->c1max - c1min);
    v40 = 2;
    if ( 8 * (v12->c2max - c2min) <= v35 )
      v40 = v39;
    switch ( v40 )
    {
      case 2:
        v42 = (_DWORD *)(v60 + 40 * v8 + 16);
        v41 = (v12->c2max + c2min) / 2;
        v12->c2max = v41;
        goto LABEL_60;
      case 1:
        v42 = (_DWORD *)(v60 + 40 * v8 + 8);
        v41 = (v12->c1max + c1min) / 2;
        v12->c1max = v41;
        goto LABEL_60;
      case 0:
        v41 = (v12->c0max + v12->c0min) / 2;
        v12->c0max = v41;
        v42 = (_DWORD *)(v60 + 40 * v8);
LABEL_60:
        *v42 = v41 + 1;
        break;
    }
    update_box(cinfo, v12);
    update_box(cinfo, (boxptr)(v60 + 40 * v8++));
    v3 = v58 + 1;
    --v6;
    ++v7;
    v9 = v66;
    v5 = v64;
    if ( v8 >= v64 )
      goto LABEL_64;
  }
  if ( !v9 )
  {
    v12 = 0;
    colorcount = 0;
    v18 = (box *)v60;
    if ( (v10 & 1) != 0 )
      goto LABEL_17;
    goto LABEL_49;
  }
  v15 = v6 + (v7 & 1);
  v16 = (box *)(v60 + 40);
  v12 = 0;
  colorcount = 0;
  do
  {
    if ( v16[-1].colorcount > colorcount && v16[-1].volume > 0 )
    {
      colorcount = v16[-1].colorcount;
      v12 = v16 - 1;
    }
    if ( v16->colorcount > colorcount && v16->volume > 0 )
    {
      colorcount = v16->colorcount;
      v12 = v16;
    }
    v16 += 2;
    v15 += 2;
  }
  while ( v15 );
  v18 = v16 - 1;
  if ( (v10 & 1) == 0 )
    goto LABEL_49;
LABEL_17:
  if ( v18->colorcount <= colorcount )
    goto LABEL_49;
  if ( v18->volume > 0 )
    v12 = v18;
  if ( v12 )
    goto LABEL_50;
LABEL_63:
  v3 = v8;
  if ( (int)v8 > 0 )
  {
LABEL_64:
    v59 = v3;
    v69 = v3;
    v43 = 0;
    do
    {
      v70 = v43;
      v44 = *(int *)(v60 + 40 * v43);
      v62 = *(int *)(v60 + 40 * v43 + 4);
      if ( (int)v44 <= (int)v62 )
      {
        v49 = *(int *)(v60 + 40 * v43 + 8);
        v50 = *(int *)(v60 + 40 * v43 + 12);
        v51 = *(int *)(v60 + 40 * v43 + 16);
        v52 = *(int *)(v60 + 40 * v43 + 20);
        v67 = v51 - 1;
        v65 = 8 * v51 + 4;
        v48 = 0;
        v47 = 0;
        v46 = 0;
        v45 = 0;
        do
        {
          v63 = v44;
          if ( (int)v49 <= (int)v50 )
          {
            v53 = *((_QWORD *)cinfo->cquantize[1].finish_pass + v44) + (v49 << 6);
            do
            {
              if ( *(_DWORD *)(v60 + 40 * v43 + 16) <= (int)v52 )
              {
                v54 = v65;
                v55 = v67;
                do
                {
                  v56 = *(unsigned __int16 *)(v53 + 2 * v55 + 2);
                  if ( *(_WORD *)(v53 + 2 * v55 + 2) )
                  {
                    v45 += v56;
                    v46 += (8 * (int)v44 + 4) * v56;
                    v47 += (4 * (int)v49 + 2) * v56;
                    v48 += v56 * v54;
                  }
                  ++v55;
                  v54 += 8;
                }
                while ( v55 < v52 );
              }
              v53 += 64;
              v24 = v49++ < v50;
            }
            while ( v24 );
          }
          ++v44;
          v49 = *(int *)(v60 + 40 * v43 + 8);
        }
        while ( v63 < v62 );
      }
      else
      {
        v45 = 0;
        v46 = 0;
        v47 = 0;
        v48 = 0;
      }
      (*cinfo->colormap)[v43] = ((v45 >> 1) + v46) / v45;
      *(_BYTE *)(*((_QWORD *)cinfo->colormap + 1) + v43) = ((v45 >> 1) + v47) / v45;
      *(_BYTE *)(*((_QWORD *)cinfo->colormap + 2) + v43++) = (v48 + (v45 >> 1)) / v45;
    }
    while ( v70 + 1 != v69 );
    v3 = v59;
  }
  cinfo->actual_number_of_colors = v3;
  err = cinfo->err;
  err->msg_code = 98;
  err->msg_parm.i[0] = v3;
  cinfo->err->emit_message((j_common_ptr)cinfo, 1);
  LOBYTE(v68[1].new_color_map) = 1;
}


// Address: 0x21512a0 | Name: pass2_fs_dither
void __fastcall pass2_fs_dither(j_decompress_ptr cinfo, JSAMPARRAY input_buf, JSAMPARRAY output_buf, int num_rows)
{
  jpeg_color_quantizer *cquantize; // rdx
  void (*finish_pass)(j_decompress_ptr); // r8
  void (*v6)(j_decompress_ptr); // r9
  JDIMENSION output_width; // r14d
  JSAMPLE *sample_range_limit; // r10
  JSAMPARRAY colormap; // rax
  JSAMPROW v10; // r11
  __int64 v11; // rsi
  JSAMPROW v12; // r12
  JSAMPROW v13; // rbp
  void (*start_pass)(j_decompress_ptr, boolean); // rbx
  int v15; // r15d
  char v16; // cl
  int v17; // eax
  __int64 v18; // rbx
  int v19; // ecx
  int v20; // edx
  __int16 v21; // di
  __int16 v22; // r15
  __int16 v23; // bp
  JDIMENSION v24; // esi
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  int v28; // r12d
  int v29; // r14d
  int v30; // r13d
  unsigned __int64 v31; // rsi
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rax
  unsigned __int16 v35; // di
  unsigned __int16 *v36; // rbp
  int v37; // r12d
  int v38; // r14d
  int v39; // r13d
  __int16 v40; // ax
  __int16 v41; // [rsp+0h] [rbp-108h]
  __int16 v42; // [rsp+4h] [rbp-104h]
  __int16 v43; // [rsp+8h] [rbp-100h]
  __int16 v44; // [rsp+Ch] [rbp-FCh]
  JDIMENSION v45; // [rsp+10h] [rbp-F8h]
  __int16 v46; // [rsp+14h] [rbp-F4h]
  __int64 v48; // [rsp+20h] [rbp-E8h]
  JSAMPROW v49; // [rsp+28h] [rbp-E0h]
  __int64 v50; // [rsp+38h] [rbp-D0h]
  __int64 v51; // [rsp+40h] [rbp-C8h]
  __int64 v52; // [rsp+48h] [rbp-C0h]
  JDIMENSION v53; // [rsp+50h] [rbp-B8h]
  jpeg_color_quantizer *v54; // [rsp+58h] [rbp-B0h]
  __int64 v55; // [rsp+60h] [rbp-A8h]
  void (*v58)(j_decompress_ptr, boolean); // [rsp+78h] [rbp-90h]
  __int64 v59; // [rsp+80h] [rbp-88h]
  JSAMPROW v60; // [rsp+88h] [rbp-80h]
  JSAMPLE *v61; // [rsp+90h] [rbp-78h]
  void (*v62)(j_decompress_ptr); // [rsp+98h] [rbp-70h]
  void (*v63)(j_decompress_ptr); // [rsp+A0h] [rbp-68h]
  JSAMPROW v64; // [rsp+A8h] [rbp-60h]
  JSAMPROW v65; // [rsp+B0h] [rbp-58h]
  _WORD *v66; // [rsp+B8h] [rbp-50h]
  __int64 v67; // [rsp+C0h] [rbp-48h]
  JSAMPLE *v68; // [rsp+C8h] [rbp-40h]
  void (*v69)(j_decompress_ptr, boolean); // [rsp+D0h] [rbp-38h]

  if ( num_rows > 0 )
  {
    cquantize = cinfo->cquantize;
    finish_pass = cquantize[1].finish_pass;
    v6 = cquantize[2].finish_pass;
    output_width = cinfo->output_width;
    sample_range_limit = cinfo->sample_range_limit;
    colormap = cinfo->colormap;
    v10 = *colormap;
    v65 = colormap[1];
    v64 = colormap[2];
    v51 = 3 * output_width - 3;
    v50 = 3 * output_width + 3;
    v52 = output_width - 1;
    v55 = (unsigned int)num_rows;
    v11 = 0;
    v54 = cquantize;
    v63 = finish_pass;
    v62 = v6;
    v53 = output_width;
    v61 = sample_range_limit;
    v60 = *colormap;
    do
    {
      v12 = input_buf[v11];
      v13 = output_buf[v11];
      if ( LOBYTE(cquantize[2].color_quantize) )
      {
        v12 += v51;
        start_pass = (void (*)(j_decompress_ptr, boolean))((char *)cquantize[2].start_pass + 2 * v50);
        v13 += v52;
        v15 = -3;
        v48 = -1;
        v16 = 0;
      }
      else
      {
        start_pass = cquantize[2].start_pass;
        v15 = 3;
        v16 = 1;
        v48 = 1;
      }
      LOBYTE(cquantize[2].color_quantize) = v16;
      if ( output_width )
      {
        v49 = v13;
        v59 = v11;
        v58 = (void (*)(j_decompress_ptr, boolean))((char *)start_pass + v15 * (2 * v52 + 2));
        v69 = start_pass;
        v67 = v15;
        v66 = (_WORD *)((char *)start_pass + 2 * v15);
        v17 = 0;
        v18 = 2;
        v19 = 0;
        v20 = 0;
        v42 = 0;
        v43 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v41 = 0;
        v24 = output_width;
        v68 = v12;
        do
        {
          v44 = v21;
          v45 = v24;
          v46 = v23;
          v25 = *((int *)v6 + ((v17 + (__int16)v66[v18 - 2] + 8) >> 4)) + (unsigned __int64)v12[v18 - 2];
          v26 = *((int *)v6 + ((v19 + (__int16)v66[v18 - 1] + 8) >> 4)) + (unsigned __int64)v12[v18 - 1];
          v27 = *((int *)v6 + ((v20 + (__int16)v66[v18] + 8) >> 4)) + (unsigned __int64)v12[v18];
          v28 = sample_range_limit[v25];
          v29 = sample_range_limit[v26];
          v30 = sample_range_limit[v27];
          v31 = (unsigned __int64)sample_range_limit[v25] >> 3;
          v32 = (unsigned __int64)sample_range_limit[v26] >> 2;
          v33 = (unsigned __int64)sample_range_limit[v27] >> 3;
          v34 = *((_QWORD *)finish_pass + v31) + (v32 << 6);
          v35 = *(_WORD *)(v34 + 2 * v33);
          if ( !v35 )
          {
            v36 = (unsigned __int16 *)(v34 + 2 * v33);
            fill_inverse_cmap(cinfo, v31, v32, v33);
            v10 = v60;
            sample_range_limit = v61;
            v6 = v62;
            finish_pass = v63;
            v35 = *v36;
          }
          *v49 = v35 - 1;
          v37 = v28 - v10[v35 - 1];
          v38 = v29 - v65[v35 - 1];
          v39 = v30 - v64[v35 - 1];
          *((_WORD *)v69 + v18 - 2) = v22 + 3 * v37;
          v22 = v42 + 5 * v37;
          v17 = 7 * v37;
          *((_WORD *)v69 + v18 - 1) = v46 + 3 * v38;
          v23 = v43 + 5 * v38;
          v19 = 7 * v38;
          *((_WORD *)v69 + v18) = v41 + 3 * v39;
          v41 = v44 + 5 * v39;
          v20 = 7 * v39;
          v49 += v48;
          v18 += v67;
          v42 = v37;
          v43 = v38;
          v21 = v39;
          v24 = v45 - 1;
          v12 = v68;
        }
        while ( v45 != 1 );
        start_pass = v58;
        cquantize = v54;
        output_width = v53;
        v11 = v59;
        v40 = v44 + 5 * v39;
      }
      else
      {
        v40 = 0;
        v23 = 0;
        v22 = 0;
      }
      *(_WORD *)start_pass = v22;
      *((_WORD *)start_pass + 1) = v23;
      *((_WORD *)start_pass + 2) = v40;
      ++v11;
    }
    while ( v11 != v55 );
  }
}


// Address: 0x2151670 | Name: pass2_no_dither
void __fastcall pass2_no_dither(j_decompress_ptr cinfo, JSAMPARRAY input_buf, JSAMPARRAY output_buf, int num_rows)
{
  void (*finish_pass)(j_decompress_ptr); // r13
  JDIMENSION output_width; // ebx
  JSAMPROW v6; // r15
  JSAMPROW v7; // rbp
  __int64 v8; // r12
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  __int16 v13; // di
  __int16 *v14; // r14
  __int64 i; // [rsp+0h] [rbp-58h]
  __int64 v19; // [rsp+20h] [rbp-38h]

  if ( num_rows > 0 )
  {
    finish_pass = cinfo->cquantize[1].finish_pass;
    output_width = cinfo->output_width;
    v19 = (unsigned int)num_rows;
    for ( i = 0; i != v19; ++i )
    {
      if ( output_width )
      {
        v6 = output_buf[i];
        v7 = input_buf[i];
        v8 = 0;
        do
        {
          v9 = (unsigned __int64)*v7 >> 3;
          v10 = (unsigned __int64)v7[1] >> 2;
          v11 = (unsigned __int64)v7[2] >> 3;
          v12 = *((_QWORD *)finish_pass + v9) + (v10 << 6);
          v13 = *(_WORD *)(v12 + 2 * v11);
          if ( !v13 )
          {
            v14 = (__int16 *)(v12 + 2 * v11);
            fill_inverse_cmap(cinfo, (unsigned __int8)v9, (unsigned __int8)v10, (unsigned __int8)v11);
            v13 = *v14;
          }
          v6[v8++] = v13 - 1;
          v7 += 3;
        }
        while ( output_width != (_DWORD)v8 );
      }
    }
  }
}


// Address: 0x2151770 | Name: finish_pass2
void __fastcall finish_pass2(j_decompress_ptr cinfo)
{
  ;
}


// Address: 0x2151780 | Name: update_box
void __fastcall update_box(j_decompress_ptr cinfo, boxptr boxp)
{
  int c0min; // r9d
  int c0max; // r10d
  __int64 v4; // rcx
  int c1min; // edx
  __int64 v6; // r14
  int c1max; // r12d
  __int64 v8; // rbx
  int c2min; // r13d
  __int64 v10; // r11
  __int64 c2max; // rax
  __int64 v12; // rdx
  __int64 v13; // rbp
  _WORD *v14; // rsi
  int v15; // edi
  bool v16; // cc
  boxptr v17; // r15
  __int64 v18; // rbp
  _WORD *v19; // rdx
  int v20; // esi
  __int64 v21; // rdi
  _WORD *v22; // rbp
  int v23; // esi
  __int64 v24; // rcx
  _WORD *v25; // rbp
  int v26; // edi
  __int64 v27; // rcx
  int v28; // r14d
  __int64 v29; // rdx
  __int64 v30; // rsi
  _WORD *v31; // rbx
  int v32; // ebp
  int v33; // r14d
  __int64 v34; // rdx
  __int64 v35; // rsi
  _WORD *v36; // rbp
  int v37; // ebx
  __int64 v38; // r8
  __int64 v39; // r15
  __int64 v40; // r9
  __int64 v41; // r10
  int v42; // edx
  __int64 v43; // rdi
  __int64 v44; // rsi
  _WORD *v45; // rcx
  int v46; // edx
  _WORD *v47; // rdx
  int v48; // ecx
  __int64 v49; // rdx
  _WORD *v50; // rcx
  int v51; // ebp
  int v52; // [rsp+0h] [rbp-60h]
  int v53; // [rsp+0h] [rbp-60h]
  void (*finish_pass)(j_decompress_ptr); // [rsp+8h] [rbp-58h]
  char v56; // [rsp+28h] [rbp-38h]

  finish_pass = cinfo->cquantize[1].finish_pass;
  c0min = boxp->c0min;
  c0max = boxp->c0max;
  v4 = c0max;
  c1min = boxp->c1min;
  v6 = c1min;
  c1max = boxp->c1max;
  v8 = c1max;
  c2min = boxp->c2min;
  v10 = c2min;
  c2max = (unsigned int)boxp->c2max;
  v52 = c1min;
  if ( c0max <= boxp->c0min )
  {
    v17 = boxp;
  }
  else
  {
    v12 = c0min;
    while ( v52 > c1max )
    {
LABEL_11:
      v16 = v12++ < c0max;
      if ( !v16 )
      {
        v17 = boxp;
        goto LABEL_15;
      }
    }
    v13 = v6;
    while ( c2min > (int)c2max )
    {
LABEL_8:
      v16 = v13++ < c1max;
      if ( !v16 )
        goto LABEL_11;
    }
    v14 = (_WORD *)(*((_QWORD *)finish_pass + v12) + (v13 << 6) + 2LL * c2min);
    v15 = c2min - 1;
    while ( !*v14 )
    {
      ++v14;
      if ( ++v15 >= (int)c2max )
        goto LABEL_8;
    }
    v17 = boxp;
    boxp->c0min = v12;
    c0min = v12;
LABEL_15:
    c1min = v52;
    if ( c0max > c0min )
    {
      while ( c1min > c1max )
      {
LABEL_25:
        v16 = v4-- <= c0min;
        c1min = v52;
        if ( v16 )
        {
          v17 = boxp;
          if ( c1max > v52 )
            goto LABEL_38;
          goto LABEL_42;
        }
      }
      v18 = v6;
      while ( c2min > (int)c2max )
      {
LABEL_22:
        v16 = v18++ < c1max;
        if ( !v16 )
          goto LABEL_25;
      }
      v19 = (_WORD *)(*((_QWORD *)finish_pass + v4) + (v18 << 6) + 2LL * c2min);
      v20 = c2min - 1;
      while ( !*v19 )
      {
        ++v19;
        if ( ++v20 >= (int)c2max )
          goto LABEL_22;
      }
      v17 = boxp;
      boxp->c0max = v4;
      c0max = v4;
      c1min = v52;
    }
  }
  if ( c1max > c1min )
  {
LABEL_38:
    while ( c0max < c0min )
    {
LABEL_39:
      v16 = v6++ < c1max;
      if ( !v16 )
      {
        c1min = v52;
        goto LABEL_42;
      }
    }
    v21 = c0min;
    while ( c2min > (int)c2max )
    {
LABEL_36:
      v16 = v21++ < c0max;
      if ( !v16 )
        goto LABEL_39;
    }
    v22 = (_WORD *)(*((_QWORD *)finish_pass + v21) + (v6 << 6) + 2LL * c2min);
    v23 = c2min - 1;
    while ( !*v22 )
    {
      ++v22;
      if ( ++v23 >= (int)c2max )
        goto LABEL_36;
    }
    v17->c1min = v6;
    c1min = v6;
  }
LABEL_42:
  v53 = c1min;
  if ( c1max > c1min )
  {
    while ( c0max < c0min )
    {
LABEL_52:
      v16 = v8-- <= c1min;
      if ( v16 )
        goto LABEL_55;
    }
    v24 = c0min;
    while ( c2min > (int)c2max )
    {
LABEL_49:
      v16 = v24++ < c0max;
      if ( !v16 )
        goto LABEL_52;
    }
    v25 = (_WORD *)(*((_QWORD *)finish_pass + v24) + (v8 << 6) + 2LL * c2min);
    v26 = c2min - 1;
    while ( !*v25 )
    {
      ++v25;
      if ( ++v26 >= (int)c2max )
        goto LABEL_49;
    }
    v17->c1max = v8;
    c1max = v8;
  }
LABEL_55:
  v27 = (int)c2max;
  if ( (int)c2max > c2min )
  {
    v28 = c1min - 1;
    v29 = (__int64)c1min << 6;
    while ( c0max < c0min )
    {
LABEL_65:
      v16 = v10++ < (int)c2max;
      if ( !v16 )
        goto LABEL_68;
    }
    v30 = c0min;
    while ( c1max < v53 )
    {
LABEL_62:
      v16 = v30++ < c0max;
      if ( !v16 )
        goto LABEL_65;
    }
    v31 = (_WORD *)(v29 + *((_QWORD *)finish_pass + v30) + 2 * v10);
    v32 = v28;
    while ( !*v31 )
    {
      v31 += 32;
      if ( ++v32 >= c1max )
        goto LABEL_62;
    }
    v17->c2min = v10;
    c2min = v10;
LABEL_68:
    c1min = v53;
  }
  if ( (int)c2max > c2min )
  {
    v33 = c1min - 1;
    v34 = (__int64)c1min << 6;
    while ( c0max < c0min )
    {
LABEL_79:
      v16 = v27-- <= c2min;
      if ( v16 )
        goto LABEL_82;
    }
    v35 = c0min;
    while ( c1max < v53 )
    {
LABEL_76:
      v16 = v35++ < c0max;
      if ( !v16 )
        goto LABEL_79;
    }
    v36 = (_WORD *)(v34 + *((_QWORD *)finish_pass + v35) + 2 * v27);
    v37 = v33;
    while ( !*v36 )
    {
      v36 += 32;
      if ( ++v37 >= c1max )
        goto LABEL_76;
    }
    v17->c2max = v27;
    c2max = (unsigned int)v27;
  }
LABEL_82:
  v17->volume = 16 * (c0max - c0min) * (__int64)(16 * (c0max - c0min))
              + 12 * (c1max - v53) * (__int64)(12 * (c1max - v53))
              + 8 * ((int)c2max - c2min) * (__int64)(8 * ((int)c2max - c2min));
  if ( c0max >= c0min )
  {
    v39 = c0min;
    v40 = c0max;
    v56 = c1max + 1 - v53;
    v41 = 0;
    v42 = v53;
    do
    {
      if ( c1max >= v42 )
      {
        v43 = *((_QWORD *)finish_pass + v39);
        v44 = v53 + 1LL;
        if ( (v56 & 1) == 0 )
          v44 = v53;
        v38 = v41;
        if ( (v56 & 1) != 0 )
        {
          if ( (int)c2max >= c2min )
          {
            v45 = (_WORD *)(v43 + ((__int64)v53 << 6) + 2LL * c2min);
            v46 = c2min - 1;
            do
            {
              v41 -= (*v45++ == 0) - 1LL;
              ++v46;
            }
            while ( v46 < (int)c2max );
            v44 = v53 + 1LL;
            v38 = v41;
            v42 = v53;
          }
        }
        else
        {
          v38 = c2max;
        }
        if ( c1max != v42 )
        {
          v38 = v41;
          do
          {
            if ( (int)c2max >= c2min )
            {
              v47 = (_WORD *)(v43 + (v44 << 6) + 2LL * c2min);
              v48 = c2min - 1;
              do
              {
                v38 -= (*v47++ == 0) - 1LL;
                ++v48;
              }
              while ( v48 < (int)c2max );
            }
            v49 = v44 + 1;
            if ( (int)c2max >= c2min )
            {
              v50 = (_WORD *)(v43 + (v49 << 6) + 2LL * c2min);
              v51 = c2min - 1;
              do
              {
                v38 -= (*v50++ == 0) - 1LL;
                ++v51;
              }
              while ( v51 < (int)c2max );
            }
            v44 += 2;
          }
          while ( v49 < c1max );
        }
      }
      else
      {
        v38 = v41;
      }
      v41 = v38;
      v16 = v39++ < v40;
      v42 = v53;
    }
    while ( v16 );
  }
  else
  {
    v38 = 0;
  }
  boxp->colorcount = v38;
}


// Address: 0x2151ca0 | Name: fill_inverse_cmap
void __fastcall fill_inverse_cmap(j_decompress_ptr cinfo, int c0, int c1, int c2)
{
  signed int v4; // eax
  signed int v5; // esi
  signed int v6; // edx
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 actual_number_of_colors; // r14
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rbx
  JSAMPARRAY colormap; // rcx
  __int64 v15; // rsi
  __int64 i; // rdx
  __int64 v17; // r13
  __int64 v18; // rbp
  __int64 v19; // r8
  __int64 v20; // rbp
  __int64 v21; // rbp
  __int64 v22; // rsi
  __int64 v23; // r12
  __int64 v24; // r12
  __int64 v25; // rsi
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // r14
  __int64 v33; // rdi
  __int64 v34; // rbp
  __int64 v35; // rdx
  __int64 v36; // r15
  __int64 v37; // rax
  JSAMPARRAY v38; // rcx
  __int64 v39; // r13
  __int64 v40; // rdi
  unsigned __int64 v41; // rdx
  __int64 v42; // r14
  __int64 v43; // r13
  __int64 v44; // rsi
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // r10
  unsigned __int64 v47; // rdx
  __int64 v48; // rdi
  __int64 v49; // rbx
  __int64 v50; // rbp
  unsigned __int64 v51; // r9
  signed __int64 v52; // r9
  __int64 v53; // r9
  __int64 v54; // r14
  __int64 v55; // rdi
  __int64 v56; // rbx
  __int64 v57; // rbp
  unsigned __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // r14
  __int64 v62; // r13
  __int64 v63; // rdi
  __int64 v64; // rbx
  __int64 v65; // rbp
  unsigned __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // r14
  __int64 v70; // rbp
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rbx
  char *v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // r10
  __int64 v81; // r11
  __int64 v82; // r14
  __int64 v83; // r15
  __int64 v84; // r12
  __int64 v85; // rbx
  __int64 v86; // r8
  __int64 v87; // r9
  __int64 v88; // r10
  __int64 v89; // r11
  __int64 v90; // r14
  __int64 v91; // r15
  __int64 v92; // r12
  __int64 v93; // rsi
  __int64 v94; // rdi
  __int64 v95; // rdi
  __int64 v96; // rdi
  __int64 v97; // rsi
  __int64 v98; // rsi
  __int64 v99; // rdi
  __int64 v100; // rdi
  __int64 v101; // rdi
  __int64 v102; // rsi
  JSAMPROW v103; // [rsp+0h] [rbp-A08h]
  __int64 v104; // [rsp+0h] [rbp-A08h]
  JSAMPROW v105; // [rsp+8h] [rbp-A00h]
  __int64 v106; // [rsp+8h] [rbp-A00h]
  JSAMPROW v107; // [rsp+10h] [rbp-9F8h]
  __int64 v108; // [rsp+10h] [rbp-9F8h]
  jpeg_decompress_struct *v109; // [rsp+28h] [rbp-9E0h]
  void (*finish_pass)(j_decompress_ptr); // [rsp+30h] [rbp-9D8h]
  __int128 v114; // [rsp+50h] [rbp-9B8h]
  _OWORD v115[15]; // [rsp+60h] [rbp-9A8h]
  __int128 v116; // [rsp+150h] [rbp-8B8h]
  _OWORD v117[15]; // [rsp+160h] [rbp-8A8h]
  __int128 v118; // [rsp+250h] [rbp-7B8h]
  _OWORD v119[15]; // [rsp+260h] [rbp-7A8h]
  __int128 v120; // [rsp+350h] [rbp-6B8h]
  _OWORD v121[103]; // [rsp+360h] [rbp-6A8h]
  unsigned __int64 v122; // [rsp+9D0h] [rbp-38h]

  v122 = __readfsqword(0x28u);
  finish_pass = cinfo->cquantize[1].finish_pass;
  v4 = (8 * c0) & 0xFFFFFFE0;
  v5 = (4 * c1) & 0xFFFFFFE0;
  v6 = (8 * c2) & 0xFFFFFFE0;
  v7 = v4 + 4LL;
  v8 = v5 + 2LL;
  v9 = v6 + 4LL;
  actual_number_of_colors = (unsigned int)cinfo->actual_number_of_colors;
  v109 = cinfo;
  if ( (int)actual_number_of_colors <= 0 )
  {
    v31 = 0;
    goto LABEL_43;
  }
  v11 = v4 | 0x1CLL;
  v12 = v5 | 0x1ELL;
  v13 = v6 | 0x1CLL;
  colormap = cinfo->colormap;
  v107 = *colormap;
  v105 = colormap[1];
  v103 = colormap[2];
  v15 = 0x7FFFFFFF;
  for ( i = 0; i != actual_number_of_colors; ++i )
  {
    v17 = v15;
    v18 = v107[i];
    if ( (int)v7 > (int)v18 )
    {
      v19 = 2 * (v18 - v7) * 2 * (v18 - v7);
      v20 = v18 - v11;
LABEL_7:
      v21 = 2 * v20 * 2 * v20;
      goto LABEL_12;
    }
    if ( (int)v11 < (int)v18 )
    {
      v19 = 2 * (v18 - (int)v11) * 2 * (v18 - (int)v11);
      v20 = v18 - (int)v7;
      goto LABEL_7;
    }
    if ( ((int)v11 + (int)v7) >> 1 >= (int)v18 )
      v22 = (int)v11;
    else
      v22 = (int)v7;
    v21 = 2 * (v18 - v22) * 2 * (v18 - v22);
    v19 = 0;
LABEL_12:
    v23 = v105[i];
    if ( (int)v8 > (int)v23 )
    {
      v19 += 3 * (v23 - v8) * 3 * (v23 - v8);
      v24 = v23 - v12;
      goto LABEL_20;
    }
    if ( (int)v12 >= (int)v23 )
    {
      if ( ((int)v12 + (int)v8) >> 1 >= (int)v23 )
      {
        v25 = (int)v12;
        goto LABEL_19;
      }
    }
    else
    {
      v19 += 3 * (v23 - (int)v12) * 3 * (v23 - (int)v12);
    }
    v25 = (int)v8;
LABEL_19:
    v24 = v23 - v25;
LABEL_20:
    v26 = v103[i];
    if ( (int)v9 > (int)v26 )
    {
      v19 += (v26 - v9) * (v26 - v9);
      v27 = v26 - v13;
      goto LABEL_28;
    }
    if ( (int)v13 >= (int)v26 )
    {
      if ( ((int)v13 + (int)v9) >> 1 >= (int)v26 )
      {
        v28 = (int)v13;
        goto LABEL_27;
      }
    }
    else
    {
      v19 += (v26 - (int)v13) * (v26 - (int)v13);
    }
    v28 = (int)v9;
LABEL_27:
    v27 = v26 - v28;
LABEL_28:
    v15 = v27 * v27 + v21 + 3 * v24 * 3 * v24;
    *((_QWORD *)&v115[-1] + i) = v19;
    if ( v15 > v17 )
      v15 = v17;
  }
  v29 = actual_number_of_colors & 1;
  if ( (_DWORD)actual_number_of_colors == 1 )
  {
    v30 = 0;
    v31 = 0;
  }
  else
  {
    v32 = actual_number_of_colors - v29;
    v30 = 0;
    v31 = 0;
    do
    {
      if ( *(_QWORD *)&v115[v30 / 2 - 1] <= v15 )
      {
        v33 = v31++;
        *((_BYTE *)&v121[87] + v33) = v30;
      }
      if ( *((_QWORD *)&v114 + v30 + 1) <= v15 )
      {
        v34 = v31++;
        *((_BYTE *)&v121[87] + v34) = v30 + 1;
      }
      v30 += 2LL;
    }
    while ( v32 != v30 );
  }
  cinfo = v109;
  if ( v29 && *(_QWORD *)&v115[v30 / 2 - 1] <= v15 )
  {
    v35 = v31++;
    *((_BYTE *)&v121[87] + v35) = v30;
  }
LABEL_43:
  v114 = xmmword_3E4BD0;
  v115[0] = xmmword_3E4BD0;
  v115[1] = xmmword_3E4BD0;
  v115[2] = xmmword_3E4BD0;
  v115[3] = xmmword_3E4BD0;
  v115[4] = xmmword_3E4BD0;
  v115[5] = xmmword_3E4BD0;
  v115[6] = xmmword_3E4BD0;
  v115[7] = xmmword_3E4BD0;
  v115[8] = xmmword_3E4BD0;
  v115[9] = xmmword_3E4BD0;
  v115[10] = xmmword_3E4BD0;
  v115[11] = xmmword_3E4BD0;
  v115[12] = xmmword_3E4BD0;
  v115[13] = xmmword_3E4BD0;
  v115[14] = xmmword_3E4BD0;
  v116 = xmmword_3E4BD0;
  v117[0] = xmmword_3E4BD0;
  v117[1] = xmmword_3E4BD0;
  v117[2] = xmmword_3E4BD0;
  v117[3] = xmmword_3E4BD0;
  v117[4] = xmmword_3E4BD0;
  v117[5] = xmmword_3E4BD0;
  v117[6] = xmmword_3E4BD0;
  v117[7] = xmmword_3E4BD0;
  v117[8] = xmmword_3E4BD0;
  v117[9] = xmmword_3E4BD0;
  v117[10] = xmmword_3E4BD0;
  v117[11] = xmmword_3E4BD0;
  v117[12] = xmmword_3E4BD0;
  v117[13] = xmmword_3E4BD0;
  v117[14] = xmmword_3E4BD0;
  v118 = xmmword_3E4BD0;
  v119[0] = xmmword_3E4BD0;
  v119[1] = xmmword_3E4BD0;
  v119[2] = xmmword_3E4BD0;
  v119[3] = xmmword_3E4BD0;
  v119[4] = xmmword_3E4BD0;
  v119[5] = xmmword_3E4BD0;
  v119[6] = xmmword_3E4BD0;
  v119[7] = xmmword_3E4BD0;
  v119[8] = xmmword_3E4BD0;
  v119[9] = xmmword_3E4BD0;
  v119[10] = xmmword_3E4BD0;
  v119[11] = xmmword_3E4BD0;
  v119[12] = xmmword_3E4BD0;
  v119[13] = xmmword_3E4BD0;
  v119[14] = xmmword_3E4BD0;
  v120 = xmmword_3E4BD0;
  v121[0] = xmmword_3E4BD0;
  v121[1] = xmmword_3E4BD0;
  v121[2] = xmmword_3E4BD0;
  v121[3] = xmmword_3E4BD0;
  v121[4] = xmmword_3E4BD0;
  v121[5] = xmmword_3E4BD0;
  v121[6] = xmmword_3E4BD0;
  v121[7] = xmmword_3E4BD0;
  v121[8] = xmmword_3E4BD0;
  v121[9] = xmmword_3E4BD0;
  v121[10] = xmmword_3E4BD0;
  v121[11] = xmmword_3E4BD0;
  v121[12] = xmmword_3E4BD0;
  v121[13] = xmmword_3E4BD0;
  v121[14] = xmmword_3E4BD0;
  if ( v31 > 0 )
  {
    v108 = (unsigned int)v31;
    v36 = 0;
    v106 = (int)v7;
    v104 = (int)v8;
    do
    {
      v37 = *((unsigned __int8 *)&v121[87] + v36);
      v38 = cinfo->colormap;
      v39 = v106 - (*v38)[v37];
      v40 = v104 - v38[1][v37];
      v41 = (int)v9 - (unsigned __int64)v38[2][v37];
      v42 = 2 * v39 * 2 * v39 + 3 * v40 * 3 * v40 + v41 * v41;
      v43 = v39 << 6;
      v44 = 72 * v40 + 144;
      v41 *= 16LL;
      v45 = v41 + 64;
      v46 = v41 + 192;
      v47 = v41 + 320;
      v48 = 0;
      v49 = v44;
      v50 = v42;
      do
      {
        if ( v50 < *(_QWORD *)&v115[v48 - 1] )
        {
          *(_QWORD *)&v115[v48 - 1] = v50;
          *((_BYTE *)&v121[79] + v48 * 2) = v37;
        }
        v51 = v45 + v50;
        if ( (signed __int64)(v45 + v50) < *((_QWORD *)&v114 + v48 * 2 + 1) )
        {
          *((_QWORD *)&v114 + v48 * 2 + 1) = v51;
          *((_BYTE *)&v121[79] + v48 * 2 + 1) = v37;
        }
        v52 = v46 + v51;
        if ( v52 < *(_QWORD *)&v115[v48] )
        {
          *(_QWORD *)&v115[v48] = v52;
          *((_BYTE *)&v121[79] + v48 * 2 + 2) = v37;
        }
        v53 = v47 + v52;
        if ( v53 < *((_QWORD *)&v115[v48] + 1) )
        {
          *((_QWORD *)&v115[v48] + 1) = v53;
          *((_BYTE *)&v121[79] + v48 * 2 + 3) = v37;
        }
        v50 += v49;
        v49 += 288;
        v48 += 2;
      }
      while ( (_DWORD)(v48 * 2) != 32 );
      v54 = v43 + 256 + v42;
      v55 = 0;
      v56 = v44;
      v57 = v54;
      do
      {
        if ( v57 < *(_QWORD *)&v117[v55 - 1] )
        {
          *(_QWORD *)&v117[v55 - 1] = v57;
          *((_BYTE *)&v121[81] + v55 * 2) = v37;
        }
        v58 = v45 + v57;
        if ( (signed __int64)(v45 + v57) < *((_QWORD *)&v116 + v55 * 2 + 1) )
        {
          *((_QWORD *)&v116 + v55 * 2 + 1) = v58;
          *((_BYTE *)&v121[81] + v55 * 2 + 1) = v37;
        }
        v59 = v46 + v58;
        if ( v59 < *(_QWORD *)&v117[v55] )
        {
          *(_QWORD *)&v117[v55] = v59;
          *((_BYTE *)&v121[81] + v55 * 2 + 2) = v37;
        }
        v60 = v47 + v59;
        if ( v60 < *((_QWORD *)&v117[v55] + 1) )
        {
          *((_QWORD *)&v117[v55] + 1) = v60;
          *((_BYTE *)&v121[81] + v55 * 2 + 3) = v37;
        }
        v57 += v56;
        v56 += 288;
        v55 += 2;
      }
      while ( (_DWORD)(v55 * 2) != 32 );
      v61 = v43 + 768 + v54;
      v62 = v43 + 1280;
      v63 = 0;
      v64 = v44;
      v65 = v61;
      do
      {
        if ( v65 < *(_QWORD *)&v119[v63 - 1] )
        {
          *(_QWORD *)&v119[v63 - 1] = v65;
          *((_BYTE *)&v121[83] + v63 * 2) = v37;
        }
        v66 = v45 + v65;
        if ( (signed __int64)(v45 + v65) < *((_QWORD *)&v118 + v63 * 2 + 1) )
        {
          *((_QWORD *)&v118 + v63 * 2 + 1) = v66;
          *((_BYTE *)&v121[83] + v63 * 2 + 1) = v37;
        }
        v67 = v46 + v66;
        if ( v67 < *(_QWORD *)&v119[v63] )
        {
          *(_QWORD *)&v119[v63] = v67;
          *((_BYTE *)&v121[83] + v63 * 2 + 2) = v37;
        }
        v68 = v47 + v67;
        if ( v68 < *((_QWORD *)&v119[v63] + 1) )
        {
          *((_QWORD *)&v119[v63] + 1) = v68;
          *((_BYTE *)&v121[83] + v63 * 2 + 3) = v37;
        }
        v65 += v64;
        v64 += 288;
        v63 += 2;
      }
      while ( (_DWORD)(v63 * 2) != 32 );
      v69 = v62 + v61;
      v70 = 0;
      cinfo = v109;
      do
      {
        if ( v69 < *(_QWORD *)&v121[v70 - 1] )
        {
          *(_QWORD *)&v121[v70 - 1] = v69;
          *((_BYTE *)&v121[85] + v70 * 2) = v37;
        }
        v71 = v45 + v69;
        if ( (signed __int64)(v45 + v69) < *((_QWORD *)&v120 + v70 * 2 + 1) )
        {
          *((_QWORD *)&v120 + v70 * 2 + 1) = v71;
          *((_BYTE *)&v121[85] + v70 * 2 + 1) = v37;
        }
        v72 = v46 + v71;
        if ( v72 < *(_QWORD *)&v121[v70] )
        {
          *(_QWORD *)&v121[v70] = v72;
          *((_BYTE *)&v121[85] + v70 * 2 + 2) = v37;
        }
        v73 = v47 + v72;
        if ( v73 < *((_QWORD *)&v121[v70] + 1) )
        {
          *((_QWORD *)&v121[v70] + 1) = v73;
          *((_BYTE *)&v121[85] + v70 * 2 + 3) = v37;
        }
        v69 += v44;
        v44 += 288;
        v70 += 2;
      }
      while ( (_DWORD)(v70 * 2) != 32 );
      ++v36;
    }
    while ( v36 != v108 );
  }
  v74 = (int)(c2 & 0xFFFFFFFC);
  v75 = (int)(c1 & 0xFFFFFFF8);
  v76 = (char *)finish_pass + 8 * (int)(c0 & 0xFFFFFFFC);
  v77 = 0;
  v78 = v75 + 1;
  v79 = v75 + 2;
  v80 = v75 + 3;
  v81 = v75 + 4;
  v82 = v75 + 5;
  v83 = v75 + 6;
  v84 = v75 + 7;
  v85 = v75 << 6;
  v86 = v78 << 6;
  v87 = v79 << 6;
  v88 = v80 << 6;
  v89 = v81 << 6;
  v90 = v82 << 6;
  v91 = v83 << 6;
  v92 = v84 << 6;
  do
  {
    v93 = *(_QWORD *)&v76[v77 * 4];
    v94 = v93 + v85;
    *(_WORD *)(v94 + 2 * v74) = LOBYTE(v121[v77 + 79]) + 1;
    *(_WORD *)(v94 + 2 * v74 + 2) = BYTE1(v121[v77 + 79]) + 1;
    *(_WORD *)(v94 + 2 * v74 + 4) = BYTE2(v121[v77 + 79]) + 1;
    *(_WORD *)(v94 + 2 * v74 + 6) = BYTE3(v121[v77 + 79]) + 1;
    v95 = v93 + v86;
    *(_WORD *)(v95 + 2 * v74) = BYTE4(v121[v77 + 79]) + 1;
    *(_WORD *)(v95 + 2 * v74 + 2) = BYTE5(v121[v77 + 79]) + 1;
    *(_WORD *)(v95 + 2 * v74 + 4) = BYTE6(v121[v77 + 79]) + 1;
    *(_WORD *)(v95 + 2 * v74 + 6) = BYTE7(v121[v77 + 79]) + 1;
    v96 = v93 + v87;
    *(_WORD *)(v96 + 2 * v74) = BYTE8(v121[v77 + 79]) + 1;
    *(_WORD *)(v96 + 2 * v74 + 2) = BYTE9(v121[v77 + 79]) + 1;
    *(_WORD *)(v96 + 2 * v74 + 4) = BYTE10(v121[v77 + 79]) + 1;
    *(_WORD *)(v96 + 2 * v74 + 6) = BYTE11(v121[v77 + 79]) + 1;
    v97 = v88 + v93;
    *(_WORD *)(v97 + 2 * v74) = BYTE12(v121[v77 + 79]) + 1;
    *(_WORD *)(v97 + 2 * v74 + 2) = BYTE13(v121[v77 + 79]) + 1;
    *(_WORD *)(v97 + 2 * v74 + 4) = BYTE14(v121[v77 + 79]) + 1;
    *(_WORD *)(v97 + 2 * v74 + 6) = HIBYTE(v121[v77 + 79]) + 1;
    v98 = *(_QWORD *)&v76[v77 * 4];
    v99 = v98 + v89;
    *(_WORD *)(v99 + 2 * v74) = LOBYTE(v121[v77 + 80]) + 1;
    *(_WORD *)(v99 + 2 * v74 + 2) = BYTE1(v121[v77 + 80]) + 1;
    *(_WORD *)(v99 + 2 * v74 + 4) = BYTE2(v121[v77 + 80]) + 1;
    *(_WORD *)(v99 + 2 * v74 + 6) = BYTE3(v121[v77 + 80]) + 1;
    v100 = v98 + v90;
    *(_WORD *)(v100 + 2 * v74) = BYTE4(v121[v77 + 80]) + 1;
    *(_WORD *)(v100 + 2 * v74 + 2) = BYTE5(v121[v77 + 80]) + 1;
    *(_WORD *)(v100 + 2 * v74 + 4) = BYTE6(v121[v77 + 80]) + 1;
    *(_WORD *)(v100 + 2 * v74 + 6) = BYTE7(v121[v77 + 80]) + 1;
    v101 = v98 + v91;
    *(_WORD *)(v101 + 2 * v74) = BYTE8(v121[v77 + 80]) + 1;
    *(_WORD *)(v101 + 2 * v74 + 2) = BYTE9(v121[v77 + 80]) + 1;
    *(_WORD *)(v101 + 2 * v74 + 4) = BYTE10(v121[v77 + 80]) + 1;
    *(_WORD *)(v101 + 2 * v74 + 6) = BYTE11(v121[v77 + 80]) + 1;
    v102 = v92 + v98;
    *(_WORD *)(v102 + 2 * v74) = BYTE12(v121[v77 + 80]) + 1;
    *(_WORD *)(v102 + 2 * v74 + 2) = BYTE13(v121[v77 + 80]) + 1;
    *(_WORD *)(v102 + 2 * v74 + 4) = BYTE14(v121[v77 + 80]) + 1;
    *(_WORD *)(v102 + 2 * v74 + 6) = HIBYTE(v121[v77 + 80]) + 1;
    v77 += 2;
  }
  while ( v77 != 8 );
}


