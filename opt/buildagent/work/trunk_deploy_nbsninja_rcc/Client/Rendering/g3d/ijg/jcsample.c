// Address: 0x2130860 | Name: jinit_downsampler
void __fastcall jinit_downsampler(j_compress_ptr cinfo)
{
  __int64 v2; // r8
  int v3; // r10d
  jpeg_downsampler *v4; // r14
  jpeg_error_mgr *err; // rax
  int *p_DCT_v_scaled_size; // rbx
  __int64 v7; // r12
  void (__fastcall *v8)(j_compress_ptr, jpeg_component_info *, JSAMPARRAY, JSAMPARRAY); // rcx
  __int64 v9; // rsi
  __int64 v10; // rdx
  int max_h_samp_factor; // eax
  int max_v_samp_factor; // edi
  unsigned int v13; // eax
  int v14; // eax
  jpeg_error_mgr *v15; // rax
  jpeg_error_mgr *v16; // rax
  int v17; // [rsp+0h] [rbp-34h]

  v4 = (jpeg_downsampler *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 168);
  cinfo->downsample = v4;
  v4->start_pass = start_pass_downsample;
  v4->downsample = sep_downsample;
  v4->need_context_rows = 0;
  if ( cinfo->CCIR601_sampling )
  {
    err = cinfo->err;
    err->msg_code = 26;
    err->error_exit((j_common_ptr)cinfo);
  }
  if ( cinfo->num_components > 0 )
  {
    p_DCT_v_scaled_size = &cinfo->comp_info->DCT_v_scaled_size;
    LOBYTE(v3) = 1;
    v7 = 0;
    while ( 1 )
    {
      v9 = (unsigned int)(*(p_DCT_v_scaled_size - 8) * *(p_DCT_v_scaled_size - 1) / cinfo->min_DCT_h_scaled_size);
      v10 = (unsigned int)((*(p_DCT_v_scaled_size - 7) * *p_DCT_v_scaled_size) >> 31);
      LODWORD(v10) = *(p_DCT_v_scaled_size - 7) * *p_DCT_v_scaled_size % cinfo->min_DCT_v_scaled_size;
      v8 = (void (__fastcall *)(j_compress_ptr, jpeg_component_info *, JSAMPARRAY, JSAMPARRAY))(unsigned int)(*(p_DCT_v_scaled_size - 7) * *p_DCT_v_scaled_size / cinfo->min_DCT_v_scaled_size);
      max_h_samp_factor = cinfo->max_h_samp_factor;
      max_v_samp_factor = cinfo->max_v_samp_factor;
      *((_DWORD *)&v4[4].downsample + v7) = (_DWORD)v8;
      if ( __PAIR64__(max_v_samp_factor, max_h_samp_factor) == __PAIR64__((unsigned int)v8, v9) )
      {
        if ( cinfo->smoothing_factor )
        {
          *((_QWORD *)&v4[1].start_pass + v7) = fullsize_smooth_downsample;
          v4->need_context_rows = 1;
        }
        else
        {
          *((_QWORD *)&v4[1].start_pass + v7) = fullsize_downsample;
        }
        goto LABEL_21;
      }
      v10 = (unsigned int)(2 * v9);
      if ( __PAIR64__(max_v_samp_factor, max_h_samp_factor) == __PAIR64__((unsigned int)v8, v10) )
      {
        *((_QWORD *)&v4[1].start_pass + v7) = h2v1_downsample;
      }
      else
      {
        if ( max_h_samp_factor == (_DWORD)v10 )
        {
          v10 = (unsigned int)(2 * (_DWORD)v8);
          if ( max_v_samp_factor == (_DWORD)v10 )
          {
            if ( cinfo->smoothing_factor )
            {
              *((_QWORD *)&v4[1].start_pass + v7) = h2v2_smooth_downsample;
              v4->need_context_rows = 1;
            }
            else
            {
              *((_QWORD *)&v4[1].start_pass + v7) = h2v2_downsample;
            }
            goto LABEL_21;
          }
        }
        v10 = (unsigned int)(max_h_samp_factor >> 31);
        LODWORD(v10) = max_h_samp_factor % (int)v9;
        v13 = max_h_samp_factor / (int)v9;
        if ( (_DWORD)v10
          || (v9 = v13,
              v10 = (unsigned int)(max_v_samp_factor >> 31),
              LODWORD(v10) = max_v_samp_factor % (int)v8,
              v14 = max_v_samp_factor / (int)v8,
              max_v_samp_factor % (int)v8) )
        {
          v15 = cinfo->err;
          v15->msg_code = 39;
          v17 = v3;
          ((void (__fastcall *)(j_compress_ptr, __int64, __int64, void (__fastcall *)(j_compress_ptr, jpeg_component_info *, JSAMPARRAY, JSAMPARRAY), __int64, void (__fastcall *)(j_compress_ptr, jpeg_component_info *, JSAMPARRAY, JSAMPARRAY)))v15->error_exit)(
            cinfo,
            v9,
            v10,
            v8,
            v2,
            h2v1_downsample);
          v3 = v17;
          goto LABEL_21;
        }
        v8 = int_downsample;
        *((_QWORD *)&v4[1].start_pass + v7) = int_downsample;
        *((_BYTE *)&v4[6].start_pass + v7) = v9;
        *((_BYTE *)&v4[6].downsample + v7 + 2) = v14;
      }
      v3 = 0;
LABEL_21:
      ++v7;
      p_DCT_v_scaled_size += 24;
      if ( v7 >= cinfo->num_components )
      {
        if ( !(_BYTE)v3 )
        {
          if ( cinfo->smoothing_factor )
          {
            v16 = cinfo->err;
            v16->msg_code = 101;
            ((void (__fastcall *)(j_compress_ptr, _QWORD, __int64, void (__fastcall *)(j_compress_ptr, jpeg_component_info *, JSAMPARRAY, JSAMPARRAY), __int64, void (__fastcall *)(j_compress_ptr, jpeg_component_info *, JSAMPARRAY, JSAMPARRAY)))v16->emit_message)(
              cinfo,
              0,
              v10,
              v8,
              v2,
              h2v1_downsample);
          }
        }
        return;
      }
    }
  }
}


// Address: 0x2130a70 | Name: start_pass_downsample
void __fastcall start_pass_downsample(j_compress_ptr cinfo)
{
  ;
}


// Address: 0x2130a80 | Name: sep_downsample
void __fastcall sep_downsample(
        j_compress_ptr cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION in_row_index,
        JSAMPIMAGE output_buf,
        JDIMENSION out_row_group_index)
{
  jpeg_component_info *comp_info; // rbp
  __int64 v8; // r15
  __int64 v9; // [rsp+8h] [rbp-40h]
  jpeg_downsampler *downsample; // [rsp+10h] [rbp-38h]

  if ( cinfo->num_components > 0 )
  {
    downsample = cinfo->downsample;
    comp_info = cinfo->comp_info;
    v8 = 0;
    v9 = in_row_index;
    do
    {
      (*((void (__fastcall **)(j_compress_ptr, jpeg_component_info *, JSAMPROW *, JSAMPROW *))&downsample[1].start_pass
       + v8))(
        cinfo,
        comp_info,
        &input_buf[v8][v9],
        &output_buf[v8][out_row_group_index * *((_DWORD *)&downsample[4].downsample + v8)]);
      ++v8;
      ++comp_info;
    }
    while ( v8 < cinfo->num_components );
  }
}


// Address: 0x2130b20 | Name: fullsize_smooth_downsample
void __fastcall fullsize_smooth_downsample(
        j_compress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY input_data,
        JSAMPARRAY output_data)
{
  JDIMENSION v5; // edx
  int max_v_samp_factor; // ebp
  __int64 image_width; // r14
  __int64 v8; // rbp
  int v9; // ecx
  size_t v10; // r15
  __int64 v11; // rbx
  __int64 v12; // r13
  __int64 v13; // rbp
  __int64 v14; // rax
  JSAMPROW *v15; // r13
  __int64 v16; // rbx
  __int64 v17; // rbp
  j_compress_ptr v18; // r14
  int v19; // r15d
  int v20; // r11d
  JDIMENSION v21; // r10d
  __int64 v22; // r9
  JSAMPROW v23; // rsi
  JSAMPROW v24; // r13
  JSAMPROW v25; // rbp
  JSAMPROW v26; // r8
  int v27; // eax
  int v28; // edx
  int v29; // edi
  unsigned int v30; // ecx
  JSAMPLE *v31; // rax
  __int64 v32; // rbx
  int v33; // ecx
  JSAMPLE *v34; // rcx
  JDIMENSION v35; // [rsp+8h] [rbp-60h]
  __int64 v36; // [rsp+8h] [rbp-60h]
  JSAMPROW *v38; // [rsp+18h] [rbp-50h]

  v5 = compptr->width_in_blocks * compptr->DCT_h_scaled_size;
  max_v_samp_factor = cinfo->max_v_samp_factor;
  v35 = v5;
  if ( max_v_samp_factor >= -1 )
  {
    image_width = cinfo->image_width;
    if ( (int)(v5 - image_width) > 0 )
    {
      v8 = (unsigned int)(max_v_samp_factor + 2);
      v9 = -2;
      if ( (int)(image_width + ~v5) > -3 )
        v9 = image_width + ~v5;
      v10 = v9 + v5 + 1 - (unsigned int)image_width + 1LL;
      v11 = v8 & 3;
      if ( (unsigned __int64)(v8 - 1) >= 3 )
      {
        v13 = v8 - v11;
        v12 = 0;
        do
        {
          memset(&input_data[v12 - 1][image_width], input_data[v12 - 1][image_width - 1], v10);
          memset(&input_data[v12][image_width], input_data[v12][image_width - 1], v10);
          memset(&input_data[v12 + 1][image_width], input_data[v12 + 1][image_width - 1], v10);
          memset(&input_data[v12 + 2][image_width], input_data[v12 + 2][image_width - 1], v10);
          v12 += 4;
        }
        while ( v13 != v12 );
        if ( !v11 )
          goto LABEL_13;
      }
      else
      {
        v12 = 0;
        if ( (v8 & 3) == 0 )
        {
LABEL_13:
          max_v_samp_factor = cinfo->max_v_samp_factor;
          goto LABEL_14;
        }
      }
      v14 = v11;
      v15 = &input_data[v12 - 1];
      v16 = 0;
      do
      {
        v17 = v14;
        memset(&v15[v16][image_width], v15[v16][image_width - 1], v10);
        v14 = v17;
        ++v16;
      }
      while ( v17 != v16 );
      goto LABEL_13;
    }
  }
LABEL_14:
  v18 = cinfo;
  if ( max_v_samp_factor > 0 )
  {
    v19 = 0x10000 - (cinfo->smoothing_factor << 9);
    v20 = cinfo->smoothing_factor << 6;
    v21 = v35 - 2;
    v36 = v35 - 3 + 2LL;
    v22 = 0;
    v38 = input_data;
    do
    {
      v23 = output_data[v22];
      v24 = input_data[v22 - 1];
      v25 = input_data[v22];
      v26 = input_data[++v22];
      v27 = *v25;
      v28 = v27 + *v24 + *v26;
      v29 = v24[1] + v26[1] + v25[1];
      v30 = (unsigned int)(v19 * v27 + (v29 + 2 * v28 - v27) * v20 + 0x8000) >> 16;
      v31 = v23 + 1;
      *v23 = v30;
      if ( v21 )
      {
        v32 = 0;
        do
        {
          v33 = v29;
          v29 = v24[v32 + 2] + v26[v32 + 2] + v25[v32 + 2];
          v31[v32] = (v19 * v25[v32 + 1] + (v29 + v33 + v28 - (unsigned int)v25[v32 + 1]) * v20 + 0x8000) >> 16;
          ++v32;
          v28 = v33;
        }
        while ( v21 != (_DWORD)v32 );
        v31 = &v23[v36];
        v28 = v33;
        input_data = v38;
        v18 = cinfo;
        v34 = &v25[v36];
      }
      else
      {
        v34 = v25 + 1;
      }
      *v31 = (v19 * *v34 + (v28 + 2 * v29 - (unsigned int)*v34) * v20 + 0x8000) >> 16;
    }
    while ( v22 < v18->max_v_samp_factor );
  }
}


// Address: 0x2130df0 | Name: fullsize_downsample
void __fastcall fullsize_downsample(
        j_compress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY input_data,
        JSAMPARRAY output_data)
{
  __int64 max_v_samp_factor; // r12
  __int64 image_width; // rbx
  JDIMENSION v7; // eax
  int v8; // edx
  size_t v9; // r15
  __int64 v10; // r13
  __int64 v11; // rbp
  __int64 v12; // r12
  JSAMPROW *v13; // r14
  __int64 v14; // rbp

  jcopy_sample_rows(input_data, 0, output_data, 0, cinfo->max_v_samp_factor, cinfo->image_width);
  max_v_samp_factor = (unsigned int)cinfo->max_v_samp_factor;
  if ( (int)max_v_samp_factor > 0 )
  {
    image_width = cinfo->image_width;
    v7 = compptr->width_in_blocks * compptr->DCT_h_scaled_size;
    if ( (int)(v7 - image_width) > 0 )
    {
      v8 = -2;
      if ( (int)(image_width + ~v7) > -3 )
        v8 = image_width + ~v7;
      v9 = v8 + v7 + 1 - (_DWORD)image_width + 1LL;
      v10 = max_v_samp_factor & 3;
      if ( (unsigned __int64)(max_v_samp_factor - 1) < 3 )
      {
        v11 = 0;
        if ( (max_v_samp_factor & 3) == 0 )
          return;
        goto LABEL_11;
      }
      v12 = max_v_samp_factor - v10;
      v11 = 0;
      do
      {
        memset(&output_data[v11][image_width], output_data[v11][image_width - 1], v9);
        memset(&output_data[v11 + 1][image_width], output_data[v11 + 1][image_width - 1], v9);
        memset(&output_data[v11 + 2][image_width], output_data[v11 + 2][image_width - 1], v9);
        memset(&output_data[v11 + 3][image_width], output_data[v11 + 3][image_width - 1], v9);
        v11 += 4;
      }
      while ( v12 != v11 );
      if ( v10 )
      {
LABEL_11:
        v13 = &output_data[v11];
        v14 = 0;
        do
        {
          memset(&v13[v14][image_width], v13[v14][image_width - 1], v9);
          ++v14;
        }
        while ( v10 != v14 );
      }
    }
  }
}


// Address: 0x2130f30 | Name: h2v1_downsample
void __fastcall h2v1_downsample(
        j_compress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY input_data,
        JSAMPARRAY output_data)
{
  JDIMENSION v5; // r13d
  __int64 max_v_samp_factor; // rbp
  __int64 image_width; // r14
  int v8; // ebx
  int v9; // edx
  size_t v10; // rbx
  __int64 v11; // r15
  __int64 v12; // rbp
  JSAMPROW *v13; // r15
  __int64 v14; // rbp
  __int64 v15; // r10
  JSAMPROW v16; // rdx
  JSAMPROW v17; // rsi
  JDIMENSION v18; // eax
  __int64 v19; // [rsp+0h] [rbp-48h]
  JSAMPROW *v20; // [rsp+10h] [rbp-38h]

  v5 = compptr->width_in_blocks * compptr->DCT_h_scaled_size;
  max_v_samp_factor = (unsigned int)cinfo->max_v_samp_factor;
  if ( (int)max_v_samp_factor > 0 )
  {
    image_width = cinfo->image_width;
    v8 = 2 * v5;
    if ( (int)(2 * v5 - image_width) > 0 )
    {
      v9 = -2;
      if ( (int)image_width + ~v8 > -3 )
        v9 = image_width + ~v8;
      v10 = v9 + (v8 | 1) - (unsigned int)image_width + 1LL;
      v19 = max_v_samp_factor & 3;
      v20 = output_data;
      if ( (unsigned __int64)(max_v_samp_factor - 1) >= 3 )
      {
        v12 = max_v_samp_factor - (max_v_samp_factor & 3);
        v11 = 0;
        do
        {
          memset(&input_data[v11][image_width], input_data[v11][image_width - 1], v10);
          memset(&input_data[v11 + 1][image_width], input_data[v11 + 1][image_width - 1], v10);
          memset(&input_data[v11 + 2][image_width], input_data[v11 + 2][image_width - 1], v10);
          memset(&input_data[v11 + 3][image_width], input_data[v11 + 3][image_width - 1], v10);
          v11 += 4;
        }
        while ( v12 != v11 );
        if ( !v19 )
          goto LABEL_13;
      }
      else
      {
        v11 = 0;
        if ( (max_v_samp_factor & 3) == 0 )
        {
LABEL_13:
          LODWORD(max_v_samp_factor) = cinfo->max_v_samp_factor;
          output_data = v20;
          goto LABEL_14;
        }
      }
      v13 = &input_data[v11];
      v14 = 0;
      do
      {
        memset(&v13[v14][image_width], v13[v14][image_width - 1], v10);
        ++v14;
      }
      while ( v19 != v14 );
      goto LABEL_13;
    }
  }
LABEL_14:
  if ( (int)max_v_samp_factor > 0 )
  {
    v15 = 0;
    do
    {
      if ( v5 )
      {
        v16 = input_data[v15];
        v17 = output_data[v15];
        if ( v5 != 1 )
        {
          v18 = (v5 & 1) - v5;
          do
          {
            *v17 = (*v16 + (unsigned int)v16[1]) >> 1;
            v17[1] = (v16[3] + (unsigned int)v16[2] + 1) >> 1;
            v17 += 2;
            v16 += 4;
            v18 += 2;
          }
          while ( v18 );
        }
        if ( (v5 & 1) != 0 )
          *v17 = (*v16 + (unsigned int)v16[1]) >> 1;
        LODWORD(max_v_samp_factor) = cinfo->max_v_samp_factor;
      }
      ++v15;
    }
    while ( v15 < (int)max_v_samp_factor );
  }
}


// Address: 0x2131110 | Name: h2v2_smooth_downsample
void __fastcall h2v2_smooth_downsample(
        j_compress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY input_data,
        JSAMPARRAY output_data)
{
  JDIMENSION v5; // edx
  int max_v_samp_factor; // ebp
  __int64 image_width; // rbx
  int v8; // r13d
  __int64 v9; // rbp
  int v10; // ecx
  size_t v11; // r13
  __int64 v12; // r15
  __int64 v13; // rbp
  JSAMPROW *v14; // r15
  __int64 v15; // rbp
  int smoothing_factor; // r9d
  int v17; // r10d
  int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  JSAMPROW v22; // r13
  JSAMPROW v23; // rbx
  unsigned __int8 *v24; // rsi
  JSAMPROW v25; // r11
  __int64 v26; // r14
  int v27; // ecx
  __int64 i; // rcx
  int v29; // r12d
  int v30; // eax
  int v31; // r8d
  int v32; // edi
  int v33; // ebp
  int v34; // ebp
  int v35; // edi
  __int64 v36; // [rsp+8h] [rbp-70h]
  JSAMPROW v37; // [rsp+8h] [rbp-70h]
  JDIMENSION v38; // [rsp+10h] [rbp-68h]
  __int64 v39; // [rsp+10h] [rbp-68h]
  int v40; // [rsp+18h] [rbp-60h]
  JSAMPROW *v42; // [rsp+28h] [rbp-50h]
  __int64 v44; // [rsp+38h] [rbp-40h]

  v5 = compptr->width_in_blocks * compptr->DCT_h_scaled_size;
  max_v_samp_factor = cinfo->max_v_samp_factor;
  if ( max_v_samp_factor >= -1 )
  {
    image_width = cinfo->image_width;
    v8 = 2 * v5;
    if ( (int)(2 * v5 - image_width) > 0 )
    {
      v9 = (unsigned int)(max_v_samp_factor + 2);
      v10 = -2;
      if ( (int)image_width + ~v8 > -3 )
        v10 = image_width + ~v8;
      v11 = v10 + (v8 | 1) - (unsigned int)image_width + 1LL;
      v36 = v9 & 3;
      v38 = compptr->width_in_blocks * compptr->DCT_h_scaled_size;
      if ( (unsigned __int64)(v9 - 1) >= 3 )
      {
        v13 = v9 - (v9 & 3);
        v12 = 0;
        do
        {
          memset(&input_data[v12 - 1][image_width], input_data[v12 - 1][image_width - 1], v11);
          memset(&input_data[v12][image_width], input_data[v12][image_width - 1], v11);
          memset(&input_data[v12 + 1][image_width], input_data[v12 + 1][image_width - 1], v11);
          memset(&input_data[v12 + 2][image_width], input_data[v12 + 2][image_width - 1], v11);
          v12 += 4;
        }
        while ( v13 != v12 );
        if ( !v36 )
          goto LABEL_13;
      }
      else
      {
        v12 = 0;
        if ( (v9 & 3) == 0 )
        {
LABEL_13:
          max_v_samp_factor = cinfo->max_v_samp_factor;
          v5 = v38;
          goto LABEL_14;
        }
      }
      v14 = &input_data[v12 - 1];
      v15 = 0;
      do
      {
        memset(&v14[v15][image_width], v14[v15][image_width - 1], v11);
        ++v15;
      }
      while ( v36 != v15 );
      goto LABEL_13;
    }
  }
LABEL_14:
  if ( max_v_samp_factor > 0 )
  {
    smoothing_factor = cinfo->smoothing_factor;
    v17 = 0x4000 - 80 * smoothing_factor;
    v18 = 16 * smoothing_factor;
    v19 = v5 - 2;
    v20 = 0;
    v21 = 0;
    v39 = v19;
    v42 = input_data;
    v40 = v18;
    do
    {
      v22 = input_data[v21 - 1];
      v23 = input_data[v21];
      v24 = *(JSAMPARRAY)((char *)input_data + ((8 * v21) | 8));
      v25 = input_data[v21 + 2];
      v26 = v20;
      v27 = *v23 + *v24;
      v44 = v21 + 2;
      v37 = output_data[v26];
      *v37 = (v17 * (v24[1] + v27 + v23[1])
            + (v25[2] + v22[2] + *v22 + *v25 + 2 * (v24[2] + v23[2] + v25[1] + *v25 + v22[1] + (unsigned int)*v22 + v27))
            * v18
            + 0x8000) >> 16;
      for ( i = 0; ; ++i )
      {
        v29 = v23[2 * i + 3] + v24[2 * i + 3];
        v30 = v24[2 * i + 2] + v29 + v23[2 * i + 2];
        v31 = v22[2 * i + 3];
        v32 = v25[2 * i + 3];
        v33 = v23[2 * i + 1] + v25[2 * i + 2] + v22[2 * i + 2] + v32 + v31;
        if ( (_DWORD)v19 == (_DWORD)i )
          break;
        v19 = v39;
        v37[i + 1] = (v17 * v30
                    + (v25[2 * i + 4]
                     + v22[2 * i + 1]
                     + v22[2 * i + 4]
                     + v25[2 * i + 1]
                     + 2 * (v23[2 * i + 4] + v33 + v24[2 * i + 1] + (unsigned int)v24[2 * i + 4]))
                    * v40
                    + 0x8000) >> 16;
      }
      v34 = v24[2 * v19 + 1] + v29 + v33;
      v35 = v25[2 * v39 + 1] + v22[2 * v19 + 1] + v31 + v32;
      v18 = v40;
      v19 = v39;
      v37[v39 + 1] = (unsigned int)(v17 * v30 + (v35 + 2 * v34) * v40 + 0x8000) >> 16;
      v20 = v26 + 1;
      v21 = v44;
      input_data = v42;
    }
    while ( v44 < cinfo->max_v_samp_factor );
  }
}


// Address: 0x2131480 | Name: h2v2_downsample
void __fastcall h2v2_downsample(
        j_compress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY input_data,
        JSAMPARRAY output_data)
{
  JDIMENSION v5; // r13d
  __int64 max_v_samp_factor; // rbp
  __int64 image_width; // r14
  int v8; // ebx
  int v9; // edx
  size_t v10; // rbx
  __int64 v11; // r15
  __int64 v12; // rbp
  JSAMPROW *v13; // r15
  __int64 v14; // rbp
  __int64 v15; // r9
  __int64 v16; // r10
  unsigned __int8 *v17; // r15
  JSAMPROW v18; // rbx
  JSAMPROW v19; // r14
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // [rsp+0h] [rbp-48h]
  JSAMPROW *v23; // [rsp+10h] [rbp-38h]

  v5 = compptr->width_in_blocks * compptr->DCT_h_scaled_size;
  max_v_samp_factor = (unsigned int)cinfo->max_v_samp_factor;
  if ( (int)max_v_samp_factor > 0 )
  {
    image_width = cinfo->image_width;
    v8 = 2 * v5;
    if ( (int)(2 * v5 - image_width) > 0 )
    {
      v9 = -2;
      if ( (int)image_width + ~v8 > -3 )
        v9 = image_width + ~v8;
      v10 = v9 + (v8 | 1) - (unsigned int)image_width + 1LL;
      v22 = max_v_samp_factor & 3;
      v23 = output_data;
      if ( (unsigned __int64)(max_v_samp_factor - 1) >= 3 )
      {
        v12 = max_v_samp_factor - (max_v_samp_factor & 3);
        v11 = 0;
        do
        {
          memset(&input_data[v11][image_width], input_data[v11][image_width - 1], v10);
          memset(&input_data[v11 + 1][image_width], input_data[v11 + 1][image_width - 1], v10);
          memset(&input_data[v11 + 2][image_width], input_data[v11 + 2][image_width - 1], v10);
          memset(&input_data[v11 + 3][image_width], input_data[v11 + 3][image_width - 1], v10);
          v11 += 4;
        }
        while ( v12 != v11 );
        if ( !v22 )
          goto LABEL_13;
      }
      else
      {
        v11 = 0;
        if ( (max_v_samp_factor & 3) == 0 )
        {
LABEL_13:
          LODWORD(max_v_samp_factor) = cinfo->max_v_samp_factor;
          output_data = v23;
          goto LABEL_14;
        }
      }
      v13 = &input_data[v11];
      v14 = 0;
      do
      {
        memset(&v13[v14][image_width], v13[v14][image_width - 1], v10);
        ++v14;
      }
      while ( v22 != v14 );
      goto LABEL_13;
    }
  }
LABEL_14:
  if ( (int)max_v_samp_factor > 0 )
  {
    v15 = 0;
    v16 = 0;
    do
    {
      if ( v5 )
      {
        v17 = *(JSAMPARRAY)((char *)input_data + ((8 * v16) | 8));
        v18 = input_data[v16];
        v19 = output_data[v15];
        if ( v5 != 1 )
        {
          v20 = 0;
          v21 = 0;
          do
          {
            v19[v21] = (v18[2 * v21] + v18[2 * v21 + 1] + v17[2 * v21] + (unsigned int)v17[2 * v21 + 1] + 1) >> 2;
            v19[v21 + 1] = (v17[2 * v21 + 3] + v18[2 * v21 + 2] + v18[2 * v21 + 3] + (unsigned int)v17[2 * v21 + 2] + 2) >> 2;
            v21 += 2;
            v20 -= 4;
          }
          while ( v5 - (v5 & 1) != (_DWORD)v21 );
          v19 += v21;
          v17 -= v20;
          v18 -= v20;
        }
        if ( (v5 & 1) != 0 )
          *v19 = (v17[1] + *v18 + v18[1] + (unsigned int)*v17 + 1) >> 2;
        LODWORD(max_v_samp_factor) = cinfo->max_v_samp_factor;
      }
      v16 += 2;
      ++v15;
    }
    while ( v16 < (int)max_v_samp_factor );
  }
}


// Address: 0x21316c0 | Name: int_downsample
void __fastcall int_downsample(
        j_compress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY input_data,
        JSAMPARRAY output_data)
{
  jpeg_downsampler *downsample; // rax
  JDIMENSION v5; // ebp
  __int64 component_index; // rcx
  __int64 v7; // r12
  __int64 v8; // r14
  __int64 max_v_samp_factor; // rsi
  __int64 image_width; // rbx
  int v11; // r15d
  int v12; // ecx
  size_t v13; // r15
  __int64 v14; // r13
  __int64 v16; // r13
  __int64 v17; // rcx
  __int64 v18; // r10
  JSAMPROW v19; // rax
  unsigned int v20; // r11d
  int v21; // edi
  JSAMPARRAY v22; // rsi
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  JSAMPROW v25; // rbp
  JSAMPLE *v26; // r8
  int v27; // ebx
  __m128i v28; // xmm2
  __m128i v29; // xmm1
  __int64 v30; // r9
  __m128i v31; // xmm1
  int v32; // ebp
  __int64 v33; // rbx
  JSAMPROW *v34; // [rsp+8h] [rbp-80h]
  JDIMENSION v35; // [rsp+14h] [rbp-74h]
  __int64 v36; // [rsp+18h] [rbp-70h]
  JSAMPROW v40; // [rsp+50h] [rbp-38h]

  downsample = cinfo->downsample;
  v5 = compptr->width_in_blocks * compptr->DCT_h_scaled_size;
  component_index = compptr->component_index;
  v7 = *((unsigned __int8 *)&downsample[6].start_pass + component_index);
  v8 = *((unsigned __int8 *)&downsample[6].downsample + component_index + 2);
  max_v_samp_factor = (unsigned int)cinfo->max_v_samp_factor;
  v35 = v5;
  if ( (int)max_v_samp_factor > 0 )
  {
    image_width = cinfo->image_width;
    v11 = v7 * v5;
    if ( (int)(v7 * v5 - image_width) > 0 )
    {
      v12 = -2;
      if ( (int)image_width + ~v11 > -3 )
        v12 = image_width + ~v11;
      v13 = (unsigned int)(v12 + v11 + 1 - image_width) + 1LL;
      if ( (unsigned __int64)(max_v_samp_factor - 1) >= 3 )
      {
        v14 = 0;
        do
        {
          memset(&input_data[v14][image_width], input_data[v14][image_width - 1], v13);
          memset(&input_data[v14 + 1][image_width], input_data[v14 + 1][image_width - 1], v13);
          memset(&input_data[v14 + 2][image_width], input_data[v14 + 2][image_width - 1], v13);
          memset(&input_data[v14 + 3][image_width], input_data[v14 + 3][image_width - 1], v13);
          v14 += 4;
        }
        while ( max_v_samp_factor - (max_v_samp_factor & 3) != v14 );
      }
      else
      {
        v14 = 0;
      }
      if ( (max_v_samp_factor & 3) != 0 )
      {
        v34 = &input_data[v14];
        v16 = 0;
        do
        {
          memset(&v34[v16][image_width], v34[v16][image_width - 1], v13);
          ++v16;
        }
        while ( (max_v_samp_factor & 3) != v16 );
      }
      LODWORD(max_v_samp_factor) = cinfo->max_v_samp_factor;
      v5 = v35;
    }
  }
  if ( (int)max_v_samp_factor > 0 )
  {
    v36 = v7 & 3;
    v17 = 0;
    v18 = 0;
    do
    {
      if ( v5 )
      {
        v19 = output_data[v17];
        v20 = 0;
        v21 = 0;
        v22 = input_data;
        do
        {
          v40 = v19;
          if ( (_BYTE)v8 )
          {
            v23 = 0;
            v24 = 0;
            do
            {
              if ( (_BYTE)v7 )
              {
                v25 = (&v22[v23])[v18];
                v26 = &v25[v20];
                v27 = 0;
                if ( (unsigned __int64)(unsigned int)(v7 - 1) + 1 < 4 )
                  goto LABEL_24;
                v26 += (unsigned int)(v7 - 1) + 1LL - (v7 & 3);
                v28 = (__m128i)v24;
                v29 = 0;
                v30 = 0;
                do
                {
                  v28 = _mm_add_epi64(
                          v28,
                          _mm_unpacklo_epi32(
                            _mm_unpacklo_epi16(
                              _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v25[v20 + v30]), (__m128i)0LL),
                              (__m128i)0LL),
                            (__m128i)0LL));
                  v29 = _mm_add_epi64(
                          v29,
                          _mm_unpacklo_epi32(
                            _mm_unpacklo_epi16(
                              _mm_unpacklo_epi8(
                                _mm_cvtsi32_si128(*(unsigned __int16 *)&v25[v20 + 2 + v30]),
                                (__m128i)0LL),
                              (__m128i)0LL),
                            (__m128i)0LL));
                  v30 += 4;
                }
                while ( (unsigned int)(v7 - 1) + 1LL - v36 != v30 );
                v31 = _mm_add_epi64(v29, v28);
                v24 = _mm_add_epi64(_mm_shuffle_epi32(v31, 78), v31).m128i_u64[0];
                v27 = v7 - v36;
                v22 = input_data;
                if ( (v7 & 3) != 0 )
                {
LABEL_24:
                  v32 = v7 - v27;
                  v33 = 0;
                  do
                    v24 += v26[v33++];
                  while ( v32 != (_DWORD)v33 );
                }
              }
              ++v23;
            }
            while ( v23 != v8 );
          }
          else
          {
            v24 = 0;
          }
          *v40 = (__int64)(((unsigned __int64)(v7 * v8) >> 1) + v24) / (unsigned int)(v7 * v8);
          v19 = v40 + 1;
          ++v21;
          v20 += v7;
          v5 = v35;
        }
        while ( v21 != v35 );
        LODWORD(max_v_samp_factor) = cinfo->max_v_samp_factor;
      }
      v18 += v8;
      ++v17;
    }
    while ( v18 < (int)max_v_samp_factor );
  }
}


