// Address: 0x212e710 | Name: jpeg_add_quant_table
void __fastcall jpeg_add_quant_table(
        j_compress_ptr cinfo,
        int which_tbl,
        const unsigned int *basic_table,
        int scale_factor,
        boolean force_baseline)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  jpeg_error_mgr *v10; // rax
  JQUANT_TBL *v11; // rcx
  __int64 i; // rdi
  unsigned __int64 v13; // rbp
  signed __int64 v14; // rax
  __int16 v15; // dx

  global_state = cinfo->global_state;
  if ( global_state != 100 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  if ( (unsigned int)which_tbl >= 4 )
  {
    v10 = cinfo->err;
    v10->msg_code = 32;
    v10->msg_parm.i[0] = which_tbl;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  v11 = cinfo->quant_tbl_ptrs[which_tbl];
  if ( !v11 )
  {
    v11 = jpeg_alloc_quant_table((j_common_ptr)cinfo);
    cinfo->quant_tbl_ptrs[which_tbl] = v11;
  }
  for ( i = 0; i != 64; ++i )
  {
    v13 = scale_factor * (unsigned __int64)basic_table[i];
    v14 = ((unsigned __int64)(((unsigned __int128)((__int64)0xA3D70A3D70A3D70BLL * (__int128)(__int64)(v13 + 50)) >> 64)
                            + v13
                            + 50) >> 63)
        + ((__int64)(((unsigned __int128)((__int64)0xA3D70A3D70A3D70BLL * (__int128)(__int64)(v13 + 50)) >> 64)
                   + v13
                   + 50) >> 6);
    if ( v14 <= 0 )
      v14 = 1;
    if ( v14 >= 0x8000 )
      v14 = 0x7FFF;
    v15 = 255;
    if ( v14 <= 255 )
      v15 = v14;
    if ( force_baseline )
      LOWORD(v14) = v15;
    v11->quantval[i] = v14;
  }
  v11->sent_table = 0;
}


// Address: 0x212e810 | Name: jpeg_default_qtables
void __fastcall jpeg_default_qtables(j_compress_ptr cinfo, boolean force_baseline)
{
  __int64 v2; // rax
  __int64 v5; // r12
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  JQUANT_TBL *v8; // r8
  __int64 v9; // rsi
  JQUANT_TBL *v10; // rcx
  __int64 v11; // rdi
  signed __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r12
  int v15; // eax
  jpeg_error_mgr *v16; // rcx
  JQUANT_TBL *v17; // r8
  __int64 v18; // rsi
  JQUANT_TBL *v19; // rcx
  __int64 v20; // rdi
  signed __int64 v21; // rax
  __int16 v22; // dx
  __int64 v23; // [rsp-8h] [rbp-28h]

  v23 = v2;
  v5 = cinfo->q_scale_factor[0];
  global_state = cinfo->global_state;
  if ( global_state != 100 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  v8 = cinfo->quant_tbl_ptrs[0];
  if ( !v8 )
  {
    v8 = jpeg_alloc_quant_table((j_common_ptr)cinfo);
    cinfo->quant_tbl_ptrs[0] = v8;
  }
  v9 = 0;
  v10 = v8;
  do
  {
    v11 = v5 * std_luminance_quant_tbl[v9];
    v12 = ((unsigned __int64)(((unsigned __int128)((__int64)0xA3D70A3D70A3D70BLL * (__int128)(v11 + 50)) >> 64)
                            + v11
                            + 50) >> 63)
        + ((__int64)(((unsigned __int128)((__int64)0xA3D70A3D70A3D70BLL * (__int128)(v11 + 50)) >> 64) + v11 + 50) >> 6);
    if ( v12 <= 0 )
      v12 = 1;
    if ( v12 >= 0x8000 )
      v12 = 0x7FFF;
    v13 = 255;
    if ( v12 <= 255 )
      v13 = (unsigned int)v12;
    if ( force_baseline )
      LOWORD(v12) = v13;
    v10->quantval[0] = v12;
    ++v9;
    v10 = (JQUANT_TBL *)((char *)v10 + 2);
  }
  while ( v9 != 64 );
  v8->sent_table = 0;
  v14 = cinfo->q_scale_factor[1];
  v15 = cinfo->global_state;
  if ( v15 != 100 )
  {
    v16 = cinfo->err;
    v16->msg_code = 21;
    v16->msg_parm.i[0] = v15;
    ((void (__fastcall *)(j_compress_ptr, __int64, __int64, jpeg_error_mgr *, JQUANT_TBL *, const unsigned int *, __int64))cinfo->err->error_exit)(
      cinfo,
      256,
      v13,
      v16,
      v8,
      std_luminance_quant_tbl,
      v23);
  }
  v17 = cinfo->quant_tbl_ptrs[1];
  if ( !v17 )
  {
    v17 = jpeg_alloc_quant_table((j_common_ptr)cinfo);
    cinfo->quant_tbl_ptrs[1] = v17;
  }
  v18 = 0;
  v19 = v17;
  do
  {
    v20 = v14 * std_chrominance_quant_tbl[v18];
    v21 = ((unsigned __int64)(((unsigned __int128)((__int64)0xA3D70A3D70A3D70BLL * (__int128)(v20 + 50)) >> 64)
                            + v20
                            + 50) >> 63)
        + ((__int64)(((unsigned __int128)((__int64)0xA3D70A3D70A3D70BLL * (__int128)(v20 + 50)) >> 64) + v20 + 50) >> 6);
    if ( v21 <= 0 )
      v21 = 1;
    if ( v21 >= 0x8000 )
      v21 = 0x7FFF;
    v22 = 255;
    if ( v21 <= 255 )
      v22 = v21;
    if ( force_baseline )
      LOWORD(v21) = v22;
    v19->quantval[0] = v21;
    ++v18;
    v19 = (JQUANT_TBL *)((char *)v19 + 2);
  }
  while ( v18 != 64 );
  v17->sent_table = 0;
}


// Address: 0x212e9b0 | Name: jpeg_set_linear_quality
void __fastcall jpeg_set_linear_quality(j_compress_ptr cinfo, int scale_factor, boolean force_baseline)
{
  __int64 v3; // rax
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  JQUANT_TBL *v9; // r8
  __int64 v10; // rsi
  JQUANT_TBL *v11; // rcx
  unsigned __int64 v12; // rdi
  signed __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // eax
  jpeg_error_mgr *v16; // rcx
  JQUANT_TBL *v17; // r8
  __int64 v18; // rsi
  JQUANT_TBL *v19; // rcx
  unsigned __int64 v20; // rdi
  signed __int64 v21; // rax
  __int16 v22; // dx
  __int64 v23; // [rsp-8h] [rbp-28h]

  v23 = v3;
  global_state = cinfo->global_state;
  if ( global_state != 100 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  v9 = cinfo->quant_tbl_ptrs[0];
  if ( !v9 )
  {
    v9 = jpeg_alloc_quant_table((j_common_ptr)cinfo);
    cinfo->quant_tbl_ptrs[0] = v9;
  }
  v10 = 0;
  v11 = v9;
  do
  {
    v12 = scale_factor * (unsigned __int64)std_luminance_quant_tbl[v10];
    v13 = ((unsigned __int64)(((unsigned __int128)((__int64)0xA3D70A3D70A3D70BLL * (__int128)(__int64)(v12 + 50)) >> 64)
                            + v12
                            + 50) >> 63)
        + ((__int64)(((unsigned __int128)((__int64)0xA3D70A3D70A3D70BLL * (__int128)(__int64)(v12 + 50)) >> 64)
                   + v12
                   + 50) >> 6);
    if ( v13 <= 0 )
      v13 = 1;
    if ( v13 >= 0x8000 )
      v13 = 0x7FFF;
    v14 = 255;
    if ( v13 <= 255 )
      v14 = (unsigned int)v13;
    if ( force_baseline )
      LOWORD(v13) = v14;
    v11->quantval[0] = v13;
    ++v10;
    v11 = (JQUANT_TBL *)((char *)v11 + 2);
  }
  while ( v10 != 64 );
  v9->sent_table = 0;
  v15 = cinfo->global_state;
  if ( v15 != 100 )
  {
    v16 = cinfo->err;
    v16->msg_code = 21;
    v16->msg_parm.i[0] = v15;
    ((void (__fastcall *)(j_compress_ptr, __int64, __int64, jpeg_error_mgr *, JQUANT_TBL *, const unsigned int *, __int64))cinfo->err->error_exit)(
      cinfo,
      256,
      v14,
      v16,
      v9,
      std_luminance_quant_tbl,
      v23);
  }
  v17 = cinfo->quant_tbl_ptrs[1];
  if ( !v17 )
  {
    v17 = jpeg_alloc_quant_table((j_common_ptr)cinfo);
    cinfo->quant_tbl_ptrs[1] = v17;
  }
  v18 = 0;
  v19 = v17;
  do
  {
    v20 = scale_factor * (unsigned __int64)std_chrominance_quant_tbl[v18];
    v21 = ((unsigned __int64)(((unsigned __int128)((__int64)0xA3D70A3D70A3D70BLL * (__int128)(__int64)(v20 + 50)) >> 64)
                            + v20
                            + 50) >> 63)
        + ((__int64)(((unsigned __int128)((__int64)0xA3D70A3D70A3D70BLL * (__int128)(__int64)(v20 + 50)) >> 64)
                   + v20
                   + 50) >> 6);
    if ( v21 <= 0 )
      v21 = 1;
    if ( v21 >= 0x8000 )
      v21 = 0x7FFF;
    v22 = 255;
    if ( v21 <= 255 )
      v22 = v21;
    if ( force_baseline )
      LOWORD(v21) = v22;
    v19->quantval[0] = v21;
    ++v18;
    v19 = (JQUANT_TBL *)((char *)v19 + 2);
  }
  while ( v18 != 64 );
  v17->sent_table = 0;
}


// Address: 0x212eb40 | Name: jpeg_quality_scaling
int __fastcall jpeg_quality_scaling(int quality)
{
  int v1; // eax
  int v2; // ecx

  v1 = 1;
  if ( quality > 0 )
    v1 = quality;
  v2 = 100;
  if ( v1 < 101 )
    v2 = v1;
  if ( v2 > 49 )
    return 200 - 2 * v2;
  else
    return 0x1388u / v2;
}


// Address: 0x212eb70 | Name: jpeg_set_quality
void __fastcall jpeg_set_quality(j_compress_ptr cinfo, int quality, boolean force_baseline)
{
  int v3; // eax
  int v4; // ecx

  v3 = 1;
  if ( quality > 0 )
    v3 = quality;
  v4 = 100;
  if ( v3 < 101 )
    v4 = v3;
  if ( v4 > 49 )
    jpeg_set_linear_quality(cinfo, 200 - 2 * v4, force_baseline);
  else
    jpeg_set_linear_quality(cinfo, 0x1388u / v4, force_baseline);
}


// Address: 0x212ebc0 | Name: jpeg_set_defaults
void __fastcall jpeg_set_defaults(j_compress_ptr cinfo)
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
  if ( !cinfo->comp_info )
    cinfo->comp_info = (jpeg_component_info *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 0, 960);
  *(_QWORD *)&cinfo->scale_num = 0x100000001LL;
  cinfo->data_precision = 8;
  jpeg_set_linear_quality(cinfo, 50, 1u);
  add_huff_table(cinfo, cinfo->dc_huff_tbl_ptrs, &bits, &byte_58E681);
  add_huff_table(cinfo, cinfo->ac_huff_tbl_ptrs, &byte_58E6B0, &byte_58E6D0);
  add_huff_table(cinfo, &cinfo->dc_huff_tbl_ptrs[1], &byte_58E690, &byte_58E6A1);
  add_huff_table(cinfo, &cinfo->ac_huff_tbl_ptrs[1], &byte_58E780, &byte_58E7A0);
  *(_OWORD *)cinfo->arith_dc_L = 0;
  *(_OWORD *)cinfo->arith_dc_U = xmmword_3E5B60;
  *(_OWORD *)cinfo->arith_ac_K = xmmword_3E52A0;
  cinfo->num_scans = 0;
  *(_WORD *)&cinfo->raw_data_in = 0;
  cinfo->scan_info = 0;
  cinfo->optimize_coding = cinfo->data_precision > 8;
  *(_WORD *)&cinfo->CCIR601_sampling = 256;
  *(_OWORD *)&cinfo->smoothing_factor = 0;
  *(_WORD *)&cinfo->JFIF_major_version = 257;
  cinfo->density_unit = 0;
  *(_DWORD *)&cinfo->X_density = 65537;
  jpeg_default_colorspace(cinfo);
}


// Address: 0x212ed20 | Name: jpeg_default_colorspace
void __fastcall jpeg_default_colorspace(j_compress_ptr cinfo)
{
  int v1; // eax
  jpeg_error_mgr *v2; // rcx
  jpeg_component_info *v3; // rax
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  int input_components; // ecx
  jpeg_error_mgr *v7; // rax
  jpeg_component_info *comp_info; // rax
  __int64 v9; // rdx
  int v10; // eax
  jpeg_error_mgr *v11; // rcx
  jpeg_component_info *v12; // rax
  int v13; // eax
  jpeg_error_mgr *v14; // rcx
  jpeg_component_info *v15; // rax
  __int128 v16; // xmm0
  int v17; // eax
  jpeg_error_mgr *v18; // rcx
  jpeg_error_mgr *v19; // rax

  switch ( cinfo->in_color_space )
  {
    case JCS_UNKNOWN:
      global_state = cinfo->global_state;
      if ( global_state != 100 )
      {
        err = cinfo->err;
        err->msg_code = 21;
        err->msg_parm.i[0] = global_state;
        cinfo->err->error_exit((j_common_ptr)cinfo);
      }
      cinfo->jpeg_color_space = JCS_UNKNOWN;
      cinfo->write_JFIF_header = 0;
      cinfo->write_Adobe_marker = 0;
      input_components = cinfo->input_components;
      cinfo->num_components = input_components;
      if ( (unsigned int)(input_components - 1) < 0xA
        || (v7 = cinfo->err,
            v7->msg_code = 27,
            v7->msg_parm.i[0] = input_components,
            cinfo->err->msg_parm.i[1] = 10,
            cinfo->err->error_exit((j_common_ptr)cinfo),
            input_components = cinfo->num_components,
            input_components > 0) )
      {
        comp_info = cinfo->comp_info;
        v9 = 0;
        do
        {
          comp_info->component_id = v9;
          *(_OWORD *)&comp_info->h_samp_factor = xmmword_3EB2F0;
          comp_info->ac_tbl_no = 0;
          ++v9;
          ++comp_info;
        }
        while ( v9 < input_components );
      }
      break;
    case JCS_GRAYSCALE:
      v10 = cinfo->global_state;
      if ( v10 != 100 )
      {
        v11 = cinfo->err;
        v11->msg_code = 21;
        v11->msg_parm.i[0] = v10;
        cinfo->err->error_exit((j_common_ptr)cinfo);
      }
      cinfo->write_Adobe_marker = 0;
      cinfo->write_JFIF_header = 1;
      *(_QWORD *)&cinfo->num_components = 0x100000001LL;
      v12 = cinfo->comp_info;
      v12->component_id = 1;
      *(_OWORD *)&v12->h_samp_factor = xmmword_3EB2F0;
      v12->ac_tbl_no = 0;
      break;
    case JCS_RGB:
    case JCS_YCbCr:
      v1 = cinfo->global_state;
      if ( v1 != 100 )
      {
        v2 = cinfo->err;
        v2->msg_code = 21;
        v2->msg_parm.i[0] = v1;
        cinfo->err->error_exit((j_common_ptr)cinfo);
      }
      cinfo->write_Adobe_marker = 0;
      cinfo->write_JFIF_header = 1;
      *(_QWORD *)&cinfo->num_components = 0x300000003LL;
      v3 = cinfo->comp_info;
      v3->component_id = 1;
      *(_OWORD *)&v3->h_samp_factor = xmmword_3E6CA0;
      v3->ac_tbl_no = 0;
      v3[1].component_id = 2;
      *(_OWORD *)&v3[1].h_samp_factor = xmmword_3EA800;
      v3[1].ac_tbl_no = 1;
      v3[2].component_id = 3;
      *(_OWORD *)&v3[2].h_samp_factor = xmmword_3EA800;
      v3[2].ac_tbl_no = 1;
      break;
    case JCS_CMYK:
      v13 = cinfo->global_state;
      if ( v13 != 100 )
      {
        v14 = cinfo->err;
        v14->msg_code = 21;
        v14->msg_parm.i[0] = v13;
        cinfo->err->error_exit((j_common_ptr)cinfo);
      }
      cinfo->write_JFIF_header = 0;
      cinfo->write_Adobe_marker = 1;
      *(_QWORD *)&cinfo->num_components = 0x400000004LL;
      v15 = cinfo->comp_info;
      v15->component_id = 67;
      v16 = xmmword_3EB2F0;
      *(_OWORD *)&v15->h_samp_factor = xmmword_3EB2F0;
      v15->ac_tbl_no = 0;
      v15[1].component_id = 77;
      *(_OWORD *)&v15[1].h_samp_factor = xmmword_3EB2F0;
      v15[1].ac_tbl_no = 0;
      v15[2].component_id = 89;
      *(_OWORD *)&v15[2].h_samp_factor = xmmword_3EB2F0;
      v15[2].ac_tbl_no = 0;
      v15[3].component_id = 75;
      goto LABEL_21;
    case JCS_YCCK:
      v17 = cinfo->global_state;
      if ( v17 != 100 )
      {
        v18 = cinfo->err;
        v18->msg_code = 21;
        v18->msg_parm.i[0] = v17;
        cinfo->err->error_exit((j_common_ptr)cinfo);
      }
      cinfo->write_JFIF_header = 0;
      cinfo->write_Adobe_marker = 1;
      *(_QWORD *)&cinfo->num_components = 0x500000004LL;
      v15 = cinfo->comp_info;
      v15->component_id = 1;
      v16 = xmmword_3E6CA0;
      *(_OWORD *)&v15->h_samp_factor = xmmword_3E6CA0;
      v15->ac_tbl_no = 0;
      v15[1].component_id = 2;
      *(_OWORD *)&v15[1].h_samp_factor = xmmword_3EA800;
      v15[1].ac_tbl_no = 1;
      v15[2].component_id = 3;
      *(_OWORD *)&v15[2].h_samp_factor = xmmword_3EA800;
      v15[2].ac_tbl_no = 1;
      v15[3].component_id = 4;
LABEL_21:
      *(_OWORD *)&v15[3].h_samp_factor = v16;
      v15[3].ac_tbl_no = 0;
      break;
    default:
      v19 = cinfo->err;
      v19->msg_code = 10;
      v19->error_exit((j_common_ptr)cinfo);
      break;
  }
}


// Address: 0x212f010 | Name: jpeg_set_colorspace
void __fastcall jpeg_set_colorspace(j_compress_ptr cinfo, J_COLOR_SPACE colorspace)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  int input_components; // ecx
  jpeg_error_mgr *v5; // rax
  jpeg_component_info *comp_info; // rax
  __int64 v7; // rdx
  jpeg_component_info *v8; // rax
  jpeg_component_info *v9; // rax
  jpeg_component_info *v10; // rax
  jpeg_component_info *v11; // rax
  __int128 v12; // xmm0
  jpeg_error_mgr *v13; // rax

  global_state = cinfo->global_state;
  if ( global_state != 100 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  cinfo->jpeg_color_space = colorspace;
  cinfo->write_JFIF_header = 0;
  cinfo->write_Adobe_marker = 0;
  switch ( colorspace )
  {
    case JCS_UNKNOWN:
      input_components = cinfo->input_components;
      cinfo->num_components = input_components;
      if ( (unsigned int)(input_components - 1) < 0xA
        || (v5 = cinfo->err,
            v5->msg_code = 27,
            v5->msg_parm.i[0] = input_components,
            cinfo->err->msg_parm.i[1] = 10,
            cinfo->err->error_exit((j_common_ptr)cinfo),
            input_components = cinfo->num_components,
            input_components > 0) )
      {
        comp_info = cinfo->comp_info;
        v7 = 0;
        do
        {
          comp_info->component_id = v7;
          *(_OWORD *)&comp_info->h_samp_factor = xmmword_3EB2F0;
          comp_info->ac_tbl_no = 0;
          ++v7;
          ++comp_info;
        }
        while ( v7 < input_components );
      }
      break;
    case JCS_GRAYSCALE:
      cinfo->write_JFIF_header = 1;
      cinfo->num_components = 1;
      v8 = cinfo->comp_info;
      v8->component_id = 1;
      *(_OWORD *)&v8->h_samp_factor = xmmword_3EB2F0;
      v8->ac_tbl_no = 0;
      break;
    case JCS_RGB:
      cinfo->write_Adobe_marker = 1;
      cinfo->num_components = 3;
      v9 = cinfo->comp_info;
      v9->component_id = 82;
      *(_OWORD *)&v9->h_samp_factor = xmmword_3EB2F0;
      v9->ac_tbl_no = 0;
      v9[1].component_id = 71;
      *(_OWORD *)&v9[1].h_samp_factor = xmmword_3EB2F0;
      v9[1].ac_tbl_no = 0;
      v9[2].component_id = 66;
      *(_OWORD *)&v9[2].h_samp_factor = xmmword_3EB2F0;
      v9[2].ac_tbl_no = 0;
      break;
    case JCS_YCbCr:
      cinfo->write_JFIF_header = 1;
      cinfo->num_components = 3;
      v10 = cinfo->comp_info;
      v10->component_id = 1;
      *(_OWORD *)&v10->h_samp_factor = xmmword_3E6CA0;
      v10->ac_tbl_no = 0;
      v10[1].component_id = 2;
      *(_OWORD *)&v10[1].h_samp_factor = xmmword_3EA800;
      v10[1].ac_tbl_no = 1;
      v10[2].component_id = 3;
      *(_OWORD *)&v10[2].h_samp_factor = xmmword_3EA800;
      v10[2].ac_tbl_no = 1;
      break;
    case JCS_CMYK:
      cinfo->write_Adobe_marker = 1;
      cinfo->num_components = 4;
      v11 = cinfo->comp_info;
      v11->component_id = 67;
      v12 = xmmword_3EB2F0;
      *(_OWORD *)&v11->h_samp_factor = xmmword_3EB2F0;
      v11->ac_tbl_no = 0;
      v11[1].component_id = 77;
      *(_OWORD *)&v11[1].h_samp_factor = xmmword_3EB2F0;
      v11[1].ac_tbl_no = 0;
      v11[2].component_id = 89;
      *(_OWORD *)&v11[2].h_samp_factor = xmmword_3EB2F0;
      v11[2].ac_tbl_no = 0;
      v11[3].component_id = 75;
      goto LABEL_15;
    case JCS_YCCK:
      cinfo->write_Adobe_marker = 1;
      cinfo->num_components = 4;
      v11 = cinfo->comp_info;
      v11->component_id = 1;
      v12 = xmmword_3E6CA0;
      *(_OWORD *)&v11->h_samp_factor = xmmword_3E6CA0;
      v11->ac_tbl_no = 0;
      v11[1].component_id = 2;
      *(_OWORD *)&v11[1].h_samp_factor = xmmword_3EA800;
      v11[1].ac_tbl_no = 1;
      v11[2].component_id = 3;
      *(_OWORD *)&v11[2].h_samp_factor = xmmword_3EA800;
      v11[2].ac_tbl_no = 1;
      v11[3].component_id = 4;
LABEL_15:
      *(_OWORD *)&v11[3].h_samp_factor = v12;
      v11[3].ac_tbl_no = 0;
      break;
    default:
      v13 = cinfo->err;
      v13->msg_code = 11;
      v13->error_exit((j_common_ptr)cinfo);
      break;
  }
}


// Address: 0x212f2c0 | Name: jpeg_simple_progression
void __fastcall jpeg_simple_progression(j_compress_ptr cinfo)
{
  int global_state; // eax
  __int64 num_components; // r14
  jpeg_error_mgr *err; // rcx
  int v4; // ebp
  jpeg_scan_info *script_space; // rax
  __int64 v6; // rax
  bool v7; // zf
  __m128i si128; // xmm0
  __int64 i; // rcx
  int v10; // edx
  int v11; // esi
  jpeg_scan_info *v12; // rdi
  __m128i v13; // xmm0
  int v14; // edx
  __m128i v15; // xmm0
  __int64 v16; // r10
  char v17; // r8
  jpeg_scan_info *v18; // rcx
  __int64 v19; // r11
  int v20; // ebx
  int v21; // edx
  jpeg_scan_info *v22; // rdi
  __m128i v23; // xmm0
  int v24; // esi
  __m128i v25; // xmm0
  jpeg_scan_info *v26; // rcx
  int v27; // edx
  jpeg_scan_info *v28; // rdi
  __m128i v29; // xmm0
  int v30; // esi
  __m128i v31; // xmm0
  __int64 v32; // rdi
  int v33; // edx
  __int64 v34; // rcx
  __m128i v35; // xmm0
  __int64 v36; // rax
  int v37; // ebx
  __m128i v38; // xmm0
  __int64 j; // rax
  int v40; // edx
  int v41; // esi
  jpeg_scan_info *v42; // rdi
  __m128i v43; // xmm0
  int v44; // edx
  __m128i v45; // xmm0
  __int64 v46; // rax
  __int64 v47; // rdx
  __m128i v48; // xmm0
  __int64 v49; // rsi
  __int64 v50; // rdi
  __m128i v51; // xmm8
  __m128i v52; // xmm9
  __m128i v53; // xmm10
  __m128i v54; // xmm4
  __m128i v55; // xmm5
  __m128i v56; // xmm6
  __m128i v57; // xmm7
  __m128i v58; // xmm1
  __m128i *v59; // rsi
  __int64 v60; // rdx
  __m128i v61; // xmm1
  __m128i v62; // xmm2
  jpeg_scan_info *v63; // rax
  int v64; // ecx
  int v65; // edx
  int v66; // r14d
  __m128i v67; // xmm0
  int v68; // ecx
  __m128i v69; // xmm0

  global_state = cinfo->global_state;
  num_components = (unsigned int)cinfo->num_components;
  if ( global_state != 100 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  if ( (_DWORD)num_components == 3 )
  {
    v4 = 10;
    if ( cinfo->jpeg_color_space == JCS_YCbCr )
      goto LABEL_9;
    goto LABEL_8;
  }
  if ( (int)num_components < 5 )
  {
LABEL_8:
    v4 = 4 * num_components + 2;
    goto LABEL_9;
  }
  v4 = 6 * num_components;
LABEL_9:
  script_space = cinfo->script_space;
  if ( !script_space || cinfo->script_space_size < v4 )
  {
    v6 = 10;
    if ( v4 > 9 )
      v6 = (unsigned int)v4;
    cinfo->script_space_size = v6;
    script_space = (jpeg_scan_info *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 0, 36 * v6);
    cinfo->script_space = script_space;
  }
  cinfo->scan_info = script_space;
  cinfo->num_scans = v4;
  if ( (_DWORD)num_components == 3 )
  {
    v7 = cinfo->jpeg_color_space == JCS_YCbCr;
    script_space->comps_in_scan = 3;
    if ( v7 )
    {
      *(_QWORD *)script_space->component_index = 0x100000000LL;
      script_space->component_index[2] = 2;
      *(_OWORD *)&script_space->Ss = xmmword_3E8E40;
      *(_QWORD *)&script_space[1].comps_in_scan = 1;
      *(_OWORD *)&script_space[1].Ss = xmmword_3E8400;
      *(_QWORD *)&script_space[2].comps_in_scan = 0x200000001LL;
      *(_OWORD *)&script_space[2].Ss = xmmword_3E52B0;
      *(_QWORD *)&script_space[3].comps_in_scan = 0x100000001LL;
      *(_OWORD *)&script_space[3].Ss = xmmword_3E52B0;
      *(_QWORD *)&script_space[4].comps_in_scan = 1;
      *(_OWORD *)&script_space[4].Ss = xmmword_3E9180;
      *(_QWORD *)&script_space[5].comps_in_scan = 1;
      *(_OWORD *)&script_space[5].Ss = xmmword_3E6CB0;
      *(_QWORD *)&script_space[6].comps_in_scan = 3;
      *(_QWORD *)&script_space[6].component_index[1] = 0x200000001LL;
      *(_OWORD *)&script_space[6].Ss = xmmword_3E51D0;
      script_space[7].comps_in_scan = 1;
      script_space[7].component_index[0] = 2;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E6440);
      *(__m128i *)&script_space[7].Ss = si128;
      *(_QWORD *)&script_space[8].comps_in_scan = 0x100000001LL;
      *(__m128i *)&script_space[8].Ss = si128;
      *(_QWORD *)&script_space[9].comps_in_scan = 1;
      *(__m128i *)&script_space[9].Ss = si128;
      return;
    }
    goto LABEL_19;
  }
  if ( (int)num_components <= 4 )
  {
    script_space->comps_in_scan = num_components;
    if ( (int)num_components <= 0 )
    {
LABEL_28:
      *(__m128i *)&script_space->Ss = _mm_load_si128((const __m128i *)&xmmword_3E8E40);
      v17 = 1;
      v16 = 1;
      goto LABEL_29;
    }
LABEL_19:
    for ( i = 0; i != num_components; ++i )
      script_space->component_index[i] = i;
    goto LABEL_28;
  }
  v10 = num_components & 3;
  v11 = 0;
  v12 = script_space;
  if ( (unsigned int)(num_components - 1) >= 3 )
  {
    v11 = 0;
    v13 = _mm_load_si128((const __m128i *)&xmmword_3E8E40);
    v12 = script_space;
    do
    {
      v12->comps_in_scan = 1;
      v12->component_index[0] = v11;
      *(__m128i *)&v12->Ss = v13;
      v12[1].comps_in_scan = 1;
      v12[1].component_index[0] = v11 + 1;
      *(__m128i *)&v12[1].Ss = v13;
      v12[2].comps_in_scan = 1;
      v12[2].component_index[0] = v11 + 2;
      *(__m128i *)&v12[2].Ss = v13;
      v12[3].comps_in_scan = 1;
      v12[3].component_index[0] = v11 + 3;
      *(__m128i *)&v12[3].Ss = v13;
      v12 += 4;
      v11 += 4;
    }
    while ( (_DWORD)num_components - v10 != v11 );
  }
  if ( (num_components & 3) != 0 )
  {
    v14 = -v10;
    v15 = _mm_load_si128((const __m128i *)&xmmword_3E8E40);
    do
    {
      v12->comps_in_scan = 1;
      v12->component_index[0] = v11;
      *(__m128i *)&v12->Ss = v15;
      ++v11;
      ++v12;
      ++v14;
    }
    while ( v14 );
  }
  v16 = (unsigned int)(num_components - 1) + 1LL;
  v17 = 0;
LABEL_29:
  v18 = &script_space[v16];
  if ( (int)num_components > 0 )
  {
    v19 = (unsigned int)(num_components - 1);
    v20 = num_components & 3;
    v21 = 0;
    v22 = &script_space[v16];
    if ( (unsigned int)v19 >= 3 )
    {
      v21 = 0;
      v23 = _mm_load_si128((const __m128i *)&xmmword_3E8400);
      v22 = &script_space[v16];
      do
      {
        v22->comps_in_scan = 1;
        v22->component_index[0] = v21;
        *(__m128i *)&v22->Ss = v23;
        v22[1].comps_in_scan = 1;
        v22[1].component_index[0] = v21 + 1;
        *(__m128i *)&v22[1].Ss = v23;
        v22[2].comps_in_scan = 1;
        v22[2].component_index[0] = v21 + 2;
        *(__m128i *)&v22[2].Ss = v23;
        v22[3].comps_in_scan = 1;
        v22[3].component_index[0] = v21 + 3;
        *(__m128i *)&v22[3].Ss = v23;
        v22 += 4;
        v21 += 4;
      }
      while ( (_DWORD)num_components - v20 != v21 );
    }
    if ( (num_components & 3) != 0 )
    {
      v24 = -v20;
      v25 = _mm_load_si128((const __m128i *)&xmmword_3E8400);
      do
      {
        v22->comps_in_scan = 1;
        v22->component_index[0] = v21;
        *(__m128i *)&v22->Ss = v25;
        ++v21;
        ++v22;
        ++v24;
      }
      while ( v24 );
    }
    v26 = &v18[v19 + 1];
    v27 = 0;
    v28 = v26;
    if ( (unsigned int)v19 >= 3 )
    {
      v27 = 0;
      v29 = _mm_load_si128((const __m128i *)&xmmword_3E9180);
      v28 = v26;
      do
      {
        v28->comps_in_scan = 1;
        v28->component_index[0] = v27;
        *(__m128i *)&v28->Ss = v29;
        v28[1].comps_in_scan = 1;
        v28[1].component_index[0] = v27 + 1;
        *(__m128i *)&v28[1].Ss = v29;
        v28[2].comps_in_scan = 1;
        v28[2].component_index[0] = v27 + 2;
        *(__m128i *)&v28[2].Ss = v29;
        v28[3].comps_in_scan = 1;
        v28[3].component_index[0] = v27 + 3;
        *(__m128i *)&v28[3].Ss = v29;
        v28 += 4;
        v27 += 4;
      }
      while ( (_DWORD)num_components - v20 != v27 );
    }
    if ( (num_components & 3) != 0 )
    {
      v30 = -v20;
      v31 = _mm_load_si128((const __m128i *)&xmmword_3E9180);
      do
      {
        v28->comps_in_scan = 1;
        v28->component_index[0] = v27;
        *(__m128i *)&v28->Ss = v31;
        ++v27;
        ++v28;
        ++v30;
      }
      while ( v30 );
    }
    v32 = (__int64)&v26[v19 + 1];
    v33 = 0;
    v34 = v32;
    if ( (unsigned int)v19 >= 3 )
    {
      v34 = (__int64)&script_space[2 * v19 + 2 + v16];
      v33 = 0;
      v35 = _mm_load_si128((const __m128i *)&xmmword_3E6CB0);
      v36 = v32;
      do
      {
        *(_DWORD *)v34 = 1;
        *(_DWORD *)(v36 + 4) = v33;
        *(__m128i *)(v36 + 20) = v35;
        *(_DWORD *)(v36 + 36) = 1;
        *(_DWORD *)(v36 + 40) = v33 + 1;
        *(__m128i *)(v36 + 56) = v35;
        *(_DWORD *)(v36 + 72) = 1;
        *(_DWORD *)(v36 + 76) = v33 + 2;
        *(__m128i *)(v36 + 92) = v35;
        *(_DWORD *)(v36 + 108) = 1;
        *(_DWORD *)(v36 + 112) = v33 + 3;
        *(__m128i *)(v36 + 128) = v35;
        v36 += 144;
        v33 += 4;
        v34 += 144;
      }
      while ( (_DWORD)num_components - v20 != v33 );
    }
    if ( (num_components & 3) != 0 )
    {
      v37 = -v20;
      v38 = _mm_load_si128((const __m128i *)&xmmword_3E6CB0);
      do
      {
        *(_DWORD *)v34 = 1;
        *(_DWORD *)(v34 + 4) = v33;
        *(__m128i *)(v34 + 20) = v38;
        ++v33;
        v34 += 36;
        ++v37;
      }
      while ( v37 );
    }
    v18 = (jpeg_scan_info *)(v32 + 36 * (v19 + 1));
  }
  if ( v17 )
  {
    v18->comps_in_scan = num_components;
    if ( (int)num_components <= 0 )
      goto LABEL_71;
    if ( (unsigned int)num_components < 8 )
    {
      for ( j = 0; j != num_components; ++j )
LABEL_70:
        v18->component_index[j] = j;
LABEL_71:
      *(__m128i *)&v18->Ss = _mm_load_si128((const __m128i *)&xmmword_3E51D0);
      v46 = 1;
      if ( (int)num_components <= 0 )
        return;
      goto LABEL_72;
    }
    j = (unsigned int)num_components & 0xFFFFFFF8;
    v47 = ((unsigned __int8)((unsigned __int64)(j - 8) >> 3) + 1) & 3;
    if ( (unsigned __int64)(j - 8) >= 0x18 )
    {
      v50 = v47 - (((unsigned __int64)(j - 8) >> 3) + 1);
      v48 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v49 = 0;
      v51 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
      v52 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
      v53 = _mm_load_si128((const __m128i *)&xmmword_3EAE50);
      v54 = _mm_load_si128((const __m128i *)&xmmword_3E58C0);
      v55 = _mm_load_si128((const __m128i *)&xmmword_3E7070);
      v56 = _mm_load_si128((const __m128i *)&xmmword_3E6220);
      v57 = _mm_load_si128((const __m128i *)&xmmword_3EAD00);
      v58 = _mm_load_si128((const __m128i *)&xmmword_3E9970);
      do
      {
        *(__m128i *)&v18->component_index[v49] = v48;
        *(__m128i *)&v18->component_index[v49 + 4] = _mm_add_epi32(v48, v51);
        *(__m128i *)(&v18[1].comps_in_scan + v49) = _mm_add_epi32(v48, v52);
        *(__m128i *)&v18[1].component_index[v49 + 3] = _mm_add_epi32(v48, v53);
        *(__m128i *)(&v18[1].Al + v49) = _mm_add_epi32(v48, v54);
        *(__m128i *)&v18[2].component_index[v49 + 2] = _mm_add_epi32(v48, v55);
        *(__m128i *)(&v18[2].Ah + v49) = _mm_add_epi32(v48, v56);
        *(__m128i *)&v18[3].component_index[v49 + 1] = _mm_add_epi32(v48, v57);
        v49 += 32;
        v48 = _mm_add_epi32(v48, v58);
        v50 += 4;
      }
      while ( v50 );
      if ( (((unsigned __int8)((unsigned __int64)(j - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_69:
        if ( j == num_components )
          goto LABEL_71;
        goto LABEL_70;
      }
    }
    else
    {
      v48 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v49 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(j - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_69;
    }
    v59 = (__m128i *)&v18->component_index[v49 + 4];
    v60 = -v47;
    v61 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
    v62 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
    do
    {
      v59[-1] = v48;
      *v59 = _mm_add_epi32(v48, v61);
      v48 = _mm_add_epi32(v48, v62);
      v59 += 2;
      ++v60;
    }
    while ( v60 );
    goto LABEL_69;
  }
  v40 = num_components & 3;
  v41 = 0;
  v42 = v18;
  if ( (unsigned int)(num_components - 1) >= 3 )
  {
    v41 = 0;
    v43 = _mm_load_si128((const __m128i *)&xmmword_3E51D0);
    v42 = v18;
    do
    {
      v42->comps_in_scan = 1;
      v42->component_index[0] = v41;
      *(__m128i *)&v42->Ss = v43;
      v42[1].comps_in_scan = 1;
      v42[1].component_index[0] = v41 + 1;
      *(__m128i *)&v42[1].Ss = v43;
      v42[2].comps_in_scan = 1;
      v42[2].component_index[0] = v41 + 2;
      *(__m128i *)&v42[2].Ss = v43;
      v42[3].comps_in_scan = 1;
      v42[3].component_index[0] = v41 + 3;
      *(__m128i *)&v42[3].Ss = v43;
      v42 += 4;
      v41 += 4;
    }
    while ( (_DWORD)num_components - v40 != v41 );
  }
  if ( (num_components & 3) != 0 )
  {
    v44 = -v40;
    v45 = _mm_load_si128((const __m128i *)&xmmword_3E51D0);
    do
    {
      v42->comps_in_scan = 1;
      v42->component_index[0] = v41;
      *(__m128i *)&v42->Ss = v45;
      ++v41;
      ++v42;
      ++v44;
    }
    while ( v44 );
  }
  v46 = (unsigned int)(num_components - 1) + 1LL;
  if ( (int)num_components > 0 )
  {
LABEL_72:
    v63 = &v18[v46];
    v64 = num_components & 3;
    v65 = 0;
    if ( (unsigned int)(num_components - 1) >= 3 )
    {
      v66 = num_components - v64;
      v65 = 0;
      v67 = _mm_load_si128((const __m128i *)&xmmword_3E6440);
      do
      {
        v63->comps_in_scan = 1;
        v63->component_index[0] = v65;
        *(__m128i *)&v63->Ss = v67;
        v63[1].comps_in_scan = 1;
        v63[1].component_index[0] = v65 + 1;
        *(__m128i *)&v63[1].Ss = v67;
        v63[2].comps_in_scan = 1;
        v63[2].component_index[0] = v65 + 2;
        *(__m128i *)&v63[2].Ss = v67;
        v63[3].comps_in_scan = 1;
        v63[3].component_index[0] = v65 + 3;
        *(__m128i *)&v63[3].Ss = v67;
        v63 += 4;
        v65 += 4;
      }
      while ( v66 != v65 );
    }
    if ( v64 )
    {
      v68 = -v64;
      v69 = _mm_load_si128((const __m128i *)&xmmword_3E6440);
      do
      {
        v63->comps_in_scan = 1;
        v63->component_index[0] = v65;
        *(__m128i *)&v63->Ss = v69;
        ++v65;
        ++v63;
        ++v68;
      }
      while ( v68 );
    }
  }
}


// Address: 0x212fc70 | Name: add_huff_table
void __fastcall add_huff_table(j_compress_ptr cinfo, JHUFF_TBL **htblptr, const UINT8 *bits, const UINT8 *val)
{
  JHUFF_TBL *v6; // rax
  __m128i v7; // xmm0
  __m128i v8; // xmm2
  __m128i v9; // xmm0
  __m128i v10; // xmm0
  __m128i v11; // xmm1
  unsigned int v12; // ebx
  jpeg_error_mgr *err; // rax

  v6 = *htblptr;
  if ( !*htblptr )
  {
    v6 = jpeg_alloc_huff_table((j_common_ptr)cinfo);
    *htblptr = v6;
  }
  v6->bits[16] = bits[16];
  *(_OWORD *)v6->bits = *(_OWORD *)bits;
  v7 = _mm_loadu_si128((const __m128i *)(bits + 1));
  v8 = _mm_unpacklo_epi8(v7, (__m128i)0LL);
  v9 = _mm_unpackhi_epi8(v7, (__m128i)0LL);
  v10 = _mm_add_epi32(
          _mm_add_epi32(_mm_unpackhi_epi16(v9, (__m128i)0LL), _mm_unpackhi_epi16(v8, (__m128i)0LL)),
          _mm_add_epi32(_mm_unpacklo_epi16(v9, (__m128i)0LL), _mm_unpacklo_epi16(v8, (__m128i)0LL)));
  v11 = _mm_add_epi32(_mm_shuffle_epi32(v10, 78), v10);
  v12 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v11, 229), v11));
  if ( v12 - 1 >= 0x100 )
  {
    err = cinfo->err;
    err->msg_code = 9;
    err->error_exit((j_common_ptr)cinfo);
  }
  memcpy((*htblptr)->huffval, val, v12);
  (*htblptr)->sent_table = 0;
}


