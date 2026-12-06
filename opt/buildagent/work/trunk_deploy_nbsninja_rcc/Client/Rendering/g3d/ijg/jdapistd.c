// Address: 0x2131f00 | Name: jpeg_start_decompress
boolean __fastcall jpeg_start_decompress(j_decompress_ptr cinfo)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  jpeg_progress_mgr *progress; // rcx
  int v5; // eax
  __int64 pass_limit; // rax
  __int64 v7; // rdx

  global_state = cinfo->global_state;
  if ( global_state == 204 )
    return output_pass_setup(cinfo);
  if ( global_state != 203 )
  {
    if ( global_state != 202 )
    {
      err = cinfo->err;
      err->msg_code = 21;
      err->msg_parm.i[0] = global_state;
      cinfo->err->error_exit((j_common_ptr)cinfo);
      return output_pass_setup(cinfo);
    }
    jinit_master_decompress(cinfo);
    if ( cinfo->buffered_image )
    {
      cinfo->global_state = 207;
      return 1;
    }
    cinfo->global_state = 203;
  }
  if ( !cinfo->inputctl->has_multiple_scans )
  {
LABEL_18:
    cinfo->output_scan_number = cinfo->input_scan_number;
    return output_pass_setup(cinfo);
  }
  progress = cinfo->progress;
  while ( 1 )
  {
    if ( progress )
      progress->progress_monitor((j_common_ptr)cinfo);
    v5 = cinfo->inputctl->consume_input(cinfo);
    if ( !v5 )
      return 0;
    if ( v5 == 2 )
      goto LABEL_18;
    progress = cinfo->progress;
    if ( (v5 | 2) == 3 && progress )
    {
      pass_limit = progress->pass_limit;
      v7 = progress->pass_counter + 1;
      progress->pass_counter = v7;
      if ( v7 >= pass_limit )
        progress->pass_limit = cinfo->total_iMCU_rows + pass_limit;
    }
  }
}


// Address: 0x2131fe0 | Name: output_pass_setup
boolean __fastcall output_pass_setup(j_decompress_ptr cinfo)
{
  JDIMENSION output_scanline; // ebp
  __int64 output_height; // rax
  jpeg_progress_mgr *progress; // rcx
  boolean v4; // r15
  bool v5; // zf

  if ( cinfo->global_state != 204 )
  {
    cinfo->master->prepare_for_output_pass(cinfo);
    cinfo->output_scanline = 0;
    cinfo->global_state = 204;
  }
  if ( cinfo->master->is_dummy_pass )
  {
    output_scanline = cinfo->output_scanline;
    do
    {
      while ( 1 )
      {
        output_height = cinfo->output_height;
        if ( output_scanline < (unsigned int)output_height )
          break;
        cinfo->master->finish_output_pass(cinfo);
        cinfo->master->prepare_for_output_pass(cinfo);
        cinfo->output_scanline = 0;
        output_scanline = 0;
        if ( !cinfo->master->is_dummy_pass )
          goto LABEL_11;
      }
      progress = cinfo->progress;
      if ( progress )
      {
        progress->pass_counter = output_scanline;
        progress->pass_limit = output_height;
        progress->progress_monitor((j_common_ptr)cinfo);
        output_scanline = cinfo->output_scanline;
      }
      v4 = 0;
      cinfo->main->process_data(cinfo, 0, &cinfo->output_scanline, 0);
      v5 = cinfo->output_scanline == output_scanline;
      output_scanline = cinfo->output_scanline;
    }
    while ( !v5 );
  }
  else
  {
LABEL_11:
    cinfo->global_state = 206 - (cinfo->raw_data_out == 0);
    return 1;
  }
  return v4;
}


// Address: 0x21320e0 | Name: jpeg_read_scanlines
JDIMENSION __fastcall jpeg_read_scanlines(j_decompress_ptr cinfo, JSAMPARRAY scanlines, JDIMENSION max_lines)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  __int64 output_height; // rax
  __int64 output_scanline; // rcx
  jpeg_progress_mgr *progress; // rdx
  JDIMENSION result; // eax
  jpeg_error_mgr *v10; // rax
  JDIMENSION v11[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  global_state = cinfo->global_state;
  if ( global_state != 205 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  output_height = cinfo->output_height;
  output_scanline = cinfo->output_scanline;
  if ( (unsigned int)output_scanline >= (unsigned int)output_height )
  {
    v10 = cinfo->err;
    v10->msg_code = 126;
    v10->emit_message((j_common_ptr)cinfo, -1);
    return 0;
  }
  else
  {
    progress = cinfo->progress;
    if ( progress )
    {
      progress->pass_counter = output_scanline;
      progress->pass_limit = output_height;
      progress->progress_monitor((j_common_ptr)cinfo);
    }
    v11[0] = 0;
    cinfo->main->process_data(cinfo, scanlines, v11, max_lines);
    result = v11[0];
    cinfo->output_scanline += v11[0];
  }
  return result;
}


// Address: 0x2132180 | Name: jpeg_read_raw_data
JDIMENSION __fastcall jpeg_read_raw_data(j_decompress_ptr cinfo, JSAMPIMAGE data, JDIMENSION max_lines)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  __int64 output_height; // rax
  __int64 output_scanline; // rcx
  jpeg_progress_mgr *progress; // rdx
  unsigned int v9; // ebp
  jpeg_error_mgr *v10; // rax
  jpeg_error_mgr *v11; // rax

  global_state = cinfo->global_state;
  if ( global_state != 206 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  output_height = cinfo->output_height;
  output_scanline = cinfo->output_scanline;
  if ( (unsigned int)output_scanline >= (unsigned int)output_height )
  {
    v11 = cinfo->err;
    v11->msg_code = 126;
    v11->emit_message((j_common_ptr)cinfo, -1);
    return 0;
  }
  progress = cinfo->progress;
  if ( progress )
  {
    progress->pass_counter = output_scanline;
    progress->pass_limit = output_height;
    progress->progress_monitor((j_common_ptr)cinfo);
  }
  v9 = cinfo->max_v_samp_factor * cinfo->min_DCT_v_scaled_size;
  if ( v9 > max_lines )
  {
    v10 = cinfo->err;
    v10->msg_code = 24;
    v10->error_exit((j_common_ptr)cinfo);
  }
  if ( !cinfo->coef->decompress_data(cinfo, data) )
    return 0;
  cinfo->output_scanline += v9;
  return v9;
}


// Address: 0x2132240 | Name: jpeg_start_output
boolean __fastcall jpeg_start_output(j_decompress_ptr cinfo, int scan_number)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  int input_scan_number; // eax

  global_state = cinfo->global_state;
  if ( global_state != 204 && global_state != 207 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  input_scan_number = 1;
  if ( scan_number > 0 )
    input_scan_number = scan_number;
  if ( cinfo->inputctl->eoi_reached && input_scan_number > cinfo->input_scan_number )
    input_scan_number = cinfo->input_scan_number;
  cinfo->output_scan_number = input_scan_number;
  return output_pass_setup(cinfo);
}


// Address: 0x21322b0 | Name: jpeg_finish_output
boolean __fastcall jpeg_finish_output(j_decompress_ptr cinfo)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  jpeg_input_controller *inputctl; // rax

  global_state = cinfo->global_state;
  if ( (unsigned int)(global_state - 205) > 1 )
  {
    if ( global_state == 208 )
      goto LABEL_6;
LABEL_5:
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
    goto LABEL_6;
  }
  if ( !cinfo->buffered_image )
    goto LABEL_5;
  cinfo->master->finish_output_pass(cinfo);
  cinfo->global_state = 208;
LABEL_6:
  while ( cinfo->input_scan_number <= cinfo->output_scan_number )
  {
    inputctl = cinfo->inputctl;
    if ( inputctl->eoi_reached )
      break;
    if ( !inputctl->consume_input(cinfo) )
      return 0;
  }
  cinfo->global_state = 207;
  return 1;
}


