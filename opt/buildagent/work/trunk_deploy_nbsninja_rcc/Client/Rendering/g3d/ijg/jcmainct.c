// Address: 0x212aff0 | Name: jinit_c_main_controller
void __fastcall jinit_c_main_controller(j_compress_ptr cinfo, boolean need_full_buffer)
{
  jpeg_c_main_controller *v2; // r14
  jpeg_error_mgr *err; // rax
  int *p_DCT_v_scaled_size; // rbp
  __int64 v5; // rbx

  v2 = (jpeg_c_main_controller *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 112);
  cinfo->main = v2;
  v2->start_pass = start_pass_main;
  if ( !cinfo->raw_data_in )
  {
    if ( need_full_buffer )
    {
      err = cinfo->err;
      err->msg_code = 3;
      err->error_exit((j_common_ptr)cinfo);
    }
    else if ( cinfo->num_components > 0 )
    {
      p_DCT_v_scaled_size = &cinfo->comp_info->DCT_v_scaled_size;
      v5 = 0;
      do
      {
        *((_QWORD *)&v2[2].start_pass + v5++) = cinfo->mem->alloc_sarray(
                                                  cinfo,
                                                  1,
                                                  (unsigned int)(*(p_DCT_v_scaled_size - 3) * *(p_DCT_v_scaled_size - 1)),
                                                  (unsigned int)(*(p_DCT_v_scaled_size - 7) * *p_DCT_v_scaled_size));
        p_DCT_v_scaled_size += 24;
      }
      while ( v5 < cinfo->num_components );
    }
  }
}


// Address: 0x212b0b0 | Name: start_pass_main
void __fastcall start_pass_main(j_compress_ptr cinfo, J_BUF_MODE pass_mode)
{
  jpeg_c_main_controller *main; // rax
  jpeg_error_mgr *err; // rax

  if ( !cinfo->raw_data_in )
  {
    main = cinfo->main;
    LOBYTE(main[1].process_data) = 0;
    main[1].start_pass = 0;
    HIDWORD(main[1].process_data) = pass_mode;
    if ( pass_mode )
    {
      err = cinfo->err;
      err->msg_code = 3;
      err->error_exit((j_common_ptr)cinfo);
    }
    else
    {
      main->process_data = process_data_simple_main;
    }
  }
}


// Address: 0x212b0f0 | Name: process_data_simple_main
void __fastcall process_data_simple_main(
        j_compress_ptr cinfo,
        JSAMPARRAY input_buf,
        JDIMENSION *in_row_ctr,
        JDIMENSION in_rows_avail)
{
  jpeg_c_main_controller *main; // r14
  JDIMENSION start_pass_high; // eax
  JDIMENSION min_DCT_v_scaled_size; // ecx
  boolean v8; // al
  char process_data; // cl
  JDIMENSION v10; // ecx

  main = cinfo->main;
  if ( LODWORD(main[1].start_pass) < cinfo->total_iMCU_rows )
  {
    start_pass_high = HIDWORD(main[1].start_pass);
    do
    {
      min_DCT_v_scaled_size = cinfo->min_DCT_v_scaled_size;
      if ( start_pass_high < min_DCT_v_scaled_size )
      {
        cinfo->prep->pre_process_data(
          cinfo,
          input_buf,
          in_row_ctr,
          in_rows_avail,
          (JSAMPIMAGE)&main[2],
          (JDIMENSION *)((char *)&main[1].start_pass + 4),
          min_DCT_v_scaled_size);
        start_pass_high = HIDWORD(main[1].start_pass);
        min_DCT_v_scaled_size = cinfo->min_DCT_v_scaled_size;
      }
      if ( start_pass_high != min_DCT_v_scaled_size )
        break;
      v8 = cinfo->coef->compress_data(cinfo, (JSAMPIMAGE)&main[2]);
      process_data = (char)main[1].process_data;
      if ( !v8 )
      {
        if ( !process_data )
        {
          --*in_row_ctr;
          LOBYTE(main[1].process_data) = 1;
        }
        return;
      }
      if ( process_data )
      {
        ++*in_row_ctr;
        LOBYTE(main[1].process_data) = 0;
      }
      HIDWORD(main[1].start_pass) = 0;
      v10 = LODWORD(main[1].start_pass) + 1;
      LODWORD(main[1].start_pass) = v10;
      start_pass_high = 0;
    }
    while ( v10 < cinfo->total_iMCU_rows );
  }
}


