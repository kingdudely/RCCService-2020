// Address: 0x213cbb0 | Name: jinit_d_post_controller
void __fastcall jinit_d_post_controller(j_decompress_ptr cinfo, boolean need_full_buffer)
{
  __int64 v2; // r14
  __int64 max_v_samp_factor; // rax
  jpeg_memory_mgr *mem; // rbp
  jvirt_sarray_ptr (*request_virt_sarray)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION); // r15
  JDIMENSION v6; // ebp
  JDIMENSION v7; // eax

  v2 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 48);
  cinfo->post = (jpeg_d_post_controller *)v2;
  *(_QWORD *)v2 = start_pass_dpost;
  *(_OWORD *)(v2 + 16) = 0;
  if ( cinfo->quantize_colors )
  {
    max_v_samp_factor = (unsigned int)cinfo->max_v_samp_factor;
    *(_DWORD *)(v2 + 32) = max_v_samp_factor;
    mem = cinfo->mem;
    if ( need_full_buffer )
    {
      request_virt_sarray = mem->request_virt_sarray;
      v6 = cinfo->output_width * cinfo->out_color_components;
      v7 = jround_up(cinfo->output_height, max_v_samp_factor);
      *(_QWORD *)(v2 + 16) = request_virt_sarray((j_common_ptr_0)cinfo, 1, 0, v6, v7, *(_DWORD *)(v2 + 32));
    }
    else
    {
      *(_QWORD *)(v2 + 24) = mem->alloc_sarray(
                               (j_common_ptr_0)cinfo,
                               1,
                               cinfo->output_width * cinfo->out_color_components,
                               max_v_samp_factor);
    }
  }
}


// Address: 0x213cc60 | Name: start_pass_dpost
void __fastcall start_pass_dpost(j_decompress_ptr cinfo, J_BUF_MODE pass_mode)
{
  jpeg_d_post_controller *post; // rbx
  jpeg_error_mgr *err; // rax
  void (*upsample)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION); // rax
  jpeg_error_mgr *v5; // rax
  jpeg_error_mgr *v6; // rax

  post = cinfo->post;
  if ( pass_mode == JBUF_SAVE_AND_PASS )
  {
    if ( !post[1].start_pass )
    {
      err = cinfo->err;
      err->msg_code = 3;
      err->error_exit((j_common_ptr)cinfo);
    }
    upsample = post_process_prepass;
    goto LABEL_15;
  }
  if ( pass_mode == JBUF_CRANK_DEST )
  {
    if ( !post[1].start_pass )
    {
      v5 = cinfo->err;
      v5->msg_code = 3;
      v5->error_exit((j_common_ptr)cinfo);
    }
    upsample = post_process_2pass;
    goto LABEL_15;
  }
  if ( pass_mode )
  {
    v6 = cinfo->err;
    v6->msg_code = 3;
    v6->error_exit((j_common_ptr)cinfo);
    goto LABEL_16;
  }
  if ( !cinfo->quantize_colors )
  {
    upsample = cinfo->upsample->upsample;
LABEL_15:
    post->post_process_data = upsample;
    goto LABEL_16;
  }
  post->post_process_data = post_process_1pass;
  if ( !post[1].post_process_data )
    post[1].post_process_data = (void (*)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION))cinfo->mem->access_virt_sarray(cinfo, post[1].start_pass, 0, LODWORD(post[2].start_pass), 1);
LABEL_16:
  *(void (**)(j_decompress_ptr, J_BUF_MODE))((char *)&post[2].start_pass + 4) = 0;
}


// Address: 0x213cd10 | Name: post_process_1pass
void __fastcall post_process_1pass(
        j_decompress_ptr cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION *in_row_group_ctr,
        __int64 in_row_groups_avail,
        JSAMPARRAY output_buf,
        JDIMENSION *out_row_ctr,
        JDIMENSION out_rows_avail)
{
  jpeg_d_post_controller *post; // r12
  JDIMENSION start_pass; // eax
  int v11[9]; // [rsp+14h] [rbp-24h] BYREF

  post = cinfo->post;
  start_pass = out_rows_avail - *out_row_ctr;
  if ( start_pass > LODWORD(post[2].start_pass) )
    start_pass = (JDIMENSION)post[2].start_pass;
  v11[0] = 0;
  cinfo->upsample->upsample(
    cinfo,
    input_buf,
    in_row_group_ctr,
    in_row_groups_avail,
    (JSAMPARRAY)post[1].post_process_data,
    (JDIMENSION *)v11,
    start_pass);
  cinfo->cquantize->color_quantize(cinfo, (JSAMPARRAY)post[1].post_process_data, &output_buf[*out_row_ctr], v11[0]);
  *out_row_ctr += v11[0];
}


// Address: 0x213cd90 | Name: post_process_prepass
void __fastcall post_process_prepass(
        jpeg_common_struct *cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION *in_row_group_ctr,
        JDIMENSION in_row_groups_avail,
        JSAMPARRAY output_buf,
        JDIMENSION *out_row_ctr)
{
  jpeg_d_post_controller *client_data; // r14
  void (**p_post_process_data)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION); // r15
  unsigned int post_process_data; // r13d
  JSAMPROW *v10; // r8
  JDIMENSION *v11; // r12
  JDIMENSION *v12; // r13
  JSAMPARRAY v13; // rax
  JDIMENSION v14; // eax
  int v15; // ebp
  void (**v16)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION); // [rsp+10h] [rbp-48h]

  client_data = (jpeg_d_post_controller *)cinfo[13].client_data;
  p_post_process_data = &client_data[2].post_process_data;
  post_process_data = (unsigned int)client_data[2].post_process_data;
  if ( post_process_data )
  {
    v16 = &client_data[1].post_process_data;
    v10 = (JSAMPROW *)client_data[1].post_process_data;
    v11 = (JDIMENSION *)&client_data[2];
  }
  else
  {
    v12 = in_row_group_ctr;
    v11 = (JDIMENSION *)&client_data[2];
    v13 = cinfo->mem->access_virt_sarray(
            cinfo,
            client_data[1].start_pass,
            HIDWORD(client_data[2].start_pass),
            LODWORD(client_data[2].start_pass),
            1);
    in_row_group_ctr = v12;
    v10 = v13;
    v16 = &client_data[1].post_process_data;
    client_data[1].post_process_data = (void (*)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION))v13;
    post_process_data = (unsigned int)client_data[2].post_process_data;
  }
  (*((void (__fastcall **)(jpeg_common_struct *, JSAMPIMAGE, JDIMENSION *, _QWORD, JSAMPROW *, _QWORD, JDIMENSION))cinfo[14].client_data
   + 1))(
    cinfo,
    input_buf,
    in_row_group_ctr,
    in_row_groups_avail,
    v10,
    &client_data[2].post_process_data,
    *v11);
  v14 = *(_DWORD *)p_post_process_data;
  v15 = *(_DWORD *)p_post_process_data - post_process_data;
  if ( *(_DWORD *)p_post_process_data > post_process_data )
  {
    ((void (__fastcall *)(jpeg_common_struct *, char *, _QWORD, _QWORD))cinfo[15].err->emit_message)(
      cinfo,
      (char *)*v16 + 8 * post_process_data,
      0,
      (unsigned int)v15);
    *out_row_ctr += v15;
    v14 = *(_DWORD *)p_post_process_data;
  }
  if ( v14 >= *v11 )
  {
    HIDWORD(client_data[2].start_pass) += *v11;
    LODWORD(client_data[2].post_process_data) = 0;
  }
}


// Address: 0x213ce90 | Name: post_process_2pass
void __fastcall post_process_2pass(
        jpeg_common_struct *cinfo,
        JSAMPIMAGE input_buf,
        JDIMENSION *in_row_group_ctr,
        JDIMENSION in_row_groups_avail,
        JSAMPARRAY output_buf,
        JDIMENSION *out_row_ctr,
        JDIMENSION out_rows_avail)
{
  jpeg_d_post_controller *client_data; // rbx
  int post_process_data; // ecx
  JSAMPARRAY v12; // rax
  __int64 v13; // rdi
  unsigned int v14; // r13d
  unsigned int v15; // ebp
  unsigned int v16; // ebp
  unsigned int start_pass; // eax

  client_data = (jpeg_d_post_controller *)cinfo[13].client_data;
  post_process_data = (int)client_data[2].post_process_data;
  if ( post_process_data )
  {
    v12 = (JSAMPARRAY)client_data[1].post_process_data;
  }
  else
  {
    v12 = cinfo->mem->access_virt_sarray(
            cinfo,
            client_data[1].start_pass,
            HIDWORD(client_data[2].start_pass),
            LODWORD(client_data[2].start_pass),
            0);
    client_data[1].post_process_data = (void (*)(j_decompress_ptr, JSAMPIMAGE, JDIMENSION *, JDIMENSION, JSAMPARRAY, JDIMENSION *, JDIMENSION))v12;
    post_process_data = (int)client_data[2].post_process_data;
  }
  v13 = *out_row_ctr;
  v14 = out_rows_avail - v13;
  if ( LODWORD(client_data[2].start_pass) - post_process_data <= out_rows_avail - (unsigned int)v13 )
    v14 = LODWORD(client_data[2].start_pass) - post_process_data;
  v15 = LODWORD(cinfo[3].err) - HIDWORD(client_data[2].start_pass);
  if ( v14 <= v15 )
    v15 = v14;
  ((void (__fastcall *)(jpeg_common_struct *, JSAMPROW *, JSAMPROW *, _QWORD))cinfo[15].err->emit_message)(
    cinfo,
    &v12[post_process_data],
    &output_buf[v13],
    v15);
  *out_row_ctr += v15;
  v16 = LODWORD(client_data[2].post_process_data) + v15;
  LODWORD(client_data[2].post_process_data) = v16;
  start_pass = (unsigned int)client_data[2].start_pass;
  if ( v16 >= start_pass )
  {
    HIDWORD(client_data[2].start_pass) += start_pass;
    LODWORD(client_data[2].post_process_data) = 0;
  }
}


