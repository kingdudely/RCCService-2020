// Address: 0x2135aa0 | Name: jinit_arith_decoder
void __fastcall jinit_arith_decoder(j_decompress_ptr cinfo)
{
  __int64 v1; // rax
  __int64 v2; // rax
  int v3; // ecx

  v1 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 336);
  cinfo->entropy = (jpeg_entropy_decoder *)v1;
  *(_QWORD *)v1 = start_pass_0;
  *(_OWORD *)(v1 + 320) = 0;
  *(_OWORD *)(v1 + 304) = 0;
  *(_OWORD *)(v1 + 288) = 0;
  *(_OWORD *)(v1 + 272) = 0;
  *(_OWORD *)(v1 + 256) = 0;
  *(_OWORD *)(v1 + 240) = 0;
  *(_OWORD *)(v1 + 224) = 0;
  *(_OWORD *)(v1 + 208) = 0;
  *(_OWORD *)(v1 + 192) = 0;
  *(_OWORD *)(v1 + 176) = 0;
  *(_OWORD *)(v1 + 160) = 0;
  *(_OWORD *)(v1 + 144) = 0;
  *(_OWORD *)(v1 + 128) = 0;
  *(_OWORD *)(v1 + 112) = 0;
  *(_OWORD *)(v1 + 96) = 0;
  *(_OWORD *)(v1 + 80) = 0;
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
  }
}


// Address: 0x2135c00 | Name: start_pass_0
void __fastcall start_pass_0(j_decompress_ptr cinfo)
{
  jpeg_entropy_decoder *entropy; // r15
  int Ss; // eax
  int Se; // ecx
  jpeg_error_mgr *err; // rax
  int *p_comps_in_scan; // r13
  int Ah; // ecx
  int v7; // ecx
  jpeg_error_mgr *v8; // rcx
  __int64 comps_in_scan; // rax
  __int64 v10; // r13
  jpeg_error_mgr *v11; // rax
  __int64 v12; // rdx
  int v13; // r14d
  int component_index; // ebp
  int *coef_bits; // r15
  __int64 v16; // r12
  int *v17; // r15
  int v18; // eax
  jpeg_error_mgr *v19; // rax
  int v20; // ecx
  boolean (__fastcall *v21)(j_decompress_ptr, JBLOCKROW *); // rcx
  __int64 v22; // r12
  jpeg_component_info *v23; // r14
  unsigned __int64 dc_tbl_no; // rbp
  jpeg_error_mgr *v25; // rax
  _OWORD *v26; // rax
  unsigned __int64 ac_tbl_no; // rbp
  jpeg_error_mgr *v28; // rax
  _OWORD *v29; // rax
  jpeg_entropy_decoder *v30; // [rsp+10h] [rbp-38h]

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
    entropy->decode_mcu = decode_mcu;
    p_comps_in_scan = &cinfo->comps_in_scan;
    if ( cinfo->comps_in_scan > 0 )
      goto LABEL_42;
    goto LABEL_58;
  }
  Se = cinfo->Se;
  if ( Ss )
  {
    if ( Se < Ss || Se > 63 || cinfo->comps_in_scan != 1 )
      goto LABEL_18;
  }
  else if ( Se )
  {
    goto LABEL_18;
  }
  Ah = cinfo->Ah;
  if ( Ah )
  {
    v7 = Ah - 1;
    if ( v7 == cinfo->Al && v7 < 14 )
      goto LABEL_19;
  }
  else if ( cinfo->Al < 14 )
  {
    goto LABEL_19;
  }
LABEL_18:
  v8 = cinfo->err;
  v8->msg_code = 17;
  v8->msg_parm.i[0] = Ss;
  cinfo->err->msg_parm.i[1] = cinfo->Se;
  cinfo->err->msg_parm.i[2] = cinfo->Ah;
  cinfo->err->msg_parm.i[3] = cinfo->Al;
  cinfo->err->error_exit((j_common_ptr)cinfo);
LABEL_19:
  p_comps_in_scan = &cinfo->comps_in_scan;
  LODWORD(comps_in_scan) = cinfo->comps_in_scan;
  if ( (int)comps_in_scan <= 0 )
    goto LABEL_34;
  v30 = entropy;
  v10 = 0;
  do
  {
    component_index = cinfo->cur_comp_info[v10]->component_index;
    coef_bits = (int *)cinfo->coef_bits;
    v12 = component_index;
    v13 = 0;
    if ( cinfo->Ss && (v13 = cinfo->Ss, coef_bits[64 * (__int64)component_index] < 0) )
    {
      v11 = cinfo->err;
      v11->msg_code = 118;
      v11->msg_parm.i[0] = component_index;
      cinfo->err->msg_parm.i[1] = 0;
      cinfo->err->emit_message((j_common_ptr)cinfo, -1);
      v12 = component_index;
      v13 = cinfo->Ss;
      if ( v13 > cinfo->Se )
        goto LABEL_32;
    }
    else if ( v13 > cinfo->Se )
    {
      goto LABEL_32;
    }
    v16 = v13 - 1LL;
    v17 = &coef_bits[64 * v12];
    do
    {
      v18 = v17[v16 + 1];
      if ( v18 < 0 )
        v18 = 0;
      if ( cinfo->Ah != v18 )
      {
        v19 = cinfo->err;
        v19->msg_code = 118;
        v19->msg_parm.i[0] = component_index;
        cinfo->err->msg_parm.i[1] = v13;
        cinfo->err->emit_message((j_common_ptr)cinfo, -1);
      }
      v17[++v16] = cinfo->Al;
      ++v13;
    }
    while ( v16 < cinfo->Se );
LABEL_32:
    ++v10;
    comps_in_scan = cinfo->comps_in_scan;
  }
  while ( v10 < comps_in_scan );
  entropy = v30;
  p_comps_in_scan = &cinfo->comps_in_scan;
LABEL_34:
  v20 = cinfo->Ss;
  if ( cinfo->Ah )
  {
    if ( v20 )
      v21 = decode_mcu_AC_refine;
    else
      v21 = decode_mcu_DC_refine;
  }
  else if ( v20 )
  {
    v21 = decode_mcu_AC_first;
  }
  else
  {
    v21 = decode_mcu_DC_first;
  }
  entropy->decode_mcu = v21;
  if ( (int)comps_in_scan > 0 )
  {
LABEL_42:
    v22 = 0;
    while ( 1 )
    {
      v23 = cinfo->cur_comp_info[v22];
      if ( !cinfo->progressive_mode )
        break;
      if ( cinfo->Ss )
        goto LABEL_52;
      if ( !cinfo->Ah )
        break;
LABEL_57:
      if ( ++v22 >= *p_comps_in_scan )
        goto LABEL_58;
    }
    dc_tbl_no = v23->dc_tbl_no;
    if ( dc_tbl_no >= 0x10 )
    {
      v25 = cinfo->err;
      v25->msg_code = 50;
      v25->msg_parm.i[0] = dc_tbl_no;
      cinfo->err->error_exit((j_common_ptr)cinfo);
    }
    v26 = (_OWORD *)*((_QWORD *)&entropy[3].decode_mcu + dc_tbl_no);
    if ( !v26 )
    {
      v26 = (_OWORD *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 64);
      *((_QWORD *)&entropy[3].decode_mcu + dc_tbl_no) = v26;
    }
    v26[3] = 0;
    v26[2] = 0;
    v26[1] = 0;
    *v26 = 0;
    *((_DWORD *)&entropy[1].insufficient_data + v22 + 1) = 0;
    *((_DWORD *)&entropy[2].decode_mcu + v22 + 1) = 0;
    if ( cinfo->progressive_mode && !cinfo->Ss )
      goto LABEL_57;
LABEL_52:
    ac_tbl_no = v23->ac_tbl_no;
    if ( ac_tbl_no >= 0x10 )
    {
      v28 = cinfo->err;
      v28->msg_code = 50;
      v28->msg_parm.i[0] = ac_tbl_no;
      cinfo->err->error_exit((j_common_ptr)cinfo);
    }
    v29 = (_OWORD *)*((_QWORD *)&entropy[8].insufficient_data + ac_tbl_no);
    if ( !v29 )
    {
      v29 = (_OWORD *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 256);
      *((_QWORD *)&entropy[8].insufficient_data + ac_tbl_no) = v29;
    }
    v29[15] = 0;
    v29[14] = 0;
    v29[13] = 0;
    v29[12] = 0;
    v29[11] = 0;
    v29[10] = 0;
    v29[9] = 0;
    v29[8] = 0;
    v29[7] = 0;
    v29[6] = 0;
    v29[5] = 0;
    v29[4] = 0;
    v29[3] = 0;
    v29[2] = 0;
    v29[1] = 0;
    *v29 = 0;
    goto LABEL_57;
  }
LABEL_58:
  *(_OWORD *)&entropy[1].start_pass = 0;
  *(_DWORD *)&entropy[1].insufficient_data = -16;
  HIDWORD(entropy[3].start_pass) = cinfo->restart_interval;
}


// Address: 0x2136020 | Name: decode_mcu_DC_first
boolean __fastcall decode_mcu_DC_first(j_decompress_ptr cinfo, JBLOCKROW *MCU_data)
{
  JBLOCKROW *v2; // r15
  jpeg_entropy_decoder *entropy; // r13
  unsigned int start_pass_high; // eax
  jpeg_error_mgr *err; // rax
  __int64 v6; // rax
  jpeg_component_info *v7; // rcx
  _OWORD *v8; // rdx
  _OWORD *v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rbp
  unsigned __int8 *v12; // rbx
  unsigned __int8 *v13; // rbx
  int v14; // eax
  int v15; // r15d
  int v16; // ecx
  int v17; // ecx
  JBLOCKROW *v18; // rdx
  int v19; // r15d
  int v20; // ebp
  unsigned __int8 *v21; // rbx
  int v22; // eax
  int v23; // eax
  int v24; // r15d
  jpeg_error_mgr *v25; // rax
  int v27; // [rsp+0h] [rbp-58h]
  __int64 v28; // [rsp+8h] [rbp-50h]
  __int64 dc_tbl_no; // [rsp+10h] [rbp-48h]
  JCOEF *v30; // [rsp+20h] [rbp-38h]

  v2 = MCU_data;
  entropy = cinfo->entropy;
  if ( cinfo->restart_interval )
  {
    start_pass_high = HIDWORD(entropy[3].start_pass);
    if ( !start_pass_high )
    {
      if ( !cinfo->marker->read_restart_marker(cinfo) )
      {
        err = cinfo->err;
        err->msg_code = 25;
        err->error_exit((j_common_ptr)cinfo);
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
            break;
LABEL_13:
          if ( ++v6 >= cinfo->comps_in_scan )
            goto LABEL_14;
        }
        v8 = (_OWORD *)*((_QWORD *)&entropy[3].decode_mcu + v7->dc_tbl_no);
        v8[3] = 0;
        v8[2] = 0;
        v8[1] = 0;
        *v8 = 0;
        *((_DWORD *)&entropy[1].insufficient_data + v6 + 1) = 0;
        *((_DWORD *)&entropy[2].decode_mcu + v6 + 1) = 0;
        if ( cinfo->progressive_mode && !cinfo->Ss )
          goto LABEL_13;
LABEL_12:
        v9 = (_OWORD *)*((_QWORD *)&entropy[8].insufficient_data + v7->ac_tbl_no);
        v9[15] = 0;
        v9[14] = 0;
        v9[13] = 0;
        v9[12] = 0;
        v9[11] = 0;
        v9[10] = 0;
        v9[9] = 0;
        v9[8] = 0;
        v9[7] = 0;
        v9[6] = 0;
        v9[5] = 0;
        v9[4] = 0;
        v9[3] = 0;
        v9[2] = 0;
        v9[1] = 0;
        *v9 = 0;
        goto LABEL_13;
      }
LABEL_14:
      *(_OWORD *)&entropy[1].start_pass = 0;
      *(_DWORD *)&entropy[1].insufficient_data = -16;
      start_pass_high = cinfo->restart_interval;
      HIDWORD(entropy[3].start_pass) = start_pass_high;
    }
    HIDWORD(entropy[3].start_pass) = start_pass_high - 1;
  }
  if ( *(_DWORD *)&entropy[1].insufficient_data == -1 || cinfo->blocks_in_MCU <= 0 )
    return 1;
  v10 = 0;
  while ( 1 )
  {
    v30 = (JCOEF *)v2[v10];
    v11 = cinfo->MCU_membership[v10];
    dc_tbl_no = cinfo->cur_comp_info[v11]->dc_tbl_no;
    v12 = (unsigned __int8 *)(*((_QWORD *)&entropy[3].decode_mcu + dc_tbl_no)
                            + *((int *)&entropy[2].decode_mcu + v11 + 1));
    if ( arith_decode(cinfo, v12) )
      break;
    v18 = v2;
    *((_DWORD *)&entropy[2].decode_mcu + v11 + 1) = 0;
    v19 = *((_DWORD *)&entropy[1].insufficient_data + v11 + 1);
LABEL_39:
    *v30 = v19 << LOBYTE(cinfo->Al);
    ++v10;
    v2 = v18;
    if ( v10 >= cinfo->blocks_in_MCU )
      return 1;
  }
  v28 = v11;
  v27 = arith_decode(cinfo, v12 + 1);
  v13 = &v12[v27 + 2];
  v14 = arith_decode(cinfo, v13);
  v15 = 0;
  if ( !v14
    || (v13 = (unsigned __int8 *)(*((_QWORD *)&entropy[3].decode_mcu + dc_tbl_no) + 20LL),
        v15 = v14,
        !arith_decode(cinfo, v13)) )
  {
LABEL_26:
    v16 = 0;
    if ( v15 >= (int)((unsigned __int64)(1LL << cinfo->arith_dc_L[dc_tbl_no]) >> 1) )
    {
      v17 = 4 * v27;
      if ( v15 <= (int)((unsigned __int64)(1LL << cinfo->arith_dc_U[dc_tbl_no]) >> 1) )
        v16 = v17 + 4;
      else
        v16 = v17 + 12;
    }
    *((_DWORD *)&entropy[2].decode_mcu + v11 + 1) = v16;
    v20 = v15 >> 1;
    if ( v15 >> 1 )
    {
      v21 = v13 + 14;
      do
      {
        v22 = arith_decode(cinfo, v21);
        if ( v22 )
          v22 = v20;
        v15 |= v22;
        v20 >>= 1;
      }
      while ( v20 );
    }
    v23 = v15 + 1;
    v24 = ~v15;
    if ( !v27 )
      v24 = v23;
    v19 = *((_DWORD *)&entropy[1].insufficient_data + v28 + 1) + v24;
    *((_DWORD *)&entropy[1].insufficient_data + v28 + 1) = v19;
    v18 = MCU_data;
    goto LABEL_39;
  }
  while ( 1 )
  {
    v15 *= 2;
    if ( v15 == 0x8000 )
      break;
    if ( !arith_decode(cinfo, ++v13) )
      goto LABEL_26;
  }
  v25 = cinfo->err;
  v25->msg_code = 117;
  v25->emit_message((j_common_ptr)cinfo, -1);
  *(_DWORD *)&entropy[1].insufficient_data = -1;
  return 1;
}


// Address: 0x21363b0 | Name: decode_mcu_AC_first
boolean __fastcall decode_mcu_AC_first(j_decompress_ptr cinfo, JBLOCKROW *MCU_data)
{
  jpeg_entropy_decoder *entropy; // r13
  unsigned int start_pass_high; // eax
  jpeg_error_mgr *err; // rax
  __int64 v5; // rax
  jpeg_component_info *v6; // rcx
  _OWORD *v7; // rdx
  _OWORD *v8; // rcx
  int Ss; // r15d
  __int64 v10; // rbx
  __int64 v11; // rbp
  unsigned __int8 *i; // rbx
  __int64 v13; // r12
  int v14; // eax
  int v15; // ebp
  int v16; // r15d
  __int64 v17; // rbx
  int v18; // ebp
  unsigned __int8 *v19; // rbx
  int v20; // eax
  int v21; // eax
  int v22; // r15d
  jpeg_error_mgr *v23; // rax
  __int64 ac_tbl_no; // [rsp+0h] [rbp-58h]
  int v26; // [rsp+Ch] [rbp-4Ch]
  int v27; // [rsp+10h] [rbp-48h]
  int v28; // [rsp+18h] [rbp-40h]
  JCOEF *v29; // [rsp+20h] [rbp-38h]

  entropy = cinfo->entropy;
  if ( cinfo->restart_interval )
  {
    start_pass_high = HIDWORD(entropy[3].start_pass);
    if ( !start_pass_high )
    {
      if ( !cinfo->marker->read_restart_marker(cinfo) )
      {
        err = cinfo->err;
        err->msg_code = 25;
        err->error_exit((j_common_ptr)cinfo);
      }
      if ( cinfo->comps_in_scan > 0 )
      {
        v5 = 0;
        while ( 1 )
        {
          v6 = cinfo->cur_comp_info[v5];
          if ( !cinfo->progressive_mode )
            break;
          if ( cinfo->Ss )
            goto LABEL_12;
          if ( !cinfo->Ah )
            break;
LABEL_13:
          if ( ++v5 >= cinfo->comps_in_scan )
            goto LABEL_14;
        }
        v7 = (_OWORD *)*((_QWORD *)&entropy[3].decode_mcu + v6->dc_tbl_no);
        v7[3] = 0;
        v7[2] = 0;
        v7[1] = 0;
        *v7 = 0;
        *((_DWORD *)&entropy[1].insufficient_data + v5 + 1) = 0;
        *((_DWORD *)&entropy[2].decode_mcu + v5 + 1) = 0;
        if ( cinfo->progressive_mode && !cinfo->Ss )
          goto LABEL_13;
LABEL_12:
        v8 = (_OWORD *)*((_QWORD *)&entropy[8].insufficient_data + v6->ac_tbl_no);
        v8[15] = 0;
        v8[14] = 0;
        v8[13] = 0;
        v8[12] = 0;
        v8[11] = 0;
        v8[10] = 0;
        v8[9] = 0;
        v8[8] = 0;
        v8[7] = 0;
        v8[6] = 0;
        v8[5] = 0;
        v8[4] = 0;
        v8[3] = 0;
        v8[2] = 0;
        v8[1] = 0;
        *v8 = 0;
        goto LABEL_13;
      }
LABEL_14:
      *(_OWORD *)&entropy[1].start_pass = 0;
      *(_DWORD *)&entropy[1].insufficient_data = -16;
      start_pass_high = cinfo->restart_interval;
      HIDWORD(entropy[3].start_pass) = start_pass_high;
    }
    HIDWORD(entropy[3].start_pass) = start_pass_high - 1;
  }
  if ( *(_DWORD *)&entropy[1].insufficient_data != -1 )
  {
    Ss = cinfo->Ss;
    if ( Ss <= cinfo->Se )
    {
      v29 = (JCOEF *)*MCU_data;
      ac_tbl_no = cinfo->cur_comp_info[0]->ac_tbl_no;
      do
      {
        v10 = *((_QWORD *)&entropy[8].insufficient_data + ac_tbl_no);
        v11 = 3 * Ss - 3;
        if ( arith_decode(cinfo, (unsigned __int8 *)(v10 + v11)) )
          break;
        i = (unsigned __int8 *)(v11 + v10 + 2);
        v13 = 0;
        while ( !arith_decode(cinfo, i - 1) )
        {
          i += 3;
          if ( (int)++v13 + Ss - 1 >= cinfo->Se )
          {
LABEL_44:
            v23 = cinfo->err;
            v23->msg_code = 117;
            v23->emit_message((j_common_ptr)cinfo, -1);
            *(_DWORD *)&entropy[1].insufficient_data = -1;
            return 1;
          }
        }
        *(_BYTE *)(*((_QWORD *)&entropy[8].insufficient_data + ac_tbl_no) + 245LL) = 0;
        v26 = arith_decode(cinfo, (unsigned __int8 *)(*((_QWORD *)&entropy[8].insufficient_data + ac_tbl_no) + 245LL));
        v14 = arith_decode(cinfo, i);
        v28 = Ss;
        v15 = v13 + Ss;
        if ( v14 )
        {
          v16 = v14;
          if ( arith_decode(cinfo, i) )
          {
            v16 *= 2;
            v17 = 189;
            if ( v15 > cinfo->arith_ac_K[ac_tbl_no] )
              v17 = 217;
            for ( i = (unsigned __int8 *)(*((_QWORD *)&entropy[8].insufficient_data + ac_tbl_no) + v17);
                  arith_decode(cinfo, i);
                  ++i )
            {
              v16 *= 2;
              if ( v16 == 0x8000 )
                goto LABEL_44;
            }
          }
          v27 = v15;
          v18 = v16 >> 1;
          if ( v16 >> 1 )
          {
            v19 = i + 14;
            do
            {
              v20 = arith_decode(cinfo, v19);
              if ( v20 )
                v20 = v18;
              v16 |= v20;
              v18 >>= 1;
            }
            while ( v18 );
          }
        }
        else
        {
          v27 = v13 + Ss;
          v16 = 0;
        }
        v21 = v16 + 1;
        v22 = ~v16;
        if ( !v26 )
          v22 = v21;
        v29[jpeg_natural_order[v28 + v13]] = v22 << LOBYTE(cinfo->Al);
        Ss = v28 + v13 + 1;
      }
      while ( v27 < cinfo->Se );
    }
  }
  return 1;
}


// Address: 0x2136750 | Name: decode_mcu_DC_refine
boolean __fastcall decode_mcu_DC_refine(j_decompress_ptr cinfo, JBLOCKROW *MCU_data)
{
  jpeg_entropy_decoder *entropy; // r15
  unsigned int start_pass_high; // eax
  jpeg_error_mgr *err; // rax
  __int64 v5; // rax
  jpeg_component_info *v6; // rcx
  _OWORD *v7; // rdx
  _OWORD *v8; // rcx
  int v9; // r12d
  __int64 v10; // rbp
  unsigned __int8 v12[44]; // [rsp+Ch] [rbp-2Ch] BYREF

  if ( cinfo->restart_interval )
  {
    entropy = cinfo->entropy;
    start_pass_high = HIDWORD(entropy[3].start_pass);
    if ( !start_pass_high )
    {
      if ( !cinfo->marker->read_restart_marker(cinfo) )
      {
        err = cinfo->err;
        err->msg_code = 25;
        err->error_exit((j_common_ptr)cinfo);
      }
      if ( cinfo->comps_in_scan > 0 )
      {
        v5 = 0;
        while ( 1 )
        {
          v6 = cinfo->cur_comp_info[v5];
          if ( !cinfo->progressive_mode )
            break;
          if ( cinfo->Ss )
            goto LABEL_12;
          if ( !cinfo->Ah )
            break;
LABEL_13:
          if ( ++v5 >= cinfo->comps_in_scan )
            goto LABEL_14;
        }
        v7 = (_OWORD *)*((_QWORD *)&entropy[3].decode_mcu + v6->dc_tbl_no);
        v7[3] = 0;
        v7[2] = 0;
        v7[1] = 0;
        *v7 = 0;
        *((_DWORD *)&entropy[1].insufficient_data + v5 + 1) = 0;
        *((_DWORD *)&entropy[2].decode_mcu + v5 + 1) = 0;
        if ( cinfo->progressive_mode && !cinfo->Ss )
          goto LABEL_13;
LABEL_12:
        v8 = (_OWORD *)*((_QWORD *)&entropy[8].insufficient_data + v6->ac_tbl_no);
        v8[15] = 0;
        v8[14] = 0;
        v8[13] = 0;
        v8[12] = 0;
        v8[11] = 0;
        v8[10] = 0;
        v8[9] = 0;
        v8[8] = 0;
        v8[7] = 0;
        v8[6] = 0;
        v8[5] = 0;
        v8[4] = 0;
        v8[3] = 0;
        v8[2] = 0;
        v8[1] = 0;
        *v8 = 0;
        goto LABEL_13;
      }
LABEL_14:
      *(_OWORD *)&entropy[1].start_pass = 0;
      *(_DWORD *)&entropy[1].insufficient_data = -16;
      start_pass_high = cinfo->restart_interval;
      HIDWORD(entropy[3].start_pass) = start_pass_high;
    }
    HIDWORD(entropy[3].start_pass) = start_pass_high - 1;
  }
  if ( cinfo->blocks_in_MCU > 0 )
  {
    v9 = 1 << LOBYTE(cinfo->Al);
    v10 = 0;
    do
    {
      v12[0] = 0;
      if ( arith_decode(cinfo, v12) )
        (*MCU_data[v10])[0] |= v9;
      ++v10;
    }
    while ( v10 < cinfo->blocks_in_MCU );
  }
  return 1;
}


// Address: 0x2136930 | Name: decode_mcu_AC_refine
boolean __fastcall decode_mcu_AC_refine(j_decompress_ptr cinfo, JBLOCKROW *MCU_data)
{
  jpeg_entropy_decoder *entropy; // rbx
  unsigned int start_pass_high; // eax
  jpeg_error_mgr *err; // rax
  __int64 v5; // rax
  jpeg_component_info *v6; // rcx
  _OWORD *v7; // rdx
  _OWORD *v8; // rcx
  JCOEF *v9; // rsi
  __int64 ac_tbl_no; // r14
  char Al; // cl
  int Se; // eax
  __int64 v13; // rcx
  __int64 v14; // r13
  int Ss; // r12d
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rbp
  __int64 v19; // r14
  unsigned __int8 *i; // rbx
  __int64 v21; // rbp
  __int16 v22; // ax
  JCOEF v23; // ax
  jpeg_error_mgr *v25; // rax
  JCOEF *v27; // [rsp+8h] [rbp-50h]
  int v28; // [rsp+10h] [rbp-48h]
  int v29; // [rsp+14h] [rbp-44h]
  jpeg_entropy_decoder *v30; // [rsp+18h] [rbp-40h]
  __int64 v31; // [rsp+20h] [rbp-38h]

  entropy = cinfo->entropy;
  if ( cinfo->restart_interval )
  {
    start_pass_high = HIDWORD(entropy[3].start_pass);
    if ( !start_pass_high )
    {
      if ( !cinfo->marker->read_restart_marker(cinfo) )
      {
        err = cinfo->err;
        err->msg_code = 25;
        err->error_exit((j_common_ptr)cinfo);
      }
      if ( cinfo->comps_in_scan > 0 )
      {
        v5 = 0;
        while ( 1 )
        {
          v6 = cinfo->cur_comp_info[v5];
          if ( !cinfo->progressive_mode )
            break;
          if ( cinfo->Ss )
            goto LABEL_12;
          if ( !cinfo->Ah )
            break;
LABEL_13:
          if ( ++v5 >= cinfo->comps_in_scan )
            goto LABEL_14;
        }
        v7 = (_OWORD *)*((_QWORD *)&entropy[3].decode_mcu + v6->dc_tbl_no);
        v7[3] = 0;
        v7[2] = 0;
        v7[1] = 0;
        *v7 = 0;
        *((_DWORD *)&entropy[1].insufficient_data + v5 + 1) = 0;
        *((_DWORD *)&entropy[2].decode_mcu + v5 + 1) = 0;
        if ( cinfo->progressive_mode && !cinfo->Ss )
          goto LABEL_13;
LABEL_12:
        v8 = (_OWORD *)*((_QWORD *)&entropy[8].insufficient_data + v6->ac_tbl_no);
        v8[15] = 0;
        v8[14] = 0;
        v8[13] = 0;
        v8[12] = 0;
        v8[11] = 0;
        v8[10] = 0;
        v8[9] = 0;
        v8[8] = 0;
        v8[7] = 0;
        v8[6] = 0;
        v8[5] = 0;
        v8[4] = 0;
        v8[3] = 0;
        v8[2] = 0;
        v8[1] = 0;
        *v8 = 0;
        goto LABEL_13;
      }
LABEL_14:
      *(_OWORD *)&entropy[1].start_pass = 0;
      *(_DWORD *)&entropy[1].insufficient_data = -16;
      start_pass_high = cinfo->restart_interval;
      HIDWORD(entropy[3].start_pass) = start_pass_high;
    }
    HIDWORD(entropy[3].start_pass) = start_pass_high - 1;
  }
  v30 = entropy;
  if ( *(_DWORD *)&entropy[1].insufficient_data != -1 )
  {
    v9 = (JCOEF *)*MCU_data;
    ac_tbl_no = cinfo->cur_comp_info[0]->ac_tbl_no;
    Al = cinfo->Al;
    v28 = 1 << Al;
    v29 = -1 << Al;
    Se = cinfo->Se;
    v13 = Se + 1;
    do
    {
      v14 = v13;
      if ( v13 < 2 )
        break;
      --v13;
    }
    while ( !v9[jpeg_natural_order[v14 - 1]] );
    Ss = cinfo->Ss;
    if ( Ss <= Se )
    {
      v27 = v9;
      v31 = cinfo->cur_comp_info[0]->ac_tbl_no;
      do
      {
        v16 = *((_QWORD *)&v30[8].insufficient_data + ac_tbl_no);
        v17 = 3 * Ss - 3;
        v18 = v17;
        if ( Ss >= (int)v14 )
        {
          v9 = v27;
          if ( arith_decode(cinfo, (unsigned __int8 *)(v16 + v17)) )
            break;
        }
        v19 = Ss - 1LL;
        for ( i = (unsigned __int8 *)(v18 + v16 + 2); ; i += 3 )
        {
          v21 = jpeg_natural_order[v19 + 1];
          if ( v9[v21] )
            break;
          if ( arith_decode(cinfo, i - 1) )
          {
            ac_tbl_no = v31;
            *(_BYTE *)(*((_QWORD *)&v30[8].insufficient_data + v31) + 245LL) = 0;
            v9 = v27;
            if ( arith_decode(cinfo, (unsigned __int8 *)(*((_QWORD *)&v30[8].insufficient_data + v31) + 245LL)) )
              v23 = v29;
            else
              v23 = v28;
            goto LABEL_36;
          }
          ++Ss;
          ++v19;
          v9 = v27;
          if ( v19 >= cinfo->Se )
          {
            v25 = cinfo->err;
            v25->msg_code = 117;
            v25->emit_message((j_common_ptr)cinfo, -1);
            *(_DWORD *)&v30[1].insufficient_data = -1;
            return 1;
          }
        }
        v9 = v27;
        ac_tbl_no = v31;
        if ( !arith_decode(cinfo, i) )
          continue;
        v22 = v27[v21];
        v23 = v22 < 0 ? v29 + v22 : v28 + v22;
LABEL_36:
        v9[v21] = v23;
      }
      while ( Ss++ < cinfo->Se );
    }
  }
  return 1;
}


// Address: 0x2136c90 | Name: decode_mcu
boolean __fastcall decode_mcu(j_decompress_ptr cinfo, JBLOCKROW *MCU_data)
{
  JBLOCKROW *v2; // rbx
  jpeg_entropy_decoder *entropy; // r13
  unsigned int start_pass_high; // eax
  jpeg_error_mgr *err; // rax
  __int64 v6; // rax
  jpeg_component_info *v7; // rcx
  _OWORD *v8; // rdx
  _OWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r12
  jpeg_component_info *v12; // rbp
  unsigned __int8 *v13; // rbx
  unsigned __int8 *v14; // rbx
  int v15; // eax
  int v16; // r14d
  int v17; // ecx
  int v18; // ecx
  int v19; // r14d
  int v20; // ebp
  unsigned __int8 *v21; // rbx
  int v22; // eax
  int v23; // eax
  int v24; // r14d
  __int64 ac_tbl_no; // r12
  int v26; // r14d
  __int64 v27; // rbx
  __int64 v28; // rbp
  unsigned __int8 *i; // rbx
  int v30; // ebp
  __int64 v31; // r14
  int v32; // eax
  int v33; // r12d
  __int64 v34; // rbx
  int v35; // ebp
  unsigned __int8 *v36; // rbx
  int v37; // eax
  JCOEF v38; // ax
  JCOEF v39; // r12
  jpeg_error_mgr *v40; // rax
  int v42; // [rsp+0h] [rbp-68h]
  __int64 v43; // [rsp+0h] [rbp-68h]
  __int64 dc_tbl_no; // [rsp+8h] [rbp-60h]
  int v45; // [rsp+8h] [rbp-60h]
  jpeg_component_info *v46; // [rsp+10h] [rbp-58h]
  int v47; // [rsp+10h] [rbp-58h]
  int v48; // [rsp+18h] [rbp-50h]
  JCOEF *v49; // [rsp+20h] [rbp-48h]
  __int64 v50; // [rsp+30h] [rbp-38h]

  v2 = MCU_data;
  entropy = cinfo->entropy;
  if ( cinfo->restart_interval )
  {
    start_pass_high = HIDWORD(entropy[3].start_pass);
    if ( !start_pass_high )
    {
      if ( !cinfo->marker->read_restart_marker(cinfo) )
      {
        err = cinfo->err;
        err->msg_code = 25;
        err->error_exit((j_common_ptr)cinfo);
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
            break;
LABEL_13:
          if ( ++v6 >= cinfo->comps_in_scan )
            goto LABEL_14;
        }
        v8 = (_OWORD *)*((_QWORD *)&entropy[3].decode_mcu + v7->dc_tbl_no);
        v8[3] = 0;
        v8[2] = 0;
        v8[1] = 0;
        *v8 = 0;
        *((_DWORD *)&entropy[1].insufficient_data + v6 + 1) = 0;
        *((_DWORD *)&entropy[2].decode_mcu + v6 + 1) = 0;
        if ( cinfo->progressive_mode && !cinfo->Ss )
          goto LABEL_13;
LABEL_12:
        v9 = (_OWORD *)*((_QWORD *)&entropy[8].insufficient_data + v7->ac_tbl_no);
        v9[15] = 0;
        v9[14] = 0;
        v9[13] = 0;
        v9[12] = 0;
        v9[11] = 0;
        v9[10] = 0;
        v9[9] = 0;
        v9[8] = 0;
        v9[7] = 0;
        v9[6] = 0;
        v9[5] = 0;
        v9[4] = 0;
        v9[3] = 0;
        v9[2] = 0;
        v9[1] = 0;
        *v9 = 0;
        goto LABEL_13;
      }
LABEL_14:
      *(_OWORD *)&entropy[1].start_pass = 0;
      *(_DWORD *)&entropy[1].insufficient_data = -16;
      start_pass_high = cinfo->restart_interval;
      HIDWORD(entropy[3].start_pass) = start_pass_high;
    }
    HIDWORD(entropy[3].start_pass) = start_pass_high - 1;
  }
  if ( *(_DWORD *)&entropy[1].insufficient_data == -1 || cinfo->blocks_in_MCU <= 0 )
    return 1;
  v10 = 0;
  while ( 1 )
  {
    v49 = (JCOEF *)v2[v10];
    v50 = v10;
    v11 = cinfo->MCU_membership[v10];
    v12 = cinfo->cur_comp_info[v11];
    dc_tbl_no = v12->dc_tbl_no;
    v13 = (unsigned __int8 *)(*((_QWORD *)&entropy[3].decode_mcu + dc_tbl_no)
                            + *((int *)&entropy[2].decode_mcu + v11 + 1));
    if ( !arith_decode(cinfo, v13) )
    {
      *((_DWORD *)&entropy[2].decode_mcu + v11 + 1) = 0;
      v19 = *((_DWORD *)&entropy[1].insufficient_data + v11 + 1);
      goto LABEL_39;
    }
    v46 = v12;
    v42 = arith_decode(cinfo, v13 + 1);
    v14 = &v13[v42 + 2];
    v15 = arith_decode(cinfo, v14);
    v16 = 0;
    if ( v15 )
    {
      v14 = (unsigned __int8 *)(*((_QWORD *)&entropy[3].decode_mcu + dc_tbl_no) + 20LL);
      v16 = v15;
      if ( arith_decode(cinfo, v14) )
        break;
    }
LABEL_26:
    v17 = 0;
    if ( v16 >= (int)((unsigned __int64)(1LL << cinfo->arith_dc_L[dc_tbl_no]) >> 1) )
    {
      v18 = 4 * v42;
      if ( v16 <= (int)((unsigned __int64)(1LL << cinfo->arith_dc_U[dc_tbl_no]) >> 1) )
        v17 = v18 + 4;
      else
        v17 = v18 + 12;
    }
    *((_DWORD *)&entropy[2].decode_mcu + v11 + 1) = v17;
    v20 = v16 >> 1;
    if ( v16 >> 1 )
    {
      v21 = v14 + 14;
      do
      {
        v22 = arith_decode(cinfo, v21);
        if ( v22 )
          v22 = v20;
        v16 |= v22;
        v20 >>= 1;
      }
      while ( v20 );
    }
    v23 = v16 + 1;
    v24 = ~v16;
    if ( !v42 )
      v24 = v23;
    v19 = *((_DWORD *)&entropy[1].insufficient_data + v11 + 1) + v24;
    *((_DWORD *)&entropy[1].insufficient_data + v11 + 1) = v19;
    v12 = v46;
LABEL_39:
    *v49 = v19;
    ac_tbl_no = v12->ac_tbl_no;
    v26 = 1;
    do
    {
      v27 = *((_QWORD *)&entropy[8].insufficient_data + ac_tbl_no);
      v28 = 3 * v26 - 3;
      if ( arith_decode(cinfo, (unsigned __int8 *)(v27 + v28)) )
        break;
      i = (unsigned __int8 *)(v28 + v27 + 2);
      v45 = v26;
      v30 = v26 - 1;
      v31 = 0;
      while ( !arith_decode(cinfo, i - 1) )
      {
        i += 3;
        if ( (int)++v31 + v30 >= 63 )
          goto LABEL_66;
      }
      *(_BYTE *)(*((_QWORD *)&entropy[8].insufficient_data + ac_tbl_no) + 245LL) = 0;
      v43 = ac_tbl_no;
      v47 = arith_decode(cinfo, (unsigned __int8 *)(*((_QWORD *)&entropy[8].insufficient_data + ac_tbl_no) + 245LL));
      v32 = arith_decode(cinfo, i);
      if ( v32 )
      {
        v33 = v32;
        if ( arith_decode(cinfo, i) )
        {
          v33 *= 2;
          v34 = 189;
          if ( (int)v31 + v45 > cinfo->arith_ac_K[v43] )
            v34 = 217;
          for ( i = (unsigned __int8 *)(*((_QWORD *)&entropy[8].insufficient_data + v43) + v34); arith_decode(cinfo, i); ++i )
          {
            v33 *= 2;
            if ( v33 == 0x8000 )
              goto LABEL_66;
          }
        }
        v48 = v31 + v45;
        v35 = v33 >> 1;
        if ( v33 >> 1 )
        {
          v36 = i + 14;
          do
          {
            v37 = arith_decode(cinfo, v36);
            if ( v37 )
              LOWORD(v37) = v35;
            LOWORD(v33) = v37 | v33;
            v35 >>= 1;
          }
          while ( v35 );
        }
      }
      else
      {
        v48 = v31 + v45;
        LOWORD(v33) = 0;
      }
      v38 = v33 + 1;
      v39 = ~(_WORD)v33;
      if ( !v47 )
        v39 = v38;
      v49[jpeg_natural_order[v45 + v31]] = v39;
      v26 = v45 + v31 + 1;
      ac_tbl_no = v43;
    }
    while ( v48 < 63 );
    v10 = v50 + 1;
    v2 = MCU_data;
    if ( v50 + 1 >= cinfo->blocks_in_MCU )
      return 1;
  }
  while ( 1 )
  {
    v16 *= 2;
    if ( v16 == 0x8000 )
      break;
    if ( !arith_decode(cinfo, ++v14) )
      goto LABEL_26;
  }
LABEL_66:
  v40 = cinfo->err;
  v40->msg_code = 117;
  v40->emit_message((j_common_ptr)cinfo, -1);
  *(_DWORD *)&entropy[1].insufficient_data = -1;
  return 1;
}


// Address: 0x21371c0 | Name: arith_decode
int __fastcall arith_decode(j_decompress_ptr cinfo, unsigned __int8 *st)
{
  jpeg_entropy_decoder *entropy; // r13
  __int64 decode_mcu; // rdx
  int v5; // ecx
  int v6; // eax
  __int64 v7; // rcx
  jpeg_source_mgr *src; // r12
  jpeg_error_mgr *err; // rax
  const JOCTET *v10; // rax
  jpeg_source_mgr *v11; // rbx
  jpeg_error_mgr *v12; // rax
  const JOCTET *v13; // rax
  int v14; // eax
  bool v15; // zf
  int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rbx
  void (*start_pass)(j_decompress_ptr); // rcx
  bool v23; // cc
  void (*v24)(j_decompress_ptr); // rcx
  char v25; // cl

  entropy = cinfo->entropy;
  decode_mcu = (__int64)entropy[1].decode_mcu;
  if ( decode_mcu >= 0x8000 )
  {
    v5 = *(_DWORD *)&entropy[1].insufficient_data;
  }
  else
  {
    v5 = *(_DWORD *)&entropy[1].insufficient_data;
    do
    {
      v6 = v5 - 1;
      *(_DWORD *)&entropy[1].insufficient_data = v5 - 1;
      if ( v5 <= 0 )
      {
        if ( cinfo->unread_marker )
        {
          v7 = 0;
        }
        else
        {
          src = cinfo->src;
          if ( !src->bytes_in_buffer && !src->fill_input_buffer(cinfo) )
          {
            err = cinfo->err;
            err->msg_code = 25;
            err->error_exit((j_common_ptr)cinfo);
          }
          --src->bytes_in_buffer;
          v10 = src->next_input_byte++;
          v7 = *v10;
          if ( v7 == 255 )
          {
            do
            {
              v11 = cinfo->src;
              if ( !v11->bytes_in_buffer && !v11->fill_input_buffer(cinfo) )
              {
                v12 = cinfo->err;
                v12->msg_code = 25;
                v12->error_exit((j_common_ptr)cinfo);
              }
              --v11->bytes_in_buffer;
              v13 = v11->next_input_byte++;
              v14 = *v13;
            }
            while ( v14 == 255 );
            if ( (_BYTE)v14 )
            {
              cinfo->unread_marker = v14;
              v7 = 0;
            }
            else
            {
              v7 = 255;
            }
          }
          v6 = *(_DWORD *)&entropy[1].insufficient_data;
        }
        entropy[1].start_pass = (void (*)(j_decompress_ptr))(v7 | ((__int64)entropy[1].start_pass << 8));
        v5 = v6 + 8;
        *(_DWORD *)&entropy[1].insufficient_data = v6 + 8;
        if ( v6 <= -9 )
        {
          v15 = v6 == -9;
          v16 = v6 + 9;
          *(_DWORD *)&entropy[1].insufficient_data = v16;
          v5 = v16;
          if ( v15 )
          {
            entropy[1].decode_mcu = (boolean (*)(j_decompress_ptr, JBLOCKROW *))("_ZNSt3__112basic_stringIcNS_11char_trai"
                                                                                 "tsIcEENS_9allocatorIcEEE6assignEPKc"
                                                                               + 64);
            v5 = 0;
          }
        }
      }
      else
      {
        --v5;
      }
      decode_mcu = 2 * (__int64)entropy[1].decode_mcu;
      entropy[1].decode_mcu = (boolean (*)(j_decompress_ptr, JBLOCKROW *))decode_mcu;
    }
    while ( decode_mcu < 0x8000 );
  }
  v17 = *st;
  v18 = jaritab[*st & 0x7F];
  v19 = v18 >> 16;
  v20 = decode_mcu - (v18 >> 16);
  v21 = v20 << v5;
  entropy[1].decode_mcu = (boolean (*)(j_decompress_ptr, JBLOCKROW *))v20;
  start_pass = entropy[1].start_pass;
  v23 = (__int64)start_pass < v21;
  v24 = (void (*)(j_decompress_ptr))((char *)start_pass - v21);
  if ( !v23 )
  {
    entropy[1].start_pass = v24;
    v25 = v17 & 0x80;
    entropy[1].decode_mcu = (boolean (*)(j_decompress_ptr, JBLOCKROW *))v19;
    if ( v20 < v19 )
      goto LABEL_28;
    goto LABEL_30;
  }
  if ( v20 <= 0x7FFF )
  {
    v25 = v17 & 0x80;
    if ( v20 >= v19 )
    {
LABEL_28:
      *st = BYTE1(v18) ^ v25;
      return v17 >> 7;
    }
LABEL_30:
    *st = v18 ^ v25;
    v17 ^= 0x80u;
  }
  return v17 >> 7;
}


