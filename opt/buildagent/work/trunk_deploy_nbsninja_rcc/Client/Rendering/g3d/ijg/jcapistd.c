// Address: 0x2124080 | Name: jpeg_start_compress
void __fastcall jpeg_start_compress(j_compress_ptr cinfo, boolean write_all_tables)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx

  global_state = cinfo->global_state;
  if ( global_state != 100 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  if ( write_all_tables )
    jpeg_suppress_tables(cinfo, 0);
  cinfo->err->reset_error_mgr((j_common_ptr)cinfo);
  cinfo->dest->init_destination(cinfo);
  jinit_compress_master(cinfo);
  cinfo->master->prepare_for_pass(cinfo);
  cinfo->next_scanline = 0;
  cinfo->global_state = 102 - (cinfo->raw_data_in == 0);
}


// Address: 0x2124100 | Name: jpeg_write_scanlines
JDIMENSION __fastcall jpeg_write_scanlines(j_compress_ptr cinfo, JSAMPARRAY scanlines, JDIMENSION num_lines)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  jpeg_error_mgr *v6; // rax
  jpeg_progress_mgr *progress; // rax
  jpeg_comp_master *master; // rax
  __int64 v9; // rcx
  JDIMENSION result; // eax
  JDIMENSION v11[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  global_state = cinfo->global_state;
  if ( global_state != 101 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  if ( cinfo->next_scanline >= cinfo->image_height )
  {
    v6 = cinfo->err;
    v6->msg_code = 126;
    v6->emit_message((j_common_ptr)cinfo, -1);
  }
  progress = cinfo->progress;
  if ( progress )
  {
    progress->pass_counter = cinfo->next_scanline;
    progress->pass_limit = cinfo->image_height;
    progress->progress_monitor((j_common_ptr)cinfo);
  }
  master = cinfo->master;
  if ( master->call_pass_startup )
    master->pass_startup(cinfo);
  v9 = cinfo->image_height - cinfo->next_scanline;
  if ( (unsigned int)v9 >= num_lines )
    v9 = num_lines;
  v11[0] = 0;
  cinfo->main->process_data(cinfo, scanlines, v11, v9);
  result = v11[0];
  cinfo->next_scanline += v11[0];
  return result;
}


// Address: 0x21241c0 | Name: jpeg_write_raw_data
JDIMENSION __fastcall jpeg_write_raw_data(j_compress_ptr cinfo, JSAMPIMAGE data, JDIMENSION num_lines)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  __int64 image_height; // rax
  __int64 next_scanline; // rcx
  jpeg_progress_mgr *progress; // rdx
  jpeg_comp_master *master; // rax
  unsigned int v10; // ebp
  jpeg_error_mgr *v11; // rax
  jpeg_error_mgr *v12; // rax

  global_state = cinfo->global_state;
  if ( global_state != 102 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  image_height = cinfo->image_height;
  next_scanline = cinfo->next_scanline;
  if ( (unsigned int)next_scanline >= (unsigned int)image_height )
  {
    v12 = cinfo->err;
    v12->msg_code = 126;
    v12->emit_message((j_common_ptr)cinfo, -1);
    return 0;
  }
  progress = cinfo->progress;
  if ( progress )
  {
    progress->pass_counter = next_scanline;
    progress->pass_limit = image_height;
    progress->progress_monitor((j_common_ptr)cinfo);
  }
  master = cinfo->master;
  if ( master->call_pass_startup )
    master->pass_startup(cinfo);
  v10 = 8 * cinfo->max_v_samp_factor;
  if ( v10 > num_lines )
  {
    v11 = cinfo->err;
    v11->msg_code = 24;
    v11->error_exit((j_common_ptr)cinfo);
  }
  if ( !cinfo->coef->compress_data(cinfo, data) )
    return 0;
  cinfo->next_scanline += v10;
  return v10;
}


