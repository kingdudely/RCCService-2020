// Address: 0x213cf50 | Name: jinit_upsampler
void __fastcall jinit_upsampler(j_decompress_ptr cinfo)
{
  jpeg_upsampler *v2; // r14
  jpeg_error_mgr *err; // rax
  boolean *p_component_needed; // rbx
  __int64 v5; // r12
  __int64 v6; // rsi
  int v7; // ecx
  int max_h_samp_factor; // eax
  int max_v_samp_factor; // edi
  unsigned int v10; // eax
  int v11; // edx
  jpeg_error_mgr *v12; // rax
  JSAMPARRAY (*alloc_sarray)(j_common_ptr_0, int, JDIMENSION, JDIMENSION); // rbp
  JDIMENSION v14; // eax

  v2 = (jpeg_upsampler *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 256);
  cinfo->upsample = v2;
  v2->start_pass = start_pass_upsample;
  v2->upsample = sep_upsample;
  v2->need_context_rows = 0;
  if ( cinfo->CCIR601_sampling )
  {
    err = cinfo->err;
    err->msg_code = 26;
    err->error_exit((j_common_ptr)cinfo);
  }
  if ( cinfo->num_components > 0 )
  {
    p_component_needed = &cinfo->comp_info->component_needed;
    v5 = 0;
    do
    {
      v6 = (unsigned int)(*((_DWORD *)p_component_needed - 11)
                        * *((_DWORD *)p_component_needed - 4)
                        / cinfo->min_DCT_h_scaled_size);
      v7 = *((_DWORD *)p_component_needed - 10) * *((_DWORD *)p_component_needed - 3) / cinfo->min_DCT_v_scaled_size;
      max_h_samp_factor = cinfo->max_h_samp_factor;
      max_v_samp_factor = cinfo->max_v_samp_factor;
      *((_DWORD *)&v2[8].start_pass + v5) = v7;
      if ( *p_component_needed )
      {
        if ( (_DWORD)v6 == max_h_samp_factor && v7 == max_v_samp_factor )
        {
          *((_QWORD *)&v2[4].upsample + v5) = fullsize_upsample;
        }
        else
        {
          if ( 2 * (_DWORD)v6 == max_h_samp_factor && v7 == max_v_samp_factor )
          {
            *((_QWORD *)&v2[4].upsample + v5) = h2v1_upsample;
          }
          else if ( 2 * (_DWORD)v6 == max_h_samp_factor && 2 * v7 == max_v_samp_factor )
          {
            *((_QWORD *)&v2[4].upsample + v5) = h2v2_upsample;
          }
          else
          {
            v11 = max_h_samp_factor % (int)v6;
            v10 = max_h_samp_factor / (int)v6;
            if ( v11 || (v6 = v10, max_v_samp_factor % v7) )
            {
              v12 = cinfo->err;
              v12->msg_code = 39;
              ((void (__fastcall *)(j_decompress_ptr, __int64))v12->error_exit)(cinfo, v6);
            }
            else
            {
              *((_QWORD *)&v2[4].upsample + v5) = int_upsample;
              *(&v2[9].need_context_rows + v5) = v10;
              *((_BYTE *)&v2[10].start_pass + v5 + 2) = max_v_samp_factor / v7;
            }
          }
          alloc_sarray = cinfo->mem->alloc_sarray;
          v14 = jround_up(cinfo->output_width, cinfo->max_h_samp_factor);
          *((_QWORD *)&v2[1].start_pass + v5) = alloc_sarray((j_common_ptr_0)cinfo, 1, v14, cinfo->max_v_samp_factor);
        }
      }
      else
      {
        *((_QWORD *)&v2[4].upsample + v5) = noop_upsample;
      }
      ++v5;
      p_component_needed += 96;
    }
    while ( v5 < cinfo->num_components );
  }
}


// Address: 0x213d110 | Name: start_pass_upsample
void __fastcall start_pass_upsample(j_decompress_ptr cinfo)
{
  jpeg_upsampler *upsample; // rax

  upsample = cinfo->upsample;
  *(_DWORD *)&upsample[7].need_context_rows = cinfo->max_v_samp_factor;
  *((_DWORD *)&upsample[7].need_context_rows + 1) = cinfo->output_height;
}


// Address: 0x213d130 | Name: sep_upsample
void __fastcall sep_upsample(
        j_decompress_ptr cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION *in_row_group_ctr,
        JDIMENSION in_row_groups_avail,
        JSAMPARRAY output_buf,
        JDIMENSION *out_row_ctr,
        JDIMENSION out_rows_avail)
{
  JDIMENSION *v7; // r12
  JDIMENSION v9; // ebp
  jpeg_upsampler *upsample; // r15
  __int64 v11; // rdx
  int max_v_samp_factor; // eax
  jpeg_component_info *comp_info; // r12
  __int64 v14; // r14
  __int64 v15; // r13
  unsigned int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // ebp
  int v19; // ebp
  JDIMENSION *v20; // [rsp+0h] [rbp-48h]
  JSAMPROW *v21; // [rsp+8h] [rbp-40h]

  v7 = out_row_ctr;
  v9 = out_rows_avail;
  upsample = cinfo->upsample;
  v11 = *(unsigned int *)&upsample[7].need_context_rows;
  max_v_samp_factor = cinfo->max_v_samp_factor;
  if ( (int)v11 >= max_v_samp_factor )
  {
    if ( cinfo->num_components > 0 )
    {
      v21 = output_buf;
      comp_info = cinfo->comp_info;
      v20 = in_row_group_ctr;
      v14 = 0;
      v15 = 24;
      do
      {
        (*((void (__fastcall **)(j_decompress_ptr, jpeg_component_info *, JSAMPROW *, char *))&upsample[4].upsample + v14))(
          cinfo,
          comp_info,
          &input_buf[v14][*v20 * *((_DWORD *)&upsample[8].start_pass + v14)],
          (char *)upsample + v15);
        ++v14;
        ++comp_info;
        v15 += 8;
      }
      while ( v14 < cinfo->num_components );
      max_v_samp_factor = cinfo->max_v_samp_factor;
      in_row_group_ctr = v20;
      v7 = out_row_ctr;
      v9 = out_rows_avail;
      output_buf = v21;
    }
    *(_DWORD *)&upsample[7].need_context_rows = 0;
    v11 = 0;
  }
  v16 = max_v_samp_factor - v11;
  if ( v16 > *((_DWORD *)&upsample[7].need_context_rows + 1) )
    v16 = *((_DWORD *)&upsample[7].need_context_rows + 1);
  v17 = *v7;
  v18 = v9 - v17;
  if ( v16 <= v18 )
    v18 = v16;
  cinfo->cconvert->color_convert(cinfo, (JSAMPIMAGE)&upsample[1], v11, &output_buf[v17], v18);
  *v7 += v18;
  *((_DWORD *)&upsample[7].need_context_rows + 1) -= v18;
  v19 = *(_DWORD *)&upsample[7].need_context_rows + v18;
  *(_DWORD *)&upsample[7].need_context_rows = v19;
  if ( v19 >= cinfo->max_v_samp_factor )
    ++*in_row_group_ctr;
}


// Address: 0x213d260 | Name: noop_upsample
void __fastcall noop_upsample(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY input_data,
        JSAMPARRAY *output_data_ptr)
{
  *output_data_ptr = 0;
}


// Address: 0x213d270 | Name: fullsize_upsample
void __fastcall fullsize_upsample(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY input_data,
        JSAMPARRAY *output_data_ptr)
{
  *output_data_ptr = input_data;
}


// Address: 0x213d280 | Name: h2v1_upsample
void __fastcall h2v1_upsample(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY input_data,
        JSAMPARRAY *output_data_ptr)
{
  int max_v_samp_factor; // eax
  JSAMPARRAY v5; // r8
  __int64 i; // r9
  JSAMPROW v7; // rax
  unsigned __int64 v8; // r11
  JSAMPROW v9; // rcx
  JSAMPLE *v10; // r10
  unsigned __int64 v11; // r10
  __int64 v12; // rsi
  JSAMPLE v13; // bl
  __int64 v14; // rsi
  JSAMPLE v15; // bl
  JSAMPLE v16; // bl
  JSAMPLE v17; // bl
  JSAMPLE v18; // bl
  JSAMPLE v19; // bl
  JSAMPLE v20; // bl
  JSAMPLE v21; // bl
  JSAMPLE v22; // bl
  unsigned __int64 v23; // rbx

  max_v_samp_factor = cinfo->max_v_samp_factor;
  if ( max_v_samp_factor > 0 )
  {
    v5 = *output_data_ptr;
    for ( i = 0; i < max_v_samp_factor; ++i )
    {
      if ( cinfo->output_width )
      {
        v7 = v5[i];
        v8 = (unsigned __int64)&v7[cinfo->output_width];
        v9 = input_data[i];
        v10 = v7 + 2;
        if ( v8 > (unsigned __int64)(v7 + 2) )
          v10 = &v7[cinfo->output_width];
        v11 = v10 - v7 - 1;
        if ( (((unsigned __int8)((unsigned int)v11 >> 1) + 1) & 7) != 0 )
        {
          v12 = -(__int64)(((unsigned __int8)((unsigned int)v11 >> 1) + 1) & 7);
          do
          {
            v13 = *v9++;
            *v7 = v13;
            v7[1] = v13;
            v7 += 2;
            ++v12;
          }
          while ( v12 );
        }
        if ( v11 >= 0xE )
        {
          v14 = 0;
          do
          {
            v15 = v9[v14];
            v7[2 * v14] = v15;
            v7[2 * v14 + 1] = v15;
            v16 = v9[v14 + 1];
            v7[2 * v14 + 2] = v16;
            v7[2 * v14 + 3] = v16;
            v17 = v9[v14 + 2];
            v7[2 * v14 + 4] = v17;
            v7[2 * v14 + 5] = v17;
            v18 = v9[v14 + 3];
            v7[2 * v14 + 6] = v18;
            v7[2 * v14 + 7] = v18;
            v19 = v9[v14 + 4];
            v7[2 * v14 + 8] = v19;
            v7[2 * v14 + 9] = v19;
            v20 = v9[v14 + 5];
            v7[2 * v14 + 10] = v20;
            v7[2 * v14 + 11] = v20;
            v21 = v9[v14 + 6];
            v7[2 * v14 + 12] = v21;
            v7[2 * v14 + 13] = v21;
            v22 = v9[v14 + 7];
            v7[2 * v14 + 14] = v22;
            v7[2 * v14 + 15] = v22;
            v23 = (unsigned __int64)&v7[2 * v14 + 16];
            v14 += 8;
          }
          while ( v23 < v8 );
        }
        max_v_samp_factor = cinfo->max_v_samp_factor;
      }
    }
  }
}


// Address: 0x213d390 | Name: h2v2_upsample
void __fastcall h2v2_upsample(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY input_data,
        JSAMPARRAY *output_data_ptr)
{
  JSAMPROW *v6; // r12
  __int64 v7; // r13
  __int64 v8; // rbp
  JDIMENSION output_width; // r9d
  JSAMPROW v10; // rcx
  unsigned __int64 v11; // rax
  JSAMPROW v12; // rdx
  JSAMPLE *v13; // rsi
  unsigned __int64 v14; // rsi
  __int64 v15; // rdi
  JSAMPLE v16; // bl
  __int64 v17; // rsi
  JSAMPLE v18; // bl
  JSAMPLE v19; // bl
  JSAMPLE v20; // bl
  JSAMPLE v21; // bl
  JSAMPLE v22; // bl
  JSAMPLE v23; // bl
  JSAMPLE v24; // bl
  JSAMPLE v25; // bl
  unsigned __int64 v26; // rdi

  if ( cinfo->max_v_samp_factor > 0 )
  {
    v6 = *output_data_ptr;
    v7 = 0;
    v8 = 0;
    do
    {
      output_width = 0;
      if ( cinfo->output_width )
      {
        v10 = v6[v8];
        v11 = (unsigned __int64)&v10[cinfo->output_width];
        v12 = input_data[v7];
        v13 = v10 + 2;
        if ( v11 > (unsigned __int64)(v10 + 2) )
          v13 = &v10[cinfo->output_width];
        v14 = v13 - v10 - 1;
        if ( (((unsigned __int8)((unsigned int)v14 >> 1) + 1) & 7) != 0 )
        {
          v15 = -(__int64)(((unsigned __int8)((unsigned int)v14 >> 1) + 1) & 7);
          do
          {
            v16 = *v12++;
            *v10 = v16;
            v10[1] = v16;
            v10 += 2;
            ++v15;
          }
          while ( v15 );
        }
        if ( v14 >= 0xE )
        {
          v17 = 0;
          do
          {
            v18 = v12[v17];
            v10[2 * v17] = v18;
            v10[2 * v17 + 1] = v18;
            v19 = v12[v17 + 1];
            v10[2 * v17 + 2] = v19;
            v10[2 * v17 + 3] = v19;
            v20 = v12[v17 + 2];
            v10[2 * v17 + 4] = v20;
            v10[2 * v17 + 5] = v20;
            v21 = v12[v17 + 3];
            v10[2 * v17 + 6] = v21;
            v10[2 * v17 + 7] = v21;
            v22 = v12[v17 + 4];
            v10[2 * v17 + 8] = v22;
            v10[2 * v17 + 9] = v22;
            v23 = v12[v17 + 5];
            v10[2 * v17 + 10] = v23;
            v10[2 * v17 + 11] = v23;
            v24 = v12[v17 + 6];
            v10[2 * v17 + 12] = v24;
            v10[2 * v17 + 13] = v24;
            v25 = v12[v17 + 7];
            v10[2 * v17 + 14] = v25;
            v10[2 * v17 + 15] = v25;
            v26 = (unsigned __int64)&v10[2 * v17 + 16];
            v17 += 8;
          }
          while ( v26 < v11 );
        }
        output_width = cinfo->output_width;
      }
      jcopy_sample_rows(v6, v8, v6, v8 | 1, 1, output_width);
      ++v7;
      v8 += 2;
    }
    while ( cinfo->max_v_samp_factor > (int)v8 );
  }
}


// Address: 0x213d4e0 | Name: int_upsample
void __fastcall int_upsample(
        j_decompress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY input_data,
        JSAMPARRAY *output_data_ptr)
{
  j_decompress_ptr v4; // r15
  jpeg_upsampler *upsample; // rax
  __int64 component_index; // rcx
  size_t v7; // rbx
  __int64 v8; // rbp
  JSAMPROW v9; // r13
  JSAMPLE *v10; // r12
  JSAMPROW v11; // r15
  int num_rows; // [rsp+4h] [rbp-64h]
  JSAMPROW *output_array; // [rsp+8h] [rbp-60h]
  __int64 v14; // [rsp+10h] [rbp-58h]
  __int64 v16; // [rsp+20h] [rbp-48h]
  unsigned __int8 v17; // [rsp+28h] [rbp-40h]

  if ( cinfo->max_v_samp_factor > 0 )
  {
    v4 = cinfo;
    upsample = cinfo->upsample;
    output_array = *output_data_ptr;
    component_index = compptr->component_index;
    v7 = *(&upsample[9].need_context_rows + component_index);
    LODWORD(upsample) = *((unsigned __int8 *)&upsample[10].start_pass + component_index + 2);
    num_rows = (_DWORD)upsample - 1;
    v17 = (unsigned __int8)upsample;
    v16 = (unsigned int)upsample;
    v14 = 0;
    v8 = 0;
    do
    {
      if ( v4->output_width )
      {
        v9 = output_array[v8];
        v10 = &v9[v4->output_width];
        v11 = input_data[v14];
        do
        {
          if ( (_BYTE)v7 )
          {
            memset(v9, *v11, v7);
            v9 += (unsigned int)(v7 - 1) + 1;
          }
          ++v11;
        }
        while ( v9 < v10 );
      }
      v4 = cinfo;
      if ( v17 >= 2u )
        jcopy_sample_rows(output_array, v8, output_array, v8 + 1, num_rows, cinfo->output_width);
      ++v14;
      v8 += v16;
    }
    while ( cinfo->max_v_samp_factor > (int)v8 );
  }
}


