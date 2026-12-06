// Address: 0x214f590 | Name: jinit_1pass_quantizer
void __fastcall jinit_1pass_quantizer(j_decompress_ptr cinfo)
{
  __int64 v1; // rsi
  __int64 v2; // rax
  int desired_number_of_colors; // eax
  jpeg_color_quantizer *cquantize; // r11
  __int64 out_color_components; // r14
  __int64 v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rdi
  unsigned int v9; // ebp
  __int64 v10; // rcx
  int v11; // ebx
  jpeg_error_mgr *err; // rax
  jpeg_color_quantizer *v13; // rbx
  int v14; // r9d
  __int64 v15; // rax
  __m128i v16; // xmm0
  __int64 v17; // rcx
  __m128i si128; // xmm1
  __int64 v19; // rdx
  __m128i v20; // xmm2
  __int64 v21; // rsi
  __m128i v22; // xmm3
  __m128i v23; // xmm1
  __m128i v24; // xmm2
  __m128i v25; // xmm1
  __m128i v26; // xmm2
  __m128i v27; // xmm1
  __m128i v28; // xmm2
  __m128i *v29; // rdx
  __int64 v30; // rcx
  __m128i v31; // xmm3
  __m128i v32; // xmm2
  __m128i v33; // xmm0
  __m128i v34; // xmm2
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // r15d
  J_COLOR_SPACE out_color_space; // r10d
  __int64 v40; // rbp
  _DWORD *v41; // rsi
  char v42; // bl
  int v43; // ecx
  __int64 v44; // rdi
  int v45; // eax
  __int64 v46; // rdi
  jpeg_error_mgr *v47; // rdx
  __int64 start_pass_high; // rcx
  JSAMPARRAY v49; // rax
  int v50; // edx
  JSAMPARRAY v51; // rcx
  int v52; // ebp
  __int64 v53; // rdi
  int v54; // r8d
  __int64 v55; // r9
  int v56; // r15d
  __int64 v57; // rbp
  __int64 v58; // r10
  int v59; // r9d
  __int64 v60; // r8
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // r14
  jpeg_color_quantizer *v65; // r14
  size_t v66; // r15
  __int64 v67; // rbx
  int v68; // [rsp+4h] [rbp-64h]
  jpeg_color_quantizer *v70; // [rsp+10h] [rbp-58h]
  __int64 v71; // [rsp+18h] [rbp-50h]
  __int64 v72; // [rsp+20h] [rbp-48h]
  __int64 v73; // [rsp+28h] [rbp-40h]

  v1 = 1;
  v2 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 152);
  cinfo->cquantize = (jpeg_color_quantizer *)v2;
  *(_QWORD *)v2 = start_pass_1_quant;
  *(__m128i *)(v2 + 16) = _mm_unpacklo_epi64(
                            (__m128i)(unsigned __int64)finish_pass_1_quant,
                            (__m128i)(unsigned __int64)new_color_map_1_quant);
  *(_QWORD *)(v2 + 112) = 0;
  *(_QWORD *)(v2 + 80) = 0;
  if ( cinfo->out_color_components >= 5 )
  {
    *(_QWORD *)&cinfo->err->msg_code = 0x400000039LL;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  desired_number_of_colors = cinfo->desired_number_of_colors;
  if ( desired_number_of_colors >= 257 )
  {
    *(_QWORD *)&cinfo->err->msg_code = 0x1000000003BLL;
    cinfo->err->error_exit((j_common_ptr)cinfo);
    desired_number_of_colors = cinfo->desired_number_of_colors;
  }
  cquantize = cinfo->cquantize;
  out_color_components = (unsigned int)cinfo->out_color_components;
  v6 = desired_number_of_colors;
  v7 = (unsigned int)(out_color_components - 2);
  v8 = 1;
  do
  {
    v9 = v8++;
    v10 = v8;
    if ( (int)out_color_components >= 2 )
    {
      v10 = v8;
      if ( (unsigned int)v7 >= 7 )
      {
        v11 = (((_BYTE)out_color_components - 1) & 7) + 1 - out_color_components;
        v10 = v8;
        do
        {
          v10 *= v8 * v8 * v8 * v8 * v8 * v8 * v8 * v8;
          v11 += 8;
        }
        while ( v11 );
      }
      if ( (((_BYTE)out_color_components - 1) & 7) != 0 )
      {
        LODWORD(v1) = -(((_BYTE)out_color_components - 1) & 7);
        do
        {
          v10 *= v8;
          v1 = (unsigned int)(v1 + 1);
        }
        while ( (_DWORD)v1 );
      }
    }
  }
  while ( v10 <= desired_number_of_colors );
  if ( v9 <= 1 )
  {
    err = cinfo->err;
    err->msg_code = 58;
    err->msg_parm.i[0] = v10;
    v13 = cquantize;
    ((void (__fastcall *)(j_decompress_ptr, __int64, __int64, __int64, _QWORD, _QWORD))cinfo->err->error_exit)(
      cinfo,
      v1,
      v7,
      v10,
      (((_BYTE)out_color_components - 1) & 7) + 1 - (unsigned int)out_color_components,
      -(((_BYTE)out_color_components - 1) & 7));
    cquantize = v13;
  }
  if ( (int)out_color_components <= 0 )
  {
    v14 = 1;
    goto LABEL_31;
  }
  if ( (unsigned int)out_color_components <= 7 )
  {
    v14 = 1;
    v15 = 0;
    goto LABEL_29;
  }
  v15 = (unsigned int)out_color_components & 0xFFFFFFF8;
  v16 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v9), 0);
  v17 = ((unsigned __int8)((unsigned __int64)(v15 - 8) >> 3) + 1) & 3;
  if ( (unsigned __int64)(v15 - 8) < 0x18 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
    v19 = 0;
    v20 = si128;
    if ( (((unsigned __int8)((unsigned __int64)(v15 - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_28;
    goto LABEL_26;
  }
  v21 = v17 - (((unsigned __int64)(v15 - 8) >> 3) + 1);
  si128 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
  v19 = 0;
  v22 = _mm_shuffle_epi32(v16, 245);
  v20 = si128;
  do
  {
    *(__m128i *)((char *)&cquantize[v19 + 1].new_color_map + 4) = v16;
    *(__m128i *)((char *)&cquantize[v19 + 2].color_quantize + 4) = v16;
    v23 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(si128, v16), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(si128, 245), v22), 232));
    v24 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v20, v16), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v20, 245), v22), 232));
    *(__m128i *)((char *)&cquantize[v19 + 2].new_color_map + 4) = v16;
    *(__m128i *)((char *)&cquantize[v19 + 3].color_quantize + 4) = v16;
    v25 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v23, v16), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v23, 245), v22), 232));
    v26 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v24, v16), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v24, 245), v22), 232));
    *(__m128i *)((char *)&cquantize[v19 + 3].new_color_map + 4) = v16;
    *(__m128i *)((char *)&cquantize[v19 + 4].color_quantize + 4) = v16;
    v27 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v25, v16), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v25, 245), v22), 232));
    v28 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v26, v16), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v26, 245), v22), 232));
    *(__m128i *)((char *)&cquantize[v19 + 4].new_color_map + 4) = v16;
    *(__m128i *)((char *)&cquantize[v19 + 5].color_quantize + 4) = v16;
    si128 = _mm_unpacklo_epi32(
              _mm_shuffle_epi32(_mm_mul_epu32(v27, v16), 232),
              _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v27, 245), v22), 232));
    v20 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v28, v16), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v28, 245), v22), 232));
    v19 += 4;
    v21 += 4;
  }
  while ( v21 );
  if ( (((unsigned __int8)((unsigned __int64)(v15 - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_26:
    v29 = (__m128i *)((char *)&cquantize[v19 + 2].color_quantize + 4);
    v30 = -v17;
    v31 = _mm_shuffle_epi32(v16, 245);
    do
    {
      v29[-1] = v16;
      *v29 = v16;
      si128 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(si128, v16), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(si128, 245), v31), 232));
      v20 = _mm_unpacklo_epi32(
              _mm_shuffle_epi32(_mm_mul_epu32(v20, v16), 232),
              _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v20, 245), v31), 232));
      v29 += 2;
      ++v30;
    }
    while ( v30 );
  }
LABEL_28:
  v32 = _mm_unpacklo_epi32(
          _mm_shuffle_epi32(_mm_mul_epu32(v20, si128), 232),
          _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(si128, 245), _mm_shuffle_epi32(v20, 245)), 232));
  v33 = _mm_shuffle_epi32(v32, 78);
  v34 = _mm_unpacklo_epi32(
          _mm_shuffle_epi32(_mm_mul_epu32(v32, v33), 232),
          _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v33, 245), _mm_shuffle_epi32(v32, 245)), 232));
  v14 = _mm_cvtsi128_si32(_mm_mul_epu32(_mm_shuffle_epi32(v34, 229), v34));
  if ( v15 != out_color_components )
  {
LABEL_29:
    v35 = out_color_components - v15;
    v36 = (__int64)&cquantize[1].new_color_map + 4 * v15 + 4;
    v37 = 0;
    do
    {
      *(_DWORD *)(v36 + 4 * v37) = v9;
      v14 *= v9;
      ++v37;
    }
    while ( v35 != v37 );
  }
LABEL_31:
  v38 = v14;
  while ( (int)out_color_components > 0 )
  {
    out_color_space = cinfo->out_color_space;
    v40 = 0;
    v41 = &unk_58EF90;
    v42 = 0;
    while ( 1 )
    {
      v43 = out_color_space == JCS_RGB ? *v41 : v40;
      v44 = *((int *)&cquantize[1].new_color_map + v43 + 1);
      v45 = v38 / (int)v44;
      v46 = v44 + 1;
      if ( v46 * v45 > v6 )
        break;
      *((_DWORD *)&cquantize[1].new_color_map + v43 + 1) = v46;
      ++v40;
      ++v41;
      v42 = 1;
      v38 = v46 * v45;
      if ( v40 >= (int)out_color_components )
      {
        v42 = 1;
        v38 = v46 * v45;
        break;
      }
    }
    if ( !v42 )
      goto LABEL_43;
  }
  v38 = v14;
LABEL_43:
  v47 = cinfo->err;
  v68 = v38;
  v70 = cquantize;
  if ( cinfo->out_color_components == 3 )
  {
    v47->msg_parm.i[0] = v38;
    v47->msg_parm.i[1] = HIDWORD(cquantize[1].new_color_map);
    v47->msg_parm.i[2] = (int)cquantize[2].start_pass;
    start_pass_high = HIDWORD(cquantize[2].start_pass);
    v47->msg_parm.i[3] = start_pass_high;
    v47->msg_code = 96;
    ((void (__fastcall *)(j_decompress_ptr, __int64, jpeg_error_mgr *, __int64, void *))v47->emit_message)(
      cinfo,
      1,
      v47,
      start_pass_high,
      &unk_58EF90);
  }
  else
  {
    v47->msg_code = 97;
    v47->msg_parm.i[0] = v38;
    cinfo->err->emit_message((j_common_ptr)cinfo, 1);
  }
  v49 = cinfo->mem->alloc_sarray(cinfo, 1, (unsigned int)v38, (unsigned int)cinfo->out_color_components);
  v50 = v38;
  v51 = v49;
  v52 = cinfo->out_color_components;
  if ( v52 > 0 )
  {
    v53 = 0;
    v54 = v38;
    do
    {
      v55 = *((int *)&v70[1].new_color_map + v53 + 1);
      v50 = v68;
      v56 = v54 / (int)v55;
      if ( v55 > 0 )
      {
        v72 = v55 - 1;
        v71 = ((int)v55 - 1) / 2;
        v57 = v54;
        v73 = (unsigned int)v55;
        v58 = 0;
        v59 = 0;
        do
        {
          if ( (int)v58 * v56 < v50 )
          {
            v60 = v59;
            v61 = (v71 + 255 * v58) / v72;
            do
            {
              if ( v56 > 0 )
              {
                v62 = 0;
                if ( (unsigned __int64)(unsigned int)v56 - 1 >= 3 )
                {
                  do
                  {
                    v51[v53][v60 + v62] = v61;
                    v51[v53][v60 + 1 + v62] = v61;
                    v51[v53][v60 + 2 + v62] = v61;
                    v51[v53][v60 + 3 + v62] = v61;
                    v62 += 4;
                  }
                  while ( (unsigned int)v56 - (unsigned __int64)(v56 & 3) != v62 );
                }
                if ( (v56 & 3) != 0 )
                {
                  v63 = v60 + v62;
                  v64 = -(__int64)(v56 & 3);
                  do
                  {
                    v51[v53][v63++] = v61;
                    ++v64;
                  }
                  while ( v64 );
                }
              }
              v60 += v57;
            }
            while ( v60 < v68 );
          }
          ++v58;
          v59 += v56;
          v50 = v68;
        }
        while ( v58 != v73 );
        v52 = cinfo->out_color_components;
      }
      ++v53;
      v54 = v56;
    }
    while ( v53 < v52 );
  }
  v70[1].start_pass = (void (*)(j_decompress_ptr, boolean))v51;
  LODWORD(v70[1].color_quantize) = v50;
  create_colorindex(cinfo);
  if ( cinfo->dither_mode == JDITHER_FS && cinfo->out_color_components > 0 )
  {
    v65 = cinfo->cquantize;
    v66 = 2LL * (cinfo->output_width + 2);
    v67 = 0;
    do
      *((_QWORD *)&v65[3].finish_pass + v67++) = cinfo->mem->alloc_large(cinfo, 1, v66);
    while ( v67 < cinfo->out_color_components );
  }
}


// Address: 0x214fc80 | Name: start_pass_1_quant
void __fastcall start_pass_1_quant(j_decompress_ptr cinfo, boolean is_pre_scan)
{
  jpeg_color_quantizer *cquantize; // r12
  J_DITHER_MODE dither_mode; // eax
  void (__fastcall *v5)(j_decompress_ptr, JSAMPARRAY, JSAMPARRAY, int); // rax
  int *p_out_color_components; // r13
  JDIMENSION *p_output_width; // rbx
  void (__fastcall *v8)(j_decompress_ptr, JSAMPARRAY, JSAMPARRAY, int); // rcx
  jpeg_error_mgr *err; // rax
  size_t v10; // r14
  __int64 v11; // rbp
  __int64 out_color_components; // rax
  size_t v13; // rbx
  __int64 v14; // rbp
  int v15; // eax
  jpeg_color_quantizer *v16; // r14
  unsigned __int64 i; // r13
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rbx
  const UINT8 *v22; // rsi
  __int64 v23; // rdi
  __int64 j; // r9
  __int64 k; // rcx
  __int64 v26; // rax

  cquantize = cinfo->cquantize;
  cinfo->colormap = (JSAMPARRAY)cquantize[1].start_pass;
  cinfo->actual_number_of_colors = (int)cquantize[1].color_quantize;
  dither_mode = cinfo->dither_mode;
  if ( dither_mode == JDITHER_FS )
  {
    cquantize->color_quantize = quantize_fs_dither;
    LOBYTE(cquantize[4].finish_pass) = 0;
    if ( cquantize[3].finish_pass )
    {
      p_out_color_components = &cinfo->out_color_components;
      p_output_width = &cinfo->output_width;
      if ( cinfo->out_color_components <= 0 )
        return;
    }
    else
    {
      if ( cinfo->out_color_components <= 0 )
        return;
      p_output_width = &cinfo->output_width;
      v10 = 2LL * (cinfo->output_width + 2);
      p_out_color_components = &cinfo->out_color_components;
      v11 = 0;
      do
      {
        *((_QWORD *)&cquantize[3].finish_pass + v11++) = cinfo->mem->alloc_large(cinfo, 1, v10);
        out_color_components = cinfo->out_color_components;
      }
      while ( v11 < out_color_components );
      if ( (int)out_color_components <= 0 )
        return;
    }
    v13 = 2LL * (*p_output_width + 2);
    v14 = 0;
    do
      jzero_far(*((void **)&cquantize[3].finish_pass + v14++), v13);
    while ( v14 < *p_out_color_components );
    return;
  }
  if ( dither_mode == JDITHER_ORDERED )
  {
    v8 = quantize_ord_dither;
    if ( cinfo->out_color_components == 3 )
      v8 = quantize3_ord_dither;
    cquantize->color_quantize = v8;
    HIDWORD(cquantize[2].color_quantize) = 0;
    if ( LOBYTE(cquantize[1].new_color_map) )
    {
      if ( cquantize[2].finish_pass )
        return;
    }
    else
    {
      create_colorindex(cinfo);
      if ( cquantize[2].finish_pass )
        return;
    }
    v15 = cinfo->out_color_components;
    if ( v15 > 0 )
    {
      v16 = cinfo->cquantize;
      for ( i = 0; (__int64)i < v15; *((_QWORD *)&v16[2].finish_pass + i++) = v20 )
      {
        v18 = *((int *)&v16[1].new_color_map + i + 1);
        if ( !i )
          goto LABEL_33;
        v19 = 0;
        while ( (_DWORD)v18 != *((_DWORD *)&v16[1].new_color_map + v19 + 1) )
        {
          if ( ++v19 >= i )
            goto LABEL_33;
        }
        v20 = *((_QWORD *)&v16[2].finish_pass + v19);
        if ( !v20 )
        {
LABEL_33:
          v20 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 1024);
          v21 = (v18 << 9) - 512;
          v22 = base_dither_matrix[0];
          v23 = v20;
          for ( j = 0; j != 16; ++j )
          {
            for ( k = 0; k != 16; ++k )
            {
              if ( 255 - 2 * v22[k] < 0 )
                v26 = -(-255 * (255 - 2LL * v22[k]) / v21);
              else
                v26 = 255 * (255 - 2LL * v22[k]) / v21;
              *(_DWORD *)(v23 + 4 * k) = v26;
            }
            v23 += 64;
            v22 += 16;
          }
          v15 = cinfo->out_color_components;
        }
      }
    }
  }
  else if ( dither_mode )
  {
    err = cinfo->err;
    err->msg_code = 49;
    ((void (__fastcall *)(j_decompress_ptr, boolean))err->error_exit)(cinfo, is_pre_scan);
  }
  else
  {
    if ( cinfo->out_color_components == 3 )
      v5 = color_quantize3;
    else
      v5 = color_quantize;
    cquantize->color_quantize = v5;
  }
}


// Address: 0x214ff50 | Name: finish_pass_1_quant
void __fastcall finish_pass_1_quant(j_decompress_ptr cinfo)
{
  ;
}


// Address: 0x214ff60 | Name: new_color_map_1_quant
void __fastcall new_color_map_1_quant(j_decompress_ptr cinfo)
{
  jpeg_error_mgr *err; // rax

  err = cinfo->err;
  err->msg_code = 47;
  err->error_exit((j_common_ptr)cinfo);
}


// Address: 0x214ff70 | Name: create_colorindex
void __fastcall create_colorindex(j_decompress_ptr cinfo)
{
  jpeg_color_quantizer *cquantize; // r12
  J_DITHER_MODE dither_mode; // r15d
  __int64 v4; // rdx
  int color_quantize; // r9d
  __int64 v6; // r8
  __int64 v7; // rsi
  _BYTE *v8; // r10
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rsi
  int v13; // ecx
  int v14; // ebp
  _BYTE *v15; // rax
  __int64 i; // rcx

  cquantize = cinfo->cquantize;
  dither_mode = cinfo->dither_mode;
  LOBYTE(cquantize[1].new_color_map) = dither_mode == JDITHER_ORDERED;
  v4 = 256;
  if ( dither_mode == JDITHER_ORDERED )
    v4 = 766;
  cquantize[1].finish_pass = (void (*)(j_decompress_ptr))cinfo->mem->alloc_sarray(
                                                           cinfo,
                                                           1,
                                                           v4,
                                                           (unsigned int)cinfo->out_color_components);
  if ( cinfo->out_color_components > 0 )
  {
    color_quantize = (int)cquantize[1].color_quantize;
    v6 = 0;
    do
    {
      v7 = *((int *)&cquantize[1].new_color_map + v6 + 1);
      color_quantize /= (int)v7;
      if ( dither_mode == JDITHER_ORDERED )
        *((_QWORD *)cquantize[1].finish_pass + v6) += 255LL;
      v8 = (_BYTE *)*((_QWORD *)cquantize[1].finish_pass + v6);
      v9 = v7 - 1;
      v10 = 2 * ((int)v7 - 1);
      v11 = (v7 + 254) / v10;
      v12 = 0;
      v13 = 0;
      do
      {
        if ( v12 > (int)v11 )
        {
          v14 = 2 * v13 + 3;
          do
          {
            v11 = (v9 + 255LL * v14) / v10;
            ++v13;
            v14 += 2;
          }
          while ( v12 > (int)v11 );
        }
        v8[v12++] = color_quantize * v13;
      }
      while ( v12 != 256 );
      if ( dither_mode == JDITHER_ORDERED )
      {
        v15 = v8 + 257;
        for ( i = 0; ; i -= 2 )
        {
          v8[i - 1] = *v8;
          *(v15 - 1) = v8[255];
          if ( i == -254 )
            break;
          v8[i - 2] = *v8;
          *v15 = v8[255];
          v15 += 2;
        }
      }
      ++v6;
    }
    while ( v6 < cinfo->out_color_components );
  }
}


// Address: 0x21500e0 | Name: color_quantize3
void __fastcall color_quantize3(j_decompress_ptr cinfo, JSAMPARRAY input_buf, JSAMPARRAY output_buf, int num_rows)
{
  void (*finish_pass)(j_decompress_ptr); // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r13
  JDIMENSION output_width; // r14d
  __int64 v9; // r11
  __int64 i; // r15
  JSAMPROW v11; // r10
  JSAMPROW v12; // rdi
  JDIMENSION v13; // ecx
  char v14; // cl
  __int64 v15; // r12
  JDIMENSION v16; // r12d
  __int64 v17; // rcx

  if ( num_rows > 0 )
  {
    finish_pass = cinfo->cquantize[1].finish_pass;
    v5 = *(_QWORD *)finish_pass;
    v6 = *((_QWORD *)finish_pass + 1);
    v7 = *((_QWORD *)finish_pass + 2);
    output_width = cinfo->output_width;
    v9 = (unsigned int)num_rows;
    for ( i = 0; i != v9; ++i )
    {
      if ( output_width )
      {
        v11 = output_buf[i];
        v12 = input_buf[i];
        if ( (output_width & 1) != 0 )
        {
          v14 = *(_BYTE *)(v5 + *v12) + *(_BYTE *)(v6 + v12[1]);
          v15 = v12[2];
          v12 += 3;
          *v11++ = *(_BYTE *)(v7 + v15) + v14;
          v13 = output_width - 1;
          if ( output_width != 1 )
          {
LABEL_8:
            v16 = v13;
            v17 = 0;
            do
            {
              v11[v17] = *(_BYTE *)(v7 + v12[2]) + *(_BYTE *)(v5 + *v12) + *(_BYTE *)(v6 + v12[1]);
              v11[v17 + 1] = *(_BYTE *)(v7 + v12[5]) + *(_BYTE *)(v5 + v12[3]) + *(_BYTE *)(v6 + v12[4]);
              v17 += 2;
              v12 += 6;
            }
            while ( v16 != (_DWORD)v17 );
          }
        }
        else
        {
          v13 = output_width;
          if ( output_width != 1 )
            goto LABEL_8;
        }
      }
    }
  }
}


// Address: 0x2150200 | Name: color_quantize
void __fastcall color_quantize(j_decompress_ptr cinfo, JSAMPARRAY input_buf, JSAMPARRAY output_buf, int num_rows)
{
  void (*finish_pass)(j_decompress_ptr); // rax
  __int64 out_color_components; // r14
  __int64 v6; // r8
  JSAMPROW v7; // r12
  JSAMPROW v8; // rcx
  JDIMENSION v9; // r13d
  __int64 v10; // r10
  JSAMPLE v11; // bp
  JSAMPROW v12; // r9
  __int64 v13; // rbx
  JDIMENSION output_width; // [rsp+0h] [rbp-5Ch]
  __int64 v15; // [rsp+4h] [rbp-58h]
  __int64 v16; // [rsp+1Ch] [rbp-40h]

  if ( num_rows > 0 )
  {
    finish_pass = cinfo->cquantize[1].finish_pass;
    output_width = cinfo->output_width;
    out_color_components = (unsigned int)cinfo->out_color_components;
    v16 = (unsigned int)num_rows;
    v6 = out_color_components & 3;
    v15 = 0;
    while ( !output_width )
    {
LABEL_16:
      if ( ++v15 == v16 )
        return;
    }
    v7 = output_buf[v15];
    v8 = input_buf[v15];
    v9 = output_width;
    while ( 1 )
    {
      if ( (int)out_color_components <= 0 )
      {
        v11 = 0;
        goto LABEL_15;
      }
      v10 = 0;
      v11 = 0;
      if ( (unsigned __int64)(out_color_components - 1) >= 3 )
        break;
      v12 = v8;
      if ( (out_color_components & 3) != 0 )
        goto LABEL_11;
LABEL_13:
      v8 += (unsigned int)(out_color_components - 1) + 1;
LABEL_15:
      *v7++ = v11;
      if ( !--v9 )
        goto LABEL_16;
    }
    do
    {
      v11 += *(_BYTE *)(*((_QWORD *)finish_pass + v10) + v8[v10])
           + *(_BYTE *)(*((_QWORD *)finish_pass + v10 + 1) + v8[v10 + 1])
           + *(_BYTE *)(*((_QWORD *)finish_pass + v10 + 2) + v8[v10 + 2])
           + *(_BYTE *)(*((_QWORD *)finish_pass + v10 + 3) + v8[v10 + 3]);
      v10 += 4;
    }
    while ( out_color_components - v6 != v10 );
    v12 = &v8[v10];
    if ( (out_color_components & 3) == 0 )
      goto LABEL_13;
LABEL_11:
    v13 = 0;
    do
    {
      v11 += *(_BYTE *)(*((_QWORD *)finish_pass + v10 + v13) + v12[v13]);
      ++v13;
    }
    while ( v6 != v13 );
    goto LABEL_13;
  }
}


// Address: 0x2150370 | Name: quantize3_ord_dither
void __fastcall quantize3_ord_dither(j_decompress_ptr cinfo, JSAMPARRAY input_buf, JSAMPARRAY output_buf, int num_rows)
{
  jpeg_color_quantizer *cquantize; // rdx
  void (*finish_pass)(j_decompress_ptr); // rax
  __int64 v6; // rbp
  __int64 v7; // r8
  JDIMENSION output_width; // r9d
  void (*new_color_map)(j_decompress_ptr); // r12
  void (*start_pass)(j_decompress_ptr, boolean); // r13
  JSAMPROW v11; // r10
  JSAMPROW v12; // r14
  __int64 v13; // rdx
  unsigned int v14; // esi
  int color_quantize_high; // [rsp+0h] [rbp-6Ch]
  __int64 i; // [rsp+4h] [rbp-68h]
  jpeg_color_quantizer *v17; // [rsp+Ch] [rbp-60h]
  __int64 v20; // [rsp+2Ch] [rbp-40h]
  void (*v21)(j_decompress_ptr); // [rsp+34h] [rbp-38h]

  if ( num_rows > 0 )
  {
    cquantize = cinfo->cquantize;
    finish_pass = cquantize[1].finish_pass;
    v6 = *(_QWORD *)finish_pass;
    v7 = *((_QWORD *)finish_pass + 1);
    v20 = *((_QWORD *)finish_pass + 2);
    output_width = cinfo->output_width;
    v17 = cquantize;
    color_quantize_high = HIDWORD(cquantize[2].color_quantize);
    for ( i = 0; i != num_rows; ++i )
    {
      if ( output_width )
      {
        v21 = v17[2].finish_pass;
        new_color_map = v17[2].new_color_map;
        start_pass = v17[3].start_pass;
        v11 = output_buf[i];
        v12 = input_buf[i];
        v13 = 0;
        v14 = 0;
        do
        {
          v11[v13] = *(_BYTE *)(v20 + v12[2] + (__int64)*((int *)start_pass + 16 * (__int64)color_quantize_high + v14))
                   + *(_BYTE *)(v6 + *v12 + (__int64)*((int *)v21 + 16 * (__int64)color_quantize_high + v14))
                   + *(_BYTE *)(v7 + v12[1] + (__int64)*((int *)new_color_map + 16 * (__int64)color_quantize_high + v14));
          v14 = ((_BYTE)v14 + 1) & 0xF;
          ++v13;
          v12 += 3;
        }
        while ( output_width != (_DWORD)v13 );
      }
      color_quantize_high = ((_BYTE)color_quantize_high + 1) & 0xF;
      HIDWORD(v17[2].color_quantize) = color_quantize_high;
    }
  }
}


// Address: 0x21504d0 | Name: quantize_ord_dither
void __fastcall quantize_ord_dither(j_decompress_ptr cinfo, JSAMPARRAY input_buf, JSAMPARRAY output_buf, int num_rows)
{
  JSAMPARRAY v5; // r12
  __int64 out_color_components; // r14
  size_t output_width; // r13
  __int64 v8; // r15
  jpeg_color_quantizer *v9; // rsi
  __int64 color_quantize_high; // r9
  __int64 v11; // r8
  __int64 v12; // r11
  __int64 v13; // r10
  JSAMPLE *v14; // rbp
  unsigned int v15; // ecx
  JSAMPROW v16; // rdi
  int v17; // eax
  __int64 v18; // rdx
  JDIMENSION v19; // [rsp+4h] [rbp-54h]
  jpeg_color_quantizer *cquantize; // [rsp+8h] [rbp-50h]
  __int64 v21; // [rsp+10h] [rbp-48h]
  __int64 v23; // [rsp+20h] [rbp-38h]

  if ( num_rows > 0 )
  {
    v5 = input_buf;
    out_color_components = cinfo->out_color_components;
    v23 = (unsigned int)cinfo->out_color_components;
    output_width = cinfo->output_width;
    v21 = (unsigned int)num_rows;
    v19 = cinfo->output_width & 1;
    v8 = 0;
    cquantize = cinfo->cquantize;
    do
    {
      jzero_far(output_buf[v8], output_width);
      v9 = cquantize;
      color_quantize_high = SHIDWORD(cquantize[2].color_quantize);
      if ( (int)out_color_components > 0 )
      {
        v11 = 0;
        do
        {
          if ( (_DWORD)output_width )
          {
            v12 = *((_QWORD *)v9[1].finish_pass + v11);
            v13 = *((_QWORD *)&v9[2].finish_pass + v11);
            v14 = &v5[v8][v11];
            v15 = 0;
            v16 = output_buf[v8];
            if ( (_DWORD)output_width != 1 )
            {
              v15 = 0;
              v17 = v19 - output_width;
              do
              {
                v18 = v13 + (color_quantize_high << 6);
                *v16 += *(_BYTE *)(v12 + *v14 + (__int64)*(int *)(v18 + 4LL * v15));
                v16[1] += *(_BYTE *)(v12
                                   + v14[out_color_components]
                                   + (__int64)*(int *)(v18 + 4LL * (((_BYTE)v15 + 1) & 0xF)));
                v14 += out_color_components + out_color_components;
                v16 += 2;
                v15 = ((_BYTE)v15 + 2) & 0xF;
                v17 += 2;
              }
              while ( v17 );
              v5 = input_buf;
              v9 = cquantize;
            }
            if ( v19 )
              *v16 += *(_BYTE *)(v12 + *v14 + (__int64)*(int *)((color_quantize_high << 6) + v13 + 4LL * v15));
          }
          ++v11;
        }
        while ( v11 != v23 );
      }
      HIDWORD(v9[2].color_quantize) = ((_BYTE)color_quantize_high + 1) & 0xF;
      ++v8;
    }
    while ( v8 != v21 );
  }
}


// Address: 0x2150660 | Name: quantize_fs_dither
void __fastcall quantize_fs_dither(j_decompress_ptr cinfo, JSAMPARRAY input_buf, JSAMPARRAY output_buf, int num_rows)
{
  jpeg_color_quantizer *cquantize; // rbp
  size_t output_width; // r14
  __int64 out_color_components; // r12
  JSAMPLE *sample_range_limit; // r15
  __int64 v8; // r13
  __int64 v9; // rdi
  JSAMPLE *v10; // rcx
  JSAMPROW v11; // rsi
  _WORD *v12; // rbx
  __int64 v13; // r10
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // r12
  int v17; // r8d
  JSAMPLE *v18; // r11
  __int16 v19; // r15
  __int16 v20; // si
  __int64 v21; // r9
  __int64 v22; // rdi
  int v23; // [rsp+Ch] [rbp-ACh]
  __int64 v25; // [rsp+18h] [rbp-A0h]
  __int64 v26; // [rsp+28h] [rbp-90h]
  __int64 v27; // [rsp+30h] [rbp-88h]
  __int64 v28; // [rsp+38h] [rbp-80h]
  __int64 v29; // [rsp+40h] [rbp-78h]
  size_t v30; // [rsp+48h] [rbp-70h]
  jpeg_color_quantizer *v31; // [rsp+50h] [rbp-68h]
  __int64 v32; // [rsp+58h] [rbp-60h]
  __int64 v34; // [rsp+70h] [rbp-48h]
  __int64 v35; // [rsp+78h] [rbp-40h]
  JSAMPROW v36; // [rsp+80h] [rbp-38h]

  if ( num_rows > 0 )
  {
    cquantize = cinfo->cquantize;
    output_width = cinfo->output_width;
    out_color_components = (unsigned int)cinfo->out_color_components;
    sample_range_limit = cinfo->sample_range_limit;
    v27 = (unsigned int)(out_color_components * (output_width - 1));
    v23 = -(int)out_color_components;
    v26 = (unsigned int)(output_width + 1);
    v28 = (unsigned int)(output_width - 1);
    v25 = (unsigned int)num_rows;
    v8 = 0;
    v31 = cquantize;
    v30 = output_width;
    v29 = out_color_components;
    while ( 1 )
    {
      jzero_far(output_buf[v8], output_width);
      if ( (int)out_color_components > 0 )
        break;
LABEL_13:
      LOBYTE(cquantize[4].finish_pass) = LOBYTE(cquantize[4].finish_pass) == 0;
      if ( ++v8 == v25 )
        return;
    }
    v9 = 0;
    v32 = v8;
    while ( 1 )
    {
      v10 = &input_buf[v8][v9];
      v11 = output_buf[v8];
      if ( LOBYTE(cquantize[4].finish_pass) )
      {
        v10 += v27;
        v11 += v28;
        v12 = (_WORD *)(*((_QWORD *)&cquantize[3].finish_pass + v9) + 2 * v26);
        v13 = -1;
        v14 = v23;
        if ( (_DWORD)output_width )
          goto LABEL_7;
      }
      else
      {
        v12 = (_WORD *)*((_QWORD *)&cquantize[3].finish_pass + v9);
        v13 = 1;
        v14 = out_color_components;
        if ( (_DWORD)output_width )
        {
LABEL_7:
          v36 = v11;
          v35 = *((_QWORD *)cquantize[1].finish_pass + v9);
          v34 = v9;
          v15 = *((_QWORD *)cquantize[1].start_pass + v9);
          v16 = 0;
          v17 = 0;
          v18 = sample_range_limit;
          v19 = 0;
          v20 = 0;
          do
          {
            v21 = v18[*v10 + (__int64)((v17 + (__int16)v12[v13 + v16] + 8) >> 4)];
            v22 = *(unsigned __int8 *)(v35 + v21);
            v36[v16] += v22;
            LODWORD(v21) = v21 - *(unsigned __int8 *)(v15 + v22);
            v12[v16] = v20 + 3 * v21;
            v20 = v19 + 5 * v21;
            v17 = 7 * v21;
            v10 += v14;
            v16 += v13;
            v19 = v21;
            LODWORD(output_width) = output_width - 1;
          }
          while ( (_DWORD)output_width );
          v12 = (_WORD *)((char *)v12 + v13 * (2 * v28 + 2));
          cquantize = v31;
          output_width = v30;
          out_color_components = v29;
          sample_range_limit = v18;
          v8 = v32;
          v9 = v34;
          goto LABEL_12;
        }
      }
      v20 = 0;
LABEL_12:
      *v12 = v20;
      if ( ++v9 == out_color_components )
        goto LABEL_13;
    }
  }
}


