// Address: 0x2123c20 | Name: jpeg_CreateCompress
void __fastcall jpeg_CreateCompress(j_compress_ptr cinfo, int version, size_t structsize)
{
  jpeg_error_mgr *err; // r14
  void *client_data; // r15

  cinfo->mem = 0;
  if ( version != 70 )
  {
    *(_QWORD *)&cinfo->err->msg_code = 0x460000000DLL;
    cinfo->err->msg_parm.i[1] = version;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  if ( structsize != 552 )
  {
    *(_QWORD *)&cinfo->err->msg_code = 0x22800000016LL;
    cinfo->err->msg_parm.i[1] = structsize;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  err = cinfo->err;
  client_data = cinfo->client_data;
  memset(&cinfo->mem, 0, 0x220u);
  cinfo->err = err;
  cinfo->client_data = client_data;
  cinfo->is_decompressor = 0;
  jinit_memory_mgr((j_common_ptr_0)cinfo);
  cinfo->progress = 0;
  cinfo->dest = 0;
  *(_OWORD *)&cinfo->quant_tbl_ptrs[1] = 0;
  *(_OWORD *)&cinfo->comp_info = 0;
  cinfo->quant_tbl_ptrs[3] = 0;
  *(_OWORD *)cinfo->q_scale_factor = xmmword_3E7050;
  cinfo->script_space = 0;
  *(_OWORD *)&cinfo->ac_huff_tbl_ptrs[2] = 0;
  *(_OWORD *)cinfo->ac_huff_tbl_ptrs = 0;
  *(_OWORD *)&cinfo->dc_huff_tbl_ptrs[2] = 0;
  *(_OWORD *)cinfo->dc_huff_tbl_ptrs = 0;
  cinfo->input_gamma = 1.0;
  cinfo->global_state = 100;
}


// Address: 0x2123d20 | Name: jpeg_destroy_compress
// attributes: thunk
void __fastcall jpeg_destroy_compress(j_compress_ptr cinfo)
{
  jpeg_destroy((j_common_ptr)cinfo);
}


// Address: 0x2123d30 | Name: jpeg_abort_compress
// attributes: thunk
void __fastcall jpeg_abort_compress(j_compress_ptr cinfo)
{
  jpeg_abort((j_common_ptr)cinfo);
}


// Address: 0x2123d40 | Name: jpeg_suppress_tables
void __fastcall jpeg_suppress_tables(j_compress_ptr cinfo, boolean suppress)
{
  JQUANT_TBL *v2; // rax
  JQUANT_TBL *v3; // rax
  JQUANT_TBL *v4; // rax
  JQUANT_TBL *v5; // rax
  JHUFF_TBL *v6; // rax
  JHUFF_TBL *v7; // rax
  JHUFF_TBL *v8; // rax
  JHUFF_TBL *v9; // rax
  JHUFF_TBL *v10; // rax
  JHUFF_TBL *v11; // rax
  JHUFF_TBL *v12; // rax
  JHUFF_TBL *v13; // rax

  v2 = cinfo->quant_tbl_ptrs[0];
  if ( v2 )
    v2->sent_table = suppress;
  v3 = cinfo->quant_tbl_ptrs[1];
  if ( v3 )
    v3->sent_table = suppress;
  v4 = cinfo->quant_tbl_ptrs[2];
  if ( v4 )
    v4->sent_table = suppress;
  v5 = cinfo->quant_tbl_ptrs[3];
  if ( v5 )
    v5->sent_table = suppress;
  v6 = cinfo->dc_huff_tbl_ptrs[0];
  if ( v6 )
    v6->sent_table = suppress;
  v7 = cinfo->ac_huff_tbl_ptrs[0];
  if ( v7 )
    v7->sent_table = suppress;
  v8 = cinfo->dc_huff_tbl_ptrs[1];
  if ( v8 )
    v8->sent_table = suppress;
  v9 = cinfo->ac_huff_tbl_ptrs[1];
  if ( v9 )
    v9->sent_table = suppress;
  v10 = cinfo->dc_huff_tbl_ptrs[2];
  if ( v10 )
    v10->sent_table = suppress;
  v11 = cinfo->ac_huff_tbl_ptrs[2];
  if ( v11 )
    v11->sent_table = suppress;
  v12 = cinfo->dc_huff_tbl_ptrs[3];
  if ( v12 )
    v12->sent_table = suppress;
  v13 = cinfo->ac_huff_tbl_ptrs[3];
  if ( v13 )
    v13->sent_table = suppress;
}


// Address: 0x2123e20 | Name: jpeg_finish_compress
void __fastcall jpeg_finish_compress(j_compress_ptr cinfo)
{
  int global_state; // eax
  jpeg_error_mgr *v2; // rax
  jpeg_error_mgr *err; // rcx
  jpeg_comp_master *master; // rax
  unsigned __int64 total_iMCU_rows; // rax
  unsigned __int64 v6; // rbx
  jpeg_progress_mgr *progress; // rcx
  jpeg_error_mgr *v8; // rax

  global_state = cinfo->global_state;
  if ( (unsigned int)(global_state - 101) >= 2 )
  {
    if ( global_state != 103 )
    {
      err = cinfo->err;
      err->msg_code = 21;
      err->msg_parm.i[0] = global_state;
      cinfo->err->error_exit((j_common_ptr)cinfo);
    }
    goto LABEL_7;
  }
  if ( cinfo->next_scanline < cinfo->image_height )
  {
    v2 = cinfo->err;
    v2->msg_code = 69;
    v2->error_exit((j_common_ptr)cinfo);
  }
  while ( 1 )
  {
    cinfo->master->finish_pass(cinfo);
LABEL_7:
    master = cinfo->master;
    if ( master->is_last_pass )
      break;
    master->prepare_for_pass(cinfo);
    LODWORD(total_iMCU_rows) = cinfo->total_iMCU_rows;
    if ( (_DWORD)total_iMCU_rows )
    {
      v6 = 0;
      do
      {
        progress = cinfo->progress;
        if ( progress )
        {
          progress->pass_counter = v6;
          progress->pass_limit = (unsigned int)total_iMCU_rows;
          progress->progress_monitor((j_common_ptr)cinfo);
        }
        if ( !cinfo->coef->compress_data(cinfo, 0) )
        {
          v8 = cinfo->err;
          v8->msg_code = 25;
          v8->error_exit((j_common_ptr)cinfo);
        }
        ++v6;
        total_iMCU_rows = cinfo->total_iMCU_rows;
      }
      while ( v6 < total_iMCU_rows );
    }
  }
  cinfo->marker->write_file_trailer(cinfo);
  cinfo->dest->term_destination(cinfo);
  jpeg_abort((j_common_ptr)cinfo);
}


// Address: 0x2123f20 | Name: jpeg_write_marker
void __fastcall jpeg_write_marker(j_compress_ptr cinfo, int marker, const JOCTET *dataptr, unsigned int datalen)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  void (*write_marker_byte)(j_compress_ptr, int); // r15
  __int64 v9; // rbp

  global_state = cinfo->global_state;
  if ( cinfo->next_scanline || (unsigned int)(global_state - 101) >= 3 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  cinfo->marker->write_marker_header(cinfo, marker, datalen);
  if ( datalen )
  {
    write_marker_byte = cinfo->marker->write_marker_byte;
    v9 = 0;
    do
      write_marker_byte(cinfo, dataptr[v9++]);
    while ( datalen != (_DWORD)v9 );
  }
}


// Address: 0x2123fc0 | Name: jpeg_write_m_header
void __fastcall jpeg_write_m_header(j_compress_ptr cinfo, int marker, unsigned int datalen)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx

  global_state = cinfo->global_state;
  if ( cinfo->next_scanline || (unsigned int)(global_state - 101) >= 3 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  cinfo->marker->write_marker_header(cinfo, marker, datalen);
}


// Address: 0x2124010 | Name: jpeg_write_m_byte
void __fastcall jpeg_write_m_byte(j_compress_ptr cinfo, int val)
{
  cinfo->marker->write_marker_byte(cinfo, val);
}


// Address: 0x2124020 | Name: jpeg_write_tables
void __fastcall jpeg_write_tables(j_compress_ptr cinfo)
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
  cinfo->err->reset_error_mgr((j_common_ptr)cinfo);
  cinfo->dest->init_destination(cinfo);
  jinit_marker_writer(cinfo);
  cinfo->marker->write_tables_only(cinfo);
  cinfo->dest->term_destination(cinfo);
}


