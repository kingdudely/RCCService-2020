// Address: 0x2124280 | Name: jinit_compress_master
void __fastcall jinit_compress_master(j_compress_ptr cinfo)
{
  boolean v1; // al

  jinit_c_master_control(cinfo, 0);
  if ( !cinfo->raw_data_in )
  {
    jinit_color_converter(cinfo);
    jinit_downsampler(cinfo);
    jinit_c_prep_controller(cinfo, 0);
  }
  jinit_forward_dct(cinfo);
  if ( cinfo->arith_code )
    jinit_arith_encoder(cinfo);
  else
    jinit_huff_encoder(cinfo);
  v1 = 1;
  if ( cinfo->num_scans <= 1 )
    v1 = cinfo->optimize_coding != 0;
  jinit_c_coef_controller(cinfo, v1);
  jinit_c_main_controller(cinfo, 0);
  jinit_marker_writer(cinfo);
  cinfo->mem->realize_virt_arrays((j_common_ptr_0)cinfo);
  cinfo->marker->write_file_header(cinfo);
}


