// Address: 0x2139de0 | Name: jinit_huff_decoder
void __fastcall jinit_huff_decoder(j_decompress_ptr cinfo)
{
  __int64 v1; // r14
  __int64 v2; // rax
  int v3; // ecx

  v1 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 368);
  cinfo->entropy = (jpeg_entropy_decoder *)v1;
  *(_QWORD *)v1 = start_pass_huff_decoder;
  if ( cinfo->progressive_mode )
  {
    v2 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, (__int64)cinfo->num_components << 8);
    cinfo->coef_bits = (int (*)[64])v2;
    if ( cinfo->num_components > 0 )
    {
      v3 = 0;
      do
      {
        *(_OWORD *)(v2 + 240) = -1;
        *(_OWORD *)(v2 + 224) = -1;
        *(_OWORD *)(v2 + 208) = -1;
        *(_OWORD *)(v2 + 192) = -1;
        *(_OWORD *)(v2 + 176) = -1;
        *(_OWORD *)(v2 + 160) = -1;
        *(_OWORD *)(v2 + 144) = -1;
        *(_OWORD *)(v2 + 128) = -1;
        *(_OWORD *)(v2 + 112) = -1;
        *(_OWORD *)(v2 + 96) = -1;
        *(_OWORD *)(v2 + 80) = -1;
        *(_OWORD *)(v2 + 64) = -1;
        *(_OWORD *)(v2 + 48) = -1;
        *(_OWORD *)(v2 + 32) = -1;
        *(_OWORD *)(v2 + 16) = -1;
        *(_OWORD *)v2 = -1;
        ++v3;
        v2 += 256;
      }
      while ( v3 < cinfo->num_components );
    }
    *(_OWORD *)(v1 + 80) = 0;
    *(_OWORD *)(v1 + 64) = 0;
  }
  else
  {
    *(_OWORD *)(v1 + 120) = 0;
    *(_OWORD *)(v1 + 104) = 0;
    *(_QWORD *)(v1 + 136) = 0;
    *(_OWORD *)(v1 + 144) = 0;
    *(_QWORD *)(v1 + 160) = 0;
  }
}


// Address: 0x2139f10 | Name: start_pass_huff_decoder
void __fastcall start_pass_huff_decoder(j_decompress_ptr cinfo)
{
  jpeg_entropy_decoder *entropy; // r15
  int Ss; // eax
  int Se; // ecx
  jpeg_error_mgr *err; // rax
  __int64 v6; // rbp
  jpeg_component_info *v7; // rax
  __int64 ac_tbl_no; // r14
  __int64 v9; // rax
  jpeg_component_info *v10; // rsi
  int v11; // edi
  int DCT_h_scaled_size; // edi
  __int64 v13; // rsi
  __int64 v14; // rdi
  int Ah; // ecx
  int v16; // ecx
  jpeg_error_mgr *v17; // rcx
  __int64 comps_in_scan; // rax
  int *p_Ah; // r12
  __int64 v20; // rcx
  jpeg_error_mgr *v21; // rax
  __int64 v22; // rdx
  int v23; // r14d
  int component_index; // ebp
  int *coef_bits; // r15
  __int64 v26; // r13
  int *v27; // r15
  int v28; // eax
  jpeg_error_mgr *v29; // rax
  int v30; // ecx
  boolean (__fastcall *v31)(j_decompress_ptr, JBLOCKROW *); // rsi
  boolean (__fastcall *v32)(j_decompress_ptr, JBLOCKROW *); // rdi
  __int64 i; // rbp
  __int64 v34; // rax
  __int64 v35; // r14
  jpeg_entropy_decoder *v36; // [rsp+8h] [rbp-40h]
  __int64 v37; // [rsp+10h] [rbp-38h]

  entropy = cinfo->entropy;
  Ss = cinfo->Ss;
  if ( !cinfo->progressive_mode )
  {
    if ( Ss || cinfo->Se != 63 || cinfo->Ah || cinfo->Al )
    {
      err = cinfo->err;
      err->msg_code = 125;
      err->emit_message((j_common_ptr)cinfo, -1);
    }
    entropy->decode_mcu = decode_mcu_0;
    if ( cinfo->comps_in_scan > 0 )
    {
      v6 = 0;
      do
      {
        v7 = cinfo->cur_comp_info[v6];
        ac_tbl_no = v7->ac_tbl_no;
        jpeg_make_d_derived_tbl(cinfo, 1u, v7->dc_tbl_no, (d_derived_tbl **)&entropy[4].decode_mcu + v7->dc_tbl_no);
        jpeg_make_d_derived_tbl(cinfo, 0, ac_tbl_no, (d_derived_tbl **)&entropy[5].insufficient_data + ac_tbl_no);
        *((_DWORD *)&entropy[1].insufficient_data + ++v6) = 0;
      }
      while ( v6 < cinfo->comps_in_scan );
    }
    if ( cinfo->blocks_in_MCU > 0 )
    {
      v9 = 0;
      do
      {
        v10 = cinfo->cur_comp_info[cinfo->MCU_membership[v9]];
        *((_QWORD *)&entropy[7].start_pass + v9) = *((_QWORD *)&entropy[4].decode_mcu + v10->dc_tbl_no);
        *((_QWORD *)&entropy[10].decode_mcu + v9) = *((_QWORD *)&entropy[5].insufficient_data + v10->ac_tbl_no);
        v11 = 0;
        if ( v10->component_needed )
        {
          DCT_h_scaled_size = v10->DCT_h_scaled_size;
          v13 = (unsigned int)(v10->DCT_v_scaled_size - 1);
          v14 = (unsigned int)(DCT_h_scaled_size - 1);
          if ( (unsigned int)v13 >= 7 )
            v13 = 7;
          if ( (unsigned int)v14 >= 7 )
            v14 = 7;
          v11 = jpeg_zigzag_order[v13][v14] + 1;
        }
        *((_DWORD *)&entropy[13].insufficient_data + v9++) = v11;
      }
      while ( v9 < cinfo->blocks_in_MCU );
    }
    goto LABEL_61;
  }
  Se = cinfo->Se;
  if ( Ss )
  {
    if ( Se < Ss || Se > 63 || cinfo->comps_in_scan != 1 )
      goto LABEL_29;
  }
  else if ( Se )
  {
    goto LABEL_29;
  }
  Ah = cinfo->Ah;
  if ( Ah )
  {
    v16 = Ah - 1;
    if ( v16 == cinfo->Al && v16 < 14 )
      goto LABEL_30;
  }
  else if ( cinfo->Al < 14 )
  {
    goto LABEL_30;
  }
LABEL_29:
  v17 = cinfo->err;
  v17->msg_code = 17;
  v17->msg_parm.i[0] = Ss;
  cinfo->err->msg_parm.i[1] = cinfo->Se;
  cinfo->err->msg_parm.i[2] = cinfo->Ah;
  cinfo->err->msg_parm.i[3] = cinfo->Al;
  cinfo->err->error_exit((j_common_ptr)cinfo);
LABEL_30:
  LODWORD(comps_in_scan) = cinfo->comps_in_scan;
  if ( (int)comps_in_scan > 0 )
  {
    v36 = entropy;
    p_Ah = &cinfo->Ah;
    v20 = 0;
    while ( 1 )
    {
      v37 = v20;
      component_index = cinfo->cur_comp_info[v20]->component_index;
      coef_bits = (int *)cinfo->coef_bits;
      v22 = component_index;
      v23 = 0;
      if ( cinfo->Ss && (v23 = cinfo->Ss, coef_bits[64 * (__int64)component_index] < 0) )
      {
        v21 = cinfo->err;
        v21->msg_code = 118;
        v21->msg_parm.i[0] = component_index;
        cinfo->err->msg_parm.i[1] = 0;
        cinfo->err->emit_message((j_common_ptr)cinfo, -1);
        v22 = component_index;
        v23 = cinfo->Ss;
        if ( v23 <= cinfo->Se )
          goto LABEL_37;
      }
      else if ( v23 <= cinfo->Se )
      {
LABEL_37:
        v26 = v23 - 1LL;
        v27 = &coef_bits[64 * v22];
        do
        {
          v28 = v27[v26 + 1];
          if ( v28 < 0 )
            v28 = 0;
          if ( *p_Ah != v28 )
          {
            v29 = cinfo->err;
            v29->msg_code = 118;
            v29->msg_parm.i[0] = component_index;
            cinfo->err->msg_parm.i[1] = v23;
            cinfo->err->emit_message((j_common_ptr)cinfo, -1);
          }
          v27[++v26] = cinfo->Al;
          ++v23;
        }
        while ( v26 < cinfo->Se );
      }
      v20 = v37 + 1;
      comps_in_scan = cinfo->comps_in_scan;
      if ( v37 + 1 >= comps_in_scan )
      {
        entropy = v36;
        goto LABEL_46;
      }
    }
  }
  p_Ah = &cinfo->Ah;
LABEL_46:
  v30 = cinfo->Ss;
  v31 = decode_mcu_AC_first_0;
  if ( !v30 )
    v31 = decode_mcu_DC_first_0;
  v32 = decode_mcu_AC_refine_0;
  if ( !v30 )
    v32 = decode_mcu_DC_refine_0;
  if ( !cinfo->Ah )
    v32 = v31;
  entropy->decode_mcu = v32;
  if ( (int)comps_in_scan > 0 )
  {
    for ( i = 52; ; ++i )
    {
      v34 = *((_QWORD *)&cinfo->err + i);
      if ( v30 )
      {
        v35 = *(int *)(v34 + 24);
        jpeg_make_d_derived_tbl(cinfo, 0, *(_DWORD *)(v34 + 24), (d_derived_tbl **)&entropy[2].insufficient_data + v35);
        entropy[4].start_pass = (void (*)(j_decompress_ptr))*((_QWORD *)&entropy[2].insufficient_data + v35);
      }
      else if ( !*p_Ah )
      {
        jpeg_make_d_derived_tbl(
          cinfo,
          1u,
          *(_DWORD *)(v34 + 20),
          (d_derived_tbl **)&entropy[2].insufficient_data + *(int *)(v34 + 20));
      }
      *((_DWORD *)&entropy[-6] + i - 5) = 0;
      if ( i - 51 >= cinfo->comps_in_scan )
        break;
      v30 = cinfo->Ss;
    }
  }
  *(_DWORD *)&entropy[1].insufficient_data = 0;
LABEL_61:
  LODWORD(entropy[1].decode_mcu) = 0;
  entropy[1].start_pass = 0;
  entropy->insufficient_data = 0;
  HIDWORD(entropy[2].decode_mcu) = cinfo->restart_interval;
}


// Address: 0x213a370 | Name: decode_mcu_DC_first_0
boolean __fastcall decode_mcu_DC_first_0(j_decompress_ptr cinfo, JBLOCKROW *MCU_data)
{
  jpeg_source_mgr *src; // rax
  __int128 v4; // xmm0
  __int64 start_pass; // rsi
  int decode_mcu; // edx
  __int64 v7; // r12
  JCOEF *v8; // rbx
  __int64 v9; // r13
  d_derived_tbl *v10; // rbp
  boolean v11; // r15
  int v12; // r8d
  __int64 v13; // rax
  int v14; // ecx
  JCOEF *v15; // r15
  int v16; // ebp
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // edi
  int v21; // eax
  jpeg_marker_reader *marker; // rax
  __int64 v24; // rax
  jpeg_entropy_decoder *entropy; // [rsp+0h] [rbp-98h]
  int Al; // [rsp+Ch] [rbp-8Ch]
  __int128 v27; // [rsp+10h] [rbp-88h]
  int v28; // [rsp+20h] [rbp-78h]
  bitread_working_state state; // [rsp+30h] [rbp-68h] BYREF
  JBLOCKROW *v30; // [rsp+60h] [rbp-38h]

  v30 = MCU_data;
  entropy = cinfo->entropy;
  Al = cinfo->Al;
  if ( cinfo->restart_interval && !HIDWORD(entropy[2].decode_mcu) )
  {
    marker = cinfo->marker;
    marker->discarded_bytes += SLODWORD(entropy[1].decode_mcu) / 8;
    LODWORD(entropy[1].decode_mcu) = 0;
    if ( !marker->read_restart_marker(cinfo) )
      return 0;
    if ( cinfo->comps_in_scan > 0 )
    {
      v24 = 0;
      do
        *((_DWORD *)&entropy[1].insufficient_data + ++v24) = 0;
      while ( v24 < cinfo->comps_in_scan );
    }
    *(_DWORD *)&entropy[1].insufficient_data = 0;
    HIDWORD(entropy[2].decode_mcu) = cinfo->restart_interval;
    if ( !cinfo->unread_marker )
      entropy->insufficient_data = 0;
  }
  if ( entropy->insufficient_data )
    goto LABEL_24;
  state.cinfo = cinfo;
  src = cinfo->src;
  v4 = *(_OWORD *)&src->next_input_byte;
  *(_OWORD *)&state.next_input_byte = *(_OWORD *)&src->next_input_byte;
  start_pass = (__int64)entropy[1].start_pass;
  decode_mcu = (int)entropy[1].decode_mcu;
  v28 = (int)entropy[2].decode_mcu;
  v27 = *(_OWORD *)&entropy[1].insufficient_data;
  if ( cinfo->blocks_in_MCU <= 0 )
    goto LABEL_23;
  v7 = 0;
  do
  {
    v8 = (JCOEF *)v30[v7];
    v9 = cinfo->MCU_membership[v7];
    v10 = (d_derived_tbl *)*((_QWORD *)&entropy[2].insufficient_data + cinfo->cur_comp_info[v9]->dc_tbl_no);
    if ( decode_mcu > 7 )
      goto LABEL_9;
    v11 = 0;
    if ( !jpeg_fill_bit_buffer(&state, start_pass, decode_mcu, 0) )
      return v11;
    start_pass = state.get_buffer;
    decode_mcu = state.bits_left;
    v12 = 1;
    if ( state.bits_left >= 8 )
    {
LABEL_9:
      v13 = (unsigned __int8)(start_pass >> ((unsigned __int8)decode_mcu - 8));
      v14 = v10->look_nbits[v13];
      if ( v14 )
      {
        v15 = v8;
        decode_mcu -= v14;
        v16 = v10->look_sym[v13];
        if ( !v16 )
          goto LABEL_11;
        goto LABEL_15;
      }
      v12 = 9;
    }
    v15 = v8;
    v18 = jpeg_huff_decode(&state, start_pass, decode_mcu, v10, v12);
    if ( v18 < 0 )
      return 0;
    v16 = v18;
    start_pass = state.get_buffer;
    decode_mcu = state.bits_left;
    if ( !v18 )
    {
LABEL_11:
      v17 = 0;
      goto LABEL_21;
    }
LABEL_15:
    if ( decode_mcu < v16 )
    {
      if ( !jpeg_fill_bit_buffer(&state, start_pass, decode_mcu, v16) )
        return 0;
      start_pass = state.get_buffer;
      decode_mcu = state.bits_left;
    }
    decode_mcu -= v16;
    v19 = bmask[v16] & (start_pass >> decode_mcu);
    v20 = 0;
    if ( v19 <= bmask[v16 - 1] )
      v20 = bmask[v16];
    v17 = v19 - v20;
LABEL_21:
    v21 = *((_DWORD *)&v27 + v9 + 1) + v17;
    *((_DWORD *)&v27 + v9 + 1) = v21;
    *v15 = v21 << Al;
    ++v7;
  }
  while ( v7 < cinfo->blocks_in_MCU );
  src = cinfo->src;
  v4 = *(_OWORD *)&state.next_input_byte;
LABEL_23:
  *(_OWORD *)&src->next_input_byte = v4;
  entropy[1].start_pass = (void (*)(j_decompress_ptr))start_pass;
  LODWORD(entropy[1].decode_mcu) = decode_mcu;
  LODWORD(entropy[2].decode_mcu) = v28;
  *(_OWORD *)&entropy[1].insufficient_data = v27;
LABEL_24:
  --HIDWORD(entropy[2].decode_mcu);
  return 1;
}


// Address: 0x213a610 | Name: decode_mcu_AC_first_0
boolean __fastcall decode_mcu_AC_first_0(j_decompress_ptr cinfo, JBLOCKROW *MCU_data)
{
  jpeg_entropy_decoder *entropy; // r15
  int Se; // ebx
  int Al; // ebp
  int v7; // edi
  int v8; // edi
  jpeg_marker_reader *marker; // rax
  __int64 v10; // rax
  __int64 start_pass; // rsi
  int decode_mcu; // edx
  int Ss; // r14d
  d_derived_tbl *v14; // r12
  boolean v15; // bl
  int v16; // r8d
  __int64 v17; // rax
  int v18; // ecx
  unsigned int v19; // ebx
  int v20; // eax
  int v21; // ebp
  int v22; // ebx
  int v23; // ebp
  int v24; // eax
  int v25; // edi
  char v27; // [rsp+8h] [rbp-70h]
  int v28; // [rsp+Ch] [rbp-6Ch]
  bitread_working_state state; // [rsp+10h] [rbp-68h] BYREF
  JCOEF *v30; // [rsp+40h] [rbp-38h]

  entropy = cinfo->entropy;
  Se = cinfo->Se;
  Al = cinfo->Al;
  if ( cinfo->restart_interval && !HIDWORD(entropy[2].decode_mcu) )
  {
    marker = cinfo->marker;
    marker->discarded_bytes += SLODWORD(entropy[1].decode_mcu) / 8;
    LODWORD(entropy[1].decode_mcu) = 0;
    if ( !marker->read_restart_marker(cinfo) )
      return 0;
    if ( cinfo->comps_in_scan > 0 )
    {
      v10 = 0;
      do
        *((_DWORD *)&entropy[1].insufficient_data + ++v10) = 0;
      while ( v10 < cinfo->comps_in_scan );
    }
    *(_DWORD *)&entropy[1].insufficient_data = 0;
    HIDWORD(entropy[2].decode_mcu) = cinfo->restart_interval;
    if ( !cinfo->unread_marker )
    {
      entropy->insufficient_data = 0;
      if ( !entropy->insufficient_data )
        goto LABEL_4;
LABEL_36:
      --HIDWORD(entropy[2].decode_mcu);
      return 1;
    }
  }
  if ( entropy->insufficient_data )
    goto LABEL_36;
LABEL_4:
  v7 = *(_DWORD *)&entropy[1].insufficient_data;
  if ( v7 )
  {
    v8 = v7 - 1;
LABEL_35:
    *(_DWORD *)&entropy[1].insufficient_data = v8;
    goto LABEL_36;
  }
  state.cinfo = cinfo;
  *(_OWORD *)&state.next_input_byte = *(_OWORD *)&cinfo->src->next_input_byte;
  start_pass = (__int64)entropy[1].start_pass;
  decode_mcu = (int)entropy[1].decode_mcu;
  Ss = cinfo->Ss;
  if ( Ss > Se )
  {
LABEL_33:
    v8 = 0;
    goto LABEL_34;
  }
  v27 = Al;
  v28 = Se;
  v30 = (JCOEF *)*MCU_data;
  v14 = (d_derived_tbl *)entropy[4].start_pass;
  while ( 1 )
  {
    if ( decode_mcu > 7 )
      goto LABEL_18;
    v15 = 0;
    if ( !jpeg_fill_bit_buffer(&state, start_pass, decode_mcu, 0) )
      return v15;
    start_pass = state.get_buffer;
    decode_mcu = state.bits_left;
    v16 = 1;
    if ( state.bits_left >= 8 )
    {
LABEL_18:
      v17 = (unsigned __int8)(start_pass >> ((unsigned __int8)decode_mcu - 8));
      v18 = v14->look_nbits[v17];
      if ( v18 )
      {
        decode_mcu -= v18;
        v19 = v14->look_sym[v17];
        goto LABEL_23;
      }
      v16 = 9;
    }
    v20 = jpeg_huff_decode(&state, start_pass, decode_mcu, v14, v16);
    if ( v20 < 0 )
      return 0;
    v19 = v20;
    start_pass = state.get_buffer;
    decode_mcu = state.bits_left;
LABEL_23:
    v21 = v19 >> 4;
    v22 = v19 & 0xF;
    if ( v22 )
    {
      if ( decode_mcu < v22 )
      {
        if ( !jpeg_fill_bit_buffer(&state, start_pass, decode_mcu, v22) )
          return 0;
        start_pass = state.get_buffer;
        decode_mcu = state.bits_left;
      }
      decode_mcu -= v22;
      v23 = Ss + v21;
      v24 = bmask[v22] & (start_pass >> decode_mcu);
      v25 = 0;
      if ( v24 <= bmask[v22 - 1] )
        v25 = bmask[v22];
      v30[jpeg_natural_order[v23]] = (v24 - v25) << v27;
      goto LABEL_32;
    }
    if ( v21 != 15 )
      break;
    v23 = Ss + 15;
LABEL_32:
    Ss = v23 + 1;
    if ( v23 >= v28 )
      goto LABEL_33;
  }
  if ( !v21 )
  {
    v8 = 0;
    goto LABEL_34;
  }
  if ( decode_mcu >= v21 )
  {
LABEL_43:
    decode_mcu -= v21;
    v8 = (bmask[v21] & (start_pass >> decode_mcu)) + ~(-1 << v21);
LABEL_34:
    *(_OWORD *)&cinfo->src->next_input_byte = *(_OWORD *)&state.next_input_byte;
    entropy[1].start_pass = (void (*)(j_decompress_ptr))start_pass;
    LODWORD(entropy[1].decode_mcu) = decode_mcu;
    goto LABEL_35;
  }
  if ( jpeg_fill_bit_buffer(&state, start_pass, decode_mcu, v21) )
  {
    start_pass = state.get_buffer;
    decode_mcu = state.bits_left;
    goto LABEL_43;
  }
  return 0;
}


// Address: 0x213a8e0 | Name: decode_mcu_DC_refine_0
boolean __fastcall decode_mcu_DC_refine_0(j_decompress_ptr cinfo, JBLOCKROW *MCU_data)
{
  int v2; // r13d
  jpeg_entropy_decoder *entropy; // r12
  jpeg_source_mgr *src; // rax
  __int128 v6; // xmm0
  bit_buf_type start_pass; // rsi
  unsigned __int64 v8; // rdx
  __int64 v9; // rbp
  JCOEF *v10; // r15
  jpeg_marker_reader *marker; // rax
  __int64 v13; // rax
  bitread_working_state v14; // [rsp+0h] [rbp-58h] BYREF

  v2 = 1 << LOBYTE(cinfo->Al);
  entropy = cinfo->entropy;
  if ( cinfo->restart_interval && !HIDWORD(entropy[2].decode_mcu) )
  {
    marker = cinfo->marker;
    marker->discarded_bytes += SLODWORD(entropy[1].decode_mcu) / 8;
    LODWORD(entropy[1].decode_mcu) = 0;
    if ( !marker->read_restart_marker(cinfo) )
      return 0;
    if ( cinfo->comps_in_scan > 0 )
    {
      v13 = 0;
      do
        *((_DWORD *)&entropy[1].insufficient_data + ++v13) = 0;
      while ( v13 < cinfo->comps_in_scan );
    }
    *(_DWORD *)&entropy[1].insufficient_data = 0;
    HIDWORD(entropy[2].decode_mcu) = cinfo->restart_interval;
    if ( !cinfo->unread_marker )
      entropy->insufficient_data = 0;
  }
  v14.cinfo = cinfo;
  src = cinfo->src;
  v6 = *(_OWORD *)&src->next_input_byte;
  *(_OWORD *)&v14.next_input_byte = *(_OWORD *)&src->next_input_byte;
  start_pass = (bit_buf_type)entropy[1].start_pass;
  LODWORD(v8) = entropy[1].decode_mcu;
  if ( cinfo->blocks_in_MCU > 0 )
  {
    v9 = 0;
    do
    {
      v10 = (JCOEF *)MCU_data[v9];
      if ( (int)v8 <= 0 )
      {
        if ( !jpeg_fill_bit_buffer(&v14, start_pass, v8, 1) )
          return 0;
        start_pass = v14.get_buffer;
        LODWORD(v8) = v14.bits_left;
      }
      v8 = (unsigned int)(v8 - 1);
      if ( _bittest64(&start_pass, v8) )
        *v10 |= v2;
      ++v9;
    }
    while ( v9 < cinfo->blocks_in_MCU );
    src = cinfo->src;
    v6 = *(_OWORD *)&v14.next_input_byte;
  }
  *(_OWORD *)&src->next_input_byte = v6;
  entropy[1].start_pass = (void (*)(j_decompress_ptr))start_pass;
  LODWORD(entropy[1].decode_mcu) = v8;
  --HIDWORD(entropy[2].decode_mcu);
  return 1;
}


// Address: 0x213aa50 | Name: decode_mcu_AC_refine_0
boolean __fastcall decode_mcu_AC_refine_0(j_decompress_ptr cinfo, JBLOCKROW *MCU_data)
{
  char Al; // cl
  jpeg_entropy_decoder *entropy; // rbp
  __int64 Se; // rdx
  __int64 start_pass; // r15
  unsigned __int64 v7; // rbx
  int v8; // esi
  JCOEF *v9; // r14
  int Ss; // r12d
  int v11; // eax
  d_derived_tbl *v12; // rbp
  int v13; // r8d
  __int64 v14; // rax
  int v15; // ecx
  int v16; // eax
  int v17; // ebp
  char v18; // al
  j_decompress_ptr v19; // rdi
  jpeg_error_mgr *err; // rax
  int v21; // eax
  __int64 v22; // r13
  JCOEF v23; // ax
  __int64 v24; // r12
  int v25; // eax
  __int64 v27; // rax
  __int64 v28; // rcx
  jpeg_marker_reader *marker; // rax
  __int64 v30; // rax
  __int64 v31; // rbp
  __int64 v32; // r12
  int v33; // eax
  JCOEF v34; // ax
  __int64 v36; // rax
  int v37; // [rsp+0h] [rbp-198h]
  int v38; // [rsp+4h] [rbp-194h]
  __int64 v39; // [rsp+8h] [rbp-190h]
  int v40; // [rsp+14h] [rbp-184h]
  int v41; // [rsp+18h] [rbp-180h]
  bitread_working_state state; // [rsp+20h] [rbp-178h] BYREF
  jpeg_entropy_decoder *v43; // [rsp+48h] [rbp-150h]
  j_decompress_ptr v44; // [rsp+50h] [rbp-148h]
  _QWORD v45[40]; // [rsp+58h] [rbp-140h]

  Al = cinfo->Al;
  v38 = 1 << Al;
  v40 = -1 << Al;
  entropy = cinfo->entropy;
  Se = cinfo->Se;
  v39 = Se;
  if ( !cinfo->restart_interval || HIDWORD(entropy[2].decode_mcu) )
    goto LABEL_80;
  marker = cinfo->marker;
  marker->discarded_bytes += SLODWORD(entropy[1].decode_mcu) / 8;
  LODWORD(entropy[1].decode_mcu) = 0;
  if ( !marker->read_restart_marker(cinfo) )
    return 0;
  if ( cinfo->comps_in_scan > 0 )
  {
    v30 = 0;
    do
      *((_DWORD *)&entropy[1].insufficient_data + ++v30) = 0;
    while ( v30 < cinfo->comps_in_scan );
  }
  *(_DWORD *)&entropy[1].insufficient_data = 0;
  HIDWORD(entropy[2].decode_mcu) = cinfo->restart_interval;
  Se = v39;
  if ( cinfo->unread_marker )
  {
LABEL_80:
    if ( entropy->insufficient_data )
      goto LABEL_66;
  }
  else
  {
    entropy->insufficient_data = 0;
    if ( entropy->insufficient_data )
      goto LABEL_66;
  }
  state.cinfo = cinfo;
  *(_OWORD *)&state.next_input_byte = *(_OWORD *)&cinfo->src->next_input_byte;
  start_pass = (__int64)entropy[1].start_pass;
  LODWORD(v7) = entropy[1].decode_mcu;
  v43 = entropy;
  v8 = *(_DWORD *)&entropy[1].insufficient_data;
  v9 = (JCOEF *)*MCU_data;
  v44 = cinfo;
  Ss = cinfo->Ss;
  v11 = 0;
  if ( v8 || Ss > (int)Se )
  {
    v37 = 0;
    if ( v8 )
    {
LABEL_51:
      if ( Ss <= (int)Se )
      {
        v31 = Ss - 1LL;
        do
        {
          v32 = jpeg_natural_order[v31 + 1];
          if ( v9[v32] )
          {
            if ( (int)v7 <= 0 )
            {
              if ( !jpeg_fill_bit_buffer(&state, start_pass, v7, 1) )
                goto LABEL_73;
              start_pass = state.get_buffer;
              LODWORD(v7) = state.bits_left;
              Se = v39;
            }
            v7 = (unsigned int)(v7 - 1);
            if ( _bittest64(&start_pass, v7) )
            {
              v33 = v9[v32];
              if ( (v33 & v38) == 0 )
              {
                if ( (v33 & 0x8000u) != 0 )
                  v34 = v40 + v33;
                else
                  v34 = v38 + v33;
                v9[v32] = v34;
              }
            }
          }
          ++v31;
        }
        while ( v31 < Se );
      }
      v11 = v8 - 1;
    }
    goto LABEL_65;
  }
  v12 = (d_derived_tbl *)v43[4].start_pass;
  v37 = 0;
  v45[0] = v12;
  while ( 1 )
  {
    if ( (int)v7 > 7 )
      goto LABEL_10;
    if ( !jpeg_fill_bit_buffer(&state, start_pass, v7, 0) )
      goto LABEL_73;
    start_pass = state.get_buffer;
    LODWORD(v7) = state.bits_left;
    v13 = 1;
    if ( state.bits_left >= 8 )
    {
LABEL_10:
      v14 = (unsigned __int8)(start_pass >> ((unsigned __int8)v7 - 8));
      v15 = v12->look_nbits[v14];
      if ( v15 )
      {
        LODWORD(v7) = v7 - v15;
        v16 = v12->look_sym[v14];
        goto LABEL_15;
      }
      v13 = 9;
    }
    v16 = jpeg_huff_decode(&state, start_pass, v7, v12, v13);
    if ( v16 < 0 )
      goto LABEL_73;
    start_pass = state.get_buffer;
    LODWORD(v7) = state.bits_left;
LABEL_15:
    v17 = (unsigned int)v16 >> 4;
    v18 = v16 & 0xF;
    Se = v39;
    if ( !v18 )
      break;
    if ( v18 != 1 )
    {
      v19 = v44;
      err = v44->err;
      err->msg_code = 121;
      ((void (__fastcall *)(j_decompress_ptr, __int64, __int64, const int *))err->emit_message)(
        v19,
        0xFFFFFFFFLL,
        v39,
        jpeg_natural_order);
      Se = v39;
    }
    if ( (int)v7 <= 0 )
    {
      if ( !jpeg_fill_bit_buffer(&state, start_pass, v7, 1) )
        goto LABEL_73;
      start_pass = state.get_buffer;
      LODWORD(v7) = state.bits_left;
      Se = v39;
    }
    v7 = (unsigned int)(v7 - 1);
    v21 = v38;
    if ( !_bittest64(&start_pass, v7) )
      v21 = v40;
    v41 = v21;
LABEL_25:
    v22 = Ss;
    do
    {
      v24 = jpeg_natural_order[v22];
      if ( v9[v24] )
      {
        if ( (int)v7 <= 0 )
        {
          if ( !jpeg_fill_bit_buffer(&state, start_pass, v7, 1) )
            goto LABEL_73;
          start_pass = state.get_buffer;
          LODWORD(v7) = state.bits_left;
          Se = v39;
        }
        v7 = (unsigned int)(v7 - 1);
        if ( _bittest64(&start_pass, v7) )
        {
          v25 = v9[v24];
          if ( (v25 & v38) == 0 )
          {
            if ( (v25 & 0x8000u) != 0 )
              v23 = v40 + v25;
            else
              v23 = v38 + v25;
            v9[v24] = v23;
          }
        }
      }
      else
      {
        if ( v17 <= 0 )
          break;
        --v17;
      }
    }
    while ( v22++ < Se );
    if ( v41 )
    {
      v27 = jpeg_natural_order[(int)v22];
      v9[v27] = v41;
      v28 = v37++;
      *((_DWORD *)&v45[1] + v28) = v27;
    }
    Ss = v22 + 1;
    v12 = (d_derived_tbl *)v45[0];
    if ( (int)v22 >= (int)Se )
    {
      v11 = 0;
      goto LABEL_65;
    }
  }
  v41 = 0;
  if ( v17 == 15 )
    goto LABEL_25;
  if ( !v17 )
  {
    v8 = 1;
    goto LABEL_51;
  }
  if ( (int)v7 < v17 )
  {
    if ( !jpeg_fill_bit_buffer(&state, start_pass, v7, v17) )
    {
LABEL_73:
      if ( v37 > 0 )
      {
        v36 = v37 + 1LL;
        do
          v9[*((int *)v45 + v36--)] = 0;
        while ( v36 > 1 );
      }
      return 0;
    }
    start_pass = state.get_buffer;
    LODWORD(v7) = state.bits_left;
    Se = v39;
  }
  LODWORD(v7) = v7 - v17;
  v8 = (1 << v17) + (bmask[v17] & (start_pass >> v7));
  v11 = 0;
  if ( v8 )
    goto LABEL_51;
LABEL_65:
  *(_OWORD *)&v44->src->next_input_byte = *(_OWORD *)&state.next_input_byte;
  entropy = v43;
  v43[1].start_pass = (void (*)(j_decompress_ptr))start_pass;
  LODWORD(entropy[1].decode_mcu) = v7;
  *(_DWORD *)&entropy[1].insufficient_data = v11;
LABEL_66:
  --HIDWORD(entropy[2].decode_mcu);
  return 1;
}


// Address: 0x213af40 | Name: jpeg_make_d_derived_tbl
void __fastcall jpeg_make_d_derived_tbl(j_decompress_ptr cinfo, boolean isDC, int tblno, d_derived_tbl **pdtbl)
{
  jpeg_error_mgr *err; // rax
  JHUFF_TBL **v7; // rax
  jpeg_error_mgr *v8; // rax
  d_derived_tbl *v9; // rbp
  __int64 v10; // rax
  __int64 i; // rbx
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  __int64 v14; // r13
  jpeg_error_mgr *v15; // rax
  int v16; // ebx
  int v17; // r14d
  char v18; // al
  unsigned int v19; // r13d
  __int64 v20; // rdx
  int v21; // edi
  jpeg_error_mgr *v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r15
  __int64 v27; // rax
  __m128i si128; // xmm0
  char v29; // r12
  unsigned int v30; // ebx
  int v31; // esi
  int v32; // edx
  __int64 v33; // rdi
  __int64 v34; // r8
  __m128i v35; // xmm1
  __int64 v36; // r11
  int v37; // edx
  UINT8 *v38; // r13
  __int64 v39; // r14
  __int64 v40; // r10
  int v41; // edi
  unsigned __int64 v42; // r10
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rbx
  bool v46; // r12
  bool v47; // r9
  bool v48; // dl
  bool v49; // si
  bool v50; // cl
  __m128i v51; // xmm2
  __int64 v52; // rdi
  UINT8 *v53; // r14
  __int64 v54; // r9
  __m128i v55; // xmm3
  __m128i v56; // xmm3
  __m128i v57; // xmm3
  int v58; // edi
  __int64 j; // rbp
  jpeg_error_mgr *v61; // rax
  JHUFF_TBL *v62; // [rsp+0h] [rbp-5D8h]
  unsigned int v64; // [rsp+20h] [rbp-5B8h]
  int v66; // [rsp+2Ch] [rbp-5ACh]
  int v67; // [rsp+30h] [rbp-5A8h]
  __int64 v68; // [rsp+58h] [rbp-580h]
  __int64 v69; // [rsp+60h] [rbp-578h]
  UINT8 *v70; // [rsp+68h] [rbp-570h]
  __int64 v71; // [rsp+70h] [rbp-568h]
  _QWORD v72[131]; // [rsp+78h] [rbp-560h] BYREF
  _BYTE v73[272]; // [rsp+490h] [rbp-148h] BYREF
  unsigned __int64 v74; // [rsp+5A0h] [rbp-38h]

  v74 = __readfsqword(0x28u);
  if ( (unsigned int)tblno >= 4 )
  {
    err = cinfo->err;
    err->msg_code = 52;
    err->msg_parm.i[0] = tblno;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  v7 = &cinfo->ac_huff_tbl_ptrs[tblno];
  if ( isDC )
    v7 = &cinfo->dc_huff_tbl_ptrs[tblno];
  v62 = *v7;
  if ( !*v7 )
  {
    v8 = cinfo->err;
    v8->msg_code = 52;
    v8->msg_parm.i[0] = tblno;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  v9 = *pdtbl;
  if ( !*pdtbl )
  {
    v9 = (d_derived_tbl *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 1568);
    *pdtbl = v9;
  }
  v9->pub = v62;
  v10 = 0;
  for ( i = 1; i != 17; ++i )
  {
    v12 = v62->bits[i];
    v13 = v10 + v12;
    if ( (int)(v10 + v12) >= 257 )
    {
      v14 = v10;
      v15 = cinfo->err;
      v15->msg_code = 9;
      v15->error_exit((j_common_ptr)cinfo);
      v10 = v14;
    }
    if ( (_BYTE)v12 )
    {
      memset(&v73[(int)v10], i, v12);
      v10 = v13;
    }
  }
  v67 = v10;
  v73[(int)v10] = 0;
  v16 = v73[0];
  if ( v73[0] )
  {
    v17 = 0;
    v18 = v73[0];
    v19 = 0;
    do
    {
      if ( v16 == v18 )
      {
        v20 = 0;
        do
        {
          *((_DWORD *)&v72[1] + v17 + v20) = v19 + v20;
          v21 = (char)v73[v17 + 1 + v20++];
        }
        while ( v16 == v21 );
        v17 += v20;
        v19 += v20;
      }
      if ( 1LL << v16 <= v19 )
      {
        v22 = cinfo->err;
        v22->msg_code = 9;
        v22->error_exit((j_common_ptr)cinfo);
      }
      v19 *= 2;
      ++v16;
      v18 = v73[v17];
    }
    while ( v18 );
  }
  v23 = 0;
  LODWORD(v24) = 0;
  do
  {
    if ( v62->bits[v23 + 1] )
    {
      v9->valoffset[v23 + 1] = (int)v24 - (unsigned __int64)*((unsigned int *)&v72[1] + (int)v24);
      v24 = (int)v24 + (unsigned __int64)v62->bits[v23 + 1];
      v25 = *((unsigned int *)v72 + v24 + 1);
    }
    else
    {
      v25 = -1;
    }
    v9->maxcode[++v23] = v25;
  }
  while ( v23 != 16 );
  v9->maxcode[17] = 0xFFFFF;
  LODWORD(v26) = 0;
  memset(v9->look_nbits, 0, sizeof(v9->look_nbits));
  v27 = 1;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
  do
  {
    if ( v62->bits[v27] )
    {
      v29 = 8 - v27;
      v30 = 1;
      v31 = 1 << (8 - v27);
      v32 = __ROL4__(-2, 8 - v27);
      v26 = (int)v26;
      if ( v32 <= -3 )
        v32 = -2;
      v33 = (unsigned int)(v31 + v32 + 1);
      v71 = (__int64)&v9->look_nbits[v33 + 1];
      v70 = &v9->look_sym[v33 + 1];
      v72[0] = v33 + 1;
      v68 = ((_BYTE)v31 + (_BYTE)v32 + 2) & 7;
      v34 = v33 + 1 - v68;
      v66 = v31 - v34;
      v35 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v27), 0);
      v36 = 0;
      v69 = (int)v26 + 1LL;
      do
      {
        v37 = *((_DWORD *)&v72[1] + v26) << v29;
        v38 = &v62->huffval[v26];
        v39 = v37;
        if ( v72[0] >= 8u )
        {
          v64 = v30;
          v42 = (unsigned __int64)&v62->huffval[v69 + v36];
          v43 = (unsigned __int64)&v9->look_nbits[v37];
          v44 = v71 + 4 * v39;
          v45 = (unsigned __int64)&v9->look_sym[v39];
          v46 = (unsigned __int64)&v70[v39] > v43;
          v47 = v45 < v44;
          v48 = v42 > v43;
          v49 = (unsigned __int64)v38 < v44;
          v50 = v45 < v42;
          if ( v47 && v46 )
          {
            v40 = v39;
            v41 = 1 << (8 - v27);
            v29 = 8 - v27;
            v30 = v64;
          }
          else
          {
            v30 = v64;
            if ( v49 && v48 || v38 < &v70[v39] && v50 )
            {
              v40 = v39;
              v41 = 1 << (8 - v27);
              v29 = 8 - v27;
            }
            else
            {
              v40 = v34 + v39;
              v51 = _mm_shuffle_epi32(_mm_cvtsi32_si128(*v38), 0);
              v52 = (__int64)&v9->look_nbits[v39 + 4];
              v53 = &v9->look_sym[v39 + 4];
              v54 = 0;
              v29 = 8 - v27;
              do
              {
                *(__m128i *)(v52 + 4 * v54 - 16) = v35;
                *(__m128i *)(v52 + 4 * v54) = v35;
                v55 = _mm_and_si128(v51, si128);
                v56 = _mm_packus_epi16(v55, v55);
                v57 = _mm_packus_epi16(v56, v56);
                *(_DWORD *)&v53[v54 - 4] = _mm_cvtsi128_si32(v57);
                *(_DWORD *)&v53[v54] = _mm_cvtsi128_si32(v57);
                v54 += 8;
              }
              while ( v34 != v54 );
              v41 = v66;
              v30 = v64;
              if ( !(_DWORD)v68 )
                goto LABEL_47;
            }
          }
        }
        else
        {
          v40 = v37;
          v41 = 1 << (8 - v27);
        }
        v58 = v41 + 1;
        do
        {
          v9->look_nbits[v40] = v27;
          v9->look_sym[v40++] = *v38;
          --v58;
        }
        while ( v58 > 1 );
LABEL_47:
        ++v26;
        ++v36;
      }
      while ( v30++ < v62->bits[v27] );
    }
    ++v27;
  }
  while ( v27 != 9 );
  if ( v67 > 0 && isDC )
  {
    for ( j = 0; j != v67; ++j )
    {
      if ( v62->huffval[j] >= 0x10u )
      {
        v61 = cinfo->err;
        v61->msg_code = 9;
        ((void (__fastcall *)(j_decompress_ptr, double))v61->error_exit)(cinfo, *(double *)si128.m128i_i64);
      }
    }
  }
}


// Address: 0x213b4a0 | Name: decode_mcu_0
boolean __fastcall decode_mcu_0(j_decompress_ptr cinfo, JBLOCKROW *MCU_data)
{
  j_decompress_ptr v3; // r14
  jpeg_entropy_decoder *entropy; // r13
  boolean v5; // bp
  jpeg_marker_reader *marker; // rax
  __int64 v7; // rax
  jpeg_source_mgr *src; // rax
  __int128 v9; // xmm0
  __int64 start_pass; // rsi
  int decode_mcu; // edx
  __int64 v12; // rbx
  d_derived_tbl *v13; // r15
  int v14; // r8d
  __int64 v15; // rax
  int v16; // ecx
  int v17; // ebp
  int v18; // eax
  d_derived_tbl *v19; // r12
  int v20; // edi
  int v21; // eax
  int v22; // eax
  int v23; // r15d
  __int64 v24; // rcx
  int v25; // eax
  int v26; // r8d
  __int64 v27; // rax
  int v28; // ecx
  unsigned int v29; // ebp
  int v30; // eax
  unsigned int v31; // r14d
  int v32; // ebp
  int v33; // r14d
  int v34; // ecx
  int v35; // eax
  bool v36; // cc
  int v37; // r8d
  __int64 v38; // rax
  int v39; // ecx
  unsigned int v40; // ebp
  int v41; // eax
  unsigned int v42; // ebx
  int v43; // ebp
  bitread_working_state v45; // [rsp+0h] [rbp-98h] BYREF
  int v46; // [rsp+2Ch] [rbp-6Ch]
  jpeg_decompress_struct *v47; // [rsp+30h] [rbp-68h]
  JCOEF *v48; // [rsp+38h] [rbp-60h]
  __int128 v49; // [rsp+40h] [rbp-58h]
  int v50; // [rsp+50h] [rbp-48h]
  JBLOCKROW *v51; // [rsp+58h] [rbp-40h]
  __int64 v52; // [rsp+60h] [rbp-38h]

  v3 = cinfo;
  entropy = cinfo->entropy;
  if ( !cinfo->restart_interval || HIDWORD(entropy[2].decode_mcu) )
    goto LABEL_80;
  marker = cinfo->marker;
  marker->discarded_bytes += SLODWORD(entropy[1].decode_mcu) / 8;
  LODWORD(entropy[1].decode_mcu) = 0;
  if ( !marker->read_restart_marker(cinfo) )
    return 0;
  if ( cinfo->comps_in_scan > 0 )
  {
    v7 = 0;
    do
      *((_DWORD *)&entropy[1].insufficient_data + ++v7) = 0;
    while ( v7 < cinfo->comps_in_scan );
  }
  *(_DWORD *)&entropy[1].insufficient_data = 0;
  HIDWORD(entropy[2].decode_mcu) = cinfo->restart_interval;
  if ( cinfo->unread_marker )
  {
LABEL_80:
    if ( entropy->insufficient_data )
      goto LABEL_4;
  }
  else
  {
    entropy->insufficient_data = 0;
    if ( entropy->insufficient_data )
      goto LABEL_4;
  }
  v45.cinfo = cinfo;
  src = cinfo->src;
  v9 = *(_OWORD *)&src->next_input_byte;
  *(_OWORD *)&v45.next_input_byte = *(_OWORD *)&src->next_input_byte;
  start_pass = (__int64)entropy[1].start_pass;
  decode_mcu = (int)entropy[1].decode_mcu;
  v50 = (int)entropy[2].decode_mcu;
  v49 = *(_OWORD *)&entropy[1].insufficient_data;
  if ( cinfo->blocks_in_MCU <= 0 )
    goto LABEL_77;
  v12 = 0;
  v51 = MCU_data;
  do
  {
    v48 = (JCOEF *)MCU_data[v12];
    v13 = (d_derived_tbl *)*((_QWORD *)&entropy[7].start_pass + v12);
    if ( decode_mcu > 7 )
      goto LABEL_16;
    v5 = 0;
    if ( !jpeg_fill_bit_buffer(&v45, start_pass, decode_mcu, 0) )
      return v5;
    start_pass = v45.get_buffer;
    decode_mcu = v45.bits_left;
    v14 = 1;
    if ( v45.bits_left >= 8 )
    {
LABEL_16:
      v15 = (unsigned __int8)(start_pass >> ((unsigned __int8)decode_mcu - 8));
      v16 = v13->look_nbits[v15];
      if ( v16 )
      {
        decode_mcu -= v16;
        v17 = v13->look_sym[v15];
        goto LABEL_21;
      }
      v14 = 9;
    }
    v18 = jpeg_huff_decode(&v45, start_pass, decode_mcu, v13, v14);
    if ( v18 < 0 )
      return 0;
    v17 = v18;
    start_pass = v45.get_buffer;
    decode_mcu = v45.bits_left;
LABEL_21:
    v19 = (d_derived_tbl *)*((_QWORD *)&entropy[10].decode_mcu + v12);
    v46 = *((_DWORD *)&entropy[13].insufficient_data + v12);
    v52 = v12;
    if ( v46 )
    {
      if ( v17 )
      {
        if ( decode_mcu < v17 )
        {
          if ( !jpeg_fill_bit_buffer(&v45, start_pass, decode_mcu, v17) )
            return 0;
          start_pass = v45.get_buffer;
          decode_mcu = v45.bits_left;
        }
        decode_mcu -= v17;
        v20 = bmask[v17];
        v21 = v20 & (start_pass >> decode_mcu);
        if ( v21 > bmask[v17 - 1] )
          v20 = 0;
        v22 = v21 - v20;
      }
      else
      {
        v22 = 0;
      }
      v24 = v3->MCU_membership[v12];
      v25 = *((_DWORD *)&v49 + v24 + 1) + v22;
      *((_DWORD *)&v49 + v24 + 1) = v25;
      *v48 = v25;
      v23 = 1;
      if ( v46 < 2 )
        goto LABEL_57;
      v47 = v3;
      v23 = 1;
      while ( 1 )
      {
        if ( decode_mcu > 7 )
          goto LABEL_41;
        v5 = 0;
        if ( !jpeg_fill_bit_buffer(&v45, start_pass, decode_mcu, 0) )
          return v5;
        start_pass = v45.get_buffer;
        decode_mcu = v45.bits_left;
        v26 = 1;
        if ( v45.bits_left >= 8 )
        {
LABEL_41:
          v27 = (unsigned __int8)(start_pass >> ((unsigned __int8)decode_mcu - 8));
          v28 = v19->look_nbits[v27];
          if ( v28 )
          {
            decode_mcu -= v28;
            v29 = v19->look_sym[v27];
            goto LABEL_46;
          }
          v26 = 9;
        }
        v30 = jpeg_huff_decode(&v45, start_pass, decode_mcu, v19, v26);
        if ( v30 < 0 )
          return 0;
        v29 = v30;
        start_pass = v45.get_buffer;
        decode_mcu = v45.bits_left;
LABEL_46:
        v31 = v29 >> 4;
        v32 = v29 & 0xF;
        if ( v32 )
        {
          if ( decode_mcu < v32 )
          {
            if ( !jpeg_fill_bit_buffer(&v45, start_pass, decode_mcu, v32) )
              return 0;
            start_pass = v45.get_buffer;
            decode_mcu = v45.bits_left;
          }
          v33 = v23 + v31;
          decode_mcu -= v32;
          v34 = bmask[v32];
          v35 = v34 & (start_pass >> decode_mcu);
          if ( v35 > bmask[v32 - 1] )
            LOWORD(v34) = 0;
          v48[jpeg_natural_order[v33]] = v35 - v34;
        }
        else
        {
          if ( v31 != 15 )
          {
            v3 = v47;
            goto LABEL_72;
          }
          v33 = v23 + 15;
        }
        v23 = v33 + 1;
        if ( v33 + 1 >= v46 )
        {
          v36 = v33 <= 62;
          v3 = v47;
          if ( !v36 )
            goto LABEL_72;
          goto LABEL_57;
        }
      }
    }
    v23 = 1;
    if ( v17 )
    {
      if ( decode_mcu < v17 )
      {
        if ( !jpeg_fill_bit_buffer(&v45, start_pass, decode_mcu, v17) )
          return 0;
        start_pass = v45.get_buffer;
        decode_mcu = v45.bits_left;
      }
      decode_mcu -= v17;
      if ( decode_mcu <= 7 )
      {
LABEL_58:
        v5 = 0;
        if ( !jpeg_fill_bit_buffer(&v45, start_pass, decode_mcu, 0) )
          return v5;
        start_pass = v45.get_buffer;
        decode_mcu = v45.bits_left;
        v37 = 1;
        if ( v45.bits_left < 8 )
          goto LABEL_63;
      }
    }
    else
    {
LABEL_57:
      if ( decode_mcu <= 7 )
        goto LABEL_58;
    }
    v38 = (unsigned __int8)(start_pass >> ((unsigned __int8)decode_mcu - 8));
    v39 = v19->look_nbits[v38];
    if ( v39 )
    {
      decode_mcu -= v39;
      v40 = v19->look_sym[v38];
      goto LABEL_65;
    }
    v37 = 9;
LABEL_63:
    v41 = jpeg_huff_decode(&v45, start_pass, decode_mcu, v19, v37);
    if ( v41 < 0 )
      return 0;
    v40 = v41;
    start_pass = v45.get_buffer;
    decode_mcu = v45.bits_left;
LABEL_65:
    v42 = v40 >> 4;
    v43 = v40 & 0xF;
    if ( v43 )
    {
      if ( decode_mcu < v43 )
      {
        if ( !jpeg_fill_bit_buffer(&v45, start_pass, decode_mcu, v43) )
          return 0;
        start_pass = v45.get_buffer;
        decode_mcu = v45.bits_left;
      }
      decode_mcu -= v43;
    }
    else if ( v42 != 15 )
    {
      goto LABEL_72;
    }
    v23 += v42 + 1;
    if ( v23 < 64 )
      goto LABEL_57;
LABEL_72:
    v12 = v52 + 1;
    MCU_data = v51;
  }
  while ( v52 + 1 < v3->blocks_in_MCU );
  src = v3->src;
  v9 = *(_OWORD *)&v45.next_input_byte;
LABEL_77:
  *(_OWORD *)&src->next_input_byte = v9;
  entropy[1].start_pass = (void (*)(j_decompress_ptr))start_pass;
  LODWORD(entropy[1].decode_mcu) = decode_mcu;
  LODWORD(entropy[2].decode_mcu) = v50;
  *(_OWORD *)&entropy[1].insufficient_data = v49;
LABEL_4:
  --HIDWORD(entropy[2].decode_mcu);
  return 1;
}


// Address: 0x213b980 | Name: jpeg_fill_bit_buffer
boolean __fastcall jpeg_fill_bit_buffer(
        bitread_working_state *state,
        bit_buf_type get_buffer,
        int bits_left,
        int nbits)
{
  int v4; // r15d
  const JOCTET *next_input_byte; // rbp
  size_t bytes_in_buffer; // r13
  j_decompress_ptr cinfo; // rbx
  jpeg_error_mgr *err; // rax
  int v10; // eax
  jpeg_source_mgr *src; // rax
  __int64 v12; // rax
  bool v13; // cc
  jpeg_source_mgr *v14; // rax
  int v15; // eax

  v4 = bits_left;
  next_input_byte = state->next_input_byte;
  bytes_in_buffer = state->bytes_in_buffer;
  cinfo = state->cinfo;
  if ( cinfo->unread_marker )
  {
    if ( bits_left >= nbits )
      goto LABEL_20;
LABEL_3:
    if ( !cinfo->entropy->insufficient_data )
    {
      err = cinfo->err;
      err->msg_code = 120;
      err->emit_message((j_common_ptr)cinfo, -1);
      cinfo->entropy->insufficient_data = 1;
    }
    v10 = 25;
    get_buffer <<= 25 - (unsigned __int8)v4;
    goto LABEL_21;
  }
  if ( bits_left > 24 )
    goto LABEL_20;
  while ( 1 )
  {
    if ( !bytes_in_buffer )
    {
      if ( !cinfo->src->fill_input_buffer(cinfo) )
        return 0;
      src = cinfo->src;
      next_input_byte = src->next_input_byte;
      bytes_in_buffer = src->bytes_in_buffer;
    }
    --bytes_in_buffer;
    v12 = *next_input_byte++;
    if ( v12 == 255 )
      break;
LABEL_11:
    get_buffer = v12 | (get_buffer << 8);
    v10 = v4 + 8;
    v13 = v4 < 17;
    v4 += 8;
    if ( !v13 )
      goto LABEL_21;
  }
  do
  {
    if ( !bytes_in_buffer )
    {
      if ( !cinfo->src->fill_input_buffer(cinfo) )
        return 0;
      v14 = cinfo->src;
      next_input_byte = v14->next_input_byte;
      bytes_in_buffer = v14->bytes_in_buffer;
    }
    --bytes_in_buffer;
    v15 = *next_input_byte++;
  }
  while ( v15 == 255 );
  if ( !(_BYTE)v15 )
  {
    v12 = 255;
    goto LABEL_11;
  }
  cinfo->unread_marker = v15;
  if ( v4 < nbits )
    goto LABEL_3;
LABEL_20:
  v10 = v4;
LABEL_21:
  state->next_input_byte = next_input_byte;
  state->bytes_in_buffer = bytes_in_buffer;
  state->get_buffer = get_buffer;
  state->bits_left = v10;
  return 1;
}


// Address: 0x213bad0 | Name: jpeg_huff_decode
int __fastcall jpeg_huff_decode(
        bitread_working_state *state,
        bit_buf_type get_buffer,
        int bits_left,
        d_derived_tbl *htbl,
        int min_bits)
{
  int v5; // r15d
  int v7; // eax
  int v8; // eax
  __int64 v9; // rbp
  signed __int64 v10; // rbx
  j_decompress_ptr cinfo; // rdi
  jpeg_error_mgr *err; // rax

  v5 = min_bits;
  v7 = bits_left;
  if ( bits_left < min_bits )
  {
    if ( !jpeg_fill_bit_buffer(state, get_buffer, bits_left, min_bits) )
      return -1;
    get_buffer = state->get_buffer;
    v7 = state->bits_left;
  }
  v8 = v7 - v5;
  v9 = v5;
  v10 = (int)(bmask[v5] & (get_buffer >> v8));
  if ( htbl->maxcode[v5] < v10 )
  {
    do
    {
      if ( v8 <= 0 )
      {
        if ( !jpeg_fill_bit_buffer(state, get_buffer, v8, 1) )
          return -1;
        get_buffer = state->get_buffer;
        v8 = state->bits_left;
      }
      v10 = (2 * v10) | ((unsigned __int64)get_buffer >> --v8) & 1;
    }
    while ( v10 > htbl->maxcode[++v9] );
    v5 = v9;
  }
  state->get_buffer = get_buffer;
  state->bits_left = v8;
  if ( v5 < 17 )
    return htbl->pub->huffval[LODWORD(htbl->valoffset[v9]) + (int)v10];
  cinfo = state->cinfo;
  err = cinfo->err;
  err->msg_code = 121;
  err->emit_message((j_common_ptr)cinfo, -1);
  return 0;
}


