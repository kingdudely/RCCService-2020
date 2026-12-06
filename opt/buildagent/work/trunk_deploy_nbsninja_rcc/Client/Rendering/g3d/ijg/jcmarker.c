// Address: 0x212b1d0 | Name: jinit_marker_writer
void __fastcall jinit_marker_writer(j_compress_ptr cinfo)
{
  __int64 v1; // rax

  v1 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 64);
  cinfo->marker = (jpeg_marker_writer *)v1;
  *(__m128i *)v1 = _mm_unpacklo_epi64(
                     (__m128i)(unsigned __int64)write_file_header,
                     (__m128i)(unsigned __int64)write_frame_header);
  *(__m128i *)(v1 + 16) = _mm_unpacklo_epi64(
                            (__m128i)(unsigned __int64)write_scan_header,
                            (__m128i)(unsigned __int64)write_file_trailer);
  *(_QWORD *)(v1 + 32) = write_tables_only;
  *(_QWORD *)(v1 + 40) = write_marker_header;
  *(_QWORD *)(v1 + 48) = write_marker_byte;
  *(_DWORD *)(v1 + 56) = 0;
}


// Address: 0x212b260 | Name: write_file_header
void __fastcall write_file_header(j_compress_ptr cinfo)
{
  jpeg_destination_mgr *dest; // rax
  jpeg_marker_writer *marker; // r15
  jpeg_destination_mgr **p_dest; // r14
  JOCTET *v4; // rcx
  bool v5; // zf
  jpeg_error_mgr *err; // rax
  jpeg_destination_mgr *v7; // rax
  JOCTET *next_output_byte; // rcx
  jpeg_error_mgr *v9; // rax
  jpeg_destination_mgr *v10; // rax
  JOCTET *v11; // rcx
  jpeg_error_mgr *v12; // rax
  jpeg_destination_mgr *v13; // rax
  JOCTET *v14; // rcx
  jpeg_error_mgr *v15; // rax
  jpeg_destination_mgr *v16; // rax
  JOCTET *v17; // rcx
  jpeg_error_mgr *v18; // rax
  jpeg_destination_mgr *v19; // rax
  JOCTET *v20; // rcx
  jpeg_error_mgr *v21; // rax
  jpeg_destination_mgr *v22; // rax
  JOCTET *v23; // rcx
  jpeg_error_mgr *v24; // rax
  jpeg_destination_mgr *v25; // rax
  JOCTET *v26; // rcx
  jpeg_error_mgr *v27; // rax
  jpeg_destination_mgr *v28; // rax
  JOCTET *v29; // rcx
  jpeg_error_mgr *v30; // rax
  jpeg_destination_mgr *v31; // rax
  JOCTET *v32; // rcx
  jpeg_error_mgr *v33; // rax
  jpeg_destination_mgr *v34; // rax
  JOCTET *v35; // rcx
  jpeg_error_mgr *v36; // rax
  UINT8 JFIF_major_version; // cl
  jpeg_destination_mgr *v38; // rax
  UINT8 *v39; // rdx
  jpeg_error_mgr *v40; // rax
  UINT8 JFIF_minor_version; // cl
  jpeg_destination_mgr *v42; // rax
  UINT8 *v43; // rdx
  jpeg_error_mgr *v44; // rax
  UINT8 density_unit; // cl
  jpeg_destination_mgr *v46; // rax
  UINT8 *v47; // rdx
  jpeg_error_mgr *v48; // rax
  int v49; // ebx
  jpeg_destination_mgr *v50; // rax
  JOCTET *v51; // rcx
  jpeg_error_mgr *v52; // rax
  jpeg_destination_mgr *v53; // rax
  JOCTET *v54; // rcx
  jpeg_error_mgr *v55; // rax
  UINT16 Y_density; // bx
  jpeg_destination_mgr *v57; // rax
  JOCTET *v58; // rcx
  jpeg_error_mgr *v59; // rax
  jpeg_destination_mgr *v60; // rax
  JOCTET *v61; // rcx
  jpeg_error_mgr *v62; // rax
  jpeg_destination_mgr *v63; // rax
  JOCTET *v64; // rcx
  jpeg_error_mgr *v65; // rax
  jpeg_destination_mgr *v66; // rax
  JOCTET *v67; // rcx
  jpeg_destination_mgr *v68; // rax
  JOCTET *v69; // rcx
  jpeg_error_mgr *v70; // rax
  jpeg_destination_mgr *v71; // rax
  JOCTET *v72; // rcx
  jpeg_error_mgr *v73; // rax
  jpeg_destination_mgr *v74; // rax
  JOCTET *v75; // rcx
  jpeg_error_mgr *v76; // rax
  jpeg_destination_mgr *v77; // rax
  JOCTET *v78; // rcx
  jpeg_error_mgr *v79; // rax
  jpeg_destination_mgr *v80; // rax
  JOCTET *v81; // rcx
  jpeg_error_mgr *v82; // rax
  jpeg_destination_mgr *v83; // rax
  JOCTET *v84; // rcx
  jpeg_error_mgr *v85; // rax
  jpeg_destination_mgr *v86; // rax
  JOCTET *v87; // rcx
  jpeg_error_mgr *v88; // rax
  jpeg_destination_mgr *v89; // rax
  JOCTET *v90; // rcx
  jpeg_error_mgr *v91; // rax
  jpeg_destination_mgr *v92; // rax
  JOCTET *v93; // rcx
  jpeg_error_mgr *v94; // rax
  jpeg_destination_mgr *v95; // rax
  JOCTET *v96; // rcx
  jpeg_error_mgr *v97; // rax
  jpeg_destination_mgr *v98; // rax
  JOCTET *v99; // rcx
  jpeg_error_mgr *v100; // rax
  jpeg_destination_mgr *v101; // rax
  JOCTET *v102; // rcx
  jpeg_error_mgr *v103; // rax
  jpeg_destination_mgr *v104; // rax
  JOCTET *v105; // rcx
  jpeg_error_mgr *v106; // rax
  jpeg_destination_mgr *v107; // rax
  JOCTET *v108; // rcx
  jpeg_error_mgr *v109; // rax
  jpeg_destination_mgr *v110; // rax
  JOCTET *v111; // rcx
  jpeg_error_mgr *v112; // rax
  J_COLOR_SPACE jpeg_color_space; // eax
  jpeg_destination_mgr *v114; // rax
  JOCTET *v115; // rcx
  JOCTET *v116; // rcx
  JOCTET *v117; // rcx
  jpeg_error_mgr *v118; // rax
  jpeg_error_mgr *v119; // rax

  dest = cinfo->dest;
  marker = cinfo->marker;
  p_dest = &cinfo->dest;
  v4 = dest->next_output_byte++;
  *v4 = -1;
  v5 = dest->free_in_buffer-- == 1;
  if ( v5 && !dest->empty_output_buffer(cinfo) )
  {
    err = cinfo->err;
    err->msg_code = 25;
    err->error_exit((j_common_ptr)cinfo);
  }
  v7 = *p_dest;
  next_output_byte = (*p_dest)->next_output_byte;
  v7->next_output_byte = next_output_byte + 1;
  *next_output_byte = -40;
  v5 = v7->free_in_buffer-- == 1;
  if ( v5 && !v7->empty_output_buffer(cinfo) )
  {
    v9 = cinfo->err;
    v9->msg_code = 25;
    v9->error_exit((j_common_ptr)cinfo);
  }
  LODWORD(marker[1].write_file_header) = 0;
  if ( !cinfo->write_JFIF_header )
    goto LABEL_61;
  v10 = *p_dest;
  v11 = (*p_dest)->next_output_byte;
  v10->next_output_byte = v11 + 1;
  *v11 = -1;
  v5 = v10->free_in_buffer-- == 1;
  if ( v5 && !v10->empty_output_buffer(cinfo) )
  {
    v12 = cinfo->err;
    v12->msg_code = 25;
    v12->error_exit((j_common_ptr)cinfo);
  }
  v13 = *p_dest;
  v14 = (*p_dest)->next_output_byte;
  v13->next_output_byte = v14 + 1;
  *v14 = -32;
  v5 = v13->free_in_buffer-- == 1;
  if ( v5 && !v13->empty_output_buffer(cinfo) )
  {
    v15 = cinfo->err;
    v15->msg_code = 25;
    v15->error_exit((j_common_ptr)cinfo);
  }
  v16 = *p_dest;
  v17 = (*p_dest)->next_output_byte;
  v16->next_output_byte = v17 + 1;
  *v17 = 0;
  v5 = v16->free_in_buffer-- == 1;
  if ( v5 && !v16->empty_output_buffer(cinfo) )
  {
    v18 = cinfo->err;
    v18->msg_code = 25;
    v18->error_exit((j_common_ptr)cinfo);
  }
  v19 = *p_dest;
  v20 = (*p_dest)->next_output_byte;
  v19->next_output_byte = v20 + 1;
  *v20 = 16;
  v5 = v19->free_in_buffer-- == 1;
  if ( v5 && !v19->empty_output_buffer(cinfo) )
  {
    v21 = cinfo->err;
    v21->msg_code = 25;
    v21->error_exit((j_common_ptr)cinfo);
  }
  v22 = *p_dest;
  v23 = (*p_dest)->next_output_byte;
  v22->next_output_byte = v23 + 1;
  *v23 = 74;
  v5 = v22->free_in_buffer-- == 1;
  if ( v5 && !v22->empty_output_buffer(cinfo) )
  {
    v24 = cinfo->err;
    v24->msg_code = 25;
    v24->error_exit((j_common_ptr)cinfo);
  }
  v25 = *p_dest;
  v26 = (*p_dest)->next_output_byte;
  v25->next_output_byte = v26 + 1;
  *v26 = 70;
  v5 = v25->free_in_buffer-- == 1;
  if ( v5 && !v25->empty_output_buffer(cinfo) )
  {
    v27 = cinfo->err;
    v27->msg_code = 25;
    v27->error_exit((j_common_ptr)cinfo);
  }
  v28 = *p_dest;
  v29 = (*p_dest)->next_output_byte;
  v28->next_output_byte = v29 + 1;
  *v29 = 73;
  v5 = v28->free_in_buffer-- == 1;
  if ( v5 && !v28->empty_output_buffer(cinfo) )
  {
    v30 = cinfo->err;
    v30->msg_code = 25;
    v30->error_exit((j_common_ptr)cinfo);
  }
  v31 = *p_dest;
  v32 = (*p_dest)->next_output_byte;
  v31->next_output_byte = v32 + 1;
  *v32 = 70;
  v5 = v31->free_in_buffer-- == 1;
  if ( v5 && !v31->empty_output_buffer(cinfo) )
  {
    v33 = cinfo->err;
    v33->msg_code = 25;
    v33->error_exit((j_common_ptr)cinfo);
  }
  v34 = *p_dest;
  v35 = (*p_dest)->next_output_byte;
  v34->next_output_byte = v35 + 1;
  *v35 = 0;
  v5 = v34->free_in_buffer-- == 1;
  if ( v5 && !v34->empty_output_buffer(cinfo) )
  {
    v36 = cinfo->err;
    v36->msg_code = 25;
    v36->error_exit((j_common_ptr)cinfo);
  }
  JFIF_major_version = cinfo->JFIF_major_version;
  v38 = cinfo->dest;
  v39 = v38->next_output_byte++;
  *v39 = JFIF_major_version;
  v5 = v38->free_in_buffer-- == 1;
  if ( v5 && !v38->empty_output_buffer(cinfo) )
  {
    v40 = cinfo->err;
    v40->msg_code = 25;
    v40->error_exit((j_common_ptr)cinfo);
  }
  JFIF_minor_version = cinfo->JFIF_minor_version;
  v42 = cinfo->dest;
  v43 = v42->next_output_byte++;
  *v43 = JFIF_minor_version;
  v5 = v42->free_in_buffer-- == 1;
  if ( v5 && !v42->empty_output_buffer(cinfo) )
  {
    v44 = cinfo->err;
    v44->msg_code = 25;
    v44->error_exit((j_common_ptr)cinfo);
  }
  density_unit = cinfo->density_unit;
  v46 = cinfo->dest;
  v47 = v46->next_output_byte++;
  *v47 = density_unit;
  v5 = v46->free_in_buffer-- == 1;
  if ( v5 && !v46->empty_output_buffer(cinfo) )
  {
    v48 = cinfo->err;
    v48->msg_code = 25;
    v48->error_exit((j_common_ptr)cinfo);
  }
  v49 = *(_DWORD *)&cinfo->X_density;
  v50 = cinfo->dest;
  v51 = v50->next_output_byte++;
  *v51 = BYTE1(v49);
  v5 = v50->free_in_buffer-- == 1;
  if ( v5 && !v50->empty_output_buffer(cinfo) )
  {
    v52 = cinfo->err;
    v52->msg_code = 25;
    v52->error_exit((j_common_ptr)cinfo);
  }
  v53 = *p_dest;
  v54 = (*p_dest)->next_output_byte;
  v53->next_output_byte = v54 + 1;
  *v54 = v49;
  v5 = v53->free_in_buffer-- == 1;
  if ( v5 && !v53->empty_output_buffer(cinfo) )
  {
    v55 = cinfo->err;
    v55->msg_code = 25;
    v55->error_exit((j_common_ptr)cinfo);
  }
  Y_density = cinfo->Y_density;
  v57 = cinfo->dest;
  v58 = v57->next_output_byte++;
  *v58 = HIBYTE(Y_density);
  v5 = v57->free_in_buffer-- == 1;
  if ( v5 && !v57->empty_output_buffer(cinfo) )
  {
    v59 = cinfo->err;
    v59->msg_code = 25;
    v59->error_exit((j_common_ptr)cinfo);
  }
  v60 = *p_dest;
  v61 = (*p_dest)->next_output_byte;
  v60->next_output_byte = v61 + 1;
  *v61 = Y_density;
  v5 = v60->free_in_buffer-- == 1;
  if ( v5 && !v60->empty_output_buffer(cinfo) )
  {
    v62 = cinfo->err;
    v62->msg_code = 25;
    v62->error_exit((j_common_ptr)cinfo);
  }
  v63 = *p_dest;
  v64 = (*p_dest)->next_output_byte;
  v63->next_output_byte = v64 + 1;
  *v64 = 0;
  v5 = v63->free_in_buffer-- == 1;
  if ( v5 && !v63->empty_output_buffer(cinfo) )
  {
    v65 = cinfo->err;
    v65->msg_code = 25;
    v65->error_exit((j_common_ptr)cinfo);
  }
  v66 = *p_dest;
  v67 = (*p_dest)->next_output_byte;
  v66->next_output_byte = v67 + 1;
  *v67 = 0;
  v5 = v66->free_in_buffer-- == 1;
  if ( v5 && !v66->empty_output_buffer(cinfo) )
  {
    v119 = cinfo->err;
    v119->msg_code = 25;
    v119->error_exit((j_common_ptr)cinfo);
    if ( !cinfo->write_Adobe_marker )
      return;
  }
  else
  {
LABEL_61:
    if ( !cinfo->write_Adobe_marker )
      return;
  }
  v68 = *p_dest;
  v69 = (*p_dest)->next_output_byte;
  v68->next_output_byte = v69 + 1;
  *v69 = -1;
  v5 = v68->free_in_buffer-- == 1;
  if ( v5 && !v68->empty_output_buffer(cinfo) )
  {
    v70 = cinfo->err;
    v70->msg_code = 25;
    v70->error_exit((j_common_ptr)cinfo);
  }
  v71 = *p_dest;
  v72 = (*p_dest)->next_output_byte;
  v71->next_output_byte = v72 + 1;
  *v72 = -18;
  v5 = v71->free_in_buffer-- == 1;
  if ( v5 && !v71->empty_output_buffer(cinfo) )
  {
    v73 = cinfo->err;
    v73->msg_code = 25;
    v73->error_exit((j_common_ptr)cinfo);
  }
  v74 = *p_dest;
  v75 = (*p_dest)->next_output_byte;
  v74->next_output_byte = v75 + 1;
  *v75 = 0;
  v5 = v74->free_in_buffer-- == 1;
  if ( v5 && !v74->empty_output_buffer(cinfo) )
  {
    v76 = cinfo->err;
    v76->msg_code = 25;
    v76->error_exit((j_common_ptr)cinfo);
  }
  v77 = *p_dest;
  v78 = (*p_dest)->next_output_byte;
  v77->next_output_byte = v78 + 1;
  *v78 = 14;
  v5 = v77->free_in_buffer-- == 1;
  if ( v5 && !v77->empty_output_buffer(cinfo) )
  {
    v79 = cinfo->err;
    v79->msg_code = 25;
    v79->error_exit((j_common_ptr)cinfo);
  }
  v80 = *p_dest;
  v81 = (*p_dest)->next_output_byte;
  v80->next_output_byte = v81 + 1;
  *v81 = 65;
  v5 = v80->free_in_buffer-- == 1;
  if ( v5 && !v80->empty_output_buffer(cinfo) )
  {
    v82 = cinfo->err;
    v82->msg_code = 25;
    v82->error_exit((j_common_ptr)cinfo);
  }
  v83 = *p_dest;
  v84 = (*p_dest)->next_output_byte;
  v83->next_output_byte = v84 + 1;
  *v84 = 100;
  v5 = v83->free_in_buffer-- == 1;
  if ( v5 && !v83->empty_output_buffer(cinfo) )
  {
    v85 = cinfo->err;
    v85->msg_code = 25;
    v85->error_exit((j_common_ptr)cinfo);
  }
  v86 = *p_dest;
  v87 = (*p_dest)->next_output_byte;
  v86->next_output_byte = v87 + 1;
  *v87 = 111;
  v5 = v86->free_in_buffer-- == 1;
  if ( v5 && !v86->empty_output_buffer(cinfo) )
  {
    v88 = cinfo->err;
    v88->msg_code = 25;
    v88->error_exit((j_common_ptr)cinfo);
  }
  v89 = *p_dest;
  v90 = (*p_dest)->next_output_byte;
  v89->next_output_byte = v90 + 1;
  *v90 = 98;
  v5 = v89->free_in_buffer-- == 1;
  if ( v5 && !v89->empty_output_buffer(cinfo) )
  {
    v91 = cinfo->err;
    v91->msg_code = 25;
    v91->error_exit((j_common_ptr)cinfo);
  }
  v92 = *p_dest;
  v93 = (*p_dest)->next_output_byte;
  v92->next_output_byte = v93 + 1;
  *v93 = 101;
  v5 = v92->free_in_buffer-- == 1;
  if ( v5 && !v92->empty_output_buffer(cinfo) )
  {
    v94 = cinfo->err;
    v94->msg_code = 25;
    v94->error_exit((j_common_ptr)cinfo);
  }
  v95 = *p_dest;
  v96 = (*p_dest)->next_output_byte;
  v95->next_output_byte = v96 + 1;
  *v96 = 0;
  v5 = v95->free_in_buffer-- == 1;
  if ( v5 && !v95->empty_output_buffer(cinfo) )
  {
    v97 = cinfo->err;
    v97->msg_code = 25;
    v97->error_exit((j_common_ptr)cinfo);
  }
  v98 = *p_dest;
  v99 = (*p_dest)->next_output_byte;
  v98->next_output_byte = v99 + 1;
  *v99 = 100;
  v5 = v98->free_in_buffer-- == 1;
  if ( v5 && !v98->empty_output_buffer(cinfo) )
  {
    v100 = cinfo->err;
    v100->msg_code = 25;
    v100->error_exit((j_common_ptr)cinfo);
  }
  v101 = *p_dest;
  v102 = (*p_dest)->next_output_byte;
  v101->next_output_byte = v102 + 1;
  *v102 = 0;
  v5 = v101->free_in_buffer-- == 1;
  if ( v5 && !v101->empty_output_buffer(cinfo) )
  {
    v103 = cinfo->err;
    v103->msg_code = 25;
    v103->error_exit((j_common_ptr)cinfo);
  }
  v104 = *p_dest;
  v105 = (*p_dest)->next_output_byte;
  v104->next_output_byte = v105 + 1;
  *v105 = 0;
  v5 = v104->free_in_buffer-- == 1;
  if ( v5 && !v104->empty_output_buffer(cinfo) )
  {
    v106 = cinfo->err;
    v106->msg_code = 25;
    v106->error_exit((j_common_ptr)cinfo);
  }
  v107 = *p_dest;
  v108 = (*p_dest)->next_output_byte;
  v107->next_output_byte = v108 + 1;
  *v108 = 0;
  v5 = v107->free_in_buffer-- == 1;
  if ( v5 && !v107->empty_output_buffer(cinfo) )
  {
    v109 = cinfo->err;
    v109->msg_code = 25;
    v109->error_exit((j_common_ptr)cinfo);
  }
  v110 = *p_dest;
  v111 = (*p_dest)->next_output_byte;
  v110->next_output_byte = v111 + 1;
  *v111 = 0;
  v5 = v110->free_in_buffer-- == 1;
  if ( v5 && !v110->empty_output_buffer(cinfo) )
  {
    v112 = cinfo->err;
    v112->msg_code = 25;
    v112->error_exit((j_common_ptr)cinfo);
  }
  jpeg_color_space = cinfo->jpeg_color_space;
  if ( jpeg_color_space == JCS_YCCK )
  {
    v114 = *p_dest;
    v116 = (*p_dest)->next_output_byte;
    v114->next_output_byte = v116 + 1;
    *v116 = 2;
    v5 = v114->free_in_buffer-- == 1;
    if ( !v5 )
      return;
  }
  else if ( jpeg_color_space == JCS_YCbCr )
  {
    v114 = *p_dest;
    v115 = (*p_dest)->next_output_byte;
    v114->next_output_byte = v115 + 1;
    *v115 = 1;
    v5 = v114->free_in_buffer-- == 1;
    if ( !v5 )
      return;
  }
  else
  {
    v114 = *p_dest;
    v117 = (*p_dest)->next_output_byte;
    v114->next_output_byte = v117 + 1;
    *v117 = 0;
    v5 = v114->free_in_buffer-- == 1;
    if ( !v5 )
      return;
  }
  if ( !v114->empty_output_buffer(cinfo) )
  {
    v118 = cinfo->err;
    v118->msg_code = 25;
    v118->error_exit((j_common_ptr)cinfo);
  }
}


// Address: 0x212ba20 | Name: write_frame_header
void __fastcall write_frame_header(j_compress_ptr cinfo)
{
  int num_components; // eax
  int *p_quant_tbl_no; // rbx
  int v3; // r15d
  int i; // ebp
  boolean progressive_mode; // cl
  JPEG_MARKER v6; // esi
  jpeg_component_info *comp_info; // rcx
  int v8; // edx
  char v9; // al
  int v10; // esi
  jpeg_error_mgr *err; // rax
  boolean v12; // al

  num_components = cinfo->num_components;
  if ( num_components <= 0 )
  {
    v3 = 0;
  }
  else
  {
    p_quant_tbl_no = &cinfo->comp_info->quant_tbl_no;
    v3 = 0;
    for ( i = 0; i < num_components; ++i )
    {
      v3 += emit_dqt(cinfo, *p_quant_tbl_no);
      num_components = cinfo->num_components;
      p_quant_tbl_no += 24;
    }
  }
  progressive_mode = cinfo->progressive_mode;
  if ( !cinfo->arith_code )
  {
    if ( progressive_mode )
      goto LABEL_10;
    if ( cinfo->data_precision != 8 )
    {
LABEL_38:
      v6 = M_SOF1;
      goto LABEL_39;
    }
    if ( num_components <= 0 )
    {
      v9 = 1;
      if ( !v3 )
        goto LABEL_35;
      goto LABEL_31;
    }
    comp_info = cinfo->comp_info;
    v8 = num_components & 1;
    if ( num_components == 1 )
    {
      v9 = 1;
      if ( !v8 )
        goto LABEL_30;
    }
    else
    {
      v10 = v8 - num_components;
      v9 = 1;
      do
      {
        if ( comp_info->dc_tbl_no > 1 || comp_info->ac_tbl_no >= 2 )
          v9 = 0;
        if ( comp_info[1].dc_tbl_no > 1 || comp_info[1].ac_tbl_no >= 2 )
          v9 = 0;
        comp_info += 2;
        v10 += 2;
      }
      while ( v10 );
      if ( !v8 )
      {
LABEL_30:
        if ( !v3 )
          goto LABEL_35;
LABEL_31:
        if ( v9 )
        {
          err = cinfo->err;
          err->msg_code = 77;
          err->emit_message((j_common_ptr)cinfo, 0);
          v12 = cinfo->progressive_mode;
          if ( cinfo->arith_code )
          {
            if ( v12 )
              goto LABEL_8;
LABEL_34:
            v6 = M_SOF9;
            goto LABEL_39;
          }
          if ( v12 )
          {
LABEL_10:
            v6 = M_SOF2;
            goto LABEL_39;
          }
          goto LABEL_38;
        }
LABEL_35:
        if ( v9 )
        {
          v6 = M_SOF0;
          goto LABEL_39;
        }
        goto LABEL_38;
      }
    }
    if ( comp_info->dc_tbl_no > 1 || comp_info->ac_tbl_no >= 2 )
      v9 = 0;
    goto LABEL_30;
  }
  if ( !progressive_mode )
    goto LABEL_34;
LABEL_8:
  v6 = M_SOF10;
LABEL_39:
  emit_sof(cinfo, v6);
}


// Address: 0x212bb70 | Name: write_scan_header
void __fastcall write_scan_header(j_compress_ptr cinfo)
{
  jpeg_marker_writer *marker; // r14
  __int64 comps_in_scan; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbp
  jpeg_component_info *v7; // rbx
  int dc_tbl_no; // esi
  boolean v9; // dl
  char v10; // r13
  char v11; // bl
  char v12; // si
  char v13; // bp
  char v14; // di
  __int16 v15; // ax
  __int16 v16; // r15
  __int16 v17; // r11
  __int16 v18; // r10
  __int16 v19; // r9
  __int16 v20; // r8
  __int16 v21; // r14
  __int16 v22; // dx
  __int16 v23; // cx
  __int64 v24; // rcx
  jpeg_component_info *v25; // rsi
  jpeg_component_info *v26; // rsi
  jpeg_component_info *v27; // rax
  __int16 v28; // bp
  jpeg_destination_mgr *dest; // rax
  JOCTET *v30; // rcx
  bool v31; // zf
  jpeg_error_mgr *err; // rax
  __int16 v33; // bp
  jpeg_destination_mgr *v34; // rax
  JOCTET *v35; // rcx
  jpeg_error_mgr *v36; // rax
  __int16 v37; // bx
  jpeg_destination_mgr *v38; // rax
  JOCTET *v39; // rcx
  jpeg_error_mgr *v40; // rax
  jpeg_destination_mgr *v41; // rax
  JOCTET *v42; // rcx
  jpeg_error_mgr *v43; // rax
  __int64 v44; // rbp
  jpeg_destination_mgr *v45; // rax
  JOCTET *v46; // rcx
  jpeg_error_mgr *v47; // rax
  JOCTET v48; // cl
  jpeg_destination_mgr *v49; // rax
  JOCTET *v50; // rdx
  jpeg_destination_mgr *v51; // rax
  JOCTET *v52; // rdx
  jpeg_error_mgr *v53; // rax
  UINT8 v54; // cl
  jpeg_destination_mgr *v55; // rax
  UINT8 *v56; // rdx
  jpeg_error_mgr *v57; // rax
  jpeg_error_mgr *v58; // rax
  jpeg_destination_mgr *v59; // rax
  JOCTET *v60; // rcx
  jpeg_error_mgr *v61; // rax
  jpeg_destination_mgr *v62; // rax
  JOCTET *v63; // rcx
  jpeg_error_mgr *v64; // rax
  jpeg_destination_mgr *v65; // rax
  JOCTET *v66; // rcx
  jpeg_error_mgr *v67; // rax
  jpeg_destination_mgr *v68; // rax
  JOCTET *v69; // rcx
  jpeg_error_mgr *v70; // rax
  unsigned int restart_interval; // ebx
  jpeg_destination_mgr *v72; // rax
  JOCTET *v73; // rcx
  jpeg_error_mgr *v74; // rax
  jpeg_destination_mgr *v75; // rax
  JOCTET *v76; // rcx
  jpeg_error_mgr *v77; // rax
  jpeg_destination_mgr *v78; // rax
  JOCTET *v79; // rcx
  jpeg_error_mgr *v80; // rax
  jpeg_destination_mgr *v81; // rax
  JOCTET *v82; // rcx
  jpeg_error_mgr *v83; // rax
  int v84; // ebx
  jpeg_destination_mgr *v85; // rax
  JOCTET *v86; // rcx
  jpeg_error_mgr *v87; // rax
  jpeg_destination_mgr *v88; // rax
  JOCTET *v89; // rcx
  jpeg_error_mgr *v90; // rax
  JOCTET v91; // cl
  jpeg_destination_mgr *v92; // rax
  JOCTET *v93; // rdx
  jpeg_error_mgr *v94; // rax
  __int64 i; // rbp
  jpeg_component_info *v96; // rbx
  JOCTET component_id; // cl
  jpeg_destination_mgr *v98; // rax
  JOCTET *v99; // rdx
  jpeg_error_mgr *v100; // rax
  int v101; // edx
  int ac_tbl_no; // eax
  char v103; // cl
  JOCTET v104; // cl
  jpeg_destination_mgr *v105; // rax
  JOCTET *v106; // rdx
  jpeg_error_mgr *v107; // rax
  JOCTET Ss; // cl
  jpeg_destination_mgr *v109; // rax
  JOCTET *v110; // rdx
  jpeg_error_mgr *v111; // rax
  JOCTET Se; // cl
  jpeg_destination_mgr *v113; // rax
  JOCTET *v114; // rdx
  jpeg_error_mgr *v115; // rax
  int v116; // ecx
  jpeg_destination_mgr *v117; // rax
  JOCTET *v118; // rdx
  jpeg_error_mgr *v119; // rax
  __int16 v120; // [rsp+Ch] [rbp-ACh]
  __int16 v121; // [rsp+10h] [rbp-A8h]
  __int16 v122; // [rsp+14h] [rbp-A4h]
  __int16 v123; // [rsp+18h] [rbp-A0h]
  __int16 v124; // [rsp+1Ch] [rbp-9Ch]
  __int16 v125; // [rsp+20h] [rbp-98h]
  __int16 v126; // [rsp+24h] [rbp-94h]
  __int16 v127; // [rsp+28h] [rbp-90h]
  __int16 v128; // [rsp+2Ch] [rbp-8Ch]
  __int16 v129; // [rsp+30h] [rbp-88h]
  __int16 v130; // [rsp+34h] [rbp-84h]
  __int16 v131; // [rsp+38h] [rbp-80h]
  __int16 v132; // [rsp+3Ch] [rbp-7Ch]
  __int16 v133; // [rsp+40h] [rbp-78h]
  __int16 v134; // [rsp+44h] [rbp-74h]
  __int16 v135; // [rsp+48h] [rbp-70h]
  __int16 v136; // [rsp+4Ch] [rbp-6Ch]
  char v137; // [rsp+50h] [rbp-68h]
  jpeg_marker_writer *v138; // [rsp+58h] [rbp-60h]
  __int128 v139; // [rsp+60h] [rbp-58h]
  __int128 v140; // [rsp+70h] [rbp-48h]
  unsigned __int64 v141; // [rsp+80h] [rbp-38h]

  v141 = __readfsqword(0x28u);
  marker = cinfo->marker;
  if ( cinfo->arith_code )
  {
    v139 = 0;
    v140 = 0;
    comps_in_scan = cinfo->comps_in_scan;
    v138 = marker;
    if ( comps_in_scan <= 0 )
    {
      v137 = 0;
      v10 = 0;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v22 = 0;
      v120 = 0;
      v121 = 0;
      v122 = 0;
      v123 = 0;
      v124 = 0;
      v125 = 0;
      v126 = 0;
      v127 = 0;
      v128 = 0;
      v129 = 0;
      v130 = 0;
      v131 = 0;
      v132 = 0;
      v133 = 0;
      v134 = 0;
      v135 = 0;
      v136 = 0;
      v23 = 0;
      goto LABEL_22;
    }
    v4 = comps_in_scan & 1;
    if ( (_DWORD)comps_in_scan == 1 )
    {
      v5 = 0;
    }
    else
    {
      v24 = comps_in_scan - v4;
      v5 = 0;
      do
      {
        v25 = cinfo->cur_comp_info[v5];
        *((_BYTE *)&v140 + v25->dc_tbl_no) = 1;
        *((_BYTE *)&v139 + v25->ac_tbl_no) = 1;
        v26 = cinfo->cur_comp_info[v5 + 1];
        *((_BYTE *)&v140 + v26->dc_tbl_no) = 1;
        *((_BYTE *)&v139 + v26->ac_tbl_no) = 1;
        v5 += 2;
      }
      while ( v24 != v5 );
      if ( !v4 )
        goto LABEL_21;
    }
    v27 = cinfo->cur_comp_info[v5];
    *((_BYTE *)&v140 + v27->dc_tbl_no) = 1;
    *((_BYTE *)&v139 + v27->ac_tbl_no) = 1;
LABEL_21:
    v136 = (char)v139;
    v135 = SBYTE1(v140);
    v134 = SBYTE1(v139);
    v133 = SBYTE2(v140);
    v132 = SBYTE2(v139);
    v131 = SBYTE3(v140);
    v130 = SBYTE3(v139);
    v129 = SBYTE4(v140);
    v128 = SBYTE4(v139);
    v127 = SBYTE5(v140);
    v126 = SBYTE5(v139);
    v125 = SBYTE6(v140);
    v124 = SBYTE6(v139);
    v123 = SBYTE7(v140);
    v122 = SBYTE7(v139);
    v121 = SBYTE8(v140);
    v120 = SBYTE8(v139);
    v22 = SBYTE9(v140);
    v21 = SBYTE9(v139);
    v20 = SBYTE10(v140);
    v19 = SBYTE10(v139);
    v18 = SBYTE11(v140);
    v17 = SBYTE11(v139);
    v16 = SBYTE12(v140);
    v15 = SBYTE12(v139);
    v13 = BYTE13(v139);
    v10 = HIBYTE(v140);
    v137 = HIBYTE(v139);
    v11 = BYTE14(v139);
    v12 = BYTE14(v140);
    v14 = BYTE13(v140);
    v23 = (char)v140;
LABEL_22:
    v28 = v23
        + v136
        + v135
        + v134
        + v133
        + v132
        + v131
        + v130
        + v129
        + v128
        + v127
        + v126
        + v125
        + v124
        + v123
        + v122
        + v121
        + v120
        + v22
        + v21
        + v20
        + v19
        + v18
        + v17
        + v16
        + v15
        + v14
        + v13
        + v12
        + v11
        + v10;
    dest = cinfo->dest;
    v30 = dest->next_output_byte++;
    *v30 = -1;
    v31 = dest->free_in_buffer-- == 1;
    if ( v31 && !dest->empty_output_buffer(cinfo) )
    {
      err = cinfo->err;
      err->msg_code = 25;
      err->error_exit((j_common_ptr)cinfo);
    }
    v33 = v137 + v28;
    v34 = cinfo->dest;
    v35 = v34->next_output_byte++;
    *v35 = -52;
    v31 = v34->free_in_buffer-- == 1;
    marker = v138;
    if ( v31 && !v34->empty_output_buffer(cinfo) )
    {
      v36 = cinfo->err;
      v36->msg_code = 25;
      v36->error_exit((j_common_ptr)cinfo);
    }
    v37 = 2 * v33 + 2;
    v38 = cinfo->dest;
    v39 = v38->next_output_byte++;
    *v39 = HIBYTE(v37);
    v31 = v38->free_in_buffer-- == 1;
    if ( v31 && !v38->empty_output_buffer(cinfo) )
    {
      v40 = cinfo->err;
      v40->msg_code = 25;
      v40->error_exit((j_common_ptr)cinfo);
    }
    v41 = cinfo->dest;
    v42 = v41->next_output_byte++;
    *v42 = v37;
    v31 = v41->free_in_buffer-- == 1;
    if ( v31 && !v41->empty_output_buffer(cinfo) )
    {
      v43 = cinfo->err;
      v43->msg_code = 25;
      v43->error_exit((j_common_ptr)cinfo);
    }
    v44 = 0;
    while ( 1 )
    {
      if ( !*((_BYTE *)&v140 + v44) )
        goto LABEL_113;
      v45 = cinfo->dest;
      v46 = v45->next_output_byte++;
      *v46 = v44;
      v31 = v45->free_in_buffer-- == 1;
      if ( v31 && !v45->empty_output_buffer(cinfo) )
      {
        v47 = cinfo->err;
        v47->msg_code = 25;
        v47->error_exit((j_common_ptr)cinfo);
      }
      v48 = cinfo->arith_dc_L[v44] + 16 * cinfo->arith_dc_U[v44];
      v49 = cinfo->dest;
      v50 = v49->next_output_byte++;
      *v50 = v48;
      v31 = v49->free_in_buffer-- == 1;
      if ( v31 && !v49->empty_output_buffer(cinfo) )
      {
        v58 = cinfo->err;
        v58->msg_code = 25;
        v58->error_exit((j_common_ptr)cinfo);
        if ( *((_BYTE *)&v139 + v44) )
        {
LABEL_42:
          v51 = cinfo->dest;
          v52 = v51->next_output_byte++;
          *v52 = v44 + 16;
          v31 = v51->free_in_buffer-- == 1;
          if ( v31 && !v51->empty_output_buffer(cinfo) )
          {
            v53 = cinfo->err;
            v53->msg_code = 25;
            v53->error_exit((j_common_ptr)cinfo);
          }
          v54 = cinfo->arith_ac_K[v44];
          v55 = cinfo->dest;
          v56 = v55->next_output_byte++;
          *v56 = v54;
          v31 = v55->free_in_buffer-- == 1;
          if ( v31 && !v55->empty_output_buffer(cinfo) )
          {
            v57 = cinfo->err;
            v57->msg_code = 25;
            v57->error_exit((j_common_ptr)cinfo);
          }
        }
      }
      else
      {
LABEL_113:
        if ( *((_BYTE *)&v139 + v44) )
          goto LABEL_42;
      }
      if ( ++v44 == 16 )
        goto LABEL_50;
    }
  }
  if ( cinfo->comps_in_scan > 0 )
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = cinfo->cur_comp_info[v6];
      if ( !cinfo->progressive_mode )
        break;
      if ( cinfo->Ss )
        goto LABEL_12;
      if ( !cinfo->Ah )
      {
        dc_tbl_no = v7->dc_tbl_no;
        v9 = 0;
        goto LABEL_13;
      }
LABEL_14:
      if ( ++v6 >= cinfo->comps_in_scan )
        goto LABEL_50;
    }
    emit_dht(cinfo, v7->dc_tbl_no, 0);
LABEL_12:
    dc_tbl_no = v7->ac_tbl_no;
    v9 = 1;
LABEL_13:
    emit_dht(cinfo, dc_tbl_no, v9);
    goto LABEL_14;
  }
LABEL_50:
  if ( cinfo->restart_interval != LODWORD(marker[1].write_file_header) )
  {
    v59 = cinfo->dest;
    v60 = v59->next_output_byte++;
    *v60 = -1;
    v31 = v59->free_in_buffer-- == 1;
    if ( v31 && !v59->empty_output_buffer(cinfo) )
    {
      v61 = cinfo->err;
      v61->msg_code = 25;
      v61->error_exit((j_common_ptr)cinfo);
    }
    v62 = cinfo->dest;
    v63 = v62->next_output_byte++;
    *v63 = -35;
    v31 = v62->free_in_buffer-- == 1;
    if ( v31 && !v62->empty_output_buffer(cinfo) )
    {
      v64 = cinfo->err;
      v64->msg_code = 25;
      v64->error_exit((j_common_ptr)cinfo);
    }
    v65 = cinfo->dest;
    v66 = v65->next_output_byte++;
    *v66 = 0;
    v31 = v65->free_in_buffer-- == 1;
    if ( v31 && !v65->empty_output_buffer(cinfo) )
    {
      v67 = cinfo->err;
      v67->msg_code = 25;
      v67->error_exit((j_common_ptr)cinfo);
    }
    v68 = cinfo->dest;
    v69 = v68->next_output_byte++;
    *v69 = 4;
    v31 = v68->free_in_buffer-- == 1;
    if ( v31 && !v68->empty_output_buffer(cinfo) )
    {
      v70 = cinfo->err;
      v70->msg_code = 25;
      v70->error_exit((j_common_ptr)cinfo);
    }
    restart_interval = cinfo->restart_interval;
    v72 = cinfo->dest;
    v73 = v72->next_output_byte++;
    *v73 = BYTE1(restart_interval);
    v31 = v72->free_in_buffer-- == 1;
    if ( v31 && !v72->empty_output_buffer(cinfo) )
    {
      v74 = cinfo->err;
      v74->msg_code = 25;
      v74->error_exit((j_common_ptr)cinfo);
    }
    v75 = cinfo->dest;
    v76 = v75->next_output_byte++;
    *v76 = restart_interval;
    v31 = v75->free_in_buffer-- == 1;
    if ( v31 && !v75->empty_output_buffer(cinfo) )
    {
      v77 = cinfo->err;
      v77->msg_code = 25;
      v77->error_exit((j_common_ptr)cinfo);
    }
    LODWORD(marker[1].write_file_header) = cinfo->restart_interval;
  }
  v78 = cinfo->dest;
  v79 = v78->next_output_byte++;
  *v79 = -1;
  v31 = v78->free_in_buffer-- == 1;
  if ( v31 && !v78->empty_output_buffer(cinfo) )
  {
    v80 = cinfo->err;
    v80->msg_code = 25;
    v80->error_exit((j_common_ptr)cinfo);
  }
  v81 = cinfo->dest;
  v82 = v81->next_output_byte++;
  *v82 = -38;
  v31 = v81->free_in_buffer-- == 1;
  if ( v31 && !v81->empty_output_buffer(cinfo) )
  {
    v83 = cinfo->err;
    v83->msg_code = 25;
    v83->error_exit((j_common_ptr)cinfo);
  }
  v84 = 2 * cinfo->comps_in_scan + 6;
  v85 = cinfo->dest;
  v86 = v85->next_output_byte++;
  *v86 = BYTE1(v84);
  v31 = v85->free_in_buffer-- == 1;
  if ( v31 && !v85->empty_output_buffer(cinfo) )
  {
    v87 = cinfo->err;
    v87->msg_code = 25;
    v87->error_exit((j_common_ptr)cinfo);
  }
  v88 = cinfo->dest;
  v89 = v88->next_output_byte++;
  *v89 = v84;
  v31 = v88->free_in_buffer-- == 1;
  if ( v31 && !v88->empty_output_buffer(cinfo) )
  {
    v90 = cinfo->err;
    v90->msg_code = 25;
    v90->error_exit((j_common_ptr)cinfo);
  }
  v91 = cinfo->comps_in_scan;
  v92 = cinfo->dest;
  v93 = v92->next_output_byte++;
  *v93 = v91;
  v31 = v92->free_in_buffer-- == 1;
  if ( v31 && !v92->empty_output_buffer(cinfo) )
  {
    v94 = cinfo->err;
    v94->msg_code = 25;
    v94->error_exit((j_common_ptr)cinfo);
  }
  if ( cinfo->comps_in_scan > 0 )
  {
    for ( i = 0; i < cinfo->comps_in_scan; ++i )
    {
      v96 = cinfo->cur_comp_info[i];
      component_id = v96->component_id;
      v98 = cinfo->dest;
      v99 = v98->next_output_byte++;
      *v99 = component_id;
      v31 = v98->free_in_buffer-- == 1;
      if ( v31 && !v98->empty_output_buffer(cinfo) )
      {
        v100 = cinfo->err;
        v100->msg_code = 25;
        v100->error_exit((j_common_ptr)cinfo);
      }
      v101 = v96->dc_tbl_no;
      ac_tbl_no = v96->ac_tbl_no;
      if ( cinfo->progressive_mode )
      {
        v103 = 0;
        if ( cinfo->Ss )
          goto LABEL_98;
        if ( cinfo->Ah )
        {
          LOBYTE(ac_tbl_no) = 0;
          if ( !cinfo->arith_code )
            LOBYTE(v101) = 0;
        }
        else
        {
          LOBYTE(ac_tbl_no) = 0;
        }
      }
      v103 = v101;
LABEL_98:
      v104 = ac_tbl_no + 16 * v103;
      v105 = cinfo->dest;
      v106 = v105->next_output_byte++;
      *v106 = v104;
      v31 = v105->free_in_buffer-- == 1;
      if ( v31 && !v105->empty_output_buffer(cinfo) )
      {
        v107 = cinfo->err;
        v107->msg_code = 25;
        v107->error_exit((j_common_ptr)cinfo);
      }
    }
  }
  Ss = cinfo->Ss;
  v109 = cinfo->dest;
  v110 = v109->next_output_byte++;
  *v110 = Ss;
  v31 = v109->free_in_buffer-- == 1;
  if ( v31 && !v109->empty_output_buffer(cinfo) )
  {
    v111 = cinfo->err;
    v111->msg_code = 25;
    v111->error_exit((j_common_ptr)cinfo);
  }
  Se = cinfo->Se;
  v113 = cinfo->dest;
  v114 = v113->next_output_byte++;
  *v114 = Se;
  v31 = v113->free_in_buffer-- == 1;
  if ( v31 && !v113->empty_output_buffer(cinfo) )
  {
    v115 = cinfo->err;
    v115->msg_code = 25;
    v115->error_exit((j_common_ptr)cinfo);
  }
  v116 = cinfo->Al + 16 * cinfo->Ah;
  v117 = cinfo->dest;
  v118 = v117->next_output_byte++;
  *v118 = v116;
  v31 = v117->free_in_buffer-- == 1;
  if ( v31 && !v117->empty_output_buffer(cinfo) )
  {
    v119 = cinfo->err;
    v119->msg_code = 25;
    v119->error_exit((j_common_ptr)cinfo);
  }
}


// Address: 0x212c540 | Name: write_file_trailer
void __fastcall write_file_trailer(j_compress_ptr cinfo)
{
  jpeg_destination_mgr *dest; // rax
  JOCTET *v2; // rcx
  bool v3; // zf
  jpeg_error_mgr *err; // rax
  jpeg_destination_mgr *v5; // rax
  JOCTET *v6; // rcx
  jpeg_error_mgr *v7; // rax

  dest = cinfo->dest;
  v2 = dest->next_output_byte++;
  *v2 = -1;
  v3 = dest->free_in_buffer-- == 1;
  if ( v3 && !dest->empty_output_buffer(cinfo) )
  {
    err = cinfo->err;
    err->msg_code = 25;
    err->error_exit((j_common_ptr)cinfo);
  }
  v5 = cinfo->dest;
  v6 = v5->next_output_byte++;
  *v6 = -39;
  v3 = v5->free_in_buffer-- == 1;
  if ( v3 && !v5->empty_output_buffer(cinfo) )
  {
    v7 = cinfo->err;
    v7->msg_code = 25;
    v7->error_exit((j_common_ptr)cinfo);
  }
}


// Address: 0x212c5b0 | Name: write_tables_only
void __fastcall write_tables_only(j_compress_ptr cinfo)
{
  jpeg_destination_mgr *dest; // rax
  JOCTET *v2; // rcx
  bool v3; // zf
  jpeg_error_mgr *err; // rax
  jpeg_destination_mgr *v5; // rax
  JOCTET *v6; // rcx
  jpeg_error_mgr *v7; // rax
  jpeg_destination_mgr *v8; // rax
  JOCTET *v9; // rcx
  jpeg_error_mgr *v10; // rax
  jpeg_destination_mgr *v11; // rax
  JOCTET *v12; // rcx
  jpeg_error_mgr *v13; // rax

  dest = cinfo->dest;
  v2 = dest->next_output_byte++;
  *v2 = -1;
  v3 = dest->free_in_buffer-- == 1;
  if ( v3 && !dest->empty_output_buffer(cinfo) )
  {
    err = cinfo->err;
    err->msg_code = 25;
    err->error_exit((j_common_ptr)cinfo);
  }
  v5 = cinfo->dest;
  v6 = v5->next_output_byte++;
  *v6 = -40;
  v3 = v5->free_in_buffer-- == 1;
  if ( v3 && !v5->empty_output_buffer(cinfo) )
  {
    v7 = cinfo->err;
    v7->msg_code = 25;
    v7->error_exit((j_common_ptr)cinfo);
  }
  if ( cinfo->quant_tbl_ptrs[0] )
    emit_dqt(cinfo, 0);
  if ( cinfo->quant_tbl_ptrs[1] )
    emit_dqt(cinfo, 1);
  if ( cinfo->quant_tbl_ptrs[2] )
    emit_dqt(cinfo, 2);
  if ( cinfo->quant_tbl_ptrs[3] )
    emit_dqt(cinfo, 3);
  if ( !cinfo->arith_code )
  {
    if ( cinfo->dc_huff_tbl_ptrs[0] )
      emit_dht(cinfo, 0, 0);
    if ( cinfo->ac_huff_tbl_ptrs[0] )
      emit_dht(cinfo, 0, 1u);
    if ( cinfo->dc_huff_tbl_ptrs[1] )
      emit_dht(cinfo, 1, 0);
    if ( cinfo->ac_huff_tbl_ptrs[1] )
      emit_dht(cinfo, 1, 1u);
    if ( cinfo->dc_huff_tbl_ptrs[2] )
      emit_dht(cinfo, 2, 0);
    if ( cinfo->ac_huff_tbl_ptrs[2] )
      emit_dht(cinfo, 2, 1u);
    if ( cinfo->dc_huff_tbl_ptrs[3] )
      emit_dht(cinfo, 3, 0);
    if ( cinfo->ac_huff_tbl_ptrs[3] )
      emit_dht(cinfo, 3, 1u);
  }
  v8 = cinfo->dest;
  v9 = v8->next_output_byte++;
  *v9 = -1;
  v3 = v8->free_in_buffer-- == 1;
  if ( v3 && !v8->empty_output_buffer(cinfo) )
  {
    v10 = cinfo->err;
    v10->msg_code = 25;
    v10->error_exit((j_common_ptr)cinfo);
  }
  v11 = cinfo->dest;
  v12 = v11->next_output_byte++;
  *v12 = -39;
  v3 = v11->free_in_buffer-- == 1;
  if ( v3 && !v11->empty_output_buffer(cinfo) )
  {
    v13 = cinfo->err;
    v13->msg_code = 25;
    v13->error_exit((j_common_ptr)cinfo);
  }
}


// Address: 0x212c7b0 | Name: write_marker_header
void __fastcall write_marker_header(j_compress_ptr cinfo, int marker, unsigned int datalen)
{
  __int16 v3; // r14
  jpeg_error_mgr *err; // rax
  jpeg_destination_mgr *dest; // rax
  JOCTET *v6; // rcx
  bool v7; // zf
  jpeg_error_mgr *v8; // rax
  jpeg_destination_mgr *v9; // rax
  JOCTET *v10; // rcx
  jpeg_error_mgr *v11; // rax
  __int16 v12; // bx
  jpeg_destination_mgr *v13; // rax
  JOCTET *v14; // rcx
  JOCTET v15; // r14
  jpeg_error_mgr *v16; // rax
  jpeg_destination_mgr *v17; // rax
  JOCTET *v18; // rcx
  jpeg_error_mgr *v19; // rax

  v3 = datalen;
  if ( datalen >= 0xFFFE )
  {
    err = cinfo->err;
    err->msg_code = 12;
    err->error_exit((j_common_ptr)cinfo);
  }
  dest = cinfo->dest;
  v6 = dest->next_output_byte++;
  *v6 = -1;
  v7 = dest->free_in_buffer-- == 1;
  if ( v7 && !dest->empty_output_buffer(cinfo) )
  {
    v8 = cinfo->err;
    v8->msg_code = 25;
    v8->error_exit((j_common_ptr)cinfo);
  }
  v9 = cinfo->dest;
  v10 = v9->next_output_byte++;
  *v10 = marker;
  v7 = v9->free_in_buffer-- == 1;
  if ( v7 && !v9->empty_output_buffer(cinfo) )
  {
    v11 = cinfo->err;
    v11->msg_code = 25;
    v11->error_exit((j_common_ptr)cinfo);
  }
  v12 = v3 + 2;
  v13 = cinfo->dest;
  v14 = v13->next_output_byte++;
  v15 = v3 + 2;
  *v14 = HIBYTE(v12);
  v7 = v13->free_in_buffer-- == 1;
  if ( v7 && !v13->empty_output_buffer(cinfo) )
  {
    v16 = cinfo->err;
    v16->msg_code = 25;
    v16->error_exit((j_common_ptr)cinfo);
  }
  v17 = cinfo->dest;
  v18 = v17->next_output_byte++;
  *v18 = v15;
  v7 = v17->free_in_buffer-- == 1;
  if ( v7 && !v17->empty_output_buffer(cinfo) )
  {
    v19 = cinfo->err;
    v19->msg_code = 25;
    v19->error_exit((j_common_ptr)cinfo);
  }
}


// Address: 0x212c8b0 | Name: write_marker_byte
void __fastcall write_marker_byte(j_compress_ptr cinfo, int val)
{
  jpeg_destination_mgr *dest; // rax
  JOCTET *v3; // rcx
  jpeg_error_mgr *err; // rax

  dest = cinfo->dest;
  v3 = dest->next_output_byte++;
  *v3 = val;
  if ( dest->free_in_buffer-- == 1 && !((unsigned __int8 (*)(void))dest->empty_output_buffer)() )
  {
    err = cinfo->err;
    err->msg_code = 25;
    err->error_exit((j_common_ptr)cinfo);
  }
}


// Address: 0x212c8f0 | Name: emit_dqt
int __fastcall emit_dqt(j_compress_ptr cinfo, int index)
{
  JQUANT_TBL *v2; // r12
  jpeg_error_mgr *err; // rax
  __int64 v4; // rax
  int v5; // ebp
  jpeg_destination_mgr *dest; // rax
  JOCTET *v7; // rcx
  bool v8; // zf
  jpeg_error_mgr *v9; // rax
  jpeg_destination_mgr *v10; // rax
  JOCTET *v11; // rcx
  jpeg_error_mgr *v12; // rax
  char v13; // bl
  jpeg_destination_mgr *v14; // rax
  JOCTET *v15; // rcx
  jpeg_error_mgr *v16; // rax
  jpeg_destination_mgr *v17; // rax
  char *v18; // rcx
  jpeg_error_mgr *v19; // rax
  jpeg_destination_mgr *v20; // rax
  JOCTET *v21; // rdx
  jpeg_error_mgr *v22; // rax
  __int64 i; // rbx
  UINT16 v24; // r13
  jpeg_destination_mgr *v25; // rax
  JOCTET *v26; // rcx
  jpeg_error_mgr *v27; // rax
  jpeg_destination_mgr *v28; // rax
  JOCTET *v29; // rcx
  jpeg_error_mgr *v30; // rax

  v2 = cinfo->quant_tbl_ptrs[index];
  if ( !v2 )
  {
    err = cinfo->err;
    err->msg_code = 54;
    err->msg_parm.i[0] = index;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  v4 = 0;
  v5 = 0;
  do
  {
    if ( (unsigned __int16)(v2->quantval[v4] | v2->quantval[v4 + 1] | v2->quantval[v4 + 2] | v2->quantval[v4 + 3]) >= 0x100u )
      v5 = 1;
    v4 += 4;
  }
  while ( v4 != 64 );
  if ( !v2->sent_table )
  {
    dest = cinfo->dest;
    v7 = dest->next_output_byte++;
    *v7 = -1;
    v8 = dest->free_in_buffer-- == 1;
    if ( v8 && !dest->empty_output_buffer(cinfo) )
    {
      v9 = cinfo->err;
      v9->msg_code = 25;
      v9->error_exit((j_common_ptr)cinfo);
    }
    v10 = cinfo->dest;
    v11 = v10->next_output_byte++;
    *v11 = -37;
    v8 = v10->free_in_buffer-- == 1;
    if ( v8 && !v10->empty_output_buffer(cinfo) )
    {
      v12 = cinfo->err;
      v12->msg_code = 25;
      v12->error_exit((j_common_ptr)cinfo);
    }
    v13 = -125;
    if ( !v5 )
      v13 = 67;
    v14 = cinfo->dest;
    v15 = v14->next_output_byte++;
    *v15 = 0;
    v8 = v14->free_in_buffer-- == 1;
    if ( v8 && !v14->empty_output_buffer(cinfo) )
    {
      v16 = cinfo->err;
      v16->msg_code = 25;
      v16->error_exit((j_common_ptr)cinfo);
    }
    v17 = cinfo->dest;
    v18 = (char *)v17->next_output_byte++;
    *v18 = v13;
    v8 = v17->free_in_buffer-- == 1;
    if ( v8 && !v17->empty_output_buffer(cinfo) )
    {
      v19 = cinfo->err;
      v19->msg_code = 25;
      v19->error_exit((j_common_ptr)cinfo);
    }
    v20 = cinfo->dest;
    v21 = v20->next_output_byte++;
    *v21 = index + 16 * v5;
    v8 = v20->free_in_buffer-- == 1;
    if ( v8 && !v20->empty_output_buffer(cinfo) )
    {
      v22 = cinfo->err;
      v22->msg_code = 25;
      v22->error_exit((j_common_ptr)cinfo);
    }
    for ( i = 0; i != 64; ++i )
    {
      v24 = v2->quantval[jpeg_natural_order[i]];
      if ( v5 )
      {
        v25 = cinfo->dest;
        v26 = v25->next_output_byte++;
        *v26 = HIBYTE(v24);
        v8 = v25->free_in_buffer-- == 1;
        if ( v8 && !v25->empty_output_buffer(cinfo) )
        {
          v27 = cinfo->err;
          v27->msg_code = 25;
          v27->error_exit((j_common_ptr)cinfo);
        }
      }
      v28 = cinfo->dest;
      v29 = v28->next_output_byte++;
      *v29 = v24;
      v8 = v28->free_in_buffer-- == 1;
      if ( v8 && !v28->empty_output_buffer(cinfo) )
      {
        v30 = cinfo->err;
        v30->msg_code = 25;
        v30->error_exit((j_common_ptr)cinfo);
      }
    }
    v2->sent_table = 1;
  }
  return v5;
}


// Address: 0x212cb30 | Name: emit_sof
void __fastcall emit_sof(j_compress_ptr cinfo, JPEG_MARKER code)
{
  jpeg_destination_mgr *dest; // rax
  JOCTET *v3; // rcx
  bool v4; // zf
  jpeg_error_mgr *err; // rax
  jpeg_destination_mgr *v6; // rax
  JOCTET *v7; // rcx
  jpeg_error_mgr *v8; // rax
  int v9; // ebx
  jpeg_destination_mgr *v10; // rax
  JOCTET *v11; // rcx
  jpeg_error_mgr *v12; // rax
  jpeg_destination_mgr *v13; // rax
  JOCTET *v14; // rcx
  jpeg_error_mgr *v15; // rax
  JOCTET data_precision; // cl
  jpeg_destination_mgr *v17; // rax
  JOCTET *v18; // rdx
  jpeg_error_mgr *v19; // rax
  JDIMENSION jpeg_height; // ebx
  jpeg_destination_mgr *v21; // rax
  JOCTET *v22; // rcx
  jpeg_error_mgr *v23; // rax
  jpeg_destination_mgr *v24; // rax
  JOCTET *v25; // rcx
  jpeg_error_mgr *v26; // rax
  JDIMENSION jpeg_width; // ebx
  jpeg_destination_mgr *v28; // rax
  JOCTET *v29; // rcx
  jpeg_error_mgr *v30; // rax
  jpeg_destination_mgr *v31; // rax
  JOCTET *v32; // rcx
  jpeg_error_mgr *v33; // rax
  JOCTET num_components; // cl
  jpeg_destination_mgr *v35; // rax
  JOCTET *v36; // rdx
  jpeg_error_mgr *v37; // rax
  jpeg_component_info *comp_info; // rbp
  int v39; // ebx
  JOCTET component_id; // cl
  jpeg_destination_mgr *v41; // rax
  JOCTET *v42; // rdx
  jpeg_error_mgr *v43; // rax
  int v44; // ecx
  jpeg_destination_mgr *v45; // rax
  JOCTET *v46; // rdx
  jpeg_error_mgr *v47; // rax
  JOCTET quant_tbl_no; // cl
  jpeg_destination_mgr *v49; // rax
  JOCTET *v50; // rdx
  jpeg_error_mgr *v51; // rax

  dest = cinfo->dest;
  v3 = dest->next_output_byte++;
  *v3 = -1;
  v4 = dest->free_in_buffer-- == 1;
  if ( v4 && !dest->empty_output_buffer(cinfo) )
  {
    err = cinfo->err;
    err->msg_code = 25;
    err->error_exit((j_common_ptr)cinfo);
  }
  v6 = cinfo->dest;
  v7 = v6->next_output_byte++;
  *v7 = code;
  v4 = v6->free_in_buffer-- == 1;
  if ( v4 && !v6->empty_output_buffer(cinfo) )
  {
    v8 = cinfo->err;
    v8->msg_code = 25;
    v8->error_exit((j_common_ptr)cinfo);
  }
  v9 = 3 * cinfo->num_components + 8;
  v10 = cinfo->dest;
  v11 = v10->next_output_byte++;
  *v11 = BYTE1(v9);
  v4 = v10->free_in_buffer-- == 1;
  if ( v4 && !v10->empty_output_buffer(cinfo) )
  {
    v12 = cinfo->err;
    v12->msg_code = 25;
    v12->error_exit((j_common_ptr)cinfo);
  }
  v13 = cinfo->dest;
  v14 = v13->next_output_byte++;
  *v14 = v9;
  v4 = v13->free_in_buffer-- == 1;
  if ( v4 && !v13->empty_output_buffer(cinfo) )
  {
    v15 = cinfo->err;
    v15->msg_code = 25;
    v15->error_exit((j_common_ptr)cinfo);
    if ( cinfo->jpeg_height <= 0xFFFF )
    {
LABEL_13:
      if ( cinfo->jpeg_width < 0x10000 )
        goto LABEL_17;
    }
  }
  else if ( cinfo->jpeg_height <= 0xFFFF )
  {
    goto LABEL_13;
  }
  *(_QWORD *)&cinfo->err->msg_code = 0xFFFF0000002ALL;
  cinfo->err->error_exit((j_common_ptr)cinfo);
LABEL_17:
  data_precision = cinfo->data_precision;
  v17 = cinfo->dest;
  v18 = v17->next_output_byte++;
  *v18 = data_precision;
  v4 = v17->free_in_buffer-- == 1;
  if ( v4 && !v17->empty_output_buffer(cinfo) )
  {
    v19 = cinfo->err;
    v19->msg_code = 25;
    v19->error_exit((j_common_ptr)cinfo);
  }
  jpeg_height = cinfo->jpeg_height;
  v21 = cinfo->dest;
  v22 = v21->next_output_byte++;
  *v22 = BYTE1(jpeg_height);
  v4 = v21->free_in_buffer-- == 1;
  if ( v4 && !v21->empty_output_buffer(cinfo) )
  {
    v23 = cinfo->err;
    v23->msg_code = 25;
    v23->error_exit((j_common_ptr)cinfo);
  }
  v24 = cinfo->dest;
  v25 = v24->next_output_byte++;
  *v25 = jpeg_height;
  v4 = v24->free_in_buffer-- == 1;
  if ( v4 && !v24->empty_output_buffer(cinfo) )
  {
    v26 = cinfo->err;
    v26->msg_code = 25;
    v26->error_exit((j_common_ptr)cinfo);
  }
  jpeg_width = cinfo->jpeg_width;
  v28 = cinfo->dest;
  v29 = v28->next_output_byte++;
  *v29 = BYTE1(jpeg_width);
  v4 = v28->free_in_buffer-- == 1;
  if ( v4 && !v28->empty_output_buffer(cinfo) )
  {
    v30 = cinfo->err;
    v30->msg_code = 25;
    v30->error_exit((j_common_ptr)cinfo);
  }
  v31 = cinfo->dest;
  v32 = v31->next_output_byte++;
  *v32 = jpeg_width;
  v4 = v31->free_in_buffer-- == 1;
  if ( v4 && !v31->empty_output_buffer(cinfo) )
  {
    v33 = cinfo->err;
    v33->msg_code = 25;
    v33->error_exit((j_common_ptr)cinfo);
  }
  num_components = cinfo->num_components;
  v35 = cinfo->dest;
  v36 = v35->next_output_byte++;
  *v36 = num_components;
  v4 = v35->free_in_buffer-- == 1;
  if ( v4 && !v35->empty_output_buffer(cinfo) )
  {
    v37 = cinfo->err;
    v37->msg_code = 25;
    v37->error_exit((j_common_ptr)cinfo);
  }
  if ( cinfo->num_components > 0 )
  {
    comp_info = cinfo->comp_info;
    v39 = 0;
    do
    {
      component_id = comp_info->component_id;
      v41 = cinfo->dest;
      v42 = v41->next_output_byte++;
      *v42 = component_id;
      v4 = v41->free_in_buffer-- == 1;
      if ( v4 && !v41->empty_output_buffer(cinfo) )
      {
        v43 = cinfo->err;
        v43->msg_code = 25;
        v43->error_exit((j_common_ptr)cinfo);
      }
      v44 = comp_info->v_samp_factor + 16 * comp_info->h_samp_factor;
      v45 = cinfo->dest;
      v46 = v45->next_output_byte++;
      *v46 = v44;
      v4 = v45->free_in_buffer-- == 1;
      if ( v4 && !v45->empty_output_buffer(cinfo) )
      {
        v47 = cinfo->err;
        v47->msg_code = 25;
        v47->error_exit((j_common_ptr)cinfo);
      }
      quant_tbl_no = comp_info->quant_tbl_no;
      v49 = cinfo->dest;
      v50 = v49->next_output_byte++;
      *v50 = quant_tbl_no;
      v4 = v49->free_in_buffer-- == 1;
      if ( v4 && !v49->empty_output_buffer(cinfo) )
      {
        v51 = cinfo->err;
        v51->msg_code = 25;
        v51->error_exit((j_common_ptr)cinfo);
      }
      ++v39;
      ++comp_info;
    }
    while ( v39 < cinfo->num_components );
  }
}


// Address: 0x212ce60 | Name: emit_dht
void __fastcall emit_dht(j_compress_ptr cinfo, int index, boolean is_ac)
{
  bool v3; // zf
  int v4; // r15d
  JHUFF_TBL **v5; // rdx
  unsigned __int8 *v6; // r14
  jpeg_error_mgr *v7; // rax
  jpeg_destination_mgr *dest; // rax
  JOCTET *v9; // rcx
  jpeg_error_mgr *err; // rax
  jpeg_destination_mgr *v11; // rax
  JOCTET *v12; // rcx
  jpeg_error_mgr *v13; // rax
  unsigned __int64 v14; // r12
  jpeg_destination_mgr *v15; // rax
  JOCTET *v16; // rcx
  jpeg_error_mgr *v17; // rax
  jpeg_destination_mgr *v18; // rax
  JOCTET *v19; // rcx
  jpeg_error_mgr *v20; // rax
  jpeg_destination_mgr *v21; // rax
  JOCTET *v22; // rcx
  jpeg_error_mgr *v23; // rax
  __int64 i; // rbx
  unsigned __int8 v25; // cl
  jpeg_destination_mgr *v26; // rax
  JOCTET *v27; // rdx
  jpeg_error_mgr *v28; // rax
  __int64 v29; // rbx
  unsigned __int8 v30; // cl
  jpeg_destination_mgr *v31; // rax
  JOCTET *v32; // rdx
  jpeg_error_mgr *v33; // rax

  v3 = is_ac == 0;
  v4 = index;
  v5 = &cinfo->dc_huff_tbl_ptrs[index];
  if ( !v3 )
  {
    v4 = index + 16;
    v5 = &cinfo->ac_huff_tbl_ptrs[index];
  }
  v6 = (unsigned __int8 *)*v5;
  if ( *v5 )
  {
    if ( !v6[273] )
    {
      dest = cinfo->dest;
      v9 = dest->next_output_byte++;
      *v9 = -1;
      v3 = dest->free_in_buffer-- == 1;
      if ( v3 && !dest->empty_output_buffer(cinfo) )
      {
        err = cinfo->err;
        err->msg_code = 25;
        err->error_exit((j_common_ptr)cinfo);
      }
      v11 = cinfo->dest;
      v12 = v11->next_output_byte++;
      *v12 = -60;
      v3 = v11->free_in_buffer-- == 1;
      if ( v3 && !v11->empty_output_buffer(cinfo) )
      {
        v13 = cinfo->err;
        v13->msg_code = 25;
        v13->error_exit((j_common_ptr)cinfo);
      }
      v14 = v6[1]
          + (unsigned __int64)v6[2]
          + v6[3]
          + v6[4]
          + v6[5]
          + v6[6]
          + v6[7]
          + v6[8]
          + v6[9]
          + v6[10]
          + v6[11]
          + v6[12]
          + v6[13]
          + v6[14]
          + v6[15]
          + v6[16];
      v15 = cinfo->dest;
      v16 = v15->next_output_byte++;
      *v16 = (unsigned __int16)(v14 + 19) >> 8;
      v3 = v15->free_in_buffer-- == 1;
      if ( v3 && !v15->empty_output_buffer(cinfo) )
      {
        v17 = cinfo->err;
        v17->msg_code = 25;
        v17->error_exit((j_common_ptr)cinfo);
      }
      v18 = cinfo->dest;
      v19 = v18->next_output_byte++;
      *v19 = v14 + 19;
      v3 = v18->free_in_buffer-- == 1;
      if ( v3 && !v18->empty_output_buffer(cinfo) )
      {
        v20 = cinfo->err;
        v20->msg_code = 25;
        v20->error_exit((j_common_ptr)cinfo);
      }
      v21 = cinfo->dest;
      v22 = v21->next_output_byte++;
      *v22 = v4;
      v3 = v21->free_in_buffer-- == 1;
      if ( v3 && !v21->empty_output_buffer(cinfo) )
      {
        v23 = cinfo->err;
        v23->msg_code = 25;
        v23->error_exit((j_common_ptr)cinfo);
      }
      for ( i = 0; i != 16; ++i )
      {
        v25 = v6[i + 1];
        v26 = cinfo->dest;
        v27 = v26->next_output_byte++;
        *v27 = v25;
        v3 = v26->free_in_buffer-- == 1;
        if ( v3 && !v26->empty_output_buffer(cinfo) )
        {
          v28 = cinfo->err;
          v28->msg_code = 25;
          v28->error_exit((j_common_ptr)cinfo);
        }
      }
      if ( (_DWORD)v14 )
      {
        v29 = 0;
        do
        {
          v30 = v6[v29 + 17];
          v31 = cinfo->dest;
          v32 = v31->next_output_byte++;
          *v32 = v30;
          v3 = v31->free_in_buffer-- == 1;
          if ( v3 && !v31->empty_output_buffer(cinfo) )
          {
            v33 = cinfo->err;
            v33->msg_code = 25;
            v33->error_exit((j_common_ptr)cinfo);
          }
          ++v29;
        }
        while ( v14 != v29 );
      }
      v6[273] = 1;
    }
  }
  else
  {
    v7 = cinfo->err;
    v7->msg_code = 52;
    v7->msg_parm.i[0] = v4;
    ((void (__fastcall *)(j_compress_ptr, int, JHUFF_TBL **, JHUFF_TBL **))cinfo->err->error_exit)(
      cinfo,
      index,
      v5,
      &cinfo->ac_huff_tbl_ptrs[index]);
  }
}


