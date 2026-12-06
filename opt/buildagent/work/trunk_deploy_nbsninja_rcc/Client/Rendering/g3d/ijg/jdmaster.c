// Address: 0x2134ce0 | Name: jpeg_calc_output_dimensions
void __fastcall jpeg_calc_output_dimensions(j_decompress_ptr cinfo)
{
  j_decompress_ptr v1; // r12
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  unsigned int scale_num; // ebx
  unsigned int scale_denom; // ecx
  unsigned int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // esi
  __int64 v9; // rbx
  JDIMENSION image_height; // eax
  unsigned int v11; // r9d
  JDIMENSION image_width; // r14d
  JDIMENSION v13; // r14d
  JDIMENSION v14; // r14d
  JDIMENSION v15; // r14d
  __int64 v16; // rbx
  __int64 v17; // rbx
  JDIMENSION v18; // r14d
  JDIMENSION v19; // r14d
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rbx
  __int64 v24; // rbx
  int num_components; // r8d
  jpeg_component_info *comp_info; // r15
  int v27; // r10d
  int v28; // r13d
  jpeg_component_info *v29; // r14
  int *p_DCT_h_scaled_size; // r11
  int v31; // edi
  int v32; // ecx
  int h_samp_factor; // ebp
  int v34; // ebx
  int max_v_samp_factor; // r12d
  int v_samp_factor; // ebp
  int v37; // ebx
  int v38; // edi
  JDIMENSION *p_downsampled_height; // r15
  int i; // ebx
  int v41; // eax
  int v42; // ebx

  v1 = cinfo;
  global_state = cinfo->global_state;
  if ( global_state != 202 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  scale_num = cinfo->scale_num;
  scale_denom = cinfo->scale_denom;
  v6 = 8 * scale_num;
  if ( 8 * scale_num <= scale_denom )
  {
    cinfo->output_width = jdiv_round_up(cinfo->image_width, 8);
    image_height = jdiv_round_up(cinfo->image_height, 8);
    v11 = 1;
  }
  else
  {
    v7 = 4 * scale_num;
    if ( 4 * scale_num <= scale_denom )
    {
      cinfo->output_width = jdiv_round_up(cinfo->image_width, 4);
      image_height = jdiv_round_up(cinfo->image_height, 4);
      v11 = 2;
    }
    else
    {
      v8 = 3 * scale_denom;
      if ( v6 <= 3 * scale_denom )
      {
        cinfo->output_width = jdiv_round_up(3LL * cinfo->image_width, 8);
        image_height = jdiv_round_up(3LL * cinfo->image_height, 8);
        v11 = 3;
      }
      else if ( 2 * scale_num <= scale_denom )
      {
        cinfo->output_width = jdiv_round_up(cinfo->image_width, 2);
        image_height = jdiv_round_up(cinfo->image_height, 2);
        v11 = 4;
      }
      else if ( v6 <= 5 * scale_denom )
      {
        cinfo->output_width = jdiv_round_up(5LL * cinfo->image_width, 8);
        image_height = jdiv_round_up(5LL * cinfo->image_height, 8);
        v11 = 5;
      }
      else if ( v7 <= v8 )
      {
        cinfo->output_width = jdiv_round_up(3LL * cinfo->image_width, 4);
        image_height = jdiv_round_up(3LL * cinfo->image_height, 4);
        v11 = 6;
      }
      else if ( v6 <= 7 * scale_denom )
      {
        cinfo->output_width = jdiv_round_up(7LL * cinfo->image_width, 8);
        image_height = jdiv_round_up(7LL * cinfo->image_height, 8);
        v11 = 7;
      }
      else if ( scale_num <= scale_denom )
      {
        image_height = cinfo->image_height;
        cinfo->output_width = cinfo->image_width;
        v11 = 8;
      }
      else if ( v6 <= 9 * scale_denom )
      {
        image_width = cinfo->image_width;
        cinfo->output_width = image_width + jdiv_round_up(image_width, 8);
        v13 = cinfo->image_height;
        image_height = v13 + jdiv_round_up(v13, 8);
        v11 = 9;
      }
      else if ( v7 <= 5 * scale_denom )
      {
        v14 = cinfo->image_width;
        cinfo->output_width = v14 + jdiv_round_up(v14, 4);
        v15 = cinfo->image_height;
        image_height = v15 + jdiv_round_up(v15, 4);
        v11 = 10;
      }
      else if ( v6 <= 11 * scale_denom )
      {
        v16 = cinfo->image_width;
        cinfo->output_width = v16 + jdiv_round_up(3 * v16, 8);
        v17 = cinfo->image_height;
        image_height = v17 + jdiv_round_up(3 * v17, 8);
        v11 = 11;
      }
      else if ( 2 * scale_num <= v8 )
      {
        v18 = cinfo->image_width;
        cinfo->output_width = v18 + jdiv_round_up(v18, 2);
        v19 = cinfo->image_height;
        image_height = v19 + jdiv_round_up(v19, 2);
        v11 = 12;
      }
      else if ( v6 <= 13 * scale_denom )
      {
        v20 = cinfo->image_width;
        cinfo->output_width = v20 + jdiv_round_up(5 * v20, 8);
        v21 = cinfo->image_height;
        image_height = v21 + jdiv_round_up(5 * v21, 8);
        v11 = 13;
      }
      else if ( v7 <= 7 * scale_denom )
      {
        v22 = cinfo->image_width;
        cinfo->output_width = v22 + jdiv_round_up(3 * v22, 4);
        v23 = cinfo->image_height;
        image_height = v23 + jdiv_round_up(3 * v23, 4);
        v11 = 14;
      }
      else
      {
        v9 = cinfo->image_width;
        if ( v6 <= 15 * scale_denom )
        {
          cinfo->output_width = v9 + jdiv_round_up(7 * v9, 8);
          v24 = cinfo->image_height;
          image_height = v24 + jdiv_round_up(7 * v24, 8);
          v11 = 15;
        }
        else
        {
          cinfo->output_width = 2 * v9;
          image_height = 2 * cinfo->image_height;
          v11 = 16;
        }
      }
    }
  }
  cinfo->output_height = image_height;
  cinfo->min_DCT_h_scaled_size = v11;
  cinfo->min_DCT_v_scaled_size = v11;
  num_components = cinfo->num_components;
  if ( num_components > 0 )
  {
    comp_info = cinfo->comp_info;
    v27 = 4 * (cinfo->do_fancy_upsampling != 0) + 4;
    v28 = 0;
    v29 = comp_info;
    do
    {
      if ( v11 <= v27 )
      {
        h_samp_factor = v29->h_samp_factor;
        v31 = v11;
        if ( !(v1->max_h_samp_factor % (2 * h_samp_factor)) )
        {
          v34 = 2;
          do
          {
            v31 = v34 * v11;
            if ( (int)(v34 * v11) > v27 )
              break;
            v34 *= 2;
          }
          while ( !(v1->max_h_samp_factor % (h_samp_factor * v34)) );
        }
        p_DCT_h_scaled_size = &v29->DCT_h_scaled_size;
        v29->DCT_h_scaled_size = v31;
        if ( v11 <= v27 )
        {
          max_v_samp_factor = v1->max_v_samp_factor;
          v_samp_factor = v29->v_samp_factor;
          if ( max_v_samp_factor % (2 * v_samp_factor) )
          {
            v32 = v11;
          }
          else
          {
            v37 = 2;
            do
            {
              v32 = v37 * v11;
              if ( (int)(v37 * v11) > v27 )
                break;
              v37 *= 2;
            }
            while ( !(max_v_samp_factor % (v_samp_factor * v37)) );
          }
          v1 = cinfo;
        }
        else
        {
          v32 = v11;
        }
      }
      else
      {
        p_DCT_h_scaled_size = &v29->DCT_h_scaled_size;
        v29->DCT_h_scaled_size = v11;
        v31 = v11;
        v32 = v11;
      }
      v29->DCT_v_scaled_size = v32;
      if ( v31 <= 2 * v32 )
      {
        v38 = 2 * v31;
        if ( v32 > v38 )
          v29->DCT_v_scaled_size = v38;
      }
      else
      {
        *p_DCT_h_scaled_size = 2 * v32;
      }
      ++v28;
      ++v29;
    }
    while ( v28 < num_components );
    p_downsampled_height = &comp_info->downsampled_height;
    for ( i = 0; i < num_components; ++i )
    {
      *(p_downsampled_height - 1) = jdiv_round_up(
                                      v1->image_width
                                    * (int)*(p_downsampled_height - 10)
                                    * (__int64)(int)*(p_downsampled_height - 3),
                                      8LL * v1->max_h_samp_factor);
      *p_downsampled_height = jdiv_round_up(
                                v1->image_height
                              * (int)*(p_downsampled_height - 9)
                              * (__int64)(int)*(p_downsampled_height - 2),
                                8LL * v1->max_v_samp_factor);
      num_components = v1->num_components;
      p_downsampled_height += 24;
    }
  }
  v41 = v1->out_color_space - 1;
  if ( (unsigned int)v41 <= 4 )
    num_components = dword_58EC70[v41];
  v1->out_color_components = num_components;
  v42 = 1;
  if ( v1->quantize_colors )
    num_components = 1;
  v1->output_components = num_components;
  if ( use_merged_upsample(v1) )
    v42 = v1->max_v_samp_factor;
  v1->rec_outbuf_height = v42;
}


// Address: 0x2135360 | Name: use_merged_upsample
boolean __fastcall use_merged_upsample(j_decompress_ptr cinfo)
{
  jpeg_component_info *comp_info; // rax
  int DCT_h_scaled_size; // ecx
  int DCT_v_scaled_size; // ecx
  boolean result; // al

  result = !cinfo->do_fancy_upsampling
        && !cinfo->CCIR601_sampling
        && cinfo->jpeg_color_space == JCS_YCbCr
        && cinfo->num_components == 3
        && cinfo->out_color_space == JCS_RGB
        && cinfo->out_color_components == 3
        && (comp_info = cinfo->comp_info, comp_info->h_samp_factor == 2)
        && comp_info[1].h_samp_factor == 1
        && comp_info[2].h_samp_factor == 1
        && comp_info->v_samp_factor <= 2
        && comp_info[1].v_samp_factor == 1
        && comp_info[2].v_samp_factor == 1
        && (DCT_h_scaled_size = comp_info->DCT_h_scaled_size, DCT_h_scaled_size == cinfo->min_DCT_h_scaled_size)
        && comp_info[1].DCT_h_scaled_size == DCT_h_scaled_size
        && comp_info[2].DCT_h_scaled_size == DCT_h_scaled_size
        && (DCT_v_scaled_size = comp_info->DCT_v_scaled_size, DCT_v_scaled_size == cinfo->min_DCT_v_scaled_size)
        && comp_info[1].DCT_v_scaled_size == DCT_v_scaled_size
        && comp_info[2].DCT_v_scaled_size == DCT_v_scaled_size;
  return result;
}


// Address: 0x2135400 | Name: jpeg_new_colormap
void __fastcall jpeg_new_colormap(j_decompress_ptr cinfo)
{
  jpeg_decomp_master *master; // r14
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  jpeg_color_quantizer *v4; // rax
  jpeg_error_mgr *v5; // rax

  master = cinfo->master;
  global_state = cinfo->global_state;
  if ( global_state != 207 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  if ( cinfo->quantize_colors && cinfo->enable_external_quant && cinfo->colormap )
  {
    v4 = *(jpeg_color_quantizer **)&master[1].is_dummy_pass;
    cinfo->cquantize = v4;
    v4->new_color_map(cinfo);
    master->is_dummy_pass = 0;
  }
  else
  {
    v5 = cinfo->err;
    v5->msg_code = 47;
    v5->error_exit((j_common_ptr)cinfo);
  }
}


// Address: 0x2135480 | Name: jinit_master_decompress
void __fastcall jinit_master_decompress(j_decompress_ptr cinfo)
{
  __int64 v2; // r14
  __int64 v3; // rbx
  JSAMPLE *sample_range_limit; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  jpeg_error_mgr *err; // rax
  jpeg_error_mgr *v9; // rax
  boolean v10; // al
  jpeg_progress_mgr *progress; // rax
  int num_components; // edx

  v2 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 48);
  cinfo->master = (jpeg_decomp_master *)v2;
  *(__m128i *)v2 = _mm_unpacklo_epi64(
                     (__m128i)(unsigned __int64)prepare_for_output_pass,
                     (__m128i)(unsigned __int64)finish_output_pass);
  *(_BYTE *)(v2 + 16) = 0;
  jpeg_calc_output_dimensions(cinfo);
  v3 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 1408);
  cinfo->sample_range_limit = (JSAMPLE *)(v3 + 256);
  *(_OWORD *)(v3 + 240) = 0;
  *(_OWORD *)(v3 + 224) = 0;
  *(_OWORD *)(v3 + 208) = 0;
  *(_OWORD *)(v3 + 192) = 0;
  *(_OWORD *)(v3 + 176) = 0;
  *(_OWORD *)(v3 + 160) = 0;
  *(_OWORD *)(v3 + 144) = 0;
  *(_OWORD *)(v3 + 128) = 0;
  *(_OWORD *)(v3 + 112) = 0;
  *(_OWORD *)(v3 + 96) = 0;
  *(_OWORD *)(v3 + 80) = 0;
  *(_OWORD *)(v3 + 64) = 0;
  *(_OWORD *)(v3 + 48) = 0;
  *(_OWORD *)(v3 + 32) = 0;
  *(_OWORD *)(v3 + 16) = 0;
  *(_OWORD *)v3 = 0;
  *(_OWORD *)(v3 + 256) = xmmword_3E9830;
  *(_OWORD *)(v3 + 272) = xmmword_3EA310;
  qmemcpy((void *)(v3 + 288), " !\"#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmno", 80);
  *(_OWORD *)(v3 + 368) = xmmword_3E4F10;
  *(_OWORD *)(v3 + 384) = xmmword_3E8760;
  *(_OWORD *)(v3 + 400) = xmmword_3E8410;
  *(_OWORD *)(v3 + 416) = xmmword_3E7E30;
  *(_OWORD *)(v3 + 432) = xmmword_3E8420;
  *(_OWORD *)(v3 + 448) = xmmword_3E7090;
  *(_OWORD *)(v3 + 464) = xmmword_3E70A0;
  *(_OWORD *)(v3 + 480) = xmmword_3E4BB0;
  *(_OWORD *)(v3 + 496) = xmmword_3E56D0;
  memset((void *)(v3 + 512), 255, 0x180u);
  memset((void *)(v3 + 896), 0, 0x180u);
  sample_range_limit = cinfo->sample_range_limit;
  *(_OWORD *)(v3 + 1392) = *((_OWORD *)sample_range_limit + 7);
  *(_OWORD *)(v3 + 1376) = *((_OWORD *)sample_range_limit + 6);
  *(_OWORD *)(v3 + 1360) = *((_OWORD *)sample_range_limit + 5);
  *(_OWORD *)(v3 + 1344) = *((_OWORD *)sample_range_limit + 4);
  v5 = *(_OWORD *)sample_range_limit;
  v6 = *((_OWORD *)sample_range_limit + 1);
  v7 = *((_OWORD *)sample_range_limit + 2);
  *(_OWORD *)(v3 + 1328) = *((_OWORD *)sample_range_limit + 3);
  *(_OWORD *)(v3 + 1312) = v7;
  *(_OWORD *)(v3 + 1296) = v6;
  *(_OWORD *)(v3 + 1280) = v5;
  if ( ((unsigned __int64)cinfo->output_width * cinfo->out_color_components) >> 32 )
  {
    err = cinfo->err;
    err->msg_code = 72;
    err->error_exit((j_common_ptr)cinfo);
  }
  *(_DWORD *)(v2 + 24) = 0;
  *(_BYTE *)(v2 + 28) = use_merged_upsample(cinfo);
  *(_OWORD *)(v2 + 32) = 0;
  if ( !cinfo->quantize_colors )
  {
    *(_WORD *)&cinfo->enable_1pass_quant = 0;
    cinfo->enable_2pass_quant = 0;
    if ( cinfo->raw_data_out )
      goto LABEL_24;
    goto LABEL_20;
  }
  if ( !cinfo->buffered_image )
  {
    *(_WORD *)&cinfo->enable_1pass_quant = 0;
    cinfo->enable_2pass_quant = 0;
  }
  if ( cinfo->raw_data_out )
  {
    v9 = cinfo->err;
    v9->msg_code = 48;
    v9->error_exit((j_common_ptr)cinfo);
  }
  if ( cinfo->out_color_components == 3 )
  {
    if ( cinfo->colormap )
    {
      cinfo->enable_external_quant = 1;
      if ( !cinfo->enable_1pass_quant )
        goto LABEL_16;
    }
    else if ( cinfo->two_pass_quantize )
    {
      cinfo->enable_2pass_quant = 1;
      if ( !cinfo->enable_1pass_quant )
        goto LABEL_16;
    }
    else
    {
      cinfo->enable_1pass_quant = 1;
      if ( !cinfo->enable_1pass_quant )
        goto LABEL_16;
    }
    goto LABEL_15;
  }
  *(_WORD *)&cinfo->enable_1pass_quant = 1;
  cinfo->enable_2pass_quant = 0;
  cinfo->colormap = 0;
  if ( cinfo->enable_1pass_quant )
  {
LABEL_15:
    jinit_1pass_quantizer(cinfo);
    *(_QWORD *)(v2 + 32) = cinfo->cquantize;
  }
LABEL_16:
  if ( cinfo->enable_2pass_quant || cinfo->enable_external_quant )
  {
    jinit_2pass_quantizer(cinfo);
    *(_QWORD *)(v2 + 40) = cinfo->cquantize;
  }
  if ( !cinfo->raw_data_out )
  {
LABEL_20:
    if ( *(_BYTE *)(v2 + 28) )
    {
      jinit_merged_upsampler(cinfo);
    }
    else
    {
      jinit_color_deconverter(cinfo);
      jinit_upsampler(cinfo);
    }
    jinit_d_post_controller(cinfo, cinfo->enable_2pass_quant);
  }
LABEL_24:
  jinit_inverse_dct(cinfo);
  if ( cinfo->arith_code )
    jinit_arith_decoder(cinfo);
  else
    jinit_huff_decoder(cinfo);
  v10 = 1;
  if ( !cinfo->inputctl->has_multiple_scans )
    v10 = cinfo->buffered_image != 0;
  jinit_d_coef_controller(cinfo, v10);
  if ( !cinfo->raw_data_out )
    jinit_d_main_controller(cinfo, 0);
  cinfo->mem->realize_virt_arrays((j_common_ptr_0)cinfo);
  cinfo->inputctl->start_input_pass(cinfo);
  progress = cinfo->progress;
  if ( progress && !cinfo->buffered_image && cinfo->inputctl->has_multiple_scans )
  {
    num_components = 3 * cinfo->num_components + 2;
    if ( !cinfo->progressive_mode )
      num_components = cinfo->num_components;
    progress->pass_counter = 0;
    progress->pass_limit = cinfo->total_iMCU_rows * (__int64)num_components;
    progress->completed_passes = 0;
    progress->total_passes = 3 - (cinfo->enable_2pass_quant == 0);
    ++*(_DWORD *)(v2 + 24);
  }
}


// Address: 0x2135910 | Name: prepare_for_output_pass
void __fastcall prepare_for_output_pass(j_decompress_ptr cinfo)
{
  jpeg_decomp_master *master; // r14
  jpeg_d_main_controller *main; // rax
  __int64 v3; // rsi
  jpeg_progress_mgr *progress; // rax
  int v5; // ecx
  int v6; // ecx
  jpeg_error_mgr *err; // rax

  master = cinfo->master;
  if ( master->is_dummy_pass )
  {
    master->is_dummy_pass = 0;
    cinfo->cquantize->start_pass(cinfo, 0);
    cinfo->post->start_pass(cinfo, JBUF_CRANK_DEST);
    main = cinfo->main;
    v3 = 2;
LABEL_3:
    main->start_pass(cinfo, (J_BUF_MODE)v3);
    goto LABEL_7;
  }
  if ( cinfo->quantize_colors && !cinfo->colormap )
  {
    if ( cinfo->two_pass_quantize && cinfo->enable_2pass_quant )
    {
      cinfo->cquantize = *(jpeg_color_quantizer **)&master[1].is_dummy_pass;
      master->is_dummy_pass = 1;
    }
    else if ( cinfo->enable_1pass_quant )
    {
      cinfo->cquantize = (jpeg_color_quantizer *)master[1].finish_output_pass;
    }
    else
    {
      err = cinfo->err;
      err->msg_code = 47;
      err->error_exit((j_common_ptr)cinfo);
    }
  }
  cinfo->idct->start_pass(cinfo);
  cinfo->coef->start_output_pass(cinfo);
  if ( !cinfo->raw_data_out )
  {
    if ( !BYTE4(master[1].prepare_for_output_pass) )
      cinfo->cconvert->start_pass(cinfo);
    cinfo->upsample->start_pass(cinfo);
    if ( cinfo->quantize_colors )
      cinfo->cquantize->start_pass(cinfo, master->is_dummy_pass);
    cinfo->post->start_pass(cinfo, 3 * (master->is_dummy_pass != 0));
    main = cinfo->main;
    v3 = 0;
    goto LABEL_3;
  }
LABEL_7:
  progress = cinfo->progress;
  if ( progress )
  {
    v5 = (int)master[1].prepare_for_output_pass;
    progress->completed_passes = v5;
    v6 = v5 - (master->is_dummy_pass == 0) + 2;
    progress->total_passes = v6;
    if ( cinfo->buffered_image )
    {
      if ( !cinfo->inputctl->eoi_reached )
        progress->total_passes = v6 - (cinfo->enable_2pass_quant == 0) + 2;
    }
  }
}


// Address: 0x2135a80 | Name: finish_output_pass
void __fastcall finish_output_pass(j_decompress_ptr cinfo)
{
  jpeg_decomp_master *master; // rbx

  master = cinfo->master;
  if ( cinfo->quantize_colors )
    ((void (*)(void))cinfo->cquantize->finish_pass)();
  ++LODWORD(master[1].prepare_for_output_pass);
}


