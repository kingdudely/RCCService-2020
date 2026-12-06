// Address: 0x2137c60 | Name: jinit_d_coef_controller
void __fastcall jinit_d_coef_controller(j_decompress_ptr cinfo, boolean need_full_buffer)
{
  __int64 v2; // rbp
  __int64 v3; // r15
  int *p_h_samp_factor; // rbx
  __int64 v5; // r14
  unsigned int v6; // ebp
  JDIMENSION v7; // r13d
  JDIMENSION v8; // eax
  char *v9; // rax
  __m128i v10; // xmm0
  __int64 v11; // [rsp+8h] [rbp-40h]
  jvirt_barray_ptr (*request_virt_barray)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION); // [rsp+10h] [rbp-38h]

  v2 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 224);
  cinfo->coef = (jpeg_d_coef_controller *)v2;
  *(_QWORD *)v2 = &off_2137E30;
  *(_QWORD *)(v2 + 16) = start_output_pass;
  *(_QWORD *)(v2 + 216) = 0;
  if ( need_full_buffer )
  {
    if ( cinfo->num_components <= 0 )
    {
      v3 = v2 + 136;
    }
    else
    {
      v11 = v2;
      v3 = v2 + 136;
      p_h_samp_factor = &cinfo->comp_info->h_samp_factor;
      v5 = 0;
      do
      {
        v6 = 3 * p_h_samp_factor[1];
        if ( !cinfo->progressive_mode )
          v6 = p_h_samp_factor[1];
        request_virt_barray = cinfo->mem->request_virt_barray;
        v7 = jround_up((unsigned int)p_h_samp_factor[5], *p_h_samp_factor);
        v8 = jround_up((unsigned int)p_h_samp_factor[6], p_h_samp_factor[1]);
        *(_QWORD *)(v3 + 8 * v5++) = request_virt_barray((j_common_ptr_0)cinfo, 1, 1, v7, v8, v6);
        p_h_samp_factor += 24;
      }
      while ( v5 < cinfo->num_components );
      v2 = v11;
    }
    *(_QWORD *)(v2 + 8) = consume_data;
    *(_QWORD *)(v2 + 24) = decompress_data;
    *(_QWORD *)(v2 + 32) = v3;
  }
  else
  {
    v9 = (char *)cinfo->mem->alloc_large(cinfo, 1, 1280);
    *(_QWORD *)(v2 + 56) = v9;
    v10 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v9, 68);
    *(__m128i *)(v2 + 64) = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_3E5D00), v10);
    *(__m128i *)(v2 + 80) = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_3E9E90), v10);
    *(__m128i *)(v2 + 96) = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_3E5D10), v10);
    *(__m128i *)(v2 + 112) = _mm_add_epi64(v10, (__m128i)xmmword_3E66A0);
    *(_QWORD *)(v2 + 128) = v9 + 1152;
    *(_QWORD *)(v2 + 8) = dummy_consume_data;
    *(_QWORD *)(v2 + 24) = decompress_onepass;
    *(_QWORD *)(v2 + 32) = 0;
  }
}


// Address: 0x2137e80 | Name: start_output_pass
void __fastcall start_output_pass(j_decompress_ptr cinfo)
{
  jpeg_d_coef_controller *coef; // r14
  __int64 v3; // rax
  int *p_num_components; // r15
  jpeg_component_info *comp_info; // r9
  __int64 v6; // r10
  __int64 v7; // rsi
  __int64 v8; // rdi
  char v9; // r8
  _WORD *v10; // rcx
  int *coef_bits; // rcx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int (__fastcall *v16)(j_decompress_ptr, JSAMPIMAGE); // rax

  coef = cinfo->coef;
  if ( !coef->coef_arrays )
    goto LABEL_25;
  if ( cinfo->do_block_smoothing && cinfo->progressive_mode && cinfo->coef_bits )
  {
    v3 = (__int64)coef[5].start_output_pass;
    if ( v3 )
    {
      p_num_components = &cinfo->num_components;
      if ( cinfo->num_components <= 0 )
        goto LABEL_23;
    }
    else
    {
      p_num_components = &cinfo->num_components;
      v3 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 24LL * cinfo->num_components);
      coef[5].start_output_pass = (void (*)(j_decompress_ptr))v3;
      if ( cinfo->num_components <= 0 )
        goto LABEL_23;
    }
    comp_info = cinfo->comp_info;
    v6 = 0;
    v7 = 5;
    v8 = 20;
    v9 = 0;
    while ( 1 )
    {
      v10 = *(_WORD **)(&comp_info->component_id + v8);
      if ( !v10 )
        break;
      if ( !*v10 )
        break;
      if ( !v10[1] )
        break;
      if ( !v10[8] )
        break;
      if ( !v10[16] )
        break;
      if ( !v10[9] )
        break;
      if ( !v10[2] )
        break;
      coef_bits = (int *)cinfo->coef_bits;
      if ( coef_bits[v7 - 5] < 0 )
        break;
      *(_DWORD *)(v3 + v8 - 16) = coef_bits[v7 - 4];
      v12 = coef_bits[v7 - 4];
      *(_DWORD *)(v3 + v8 - 12) = coef_bits[v7 - 3];
      v13 = coef_bits[v7 - 3] | v12;
      *(_DWORD *)(v3 + v8 - 8) = coef_bits[v7 - 2];
      v14 = coef_bits[v7 - 2] | v13;
      *(_DWORD *)(v3 + v8 - 4) = coef_bits[v7 - 1];
      v15 = coef_bits[v7 - 1] | v14;
      *(_DWORD *)(v3 + v8) = coef_bits[v7];
      if ( coef_bits[v7] | v15 )
        v9 = 1;
      ++v6;
      v7 += 64;
      v8 += 24;
      if ( v6 >= *p_num_components )
      {
        if ( !v9 )
          break;
        v16 = decompress_smooth_data;
        goto LABEL_24;
      }
    }
  }
LABEL_23:
  v16 = decompress_data;
LABEL_24:
  coef->decompress_data = v16;
LABEL_25:
  cinfo->output_iMCU_row = 0;
}


// Address: 0x2138010 | Name: consume_data
int __fastcall consume_data(j_decompress_ptr cinfo)
{
  j_decompress_ptr v1; // rbp
  jpeg_d_coef_controller *coef; // rsi
  __int64 v3; // rbx
  __int64 start_input_pass_high; // r14
  int v5; // eax
  unsigned int start_input_pass; // edi
  unsigned int MCUs_per_row; // ecx
  __int64 v8; // rcx
  int v9; // edx
  jpeg_component_info *v10; // rax
  __int64 MCU_height; // r12
  int MCU_width; // r8d
  __int64 v13; // r10
  __int64 v14; // r11
  unsigned __int64 v15; // r15
  int v16; // esi
  __int64 v17; // r13
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdi
  JCOEF *v21; // rax
  int v22; // ebx
  __int64 v23; // r15
  __int64 v24; // rsi
  __int64 v25; // r12
  char *v26; // r14
  unsigned __int64 v27; // r10
  __int64 v28; // r11
  int v29; // edi
  __int64 v30; // rbx
  JDIMENSION total_iMCU_rows; // edx
  unsigned int v32; // ecx
  jpeg_d_coef_controller *v33; // rax
  int v34; // esi
  unsigned int v36; // [rsp+Ch] [rbp-BCh]
  jpeg_d_coef_controller *v37; // [rsp+10h] [rbp-B8h]
  int v38; // [rsp+1Ch] [rbp-ACh]
  JBLOCKROW *p_start_output_pass; // [rsp+20h] [rbp-A8h]
  jpeg_decompress_struct *v40; // [rsp+28h] [rbp-A0h]
  __int64 comps_in_scan; // [rsp+30h] [rbp-98h]
  __int64 v42; // [rsp+38h] [rbp-90h]
  jvirt_barray_ptr **p_coef_arrays; // [rsp+40h] [rbp-88h]
  unsigned __int64 v44; // [rsp+58h] [rbp-70h]
  __int64 v45; // [rsp+68h] [rbp-60h]
  _QWORD v46[11]; // [rsp+70h] [rbp-58h]

  v1 = cinfo;
  coef = cinfo->coef;
  v37 = coef;
  if ( cinfo->comps_in_scan > 0 )
  {
    v3 = 0;
    do
    {
      coef = v37;
      v46[v3] = cinfo->mem->access_virt_barray(
                  cinfo,
                  *((_QWORD *)&v37[3].start_output_pass + cinfo->cur_comp_info[v3]->component_index),
                  cinfo->cur_comp_info[v3]->v_samp_factor * cinfo->input_iMCU_row,
                  (unsigned int)cinfo->cur_comp_info[v3]->v_samp_factor,
                  1);
      ++v3;
    }
    while ( v3 < cinfo->comps_in_scan );
  }
  start_input_pass_high = SHIDWORD(coef[1].start_input_pass);
  v5 = (int)coef[1].consume_data;
  if ( (int)start_input_pass_high >= v5 )
  {
LABEL_29:
    total_iMCU_rows = v1->total_iMCU_rows;
    v32 = v1->input_iMCU_row + 1;
    v1->input_iMCU_row = v32;
    if ( v32 >= total_iMCU_rows )
    {
      v1->inputctl->finish_input_pass(v1);
      return 4;
    }
    else
    {
      v33 = v1->coef;
      v34 = 1;
      if ( v1->comps_in_scan <= 1 )
        v34 = *(&v1->cur_comp_info[0]->v_samp_factor + 16 * (unsigned __int64)(v32 >= total_iMCU_rows - 1));
      LODWORD(v33[1].consume_data) = v34;
      v33[1].start_input_pass = 0;
      return 3;
    }
  }
  else
  {
    p_start_output_pass = (JBLOCKROW *)&coef[1].start_output_pass;
    start_input_pass = (unsigned int)coef[1].start_input_pass;
    MCUs_per_row = v1->MCUs_per_row;
    p_coef_arrays = &coef[1].coef_arrays;
    v40 = v1;
    while ( start_input_pass >= MCUs_per_row )
    {
LABEL_28:
      LODWORD(coef[1].start_input_pass) = 0;
      ++start_input_pass_high;
      start_input_pass = 0;
      if ( start_input_pass_high >= v5 )
        goto LABEL_29;
    }
    while ( 1 )
    {
      v36 = start_input_pass;
      comps_in_scan = v1->comps_in_scan;
      if ( comps_in_scan > 0 )
      {
        v8 = 0;
        v9 = 0;
        do
        {
          v10 = v1->cur_comp_info[v8];
          MCU_height = v10->MCU_height;
          v42 = v8;
          if ( MCU_height <= 0 )
          {
            v18 = v9;
          }
          else
          {
            MCU_width = v10->MCU_width;
            v13 = v36 * MCU_width;
            v14 = v46[v8];
            v15 = (unsigned int)(MCU_width - 1) + 1LL;
            v44 = v15 - (MCU_width & 3);
            v16 = 0;
            if ( MCU_width > 0 )
              v16 = v10->MCU_width;
            v17 = 0;
            v45 = v46[v8];
            v38 = v16;
            do
            {
              v18 = v9;
              if ( MCU_width > 0 )
              {
                v19 = v9;
                v20 = *(_QWORD *)(v14 + 8 * (start_input_pass_high + v17));
                v21 = (JCOEF *)(v20 + (v13 << 7));
                v22 = 0;
                if ( v15 < 4 )
                  goto LABEL_18;
                v23 = MCU_height;
                v24 = v13;
                v25 = start_input_pass_high;
                v26 = (char *)&p_coef_arrays[v9];
                v19 = v44 + v9;
                v21 += 64 * v44;
                v27 = v20 + ((unsigned __int64)(MCU_width * v36) << 7) + 384;
                v28 = 0;
                do
                {
                  *(__m128i *)&v26[8 * v28 - 16] = _mm_unpacklo_epi64((__m128i)(v27 - 384), (__m128i)(v27 - 256));
                  *(__m128i *)&v26[8 * v28] = _mm_unpacklo_epi64((__m128i)(v27 - 128), (__m128i)v27);
                  v28 += 4;
                  v27 += 512LL;
                }
                while ( v44 != v28 );
                v22 = v44;
                start_input_pass_high = v25;
                v13 = v24;
                MCU_height = v23;
                v14 = v45;
                v15 = (unsigned int)(MCU_width - 1) + 1LL;
                v16 = v38;
                if ( (MCU_width & 3) != 0 )
                {
LABEL_18:
                  v29 = MCU_width - v22;
                  v30 = 0;
                  do
                  {
                    p_start_output_pass[v19 + 4 * v30] = (JBLOCKROW)v21;
                    v21 += 64;
                    ++v30;
                  }
                  while ( v29 != (_DWORD)v30 );
                }
                v18 = MCU_width + v9;
              }
              ++v17;
              v9 += v16;
            }
            while ( v17 < MCU_height );
          }
          ++v8;
          v9 = v18;
          v1 = v40;
        }
        while ( v42 + 1 < comps_in_scan );
      }
      if ( !v1->entropy->decode_mcu(v1, p_start_output_pass) )
        break;
      start_input_pass = v36 + 1;
      MCUs_per_row = v1->MCUs_per_row;
      coef = v37;
      if ( v36 + 1 >= MCUs_per_row )
      {
        v5 = (int)v37[1].consume_data;
        goto LABEL_28;
      }
    }
    HIDWORD(v37[1].start_input_pass) = start_input_pass_high;
    LODWORD(v37[1].start_input_pass) = v36;
    return 0;
  }
}


// Address: 0x21383a0 | Name: decompress_data
int __fastcall decompress_data(j_decompress_ptr cinfo, JSAMPIMAGE output_buf)
{
  j_decompress_ptr v2; // rbp
  int output_scan_number; // eax
  jpeg_component_info *comp_info; // r13
  int v_samp_factor; // edx
  inverse_DCT_method_ptr v7; // rbx
  JSAMPARRAY v8; // r12
  JDIMENSION width_in_blocks; // eax
  __int64 v10; // rdx
  JCOEF *v11; // rbp
  JDIMENSION v12; // r14d
  JDIMENSION j; // r15d
  unsigned int v14; // eax
  __int64 i; // [rsp+8h] [rbp-70h]
  JDIMENSION v16; // [rsp+1Ch] [rbp-5Ch]
  jpeg_d_coef_controller *coef; // [rsp+28h] [rbp-50h]
  JBLOCKARRAY v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+38h] [rbp-40h]
  __int64 v20; // [rsp+40h] [rbp-38h]

  v2 = cinfo;
  coef = cinfo->coef;
  v16 = cinfo->total_iMCU_rows - 1;
  while ( 1 )
  {
    output_scan_number = cinfo->output_scan_number;
    if ( cinfo->input_scan_number >= output_scan_number
      && (cinfo->input_scan_number != output_scan_number || cinfo->input_iMCU_row > cinfo->output_iMCU_row) )
    {
      break;
    }
    if ( !cinfo->inputctl->consume_input(cinfo) )
      return 0;
  }
  if ( cinfo->num_components > 0 )
  {
    comp_info = cinfo->comp_info;
    for ( i = 0; i < cinfo->num_components; ++i )
    {
      if ( comp_info->component_needed )
      {
        v18 = cinfo->mem->access_virt_barray(
                cinfo,
                *((_QWORD *)&coef[3].start_output_pass + i),
                comp_info->v_samp_factor * cinfo->output_iMCU_row,
                (unsigned int)comp_info->v_samp_factor,
                0);
        if ( cinfo->output_iMCU_row >= v16 )
        {
          v_samp_factor = comp_info->height_in_blocks % comp_info->v_samp_factor;
          if ( !v_samp_factor )
            v_samp_factor = comp_info->v_samp_factor;
          if ( v_samp_factor <= 0 )
            goto LABEL_23;
LABEL_16:
          v7 = cinfo->idct->inverse_DCT[i];
          v8 = output_buf[i];
          width_in_blocks = comp_info->width_in_blocks;
          v19 = (unsigned int)v_samp_factor;
          v10 = 0;
          do
          {
            v20 = v10;
            if ( width_in_blocks )
            {
              v11 = (JCOEF *)v18[v10];
              v12 = 0;
              for ( j = 0; j < width_in_blocks; ++j )
              {
                v7(cinfo, comp_info, v11, v8, v12);
                v12 += comp_info->DCT_h_scaled_size;
                v11 += 64;
                width_in_blocks = comp_info->width_in_blocks;
              }
            }
            else
            {
              width_in_blocks = 0;
            }
            v8 += comp_info->DCT_v_scaled_size;
            v10 = v20 + 1;
          }
          while ( v20 + 1 != v19 );
          goto LABEL_23;
        }
        v_samp_factor = comp_info->v_samp_factor;
        if ( v_samp_factor > 0 )
          goto LABEL_16;
      }
LABEL_23:
      ++comp_info;
      v2 = cinfo;
    }
  }
  v14 = v2->output_iMCU_row + 1;
  v2->output_iMCU_row = v14;
  return 4 - (v14 < v2->total_iMCU_rows);
}


// Address: 0x21385a0 | Name: dummy_consume_data
int __fastcall dummy_consume_data(j_decompress_ptr cinfo)
{
  return 0;
}


// Address: 0x21385b0 | Name: decompress_onepass
int __fastcall decompress_onepass(j_decompress_ptr cinfo, JSAMPIMAGE output_buf)
{
  jpeg_d_coef_controller *coef; // rcx
  JDIMENSION total_iMCU_rows; // r12d
  __int64 start_input_pass_high; // rsi
  int consume_data; // eax
  __int64 v7; // rdx
  JDIMENSION v8; // r12d
  JDIMENSION start_input_pass; // r15d
  int comps_in_scan; // r8d
  __int64 v11; // rdi
  int v12; // esi
  jpeg_component_info *v13; // r14
  __int64 v14; // rdx
  int MCU_height; // eax
  __int64 component_index; // r8
  inverse_DCT_method_ptr v17; // r13
  int v18; // edi
  int DCT_v_scaled_size; // ecx
  JSAMPROW *v20; // r11
  int v21; // ebp
  __int64 v22; // r15
  JDIMENSION v23; // ebp
  JSAMPROW *v24; // r12
  JDIMENSION v25; // ecx
  jpeg_d_coef_controller *v26; // rax
  int v27; // edx
  bool v29; // [rsp+3h] [rbp-85h]
  JDIMENSION v30; // [rsp+4h] [rbp-84h]
  int v31; // [rsp+8h] [rbp-80h]
  JDIMENSION v32; // [rsp+10h] [rbp-78h]
  JDIMENSION v33; // [rsp+14h] [rbp-74h]
  int v34; // [rsp+18h] [rbp-70h]
  jpeg_d_coef_controller *v35; // [rsp+20h] [rbp-68h]
  void **p_start_output_pass; // [rsp+28h] [rbp-60h]
  __int64 v37; // [rsp+30h] [rbp-58h]
  __int64 v39; // [rsp+40h] [rbp-48h]
  int v40; // [rsp+48h] [rbp-40h]

  coef = cinfo->coef;
  total_iMCU_rows = cinfo->total_iMCU_rows;
  start_input_pass_high = HIDWORD(coef[1].start_input_pass);
  consume_data = (int)coef[1].consume_data;
  v7 = start_input_pass_high;
  v31 = HIDWORD(coef[1].start_input_pass);
  if ( (int)start_input_pass_high >= consume_data )
    goto LABEL_25;
  v30 = cinfo->MCUs_per_row - 1;
  v8 = total_iMCU_rows - 1;
  p_start_output_pass = (void **)&coef[1].start_output_pass;
  start_input_pass = (JDIMENSION)coef[1].start_input_pass;
  v33 = v8;
  v35 = cinfo->coef;
  do
  {
    if ( start_input_pass > v30 )
      goto LABEL_23;
    do
    {
      jzero_far(*p_start_output_pass, (__int64)cinfo->blocks_in_MCU << 7);
      if ( !cinfo->entropy->decode_mcu(cinfo, (JBLOCKROW *)p_start_output_pass) )
      {
        HIDWORD(v35[1].start_input_pass) = v31;
        LODWORD(v35[1].start_input_pass) = start_input_pass;
        return 0;
      }
      comps_in_scan = cinfo->comps_in_scan;
      if ( comps_in_scan > 0 )
      {
        v11 = 0;
        v12 = 0;
        v32 = start_input_pass;
        while ( 1 )
        {
          v13 = cinfo->cur_comp_info[v11];
          if ( v13->component_needed )
            break;
          v12 += v13->MCU_blocks;
LABEL_20:
          if ( ++v11 >= comps_in_scan )
            goto LABEL_21;
        }
        v14 = 0;
        MCU_height = v13->MCU_height;
        if ( MCU_height <= 0 )
          goto LABEL_20;
        v39 = v11;
        component_index = v13->component_index;
        v17 = cinfo->idct->inverse_DCT[component_index];
        LOBYTE(v14) = start_input_pass >= v30;
        v18 = *(&v13->MCU_width + 4 * v14);
        DCT_v_scaled_size = v13->DCT_v_scaled_size;
        v20 = &output_buf[component_index][v31 * DCT_v_scaled_size];
        v34 = start_input_pass * v13->MCU_sample_width;
        v29 = v18 <= 0;
        v21 = 0;
        v37 = v18;
        while ( 2 )
        {
          if ( cinfo->input_iMCU_row >= v8 )
          {
            if ( v29 || v31 + v21 >= v13->last_row_height )
              goto LABEL_17;
          }
          else if ( v18 <= 0 )
          {
            goto LABEL_17;
          }
          v40 = v21;
          v22 = 0;
          v23 = v34;
          do
          {
            v24 = v20;
            v17(cinfo, v13, (JCOEFPTR)*(&p_start_output_pass[v12] + v22), v20, v23);
            v20 = v24;
            v23 += v13->DCT_h_scaled_size;
            ++v22;
          }
          while ( v22 < v37 );
          DCT_v_scaled_size = v13->DCT_v_scaled_size;
          MCU_height = v13->MCU_height;
          v8 = v33;
          v18 = v37;
          v21 = v40;
LABEL_17:
          v12 += v13->MCU_width;
          v20 += DCT_v_scaled_size;
          if ( ++v21 >= MCU_height )
          {
            comps_in_scan = cinfo->comps_in_scan;
            start_input_pass = v32;
            v11 = v39;
            goto LABEL_20;
          }
          continue;
        }
      }
LABEL_21:
      ++start_input_pass;
    }
    while ( start_input_pass <= v30 );
    coef = v35;
    consume_data = (int)v35[1].consume_data;
LABEL_23:
    LODWORD(coef[1].start_input_pass) = 0;
    start_input_pass_high = (unsigned int)(v31 + 1);
    start_input_pass = 0;
    v7 = start_input_pass_high;
    ++v31;
  }
  while ( (int)start_input_pass_high < consume_data );
  total_iMCU_rows = cinfo->total_iMCU_rows;
LABEL_25:
  ++cinfo->output_iMCU_row;
  v25 = cinfo->input_iMCU_row + 1;
  cinfo->input_iMCU_row = v25;
  if ( v25 >= total_iMCU_rows )
  {
    ((void (__fastcall *)(j_decompress_ptr, __int64, __int64))cinfo->inputctl->finish_input_pass)(
      cinfo,
      start_input_pass_high,
      v7);
    return 4;
  }
  else
  {
    v26 = cinfo->coef;
    v27 = 1;
    if ( cinfo->comps_in_scan <= 1 )
      v27 = *(&cinfo->cur_comp_info[0]->v_samp_factor + 16 * (unsigned __int64)(v25 >= total_iMCU_rows - 1));
    LODWORD(v26[1].consume_data) = v27;
    v26[1].start_input_pass = 0;
    return 3;
  }
}


// Address: 0x21388c0 | Name: decompress_smooth_data
int __fastcall decompress_smooth_data(j_decompress_ptr cinfo, JSAMPIMAGE output_buf)
{
  int input_scan_number; // ecx
  int output_scan_number; // edx
  jpeg_input_controller *inputctl; // rax
  jpeg_component_info *comp_info; // rbx
  JDIMENSION output_iMCU_row; // ebp
  unsigned int v_samp_factor; // r8d
  __int64 v9; // rcx
  int v10; // r14d
  JBLOCKROW *v11; // rdx
  unsigned int v12; // edx
  unsigned __int16 *quantval; // rax
  __int64 v14; // r9
  __int64 v15; // rbp
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r10
  __int64 v19; // r11
  void (*start_output_pass)(j_decompress_ptr); // r14
  __int64 v21; // rax
  JCOEF *v22; // rcx
  int v23; // esi
  unsigned int v24; // r12d
  __int64 v25; // rbp
  int v26; // ecx
  unsigned int v27; // r15d
  int v28; // r8d
  int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // edx
  int v33; // ecx
  int v34; // edx
  int v35; // ecx
  int v36; // ecx
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // edx
  int v40; // ecx
  int v41; // edx
  int v42; // ecx
  int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // edx
  int v47; // ecx
  int v48; // edx
  int v49; // ecx
  int v50; // ecx
  __int64 v51; // rax
  __int64 v52; // rax
  int v53; // edx
  int v54; // ecx
  int v55; // edx
  int v56; // ecx
  int v57; // ecx
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // edx
  int v61; // ecx
  int v62; // edx
  int v63; // ecx
  int v64; // r12d
  int v65; // r15d
  JDIMENSION v66; // eax
  int v67; // [rsp+Ch] [rbp-1CCh]
  int v68; // [rsp+10h] [rbp-1C8h]
  int v69; // [rsp+14h] [rbp-1C4h]
  unsigned int v70; // [rsp+14h] [rbp-1C4h]
  int v71; // [rsp+18h] [rbp-1C0h]
  int v72; // [rsp+1Ch] [rbp-1BCh]
  __int64 v73; // [rsp+20h] [rbp-1B8h]
  JCOEF *v74; // [rsp+28h] [rbp-1B0h]
  int v75; // [rsp+30h] [rbp-1A8h]
  int v76; // [rsp+34h] [rbp-1A4h]
  int v77; // [rsp+38h] [rbp-1A0h]
  JDIMENSION v78; // [rsp+3Ch] [rbp-19Ch]
  jpeg_d_coef_controller *coef; // [rsp+40h] [rbp-198h]
  JCOEF *v80; // [rsp+48h] [rbp-190h]
  JSAMPARRAY v81; // [rsp+50h] [rbp-188h]
  int v82; // [rsp+58h] [rbp-180h]
  JDIMENSION v83; // [rsp+60h] [rbp-178h]
  unsigned int v84; // [rsp+64h] [rbp-174h]
  __int64 v85; // [rsp+68h] [rbp-170h]
  __int64 v86; // [rsp+70h] [rbp-168h]
  __int64 v87; // [rsp+78h] [rbp-160h]
  __int64 v88; // [rsp+80h] [rbp-158h]
  __int64 v89; // [rsp+88h] [rbp-150h]
  __int64 v90; // [rsp+90h] [rbp-148h]
  __int64 v91; // [rsp+98h] [rbp-140h]
  __int64 v92; // [rsp+A0h] [rbp-138h]
  __int64 v93; // [rsp+A8h] [rbp-130h]
  __int64 v94; // [rsp+B0h] [rbp-128h]
  __int64 v95; // [rsp+B8h] [rbp-120h]
  __int64 v96; // [rsp+C0h] [rbp-118h]
  jpeg_component_info *v97; // [rsp+C8h] [rbp-110h]
  __int64 v99; // [rsp+D8h] [rbp-100h]
  __int64 v100; // [rsp+E0h] [rbp-F8h]
  JBLOCKROW *v101; // [rsp+E8h] [rbp-F0h]
  __int64 v102; // [rsp+F0h] [rbp-E8h]
  __int64 v103; // [rsp+F8h] [rbp-E0h]
  JCOEF *v104; // [rsp+100h] [rbp-D8h]
  jpeg_decompress_struct *v105; // [rsp+108h] [rbp-D0h]
  inverse_DCT_method_ptr v106; // [rsp+110h] [rbp-C8h]
  __int64 v107; // [rsp+118h] [rbp-C0h]
  JBLOCK output_row; // [rsp+120h] [rbp-B8h] BYREF

  coef = cinfo->coef;
  v83 = cinfo->total_iMCU_rows - 1;
  while ( 1 )
  {
    input_scan_number = cinfo->input_scan_number;
    output_scan_number = cinfo->output_scan_number;
    if ( input_scan_number > output_scan_number )
      break;
    inputctl = cinfo->inputctl;
    if ( inputctl->eoi_reached
      || input_scan_number == output_scan_number
      && __PAIR64__(cinfo->input_iMCU_row, cinfo->Ss) >= __PAIR64__(cinfo->output_iMCU_row, 1)
      && cinfo->input_iMCU_row != (cinfo->Ss == 0) + cinfo->output_iMCU_row )
    {
      break;
    }
    if ( !((unsigned int (*)(void))inputctl->consume_input)() )
      return 0;
  }
  if ( cinfo->num_components > 0 )
  {
    comp_info = cinfo->comp_info;
    v73 = 0;
    v105 = cinfo;
    do
    {
      if ( !comp_info->component_needed )
        goto LABEL_96;
      output_iMCU_row = cinfo->output_iMCU_row;
      if ( output_iMCU_row >= v83 )
      {
        v_samp_factor = comp_info->v_samp_factor;
        v12 = comp_info->height_in_blocks % v_samp_factor;
        v9 = v12;
        if ( !v12 )
          v9 = v_samp_factor;
        v76 = 1;
        v10 = v9;
        if ( output_iMCU_row )
        {
LABEL_13:
          v75 = 0;
          v11 = &cinfo->mem->access_virt_barray(
                   cinfo,
                   *((_QWORD *)&coef[3].start_output_pass + v73),
                   v_samp_factor * (output_iMCU_row - 1),
                   v_samp_factor + (unsigned int)v9,
                   0)[comp_info->v_samp_factor];
          if ( v10 > 0 )
            goto LABEL_19;
          goto LABEL_96;
        }
      }
      else
      {
        v_samp_factor = comp_info->v_samp_factor;
        v9 = 2 * v_samp_factor;
        v76 = 0;
        v10 = v_samp_factor;
        if ( output_iMCU_row )
          goto LABEL_13;
      }
      v11 = cinfo->mem->access_virt_barray(cinfo, *((_QWORD *)&coef[3].start_output_pass + v73), 0, v9, 0);
      v75 = 1;
      if ( v10 > 0 )
      {
LABEL_19:
        v107 = (unsigned int)(6 * v73);
        quantval = comp_info->quant_table->quantval;
        v14 = *quantval;
        v15 = quantval[1];
        v16 = quantval[8];
        v17 = quantval[16];
        v18 = quantval[9];
        v19 = quantval[2];
        v106 = cinfo->idct->inverse_DCT[v73];
        v96 = 36 * v14;
        v89 = v15 << 7;
        v88 = v16 << 7;
        v94 = v15 << 8;
        v95 = 9 * v14;
        v87 = v17 << 7;
        v93 = v16 << 8;
        v103 = 5 * v14;
        v86 = v18 << 7;
        v92 = v17 << 8;
        v85 = v19 << 7;
        v91 = v18 << 8;
        v90 = v19 << 8;
        v99 = (unsigned int)(v10 - 1);
        v100 = (unsigned int)v10;
        start_output_pass = coef[5].start_output_pass;
        v81 = output_buf[v73];
        v21 = 0;
        v97 = comp_info;
        v101 = v11;
        do
        {
          v74 = (JCOEF *)v11[v21];
          if ( !v75 || (v80 = (JCOEF *)v11[v21], v21) )
            v80 = (JCOEF *)v11[v21 - 1];
          if ( !v76 || (v22 = (JCOEF *)v11[v21], v21 != v99) )
            v22 = (JCOEF *)v11[v21 + 1];
          v102 = v21;
          v23 = *v74;
          v104 = v22;
          v24 = comp_info->width_in_blocks - 1;
          v25 = 0;
          v71 = *v22;
          v68 = v71;
          v26 = v23;
          v72 = *v80;
          v67 = v72;
          v27 = 0;
          v78 = 0;
          v84 = v24;
          do
          {
            v69 = v67;
            v67 = v72;
            v77 = v26;
            v82 = v68;
            v68 = v71;
            jcopy_block_row((JBLOCKROW)&v74[v25], (JBLOCKROW)output_row, 1u);
            v28 = v23;
            if ( v27 < v24 )
            {
              v72 = v80[v25 + 64];
              v28 = v74[v25 + 64];
              v71 = v104[v25 + 64];
            }
            v29 = *((_DWORD *)start_output_pass + v107 + 1);
            if ( v29 && !output_row[1] )
            {
              v30 = v96 * (v77 - v28);
              if ( v30 < 0 )
              {
                v31 = (v89 - v30) / v94;
                if ( v29 > 0 )
                {
                  v34 = 1 << v29;
                  v35 = (1 << v29) - 1;
                  if ( v34 > (int)v31 )
                    v35 = v31;
                  LODWORD(v31) = v35;
                }
                LODWORD(v31) = -(int)v31;
              }
              else
              {
                v31 = (v89 + v30) / v94;
                if ( v29 > 0 )
                {
                  v32 = 1 << v29;
                  v33 = (1 << v29) - 1;
                  if ( v32 > (int)v31 )
                    LOWORD(v33) = v31;
                  LOWORD(v31) = v33;
                }
              }
              output_row[1] = v31;
            }
            v36 = *((_DWORD *)start_output_pass + v107 + 2);
            if ( v36 && !output_row[8] )
            {
              v37 = v96 * (v67 - v68);
              if ( v37 < 0 )
              {
                v38 = (v88 - v37) / v93;
                if ( v36 > 0 )
                {
                  v41 = 1 << v36;
                  v42 = (1 << v36) - 1;
                  if ( v41 > (int)v38 )
                    v42 = v38;
                  LODWORD(v38) = v42;
                }
                LODWORD(v38) = -(int)v38;
              }
              else
              {
                v38 = (v88 + v37) / v93;
                if ( v36 > 0 )
                {
                  v39 = 1 << v36;
                  v40 = (1 << v36) - 1;
                  if ( v39 > (int)v38 )
                    LOWORD(v40) = v38;
                  LOWORD(v38) = v40;
                }
              }
              output_row[8] = v38;
            }
            v43 = *((_DWORD *)start_output_pass + v107 + 3);
            if ( v43 && !output_row[16] )
            {
              v44 = v95 * (v68 + v67 - 2 * v23);
              if ( v44 < 0 )
              {
                v45 = (v87 - v44) / v92;
                if ( v43 > 0 )
                {
                  v48 = 1 << v43;
                  v49 = (1 << v43) - 1;
                  if ( v48 > (int)v45 )
                    v49 = v45;
                  LODWORD(v45) = v49;
                }
                LODWORD(v45) = -(int)v45;
              }
              else
              {
                v45 = (v87 + v44) / v92;
                if ( v43 > 0 )
                {
                  v46 = 1 << v43;
                  v47 = (1 << v43) - 1;
                  if ( v46 > (int)v45 )
                    LOWORD(v47) = v45;
                  LOWORD(v45) = v47;
                }
              }
              output_row[16] = v45;
            }
            v50 = *((_DWORD *)start_output_pass + v107 + 4);
            if ( v50 && !output_row[9] )
            {
              v51 = v103 * (v71 + v69 - v82 - v72);
              if ( v51 < 0 )
              {
                v52 = (v86 - v51) / v91;
                if ( v50 > 0 )
                {
                  v55 = 1 << v50;
                  v56 = (1 << v50) - 1;
                  if ( v55 > (int)v52 )
                    v56 = v52;
                  LODWORD(v52) = v56;
                }
                LODWORD(v52) = -(int)v52;
              }
              else
              {
                v52 = (v86 + v51) / v91;
                if ( v50 > 0 )
                {
                  v53 = 1 << v50;
                  v54 = (1 << v50) - 1;
                  if ( v53 > (int)v52 )
                    LOWORD(v54) = v52;
                  LOWORD(v52) = v54;
                }
              }
              output_row[9] = v52;
            }
            v70 = v27;
            v57 = *((_DWORD *)start_output_pass + v107 + 5);
            cinfo = v105;
            if ( v57 && !output_row[2] )
            {
              v58 = v95 * (v28 + v77 - 2 * v23);
              if ( v58 < 0 )
              {
                v59 = (v85 - v58) / v90;
                if ( v57 > 0 )
                {
                  v62 = 1 << v57;
                  v63 = (1 << v57) - 1;
                  if ( v62 > (int)v59 )
                    v63 = v59;
                  LODWORD(v59) = v63;
                }
                LODWORD(v59) = -(int)v59;
              }
              else
              {
                v59 = (v85 + v58) / v90;
                if ( v57 > 0 )
                {
                  v60 = 1 << v57;
                  v61 = (1 << v57) - 1;
                  if ( v60 > (int)v59 )
                    LOWORD(v61) = v59;
                  LOWORD(v59) = v61;
                }
              }
              output_row[2] = v59;
            }
            v64 = v23;
            v65 = v28;
            v106(v105, v97, output_row, v81, v78);
            v23 = v65;
            v26 = v64;
            v78 += v97->DCT_h_scaled_size;
            v27 = v70 + 1;
            v25 += 64;
            v24 = v84;
          }
          while ( v70 + 1 <= v84 );
          comp_info = v97;
          v81 += v97->DCT_v_scaled_size;
          v21 = v102 + 1;
          v11 = v101;
        }
        while ( v102 + 1 != v100 );
      }
LABEL_96:
      ++comp_info;
      ++v73;
    }
    while ( v73 < cinfo->num_components );
  }
  v66 = cinfo->output_iMCU_row + 1;
  cinfo->output_iMCU_row = v66;
  return 4 - (v66 < cinfo->total_iMCU_rows);
}


