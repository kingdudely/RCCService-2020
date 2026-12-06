// Address: 0x2132340 | Name: jinit_input_controller
void __fastcall jinit_input_controller(j_decompress_ptr cinfo)
{
  __int64 v1; // rax

  v1 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 0, 48);
  cinfo->inputctl = (jpeg_input_controller *)v1;
  *(_QWORD *)v1 = consume_markers;
  *(__m128i *)(v1 + 8) = _mm_unpacklo_epi64(
                           (__m128i)(unsigned __int64)reset_input_controller,
                           (__m128i)(unsigned __int64)start_input_pass);
  *(_QWORD *)(v1 + 24) = finish_input_pass;
  *(_WORD *)(v1 + 32) = 0;
  *(_BYTE *)(v1 + 40) = 1;
}


// Address: 0x21323a0 | Name: consume_markers
int __fastcall consume_markers(j_decompress_ptr cinfo)
{
  jpeg_input_controller *inputctl; // r14
  int v2; // ebp
  int v5; // eax
  int data_precision; // eax
  jpeg_error_mgr *v7; // rcx
  int num_components; // r8d
  jpeg_error_mgr *v9; // rcx
  int *p_v_samp_factor; // rbp
  int v11; // ebx
  int max_v_samp_factor; // edx
  int max_h_samp_factor; // ecx
  int v14; // esi
  int v15; // r9d
  jpeg_error_mgr *v16; // rax
  int v17; // eax
  int v18; // edi
  bool v19; // cc
  int *p_h_samp_factor; // rbp
  int i; // r12d
  jpeg_error_mgr *err; // rax
  jpeg_error_mgr *v23; // rax
  int input_scan_number; // eax
  boolean v25; // al

  inputctl = cinfo->inputctl;
  v2 = 2;
  if ( !inputctl->eoi_reached )
  {
    v5 = cinfo->marker->read_markers(cinfo);
    if ( v5 == 2 )
    {
      inputctl->eoi_reached = 1;
      if ( LOBYTE(inputctl[1].consume_input) )
      {
        if ( cinfo->marker->saw_SOF )
        {
          err = cinfo->err;
          err->msg_code = 61;
          err->error_exit((j_common_ptr)cinfo);
        }
      }
      else
      {
        input_scan_number = cinfo->input_scan_number;
        if ( cinfo->output_scan_number > input_scan_number )
          cinfo->output_scan_number = input_scan_number;
      }
    }
    else
    {
      v2 = v5;
      if ( v5 == 1 )
      {
        if ( LOBYTE(inputctl[1].consume_input) )
        {
          if ( cinfo->image_height > 0xFFDC || cinfo->image_width >= 0xFFDD )
          {
            *(_QWORD *)&cinfo->err->msg_code = 0xFFDC0000002ALL;
            cinfo->err->error_exit((j_common_ptr)cinfo);
          }
          data_precision = cinfo->data_precision;
          if ( data_precision != 8 )
          {
            v7 = cinfo->err;
            v7->msg_code = 16;
            v7->msg_parm.i[0] = data_precision;
            cinfo->err->error_exit((j_common_ptr)cinfo);
          }
          num_components = cinfo->num_components;
          if ( num_components >= 11 )
          {
            v9 = cinfo->err;
            v9->msg_code = 27;
            v9->msg_parm.i[0] = num_components;
            cinfo->err->msg_parm.i[1] = 10;
            cinfo->err->error_exit((j_common_ptr)cinfo);
            num_components = cinfo->num_components;
          }
          *(_QWORD *)&cinfo->max_h_samp_factor = 0x100000001LL;
          if ( num_components <= 0 )
          {
            *(_QWORD *)&cinfo->min_DCT_h_scaled_size = 0x800000008LL;
            max_v_samp_factor = 1;
          }
          else
          {
            p_v_samp_factor = &cinfo->comp_info->v_samp_factor;
            v11 = 0;
            max_v_samp_factor = 1;
            max_h_samp_factor = 1;
            do
            {
              v14 = *(p_v_samp_factor - 1);
              if ( (unsigned int)(v14 - 1) > 3 || (v15 = *p_v_samp_factor, (unsigned int)(*p_v_samp_factor - 1) >= 4) )
              {
                v16 = cinfo->err;
                v16->msg_code = 19;
                v16->error_exit((j_common_ptr)cinfo);
                num_components = cinfo->num_components;
                max_h_samp_factor = cinfo->max_h_samp_factor;
                v14 = *(p_v_samp_factor - 1);
                v15 = *p_v_samp_factor;
                max_v_samp_factor = cinfo->max_v_samp_factor;
              }
              v17 = max_h_samp_factor;
              v18 = max_v_samp_factor;
              v19 = max_h_samp_factor < v14;
              max_h_samp_factor = v14;
              if ( !v19 )
                max_h_samp_factor = v17;
              cinfo->max_h_samp_factor = max_h_samp_factor;
              v19 = max_v_samp_factor < v15;
              max_v_samp_factor = v15;
              if ( !v19 )
                max_v_samp_factor = v18;
              cinfo->max_v_samp_factor = max_v_samp_factor;
              ++v11;
              p_v_samp_factor += 24;
            }
            while ( v11 < num_components );
            *(_QWORD *)&cinfo->min_DCT_h_scaled_size = 0x800000008LL;
            if ( num_components > 0 )
            {
              p_h_samp_factor = &cinfo->comp_info->h_samp_factor;
              for ( i = 1; ; ++i )
              {
                *(_QWORD *)(p_h_samp_factor + 7) = 0x800000008LL;
                p_h_samp_factor[5] = jdiv_round_up(
                                       cinfo->image_width * (__int64)*p_h_samp_factor,
                                       8 * max_h_samp_factor);
                p_h_samp_factor[6] = jdiv_round_up(
                                       cinfo->image_height * (__int64)p_h_samp_factor[1],
                                       8LL * cinfo->max_v_samp_factor);
                p_h_samp_factor[9] = jdiv_round_up(
                                       cinfo->image_width * (__int64)*p_h_samp_factor,
                                       cinfo->max_h_samp_factor);
                p_h_samp_factor[10] = jdiv_round_up(
                                        cinfo->image_height * (__int64)p_h_samp_factor[1],
                                        cinfo->max_v_samp_factor);
                *((_BYTE *)p_h_samp_factor + 44) = 1;
                *((_QWORD *)p_h_samp_factor + 9) = 0;
                if ( i >= cinfo->num_components )
                  break;
                max_h_samp_factor = cinfo->max_h_samp_factor;
                p_h_samp_factor += 24;
              }
              max_v_samp_factor = cinfo->max_v_samp_factor;
            }
          }
          cinfo->total_iMCU_rows = jdiv_round_up(cinfo->image_height, 8 * max_v_samp_factor);
          v25 = 1;
          if ( cinfo->comps_in_scan >= cinfo->num_components )
            v25 = cinfo->progressive_mode != 0;
          cinfo->inputctl->has_multiple_scans = v25;
          LOBYTE(inputctl[1].consume_input) = 0;
          return 1;
        }
        else
        {
          if ( !inputctl->has_multiple_scans )
          {
            v23 = cinfo->err;
            v23->msg_code = 36;
            v23->error_exit((j_common_ptr)cinfo);
          }
          start_input_pass(cinfo);
          return 1;
        }
      }
    }
  }
  return v2;
}


// Address: 0x21326d0 | Name: reset_input_controller
void __fastcall reset_input_controller(j_decompress_ptr cinfo)
{
  jpeg_input_controller *inputctl; // rax

  inputctl = cinfo->inputctl;
  inputctl->consume_input = consume_markers;
  *(_WORD *)&inputctl->has_multiple_scans = 0;
  LOBYTE(inputctl[1].consume_input) = 1;
  cinfo->err->reset_error_mgr((j_common_ptr)cinfo);
  cinfo->marker->reset_marker_reader(cinfo);
  cinfo->coef_bits = 0;
}


// Address: 0x2132710 | Name: start_input_pass
void __fastcall start_input_pass(j_decompress_ptr cinfo)
{
  int comps_in_scan; // eax
  jpeg_component_info *v3; // rcx
  JDIMENSION height_in_blocks; // eax
  unsigned int v_samp_factor; // esi
  int v6; // edx
  __int64 v7; // rax
  jpeg_error_mgr *v8; // rcx
  int v9; // r8d
  __int64 v10; // r14
  jpeg_component_info *v11; // rsi
  unsigned int h_samp_factor; // edi
  unsigned int v13; // ecx
  int v14; // ebp
  int v15; // edx
  int v16; // edx
  jpeg_error_mgr *v17; // rax
  int v18; // ebp
  __int64 blocks_in_MCU; // rax
  __int64 v20; // r15
  jpeg_component_info *v21; // rbp
  unsigned __int64 quant_tbl_no; // r12
  jpeg_error_mgr *err; // rax
  JQUANT_TBL *v24; // r14

  comps_in_scan = cinfo->comps_in_scan;
  if ( comps_in_scan == 1 )
  {
    v3 = cinfo->cur_comp_info[0];
    cinfo->MCUs_per_row = v3->width_in_blocks;
    height_in_blocks = v3->height_in_blocks;
    cinfo->MCU_rows_in_scan = height_in_blocks;
    *(_QWORD *)&v3->MCU_width = 0x100000001LL;
    v3->MCU_blocks = 1;
    v_samp_factor = v3->v_samp_factor;
    v3->MCU_sample_width = v3->DCT_h_scaled_size;
    v3->last_col_width = 1;
    v6 = height_in_blocks % v_samp_factor;
    if ( !(height_in_blocks % v_samp_factor) )
      v6 = v_samp_factor;
    v3->last_row_height = v6;
    *(_QWORD *)&cinfo->blocks_in_MCU = 1;
    LODWORD(v7) = 1;
LABEL_21:
    v20 = 0;
    do
    {
      v21 = cinfo->cur_comp_info[v20];
      if ( !v21->quant_table )
      {
        quant_tbl_no = v21->quant_tbl_no;
        if ( quant_tbl_no > 3 || !cinfo->quant_tbl_ptrs[quant_tbl_no] )
        {
          err = cinfo->err;
          err->msg_code = 54;
          err->msg_parm.i[0] = quant_tbl_no;
          cinfo->err->error_exit((j_common_ptr)cinfo);
        }
        v24 = (JQUANT_TBL *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 130);
        memcpy(v24, cinfo->quant_tbl_ptrs[quant_tbl_no], sizeof(JQUANT_TBL));
        v21->quant_table = v24;
        LODWORD(v7) = cinfo->comps_in_scan;
      }
      ++v20;
    }
    while ( v20 < (int)v7 );
    goto LABEL_28;
  }
  if ( (unsigned int)(comps_in_scan - 1) >= 4 )
  {
    v8 = cinfo->err;
    v8->msg_code = 27;
    v8->msg_parm.i[0] = comps_in_scan;
    cinfo->err->msg_parm.i[1] = 4;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  cinfo->MCUs_per_row = jdiv_round_up(cinfo->image_width, 8LL * cinfo->max_h_samp_factor);
  cinfo->MCU_rows_in_scan = jdiv_round_up(cinfo->image_height, 8LL * cinfo->max_v_samp_factor);
  cinfo->blocks_in_MCU = 0;
  if ( cinfo->comps_in_scan > 0 )
  {
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      v11 = cinfo->cur_comp_info[v10];
      h_samp_factor = v11->h_samp_factor;
      v13 = v11->v_samp_factor;
      v11->MCU_width = h_samp_factor;
      v11->MCU_height = v13;
      v14 = h_samp_factor * v13;
      v11->MCU_blocks = h_samp_factor * v13;
      v11->MCU_sample_width = h_samp_factor * v11->DCT_h_scaled_size;
      v15 = v11->width_in_blocks % h_samp_factor;
      if ( !v15 )
        v15 = h_samp_factor;
      v11->last_col_width = v15;
      v16 = v11->height_in_blocks % v13;
      if ( !v16 )
        v16 = v13;
      v11->last_row_height = v16;
      if ( v14 + v9 >= 11 )
      {
        v17 = cinfo->err;
        v17->msg_code = 14;
        v17->error_exit((j_common_ptr)cinfo);
      }
      if ( v14 > 0 )
      {
        v18 = v14 + 1;
        do
        {
          blocks_in_MCU = cinfo->blocks_in_MCU;
          cinfo->blocks_in_MCU = blocks_in_MCU + 1;
          cinfo->MCU_membership[blocks_in_MCU] = v10;
          --v18;
        }
        while ( v18 > 1 );
      }
      ++v10;
      v7 = cinfo->comps_in_scan;
      if ( v10 >= v7 )
        break;
      v9 = cinfo->blocks_in_MCU;
    }
    if ( (int)v7 > 0 )
      goto LABEL_21;
  }
LABEL_28:
  cinfo->entropy->start_pass(cinfo);
  cinfo->coef->start_input_pass(cinfo);
  cinfo->inputctl->consume_input = cinfo->coef->consume_data;
}


// Address: 0x2132970 | Name: finish_input_pass
void __fastcall finish_input_pass(j_decompress_ptr cinfo)
{
  cinfo->inputctl->consume_input = consume_markers;
}


