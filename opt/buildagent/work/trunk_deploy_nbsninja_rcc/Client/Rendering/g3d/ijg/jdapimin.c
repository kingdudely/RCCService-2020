// Address: 0x2131a00 | Name: jpeg_CreateDecompress
void __fastcall jpeg_CreateDecompress(j_decompress_ptr cinfo, int version, size_t structsize)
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
  if ( structsize != 608 )
  {
    *(_QWORD *)&cinfo->err->msg_code = 0x26000000016LL;
    cinfo->err->msg_parm.i[1] = structsize;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  err = cinfo->err;
  client_data = cinfo->client_data;
  memset(&cinfo->mem, 0, 0x258u);
  cinfo->err = err;
  cinfo->client_data = client_data;
  cinfo->is_decompressor = 1;
  jinit_memory_mgr((j_common_ptr_0)cinfo);
  cinfo->progress = 0;
  cinfo->src = 0;
  cinfo->marker_list = 0;
  *(_OWORD *)&cinfo->ac_huff_tbl_ptrs[2] = 0;
  *(_OWORD *)cinfo->ac_huff_tbl_ptrs = 0;
  *(_OWORD *)&cinfo->dc_huff_tbl_ptrs[2] = 0;
  *(_OWORD *)cinfo->dc_huff_tbl_ptrs = 0;
  *(_OWORD *)&cinfo->quant_tbl_ptrs[2] = 0;
  *(_OWORD *)cinfo->quant_tbl_ptrs = 0;
  jinit_marker_reader(cinfo);
  jinit_input_controller(cinfo);
  cinfo->global_state = 200;
}


// Address: 0x2131af0 | Name: jpeg_destroy_decompress
// Alternative name is 'j_jpeg_destroy'
// attributes: thunk
void __fastcall jpeg_destroy_decompress(j_decompress_ptr cinfo)
{
  jpeg_destroy((j_common_ptr)cinfo);
}


// Address: 0x2131b00 | Name: jpeg_abort_decompress
// Alternative name is 'j_jpeg_abort'
// attributes: thunk
void __fastcall jpeg_abort_decompress(j_decompress_ptr cinfo)
{
  jpeg_abort((j_common_ptr)cinfo);
}


// Address: 0x2131b10 | Name: jpeg_read_header
int __fastcall jpeg_read_header(j_decompress_ptr cinfo, boolean require_image)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  int v4; // ebp
  jpeg_error_mgr *v5; // rax

  global_state = cinfo->global_state;
  if ( (global_state & 0xFFFFFFFE) != 0xC8 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  v4 = jpeg_consume_input(cinfo);
  if ( v4 == 2 )
  {
    if ( require_image )
    {
      v5 = cinfo->err;
      v5->msg_code = 53;
      v5->error_exit((j_common_ptr)cinfo);
    }
    jpeg_abort((j_common_ptr)cinfo);
  }
  return v4;
}


// Address: 0x2131b80 | Name: jpeg_consume_input
int __fastcall jpeg_consume_input(j_decompress_ptr cinfo)
{
  int global_state; // ecx
  int result; // eax
  J_COLOR_SPACE num_components; // ebp
  J_COLOR_SPACE v4; // r14d
  int v5; // eax
  jpeg_error_mgr *v6; // rcx
  jpeg_error_mgr *v7; // rax
  int Adobe_transform; // eax
  jpeg_error_mgr *err; // rcx
  jpeg_component_info *comp_info; // rdx
  int component_id; // eax
  int v12; // ecx
  int v13; // edx
  jpeg_error_mgr *v14; // r8

  global_state = cinfo->global_state;
  result = 1;
  switch ( global_state )
  {
    case 200:
      cinfo->inputctl->reset_input_controller(cinfo);
      cinfo->src->init_source(cinfo);
      cinfo->global_state = 201;
      goto LABEL_4;
    case 201:
LABEL_4:
      result = cinfo->inputctl->consume_input(cinfo);
      if ( result != 1 )
        return result;
      num_components = cinfo->num_components;
      if ( num_components == JCS_GRAYSCALE )
      {
        v4 = JCS_GRAYSCALE;
        goto LABEL_30;
      }
      if ( num_components == JCS_CMYK )
      {
        v4 = JCS_CMYK;
        if ( cinfo->saw_Adobe_marker && (Adobe_transform = cinfo->Adobe_transform) != 0 )
        {
          if ( (_BYTE)Adobe_transform != 2 )
          {
            err = cinfo->err;
            err->msg_code = 116;
            err->msg_parm.i[0] = Adobe_transform;
            cinfo->err->emit_message((j_common_ptr)cinfo, -1);
          }
          num_components = JCS_YCCK;
        }
        else
        {
          num_components = JCS_CMYK;
        }
        goto LABEL_30;
      }
      if ( num_components != JCS_YCbCr )
      {
        num_components = JCS_UNKNOWN;
        v4 = JCS_UNKNOWN;
        goto LABEL_30;
      }
      v4 = JCS_RGB;
      num_components = JCS_YCbCr;
      if ( cinfo->saw_JFIF_marker )
        goto LABEL_30;
      if ( cinfo->saw_Adobe_marker )
      {
        v5 = cinfo->Adobe_transform;
        v4 = JCS_RGB;
        if ( cinfo->Adobe_transform )
        {
          if ( (_BYTE)v5 != 1 )
          {
            v6 = cinfo->err;
            v6->msg_code = 116;
            v6->msg_parm.i[0] = v5;
            cinfo->err->emit_message((j_common_ptr)cinfo, -1);
          }
          goto LABEL_30;
        }
LABEL_28:
        num_components = JCS_RGB;
        goto LABEL_30;
      }
      comp_info = cinfo->comp_info;
      component_id = comp_info->component_id;
      v12 = comp_info[1].component_id;
      v13 = comp_info[2].component_id;
      if ( component_id == 1 && v12 == 2 && v13 == 3 )
        goto LABEL_30;
      v4 = JCS_RGB;
      if ( component_id == 82 && v12 == 71 && v13 == 66 )
        goto LABEL_28;
      v14 = cinfo->err;
      v14->msg_parm.i[0] = component_id;
      v14->msg_parm.i[1] = v12;
      v14->msg_parm.i[2] = v13;
      v14->msg_code = 113;
      v14->emit_message((j_common_ptr)cinfo, 1);
LABEL_30:
      cinfo->jpeg_color_space = num_components;
      cinfo->out_color_space = v4;
      *(_QWORD *)&cinfo->scale_num = 0x800000008LL;
      cinfo->output_gamma = 1.0;
      *(_WORD *)&cinfo->buffered_image = 0;
      cinfo->dct_method = JDCT_ISLOW;
      *(_WORD *)&cinfo->do_fancy_upsampling = 257;
      cinfo->quantize_colors = 0;
      cinfo->dither_mode = JDITHER_FS;
      cinfo->two_pass_quantize = 1;
      cinfo->desired_number_of_colors = 256;
      cinfo->colormap = 0;
      *(_WORD *)&cinfo->enable_1pass_quant = 0;
      cinfo->enable_2pass_quant = 0;
      cinfo->global_state = 202;
      return 1;
    case 202:
      return result;
    case 203:
    case 204:
    case 205:
    case 206:
    case 207:
    case 208:
    case 210:
      return cinfo->inputctl->consume_input(cinfo);
    default:
      v7 = cinfo->err;
      v7->msg_code = 21;
      v7->msg_parm.i[0] = global_state;
      cinfo->err->error_exit((j_common_ptr)cinfo);
      return 0;
  }
}


// Address: 0x2131dd0 | Name: jpeg_input_complete
boolean __fastcall jpeg_input_complete(j_decompress_ptr cinfo)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx

  global_state = cinfo->global_state;
  if ( (unsigned int)(global_state - 200) >= 0xB )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  return cinfo->inputctl->eoi_reached;
}


// Address: 0x2131e10 | Name: jpeg_has_multiple_scans
boolean __fastcall jpeg_has_multiple_scans(j_decompress_ptr cinfo)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx

  global_state = cinfo->global_state;
  if ( (unsigned int)(global_state - 202) >= 9 )
  {
    err = cinfo->err;
    err->msg_code = 21;
    err->msg_parm.i[0] = global_state;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  return cinfo->inputctl->has_multiple_scans;
}


// Address: 0x2131e50 | Name: jpeg_finish_decompress
boolean __fastcall jpeg_finish_decompress(j_decompress_ptr cinfo)
{
  int global_state; // eax
  jpeg_error_mgr *err; // rcx
  jpeg_error_mgr *v3; // rax
  jpeg_input_controller *inputctl; // rax

  global_state = cinfo->global_state;
  if ( (unsigned int)(global_state - 205) > 1 || cinfo->buffered_image )
  {
    if ( global_state != 210 )
    {
      if ( global_state == 207 )
      {
        cinfo->global_state = 210;
      }
      else
      {
        err = cinfo->err;
        err->msg_code = 21;
        err->msg_parm.i[0] = global_state;
        cinfo->err->error_exit((j_common_ptr)cinfo);
      }
    }
  }
  else
  {
    if ( cinfo->output_scanline < cinfo->output_height )
    {
      v3 = cinfo->err;
      v3->msg_code = 69;
      v3->error_exit((j_common_ptr)cinfo);
    }
    cinfo->master->finish_output_pass(cinfo);
    cinfo->global_state = 210;
  }
  while ( 1 )
  {
    inputctl = cinfo->inputctl;
    if ( inputctl->eoi_reached )
      break;
    if ( !inputctl->consume_input(cinfo) )
      return 0;
  }
  cinfo->src->term_source(cinfo);
  jpeg_abort((j_common_ptr)cinfo);
  return 1;
}


