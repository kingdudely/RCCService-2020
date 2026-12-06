// Address: 0x212fd40 | Name: jinit_c_prep_controller
void __fastcall jinit_c_prep_controller(j_compress_ptr cinfo, boolean need_full_buffer)
{
  j_compress_ptr v2; // r12
  jpeg_error_mgr *err; // rax
  jpeg_c_prep_controller *v4; // rax
  jpeg_c_prep_controller *v5; // rbx
  jpeg_component_info *comp_info; // rsi
  __int64 v7; // rbp
  unsigned __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  __int64 v11; // rbp
  __int64 v12; // rax
  JSAMPARRAY v13; // r12
  __int64 v14; // rax
  __int64 v15; // rcx
  JSAMPROW *v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rax
  JSAMPROW *v21; // rdi
  JSAMPROW *v22; // rdx
  JSAMPROW *v23; // r10
  bool v24; // r9
  bool v25; // r11
  bool v26; // cl
  bool v27; // r8
  bool v28; // si
  bool v29; // bl
  JSAMPROW *v30; // rcx
  __int64 v31; // rdx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int64 v39; // rax
  jpeg_c_prep_controller *v40; // r14
  JDIMENSION *p_width_in_blocks; // rbx
  __int64 v42; // rbp
  bool v43; // [rsp+Dh] [rbp-EBh]
  bool v44; // [rsp+Eh] [rbp-EAh]
  bool v45; // [rsp+Fh] [rbp-E9h]
  __int64 v46; // [rsp+10h] [rbp-E8h]
  __int64 max_v_samp_factor; // [rsp+18h] [rbp-E0h]
  __int64 v48; // [rsp+20h] [rbp-D8h]
  __int64 v49; // [rsp+28h] [rbp-D0h]
  __int64 v50; // [rsp+30h] [rbp-C8h]
  __int64 v51; // [rsp+38h] [rbp-C0h]
  __int64 v52; // [rsp+40h] [rbp-B8h]
  __int64 v53; // [rsp+48h] [rbp-B0h]
  __int64 v54; // [rsp+50h] [rbp-A8h]
  __int64 v55; // [rsp+60h] [rbp-98h]
  __int64 v56; // [rsp+68h] [rbp-90h]
  __int64 v57; // [rsp+80h] [rbp-78h]
  jpeg_c_prep_controller *v58; // [rsp+A8h] [rbp-50h]
  jpeg_component_info *v60; // [rsp+C0h] [rbp-38h]

  v2 = cinfo;
  if ( need_full_buffer )
  {
    err = cinfo->err;
    err->msg_code = 3;
    err->error_exit((j_common_ptr)cinfo);
  }
  v4 = (jpeg_c_prep_controller *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 112);
  cinfo->prep = v4;
  v4->start_pass = start_pass_prep;
  if ( cinfo->downsample->need_context_rows )
  {
    v4->pre_process_data = pre_process_context;
    max_v_samp_factor = cinfo->max_v_samp_factor;
    v5 = v4;
    v50 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 8LL * 5 * (int)max_v_samp_factor * cinfo->num_components);
    if ( cinfo->num_components > 0 )
    {
      comp_info = cinfo->comp_info;
      v7 = 2 * (int)max_v_samp_factor;
      v51 = 40LL * (_DWORD)max_v_samp_factor;
      v57 = 32LL * (_DWORD)max_v_samp_factor;
      v55 = (unsigned int)max_v_samp_factor & 0xFFFFFFFC;
      v8 = (unsigned __int64)(v55 - 4) >> 2;
      v54 = ((_BYTE)v8 + 1) & 1;
      v53 = v54 - v8 - 1;
      v52 = v7 + 6;
      v9 = v50;
      v10 = v50 + v57 + 48;
      v46 = v7;
      v56 = v7 + 1;
      v49 = 4 * (int)max_v_samp_factor;
      v11 = v50 + v57 + 8;
      v48 = 0;
      v58 = v5;
      do
      {
        v60 = comp_info;
        v13 = v2->mem->alloc_sarray(
                (j_common_ptr_0)v2,
                1,
                comp_info->width_in_blocks
              * (__int64)v2->min_DCT_h_scaled_size
              * v2->max_h_samp_factor
              / comp_info->h_samp_factor,
                3 * max_v_samp_factor);
        memcpy((void *)(v9 + 8 * max_v_samp_factor), v13, 24 * max_v_samp_factor);
        if ( (int)max_v_samp_factor <= 0 )
          goto LABEL_28;
        if ( (unsigned int)max_v_samp_factor < 4 )
          goto LABEL_10;
        v17 = v50 + v48 * v51;
        v18 = v50 + 8LL * (unsigned int)max_v_samp_factor + v48 * v51;
        v19 = v50 + v57 + v48 * v51;
        v20 = v50 + v57 + 8LL * (unsigned int)max_v_samp_factor + v48 * v51;
        v21 = &v13[v46];
        v22 = &(&v13[(unsigned int)max_v_samp_factor])[(__int64)(2 * (int)max_v_samp_factor)];
        v23 = &v13[(unsigned int)max_v_samp_factor];
        v45 = v17 < v20;
        v24 = v19 < v18;
        v25 = v17 < (unsigned __int64)v22;
        v44 = v18 > (unsigned __int64)v21;
        v26 = v17 < (unsigned __int64)v23;
        v43 = v18 > (unsigned __int64)v13;
        v27 = v19 < (unsigned __int64)v22;
        v28 = v19 < (unsigned __int64)v23;
        v29 = v20 > (unsigned __int64)v13;
        if ( v24 && v45 || v44 && v25 || v43 && v26 || v20 > (unsigned __int64)v21 && v27 )
        {
LABEL_10:
          v14 = 0;
LABEL_11:
          v15 = ~v14;
          if ( (max_v_samp_factor & 1) != 0 )
          {
            *(_QWORD *)(v9 + 8 * v14) = (&v13[v14])[v46];
            *(_QWORD *)(v9 + 8 * (v14 + v49)) = v13[v14];
            v14 |= 1uLL;
          }
          if ( v15 != -(__int64)(unsigned int)max_v_samp_factor )
          {
            v16 = &v13[v56];
            do
            {
              *(_QWORD *)(v9 + 8 * v14) = v16[v14 - 1];
              *(_QWORD *)(v11 + 8 * v14 - 8) = v13[v14];
              *(_QWORD *)(v9 + 8 * v14 + 8) = v16[v14];
              *(_QWORD *)(v11 + 8 * v14) = v13[v14 + 1];
              v14 += 2;
            }
            while ( (unsigned int)max_v_samp_factor != v14 );
          }
          goto LABEL_28;
        }
        v14 = 0;
        if ( v29 && v28 )
          goto LABEL_11;
        if ( v55 == 4 )
        {
          v12 = 0;
          if ( v54 )
            goto LABEL_26;
        }
        else
        {
          v30 = &v13[v52];
          v31 = v53;
          v12 = 0;
          do
          {
            v32 = *(_OWORD *)&v30[v12 - 4];
            *(_OWORD *)(v9 + 8 * v12) = *(_OWORD *)&v30[v12 - 6];
            *(_OWORD *)(v9 + 8 * v12 + 16) = v32;
            v33 = *(_OWORD *)&v13[v12 + 2];
            *(_OWORD *)(v10 + 8 * v12 - 48) = *(_OWORD *)&v13[v12];
            *(_OWORD *)(v10 + 8 * v12 - 32) = v33;
            v34 = *(_OWORD *)&v30[v12];
            *(_OWORD *)(v9 + 8 * v12 + 32) = *(_OWORD *)&v30[v12 - 2];
            *(_OWORD *)(v9 + 8 * v12 + 48) = v34;
            v35 = *(_OWORD *)&v13[v12 + 6];
            *(_OWORD *)(v10 + 8 * v12 - 16) = *(_OWORD *)&v13[v12 + 4];
            *(_OWORD *)(v10 + 8 * v12) = v35;
            v12 += 8;
            v31 += 2;
          }
          while ( v31 );
          if ( v54 )
          {
LABEL_26:
            v36 = *(_OWORD *)&(&v13[v12])[v46 + 2];
            *(_OWORD *)(v9 + 8 * v12) = *(_OWORD *)&(&v13[v12])[v46];
            *(_OWORD *)(v9 + 8 * v12 + 16) = v36;
            v37 = *(_OWORD *)&v13[v12];
            v38 = *(_OWORD *)&v13[v12 + 2];
            v39 = v49 + v12;
            *(_OWORD *)(v9 + 8 * v39) = v37;
            *(_OWORD *)(v9 + 8 * v39 + 16) = v38;
          }
        }
        v14 = (unsigned int)max_v_samp_factor & 0xFFFFFFFC;
        if ( v55 != (unsigned int)max_v_samp_factor )
          goto LABEL_11;
LABEL_28:
        *((_QWORD *)&v58[1].start_pass + v48) = v9 + 8 * max_v_samp_factor;
        v9 += v51;
        comp_info = v60 + 1;
        v2 = cinfo;
        v10 += v51;
        v11 += v51;
        ++v48;
      }
      while ( v48 < cinfo->num_components );
    }
  }
  else
  {
    v4->pre_process_data = pre_process_data;
    if ( cinfo->num_components > 0 )
    {
      v40 = v4;
      p_width_in_blocks = &cinfo->comp_info->width_in_blocks;
      v42 = 0;
      do
      {
        *((_QWORD *)&v40[1].start_pass + v42++) = cinfo->mem->alloc_sarray(
                                                    cinfo,
                                                    1,
                                                    (unsigned int)(*p_width_in_blocks
                                                                 * (__int64)cinfo->min_DCT_h_scaled_size
                                                                 * cinfo->max_h_samp_factor
                                                                 / (int)*(p_width_in_blocks - 5)),
                                                    (unsigned int)cinfo->max_v_samp_factor);
        p_width_in_blocks += 24;
      }
      while ( v42 < cinfo->num_components );
    }
  }
}


// Address: 0x21302b0 | Name: start_pass_prep
void __fastcall start_pass_prep(j_compress_ptr cinfo, J_BUF_MODE pass_mode)
{
  jpeg_c_prep_controller *prep; // r14
  jpeg_error_mgr *err; // rax

  prep = cinfo->prep;
  if ( pass_mode )
  {
    err = cinfo->err;
    err->msg_code = 3;
    err->error_exit((j_common_ptr)cinfo);
  }
  LODWORD(prep[6].start_pass) = cinfo->image_height;
  *(void (**)(j_compress_ptr, J_BUF_MODE))((char *)&prep[6].start_pass + 4) = 0;
  HIDWORD(prep[6].pre_process_data) = 2 * cinfo->max_v_samp_factor;
}


// Address: 0x2130300 | Name: pre_process_context
void __fastcall pre_process_context(
        j_compress_ptr cinfo,
        JSAMPARRAY input_buf,
        JDIMENSION *in_row_ctr,
        JDIMENSION in_rows_avail,
        JSAMPIMAGE output_buf,
        JDIMENSION *out_row_group_ctr,
        JDIMENSION out_row_groups_avail)
{
  unsigned int v7; // ebp
  jpeg_c_prep_controller *prep; // r12
  __int64 v9; // rax
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned int v12; // r14d
  int v13; // ecx
  int v14; // eax
  __int64 i; // r15
  int v16; // ebp
  int v17; // ebx
  jpeg_c_prep_controller *v18; // rax
  int start_pass_high; // r12d
  int pre_process_data_high; // r15d
  jpeg_c_prep_controller *v21; // rax
  int num_components; // eax
  __int64 v23; // rdx
  JSAMPROW *v24; // rbx
  JDIMENSION image_width; // r14d
  int v26; // ebp
  bool v27; // zf
  int max_v_samp_factor; // eax
  int v29; // ecx
  int v30; // ecx
  jpeg_c_prep_controller *v31; // [rsp+8h] [rbp-70h]
  int v33; // [rsp+14h] [rbp-64h]
  JSAMPARRAY *v34; // [rsp+18h] [rbp-60h]
  __int64 v38; // [rsp+40h] [rbp-38h]

  if ( *out_row_group_ctr < out_row_groups_avail )
  {
    v7 = in_rows_avail;
    prep = cinfo->prep;
    v33 = 3 * cinfo->max_v_samp_factor;
    v34 = (JSAMPARRAY *)&prep[1];
    v31 = prep;
    do
    {
      v9 = *in_row_ctr;
      if ( (unsigned int)v9 >= v7 )
      {
        if ( LODWORD(prep[6].start_pass) )
          return;
        v21 = prep;
        start_pass_high = HIDWORD(prep[6].start_pass);
        pre_process_data_high = HIDWORD(v21[6].pre_process_data);
        if ( start_pass_high < pre_process_data_high )
        {
          num_components = cinfo->num_components;
          if ( num_components <= 0 )
          {
            prep = v31;
          }
          else
          {
            v23 = 0;
            if ( start_pass_high >= pre_process_data_high )
              goto LABEL_24;
LABEL_21:
            v38 = v23;
            v24 = (JSAMPROW *)*((_QWORD *)&v31[1].start_pass + v23);
            image_width = cinfo->image_width;
            v26 = start_pass_high - 1;
            do
              jcopy_sample_rows(v24, v26, v24, start_pass_high++, 1, image_width);
            while ( pre_process_data_high != start_pass_high );
            num_components = cinfo->num_components;
            v23 = v38;
LABEL_24:
            while ( ++v23 < num_components )
            {
              start_pass_high = HIDWORD(v31[6].start_pass);
              pre_process_data_high = HIDWORD(v31[6].pre_process_data);
              if ( start_pass_high < pre_process_data_high )
                goto LABEL_21;
            }
            prep = v31;
            pre_process_data_high = HIDWORD(v31[6].pre_process_data);
          }
          HIDWORD(prep[6].start_pass) = pre_process_data_high;
          v7 = in_rows_avail;
LABEL_30:
          cinfo->downsample->downsample(
            cinfo,
            v34,
            (JDIMENSION)prep[6].pre_process_data,
            output_buf,
            *out_row_group_ctr);
          ++*out_row_group_ctr;
          max_v_samp_factor = cinfo->max_v_samp_factor;
          v29 = max_v_samp_factor + LODWORD(prep[6].pre_process_data);
          if ( v29 >= v33 )
            v29 = 0;
          LODWORD(prep[6].pre_process_data) = v29;
          v30 = HIDWORD(prep[6].start_pass);
          if ( v30 >= v33 )
          {
            HIDWORD(prep[6].start_pass) = 0;
            v30 = 0;
          }
          HIDWORD(prep[6].pre_process_data) = max_v_samp_factor + v30;
          continue;
        }
      }
      else
      {
        v10 = v7 - v9;
        v11 = HIDWORD(prep[6].start_pass);
        v12 = HIDWORD(prep[6].pre_process_data) - v11;
        if ( v12 >= v10 )
          v12 = v10;
        cinfo->cconvert->color_convert(cinfo, &input_buf[v9], v34, v11, v12);
        if ( LODWORD(prep[6].start_pass) == cinfo->image_height )
        {
          v13 = cinfo->num_components;
          if ( v13 > 0 )
          {
            v14 = cinfo->max_v_samp_factor;
            for ( i = 0; i < v13; ++i )
            {
              if ( v14 > 0 )
              {
                v16 = 0;
                v17 = -1;
                do
                {
                  jcopy_sample_rows(
                    *((JSAMPARRAY *)&prep[1].start_pass + i),
                    0,
                    *((JSAMPARRAY *)&prep[1].start_pass + i),
                    v17,
                    1,
                    cinfo->image_width);
                  v14 = cinfo->max_v_samp_factor;
                  ++v16;
                  --v17;
                }
                while ( v16 < v14 );
                v13 = cinfo->num_components;
              }
            }
          }
        }
        *in_row_ctr += v12;
        v18 = prep;
        start_pass_high = v12 + HIDWORD(prep[6].start_pass);
        HIDWORD(v18[6].start_pass) = start_pass_high;
        LODWORD(v18[6].start_pass) -= v12;
        pre_process_data_high = HIDWORD(v18[6].pre_process_data);
      }
      v27 = start_pass_high == pre_process_data_high;
      v7 = in_rows_avail;
      prep = v31;
      if ( v27 )
        goto LABEL_30;
    }
    while ( *out_row_group_ctr < out_row_groups_avail );
  }
}


// Address: 0x21305a0 | Name: pre_process_data
void __fastcall pre_process_data(
        j_compress_ptr cinfo,
        JSAMPARRAY input_buf,
        JDIMENSION *in_row_ctr,
        JDIMENSION in_rows_avail,
        JSAMPIMAGE output_buf,
        JDIMENSION *out_row_group_ctr,
        JDIMENSION out_row_groups_avail)
{
  JDIMENSION v7; // eax
  JDIMENSION *v8; // r14
  JDIMENSION v9; // ebp
  JDIMENSION *v10; // r12
  j_compress_ptr v11; // r15
  unsigned int v12; // ebp
  __int64 start_pass_high; // rcx
  unsigned int v14; // ebx
  int v15; // r13d
  bool v16; // zf
  jpeg_c_prep_controller *v17; // rbx
  int max_v_samp_factor; // r14d
  int v19; // eax
  __int64 v20; // rbp
  JSAMPROW *v21; // rbx
  JDIMENSION image_width; // r15d
  int v23; // r12d
  JDIMENSION v24; // ecx
  int num_components; // r8d
  jpeg_component_info *comp_info; // rdi
  __int64 v27; // rsi
  int v28; // ebp
  int v29; // ebx
  JDIMENSION v30; // r12d
  JSAMPROW *v31; // r13
  int v32; // r15d
  JDIMENSION v33; // ebp
  jpeg_c_prep_controller *prep; // [rsp+8h] [rbp-70h]
  jpeg_c_prep_controller *v35; // [rsp+10h] [rbp-68h]

  v7 = *in_row_ctr;
  if ( *in_row_ctr < in_rows_avail )
  {
    v8 = out_row_group_ctr;
    v9 = in_rows_avail;
    v10 = in_row_ctr;
    v11 = cinfo;
    v35 = cinfo->prep + 1;
    prep = cinfo->prep;
    while ( 1 )
    {
      if ( *v8 >= out_row_groups_avail )
        return;
      v12 = v9 - v7;
      start_pass_high = HIDWORD(prep[6].start_pass);
      v14 = v11->max_v_samp_factor - start_pass_high;
      if ( v14 >= v12 )
        v14 = v12;
      v11->cconvert->color_convert(v11, &input_buf[v7], (JSAMPIMAGE)v35, start_pass_high, v14);
      *v10 += v14;
      v15 = v14 + HIDWORD(prep[6].start_pass);
      HIDWORD(prep[6].start_pass) = v15;
      v16 = LODWORD(prep[6].start_pass) == v14;
      LODWORD(prep[6].start_pass) -= v14;
      v17 = prep;
      max_v_samp_factor = v11->max_v_samp_factor;
      if ( v16 && v15 < max_v_samp_factor )
        break;
      v16 = v15 == max_v_samp_factor;
      v8 = out_row_group_ctr;
      v10 = in_row_ctr;
      if ( v16 )
        goto LABEL_19;
LABEL_20:
      if ( !LODWORD(v17[6].start_pass) )
      {
        v24 = *v8;
        if ( *v8 < out_row_groups_avail )
        {
          num_components = v11->num_components;
          if ( num_components > 0 )
          {
            comp_info = v11->comp_info;
            v27 = 0;
            while ( 1 )
            {
              v28 = comp_info->v_samp_factor * comp_info->DCT_v_scaled_size / v11->min_DCT_v_scaled_size;
              v29 = v28 * v24;
              if ( (int)(v28 * v24) < (int)(out_row_groups_avail * v28) )
              {
                v30 = comp_info->width_in_blocks * comp_info->DCT_h_scaled_size;
                v31 = output_buf[v27];
                v32 = v29 - 1;
                v33 = (out_row_groups_avail - v24) * v28;
                do
                {
                  jcopy_sample_rows(v31, v32, v31, v29++, 1, v30);
                  --v33;
                }
                while ( v33 );
                v11 = cinfo;
                num_components = cinfo->num_components;
              }
              if ( ++v27 >= num_components )
                break;
              ++comp_info;
              v24 = *v8;
            }
          }
          *v8 = out_row_groups_avail;
          return;
        }
      }
      v7 = *v10;
      v9 = in_rows_avail;
      if ( *v10 >= in_rows_avail )
        return;
    }
    v19 = v11->num_components;
    if ( v19 > 0 )
    {
      v20 = 0;
      if ( v15 >= max_v_samp_factor )
        goto LABEL_15;
LABEL_12:
      v21 = (JSAMPROW *)*((_QWORD *)&v17[1].start_pass + v20);
      image_width = v11->image_width;
      v23 = v15 - 1;
      do
        jcopy_sample_rows(v21, v23, v21, v15++, 1, image_width);
      while ( max_v_samp_factor != v15 );
      v11 = cinfo;
      v19 = cinfo->num_components;
      v17 = prep;
LABEL_15:
      while ( ++v20 < v19 )
      {
        v15 = HIDWORD(v17[6].start_pass);
        max_v_samp_factor = v11->max_v_samp_factor;
        if ( v15 < max_v_samp_factor )
          goto LABEL_12;
      }
      max_v_samp_factor = v11->max_v_samp_factor;
    }
    v10 = in_row_ctr;
    HIDWORD(v17[6].start_pass) = max_v_samp_factor;
    v8 = out_row_group_ctr;
LABEL_19:
    v11->downsample->downsample(v11, (JSAMPIMAGE)v35, 0, output_buf, *v8);
    HIDWORD(v17[6].start_pass) = 0;
    ++*v8;
    goto LABEL_20;
  }
}


