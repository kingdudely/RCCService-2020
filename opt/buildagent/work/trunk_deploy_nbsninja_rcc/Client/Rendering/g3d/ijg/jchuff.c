// Address: 0x2127f10 | Name: jinit_huff_encoder
void __fastcall jinit_huff_encoder(j_compress_ptr cinfo)
{
  __int64 v1; // rax

  v1 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 312);
  cinfo->entropy = (jpeg_entropy_encoder *)v1;
  *(_QWORD *)v1 = start_pass_huff;
  if ( cinfo->progressive_mode )
  {
    *(_OWORD *)(v1 + 288) = 0;
    *(_OWORD *)(v1 + 272) = 0;
    *(_OWORD *)(v1 + 256) = 0;
    *(_OWORD *)(v1 + 240) = 0;
    *(_QWORD *)(v1 + 304) = 0;
  }
  else
  {
    *(_OWORD *)(v1 + 80) = 0;
    *(_OWORD *)(v1 + 64) = 0;
    *(_QWORD *)(v1 + 96) = 0;
    *(_OWORD *)(v1 + 104) = 0;
    *(_OWORD *)(v1 + 168) = 0;
    *(_OWORD *)(v1 + 136) = 0;
    *(_OWORD *)(v1 + 120) = 0;
    *(_QWORD *)(v1 + 184) = 0;
    *(_OWORD *)(v1 + 152) = 0;
  }
}


// Address: 0x2127fb0 | Name: start_pass_huff
void __fastcall start_pass_huff(j_compress_ptr cinfo, boolean gather_statistics)
{
  void (__fastcall *v3)(j_compress_ptr); // rcx
  jpeg_entropy_encoder *entropy; // r12
  int Ss; // eax
  boolean (__fastcall *v6)(j_compress_ptr, JBLOCKROW *); // rcx
  __int64 v7; // rbp
  jpeg_component_info *v8; // rcx
  int v9; // eax
  int ac_tbl_no; // ebx
  __int64 v11; // r13
  jpeg_error_mgr *v12; // rcx
  jpeg_error_mgr *v13; // rax
  void *v14; // rdi
  void *v15; // rdi
  boolean (__fastcall *v16)(j_compress_ptr, JBLOCKROW *); // rax
  __int64 v17; // rbp
  jpeg_component_info *v18; // rcx
  int v19; // eax
  int dc_tbl_no; // ebx
  jpeg_error_mgr *err; // rax
  void *v22; // rdi

  v3 = finish_pass_huff;
  if ( gather_statistics )
    v3 = finish_pass_gather;
  entropy = cinfo->entropy;
  entropy->finish_pass = v3;
  if ( cinfo->progressive_mode )
  {
    entropy[9].start_pass = (void (*)(j_compress_ptr, boolean))cinfo;
    LOBYTE(entropy[8].start_pass) = gather_statistics;
    Ss = cinfo->Ss;
    if ( cinfo->Ah )
    {
      if ( Ss )
      {
        entropy->encode_mcu = encode_mcu_AC_refine_0;
        if ( !entropy[10].start_pass )
        {
          entropy[10].start_pass = (void (*)(j_compress_ptr, boolean))cinfo->mem->alloc_small(
                                                                        (j_common_ptr_0)cinfo,
                                                                        1,
                                                                        1000);
          if ( cinfo->comps_in_scan <= 0 )
            goto LABEL_45;
          goto LABEL_33;
        }
LABEL_28:
        if ( cinfo->comps_in_scan <= 0 )
          goto LABEL_45;
LABEL_33:
        v17 = 0;
        while ( 1 )
        {
          v18 = cinfo->cur_comp_info[v17];
          *((_DWORD *)&entropy[1].encode_mcu + v17 + 1) = 0;
          v19 = cinfo->Ss;
          if ( v19 )
            break;
          if ( !cinfo->Ah )
          {
            dc_tbl_no = v18->dc_tbl_no;
            if ( gather_statistics )
            {
LABEL_36:
              if ( (unsigned int)dc_tbl_no >= 4 )
              {
                err = cinfo->err;
                err->msg_code = 52;
                err->msg_parm.i[0] = dc_tbl_no;
                cinfo->err->error_exit((j_common_ptr)cinfo);
              }
              v22 = (void *)*((_QWORD *)&entropy[11].finish_pass + dc_tbl_no);
              if ( !v22 )
              {
                v22 = (void *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 2056);
                *((_QWORD *)&entropy[11].finish_pass + dc_tbl_no) = v22;
              }
              memset(v22, 0, 0x808u);
              goto LABEL_44;
            }
            goto LABEL_43;
          }
LABEL_44:
          if ( ++v17 >= cinfo->comps_in_scan )
            goto LABEL_45;
        }
        dc_tbl_no = v18->ac_tbl_no;
        LODWORD(entropy[9].encode_mcu) = dc_tbl_no;
        if ( gather_statistics )
          goto LABEL_36;
LABEL_43:
        jpeg_make_c_derived_tbl(cinfo, v19 == 0, dc_tbl_no, (c_derived_tbl **)&entropy[10].encode_mcu + dc_tbl_no);
        goto LABEL_44;
      }
      v16 = encode_mcu_DC_refine_0;
    }
    else
    {
      if ( Ss )
      {
        entropy->encode_mcu = encode_mcu_AC_first_0;
        goto LABEL_28;
      }
      v16 = encode_mcu_DC_first_0;
    }
    entropy->encode_mcu = v16;
    if ( cinfo->comps_in_scan <= 0 )
    {
LABEL_45:
      *(boolean (**)(j_compress_ptr, JBLOCKROW *))((char *)&entropy[9].encode_mcu + 4) = 0;
      goto LABEL_46;
    }
    goto LABEL_33;
  }
  v6 = encode_mcu_huff;
  if ( gather_statistics )
    v6 = encode_mcu_gather;
  entropy->encode_mcu = v6;
  if ( cinfo->comps_in_scan > 0 )
  {
    v7 = 0;
    do
    {
      v8 = cinfo->cur_comp_info[v7];
      v9 = v8->dc_tbl_no;
      ac_tbl_no = v8->ac_tbl_no;
      v11 = v9;
      if ( gather_statistics )
      {
        if ( (unsigned int)v9 >= 4 )
        {
          v12 = cinfo->err;
          v12->msg_code = 52;
          v12->msg_parm.i[0] = v9;
          cinfo->err->error_exit((j_common_ptr)cinfo);
        }
        if ( (unsigned int)ac_tbl_no >= 4 )
        {
          v13 = cinfo->err;
          v13->msg_code = 52;
          v13->msg_parm.i[0] = ac_tbl_no;
          cinfo->err->error_exit((j_common_ptr)cinfo);
        }
        v14 = (void *)*((_QWORD *)&entropy[5].encode_mcu + v11);
        if ( !v14 )
        {
          v14 = (void *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 2056);
          *((_QWORD *)&entropy[5].encode_mcu + v11) = v14;
        }
        memset(v14, 0, 0x808u);
        v15 = (void *)*((_QWORD *)&entropy[6].finish_pass + ac_tbl_no);
        if ( !v15 )
        {
          v15 = (void *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 2056);
          *((_QWORD *)&entropy[6].finish_pass + ac_tbl_no) = v15;
        }
        memset(v15, 0, 0x808u);
      }
      else
      {
        jpeg_make_c_derived_tbl(cinfo, 1u, v9, (c_derived_tbl **)&entropy[2].finish_pass + v9);
        jpeg_make_c_derived_tbl(cinfo, 0, ac_tbl_no, (c_derived_tbl **)&entropy[4].start_pass + ac_tbl_no);
      }
      *((_DWORD *)&entropy[1].encode_mcu + ++v7) = 0;
    }
    while ( v7 < cinfo->comps_in_scan );
  }
LABEL_46:
  entropy[1].start_pass = 0;
  LODWORD(entropy[1].encode_mcu) = 0;
  entropy[2].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))cinfo->restart_interval;
}


// Address: 0x2128330 | Name: finish_pass_gather
void __fastcall finish_pass_gather(j_compress_ptr cinfo)
{
  jpeg_entropy_encoder *entropy; // r14
  int comps_in_scan; // eax
  __int64 v3; // rbx
  int *p_dc_tbl_no; // rdx
  jpeg_component_info *v5; // rdx
  int Ss; // ecx
  __int64 v7; // r12
  JHUFF_TBL **v8; // r13
  JHUFF_TBL *v9; // rsi
  __int64 v10; // rbx
  jpeg_component_info *v11; // rax
  __int64 dc_tbl_no; // r13
  __int64 ac_tbl_no; // r12
  JHUFF_TBL *v14; // rsi
  JHUFF_TBL *v15; // rsi
  int v16; // [rsp+4h] [rbp-34h]
  int v17; // [rsp+8h] [rbp-30h]
  _DWORD v18[11]; // [rsp+Ch] [rbp-2Ch]

  entropy = cinfo->entropy;
  if ( !cinfo->progressive_mode )
  {
    v18[0] = 0;
    v17 = 0;
    if ( cinfo->comps_in_scan <= 0 )
      return;
    v10 = 0;
    while ( 1 )
    {
      v11 = cinfo->cur_comp_info[v10];
      dc_tbl_no = v11->dc_tbl_no;
      ac_tbl_no = v11->ac_tbl_no;
      if ( !*((_BYTE *)v18 + dc_tbl_no) )
        break;
      if ( !*((_BYTE *)&v18[-1] + ac_tbl_no) )
        goto LABEL_24;
LABEL_27:
      if ( ++v10 >= cinfo->comps_in_scan )
        return;
    }
    v14 = cinfo->dc_huff_tbl_ptrs[dc_tbl_no];
    if ( !v14 )
    {
      v14 = jpeg_alloc_huff_table((j_common_ptr)cinfo);
      cinfo->dc_huff_tbl_ptrs[dc_tbl_no] = v14;
    }
    jpeg_gen_optimal_table(cinfo, v14, *((__int64 **)&entropy[5].encode_mcu + dc_tbl_no));
    *((_BYTE *)v18 + dc_tbl_no) = 1;
    if ( *((_BYTE *)&v18[-1] + ac_tbl_no) )
      goto LABEL_27;
LABEL_24:
    v15 = cinfo->ac_huff_tbl_ptrs[ac_tbl_no];
    if ( !v15 )
    {
      v15 = jpeg_alloc_huff_table((j_common_ptr)cinfo);
      cinfo->ac_huff_tbl_ptrs[ac_tbl_no] = v15;
    }
    jpeg_gen_optimal_table(cinfo, v15, *((__int64 **)&entropy[6].finish_pass + ac_tbl_no));
    *((_BYTE *)&v18[-1] + ac_tbl_no) = 1;
    goto LABEL_27;
  }
  emit_eobrun((huff_entropy_ptr)cinfo->entropy);
  v16 = 0;
  comps_in_scan = cinfo->comps_in_scan;
  if ( comps_in_scan > 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v5 = cinfo->cur_comp_info[v3];
      Ss = cinfo->Ss;
      if ( Ss )
        break;
      if ( !cinfo->Ah )
      {
        p_dc_tbl_no = &v5->dc_tbl_no;
        goto LABEL_7;
      }
LABEL_14:
      if ( ++v3 >= comps_in_scan )
        return;
    }
    p_dc_tbl_no = &v5->ac_tbl_no;
LABEL_7:
    v7 = *p_dc_tbl_no;
    if ( !*((_BYTE *)&v16 + v7) )
    {
      v8 = &cinfo->ac_huff_tbl_ptrs[v7];
      if ( !Ss )
        v8 = &cinfo->dc_huff_tbl_ptrs[v7];
      v9 = *v8;
      if ( !*v8 )
      {
        v9 = jpeg_alloc_huff_table((j_common_ptr)cinfo);
        *v8 = v9;
      }
      jpeg_gen_optimal_table(cinfo, v9, *((__int64 **)&entropy[11].finish_pass + v7));
      *((_BYTE *)&v16 + v7) = 1;
      comps_in_scan = cinfo->comps_in_scan;
    }
    goto LABEL_14;
  }
}


// Address: 0x2128510 | Name: finish_pass_huff
void __fastcall finish_pass_huff(j_compress_ptr cinfo)
{
  jpeg_entropy_encoder *entropy; // r14
  jpeg_destination_mgr *dest; // rax
  boolean (*next_output_byte)(j_compress_ptr, JBLOCKROW *); // rbx
  size_t free_in_buffer; // rax
  void (*start_pass)(j_compress_ptr, boolean); // rsi
  int encode_mcu; // edi
  char *v8; // rdx
  __int64 v9; // r15
  int v10; // r13d
  jpeg_destination_mgr *v11; // rbp
  jpeg_destination_mgr *v12; // rbp
  jpeg_error_mgr *err; // rax
  jpeg_destination_mgr *v14; // rcx
  __int128 v15; // [rsp+20h] [rbp-58h]
  int start_pass_high; // [rsp+30h] [rbp-48h]

  entropy = cinfo->entropy;
  dest = cinfo->dest;
  next_output_byte = (boolean (*)(j_compress_ptr, JBLOCKROW *))dest->next_output_byte;
  if ( cinfo->progressive_mode )
  {
    entropy[8].encode_mcu = next_output_byte;
    entropy[8].finish_pass = (void (*)(j_compress_ptr))dest->free_in_buffer;
    emit_eobrun((huff_entropy_ptr)entropy);
    flush_bits_e((huff_entropy_ptr)entropy);
    *(_OWORD *)&cinfo->dest->next_output_byte = *(_OWORD *)&entropy[8].encode_mcu;
    return;
  }
  free_in_buffer = dest->free_in_buffer;
  start_pass = entropy[1].start_pass;
  encode_mcu = (int)entropy[1].encode_mcu;
  v8 = (char *)&entropy[1].encode_mcu + 4;
  start_pass_high = HIDWORD(entropy[2].start_pass);
  v15 = *(_OWORD *)((char *)&entropy[1].encode_mcu + 4);
  if ( encode_mcu <= 0 )
  {
    start_pass = 0;
    encode_mcu = 0;
    goto LABEL_16;
  }
  v9 = (unsigned __int64)start_pass | (127LL << (17 - (unsigned __int8)encode_mcu));
  v10 = encode_mcu + 15;
  while ( 1 )
  {
    *(_BYTE *)next_output_byte = BYTE2(v9);
    next_output_byte = (boolean (*)(j_compress_ptr, JBLOCKROW *))((char *)next_output_byte + 1);
    if ( !--free_in_buffer )
    {
      v11 = cinfo->dest;
      if ( !((unsigned __int8 (__fastcall *)(j_compress_ptr, void (*)(j_compress_ptr, boolean), char *))v11->empty_output_buffer)(
              cinfo,
              start_pass,
              v8) )
        goto LABEL_15;
      next_output_byte = (boolean (*)(j_compress_ptr, JBLOCKROW *))v11->next_output_byte;
      free_in_buffer = v11->free_in_buffer;
    }
    if ( (_UNKNOWN *)(v9 & 0xFF0000) == &locret_FF0000 )
    {
      *(_BYTE *)next_output_byte = 0;
      next_output_byte = (boolean (*)(j_compress_ptr, JBLOCKROW *))((char *)next_output_byte + 1);
      if ( !--free_in_buffer )
        break;
    }
LABEL_12:
    LODWORD(v9) = (_DWORD)v9 << 8;
    v10 -= 8;
    if ( v10 <= 15 )
    {
      start_pass = 0;
      encode_mcu = 0;
      v8 = (char *)&entropy[1].encode_mcu + 4;
      goto LABEL_16;
    }
  }
  v12 = cinfo->dest;
  if ( ((unsigned __int8 (__fastcall *)(j_compress_ptr, void (*)(j_compress_ptr, boolean), char *))v12->empty_output_buffer)(
         cinfo,
         start_pass,
         v8) )
  {
    next_output_byte = (boolean (*)(j_compress_ptr, JBLOCKROW *))v12->next_output_byte;
    free_in_buffer = v12->free_in_buffer;
    goto LABEL_12;
  }
LABEL_15:
  err = cinfo->err;
  err->msg_code = 25;
  err->error_exit((j_common_ptr)cinfo);
  free_in_buffer = 0;
  v8 = (char *)&entropy[1].encode_mcu + 4;
LABEL_16:
  v14 = cinfo->dest;
  v14->next_output_byte = (JOCTET *)next_output_byte;
  v14->free_in_buffer = free_in_buffer;
  entropy[1].start_pass = start_pass;
  LODWORD(entropy[1].encode_mcu) = encode_mcu;
  *((_DWORD *)v8 + 4) = start_pass_high;
  *(_OWORD *)v8 = v15;
}


// Address: 0x21286c0 | Name: encode_mcu_DC_first_0
boolean __fastcall encode_mcu_DC_first_0(j_compress_ptr cinfo, JBLOCKROW *MCU_data)
{
  jpeg_entropy_encoder *entropy; // r13
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // r15d
  int v6; // eax
  jpeg_component_info *v7; // r12
  unsigned int v8; // ebp
  unsigned int v9; // ecx
  jpeg_error_mgr *err; // rax
  __int64 dc_tbl_no; // rax
  unsigned int restart_interval; // eax
  unsigned int encode_mcu; // ecx
  int Al; // [rsp+Ch] [rbp-3Ch]

  entropy = cinfo->entropy;
  Al = cinfo->Al;
  *(_OWORD *)&entropy[8].encode_mcu = *(_OWORD *)&cinfo->dest->next_output_byte;
  if ( cinfo->restart_interval && !LODWORD(entropy[2].encode_mcu) )
  {
    emit_restart_e((huff_entropy_ptr)entropy, HIDWORD(entropy[2].encode_mcu));
    if ( cinfo->blocks_in_MCU > 0 )
      goto LABEL_4;
  }
  else if ( cinfo->blocks_in_MCU > 0 )
  {
LABEL_4:
    v3 = 0;
    while ( 1 )
    {
      v4 = cinfo->MCU_membership[v3];
      v5 = ((*MCU_data[v3])[0] >> Al) - *((_DWORD *)&entropy[1].encode_mcu + v4 + 1);
      v6 = *((_DWORD *)&entropy[1].encode_mcu + v4 + 1) - ((*MCU_data[v3])[0] >> Al);
      if ( v6 < 1 )
        v6 = ((*MCU_data[v3])[0] >> Al) - *((_DWORD *)&entropy[1].encode_mcu + v4 + 1);
      v7 = cinfo->cur_comp_info[v4];
      *((_DWORD *)&entropy[1].encode_mcu + v4 + 1) = (*MCU_data[v3])[0] >> Al;
      v8 = 0;
      if ( v6 )
      {
        v9 = -1;
        do
        {
          v6 >>= 1;
          ++v9;
        }
        while ( v6 );
        v8 = v9 + 1;
        if ( v9 >= 0xB )
        {
          err = cinfo->err;
          err->msg_code = 6;
          err->error_exit((j_common_ptr)cinfo);
        }
      }
      dc_tbl_no = v7->dc_tbl_no;
      if ( !LOBYTE(entropy[8].start_pass) )
        break;
      ++*(_QWORD *)(*((_QWORD *)&entropy[11].finish_pass + dc_tbl_no) + 8LL * v8);
      if ( v8 )
        goto LABEL_16;
LABEL_17:
      if ( ++v3 >= cinfo->blocks_in_MCU )
        goto LABEL_18;
    }
    emit_bits_e(
      (huff_entropy_ptr)entropy,
      *(_DWORD *)(*((_QWORD *)&entropy[10].encode_mcu + dc_tbl_no) + 4LL * v8),
      *(char *)(*((_QWORD *)&entropy[10].encode_mcu + dc_tbl_no) + v8 + 1024LL));
    if ( !v8 )
      goto LABEL_17;
LABEL_16:
    emit_bits_e((huff_entropy_ptr)entropy, v5 + (v5 >> 31), v8);
    goto LABEL_17;
  }
LABEL_18:
  *(_OWORD *)&cinfo->dest->next_output_byte = *(_OWORD *)&entropy[8].encode_mcu;
  restart_interval = cinfo->restart_interval;
  if ( restart_interval )
  {
    encode_mcu = (unsigned int)entropy[2].encode_mcu;
    if ( !encode_mcu )
    {
      LODWORD(entropy[2].encode_mcu) = restart_interval;
      HIDWORD(entropy[2].encode_mcu) = ((unsigned __int8)HIDWORD(entropy[2].encode_mcu) + 1) & 7;
      encode_mcu = restart_interval;
    }
    LODWORD(entropy[2].encode_mcu) = encode_mcu - 1;
  }
  return 1;
}


// Address: 0x2128880 | Name: encode_mcu_AC_first_0
boolean __fastcall encode_mcu_AC_first_0(j_compress_ptr cinfo, JBLOCKROW *MCU_data)
{
  jpeg_entropy_encoder *entropy; // rbx
  __int64 Se; // r14
  __int64 Ss; // r15
  JCOEF *v6; // rdx
  int v7; // r13d
  const int *v8; // rsi
  __int64 v9; // rax
  int v10; // r12d
  int v11; // r12d
  int v12; // ebp
  int v13; // ebp
  int v14; // eax
  unsigned int v15; // r14d
  __int64 encode_mcu_low; // rax
  __int64 v17; // rax
  unsigned int v18; // ebp
  jpeg_error_mgr *err; // rax
  __int64 v20; // rax
  signed int v21; // r13d
  int v23; // eax
  unsigned int restart_interval; // eax
  unsigned int encode_mcu; // ecx
  int Al; // [rsp+4h] [rbp-54h]
  unsigned int code; // [rsp+14h] [rbp-44h]
  __int64 v29; // [rsp+18h] [rbp-40h]
  JCOEF *v30; // [rsp+20h] [rbp-38h]

  entropy = cinfo->entropy;
  Se = cinfo->Se;
  Al = cinfo->Al;
  *(_OWORD *)&entropy[8].encode_mcu = *(_OWORD *)&cinfo->dest->next_output_byte;
  if ( cinfo->restart_interval && !LODWORD(entropy[2].encode_mcu) )
    emit_restart_e((huff_entropy_ptr)entropy, HIDWORD(entropy[2].encode_mcu));
  Ss = cinfo->Ss;
  if ( (int)Ss <= (int)Se )
  {
    v6 = (JCOEF *)*MCU_data;
    v7 = 0;
    v8 = jpeg_natural_order;
    v30 = (JCOEF *)*MCU_data;
    v29 = Se;
    while ( 1 )
    {
      v9 = jpeg_natural_order[Ss];
      v10 = v6[v9];
      if ( v6[v9] )
      {
        if ( (v10 & 0x8000u) != 0 )
        {
          v11 = -v10 >> Al;
          v12 = ~v11;
          if ( v11 )
          {
LABEL_9:
            if ( HIDWORD(entropy[9].encode_mcu) )
              emit_eobrun((huff_entropy_ptr)entropy);
            code = v12;
            if ( v7 >= 16 )
            {
              v13 = v7 + 16;
              v14 = ~v7;
              if ( ~v7 < -33 || v7 == 32 )
                v14 = -32;
              v15 = (v14 + v7 + 16) & 0xFFFFFFF0;
              do
              {
                encode_mcu_low = SLODWORD(entropy[9].encode_mcu);
                if ( LOBYTE(entropy[8].start_pass) )
                {
                  ++*(_QWORD *)(*((_QWORD *)&entropy[11].finish_pass + encode_mcu_low) + 1920LL);
                }
                else
                {
                  v17 = *((_QWORD *)&entropy[10].encode_mcu + encode_mcu_low);
                  v8 = (const int *)*(unsigned int *)(v17 + 960);
                  emit_bits_e((huff_entropy_ptr)entropy, (unsigned int)v8, *(char *)(v17 + 1264));
                }
                v13 -= 16;
              }
              while ( v13 > 31 );
              v7 = v7 - 16 - v15;
              Se = v29;
            }
            v18 = 0;
            do
            {
              v11 >>= 1;
              ++v18;
            }
            while ( v11 );
            if ( v18 >= 0xB )
            {
              err = cinfo->err;
              err->msg_code = 6;
              ((void (__fastcall *)(j_compress_ptr, const int *))err->error_exit)(cinfo, v8);
            }
            v20 = SLODWORD(entropy[9].encode_mcu);
            v21 = v18 + 16 * v7;
            if ( LOBYTE(entropy[8].start_pass) )
              ++*(_QWORD *)(*((_QWORD *)&entropy[11].finish_pass + v20) + 8LL * v21);
            else
              emit_bits_e(
                (huff_entropy_ptr)entropy,
                *(_DWORD *)(*((_QWORD *)&entropy[10].encode_mcu + v20) + 4LL * v21),
                *(char *)(*((_QWORD *)&entropy[10].encode_mcu + v20) + v21 + 1024LL));
            emit_bits_e((huff_entropy_ptr)entropy, code, v18);
            v7 = 0;
            v6 = v30;
            v8 = jpeg_natural_order;
            goto LABEL_30;
          }
        }
        else
        {
          v11 = v10 >> Al;
          v12 = v11;
          if ( v11 )
            goto LABEL_9;
        }
      }
      ++v7;
LABEL_30:
      if ( Ss++ >= Se )
      {
        if ( v7 > 0 )
        {
          v23 = HIDWORD(entropy[9].encode_mcu) + 1;
          HIDWORD(entropy[9].encode_mcu) = v23;
          if ( v23 == 0x7FFF )
            emit_eobrun((huff_entropy_ptr)entropy);
        }
        break;
      }
    }
  }
  *(_OWORD *)&cinfo->dest->next_output_byte = *(_OWORD *)&entropy[8].encode_mcu;
  restart_interval = cinfo->restart_interval;
  if ( restart_interval )
  {
    encode_mcu = (unsigned int)entropy[2].encode_mcu;
    if ( !encode_mcu )
    {
      LODWORD(entropy[2].encode_mcu) = restart_interval;
      HIDWORD(entropy[2].encode_mcu) = ((unsigned __int8)HIDWORD(entropy[2].encode_mcu) + 1) & 7;
      encode_mcu = restart_interval;
    }
    LODWORD(entropy[2].encode_mcu) = encode_mcu - 1;
  }
  return 1;
}


// Address: 0x2128b20 | Name: encode_mcu_DC_refine_0
boolean __fastcall encode_mcu_DC_refine_0(j_compress_ptr cinfo, JBLOCKROW *MCU_data)
{
  JBLOCKROW *v2; // r14
  jpeg_entropy_encoder *entropy; // rbx
  int blocks_in_MCU; // eax
  __int64 i; // r13
  int encode_mcu; // r15d
  unsigned int v7; // ecx
  unsigned __int64 v8; // rbp
  int v9; // eax
  int v10; // r14d
  boolean (*v11)(j_compress_ptr, JBLOCKROW *); // rcx
  bool v12; // zf
  __int64 v13; // r12
  void (*start_pass)(j_compress_ptr, boolean); // rdi
  __int64 v15; // rax
  boolean (*v16)(j_compress_ptr, JBLOCKROW *); // rax
  __int64 v17; // r12
  void (*v18)(j_compress_ptr, boolean); // rdi
  __int64 v19; // rax
  unsigned int restart_interval; // eax
  unsigned int v21; // ecx
  int v24; // [rsp+14h] [rbp-44h]
  int Al; // [rsp+20h] [rbp-38h]

  v2 = MCU_data;
  entropy = cinfo->entropy;
  Al = cinfo->Al;
  *(_OWORD *)&entropy[8].encode_mcu = *(_OWORD *)&cinfo->dest->next_output_byte;
  if ( cinfo->restart_interval && !LODWORD(entropy[2].encode_mcu) )
    emit_restart_e((huff_entropy_ptr)entropy, HIDWORD(entropy[2].encode_mcu));
  blocks_in_MCU = cinfo->blocks_in_MCU;
  if ( blocks_in_MCU > 0 )
  {
    for ( i = 0; i < blocks_in_MCU; ++i )
    {
      if ( !LOBYTE(entropy[8].start_pass) )
      {
        encode_mcu = (int)entropy[1].encode_mcu;
        v7 = encode_mcu + 1;
        v8 = (unsigned __int64)entropy[1].start_pass
           | ((((unsigned __int64)(unsigned int)(*v2[i])[0] >> Al) & 1) << (23 - (unsigned __int8)encode_mcu));
        if ( encode_mcu + 1 >= 8 )
        {
          v9 = -2 - encode_mcu;
          if ( -2 - encode_mcu <= -17 )
            v9 = -16;
          v10 = encode_mcu + 9;
          v24 = encode_mcu + v9 + 9;
          do
          {
            v11 = entropy[8].encode_mcu;
            entropy[8].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))((char *)v11 + 1);
            *(_BYTE *)v11 = BYTE2(v8);
            v12 = entropy[8].finish_pass-- == (void (*)(j_compress_ptr))((char *)&dword_0 + 1);
            if ( v12 )
            {
              v13 = *((_QWORD *)entropy[9].start_pass + 5);
              if ( !(*(unsigned __int8 (**)(void))(v13 + 24))() )
              {
                start_pass = entropy[9].start_pass;
                v15 = *(_QWORD *)start_pass;
                *(_DWORD *)(v15 + 40) = 25;
                (*(void (__fastcall **)(void (*)(j_compress_ptr, boolean)))v15)(start_pass);
              }
              *(_OWORD *)&entropy[8].encode_mcu = *(_OWORD *)v13;
            }
            if ( (_UNKNOWN *)(v8 & 0xFF0000) == &locret_FF0000 )
            {
              v16 = entropy[8].encode_mcu;
              entropy[8].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))((char *)v16 + 1);
              *(_BYTE *)v16 = 0;
              v12 = entropy[8].finish_pass-- == (void (*)(j_compress_ptr))((char *)&dword_0 + 1);
              if ( v12 )
              {
                v17 = *((_QWORD *)entropy[9].start_pass + 5);
                if ( !(*(unsigned __int8 (**)(void))(v17 + 24))() )
                {
                  v18 = entropy[9].start_pass;
                  v19 = *(_QWORD *)v18;
                  *(_DWORD *)(v19 + 40) = 25;
                  (*(void (__fastcall **)(void (*)(j_compress_ptr, boolean)))v19)(v18);
                }
                *(_OWORD *)&entropy[8].encode_mcu = *(_OWORD *)v17;
              }
            }
            v8 <<= 8;
            v10 -= 8;
          }
          while ( v10 > 15 );
          blocks_in_MCU = cinfo->blocks_in_MCU;
          v7 = encode_mcu - 7 - (v24 & 0xFFFFFFF8);
          v2 = MCU_data;
        }
        entropy[1].start_pass = (void (*)(j_compress_ptr, boolean))v8;
        LODWORD(entropy[1].encode_mcu) = v7;
      }
    }
  }
  *(_OWORD *)&cinfo->dest->next_output_byte = *(_OWORD *)&entropy[8].encode_mcu;
  restart_interval = cinfo->restart_interval;
  if ( restart_interval )
  {
    v21 = (unsigned int)entropy[2].encode_mcu;
    if ( !v21 )
    {
      LODWORD(entropy[2].encode_mcu) = restart_interval;
      HIDWORD(entropy[2].encode_mcu) = ((unsigned __int8)HIDWORD(entropy[2].encode_mcu) + 1) & 7;
      v21 = restart_interval;
    }
    LODWORD(entropy[2].encode_mcu) = v21 - 1;
  }
  return 1;
}


// Address: 0x2128d60 | Name: encode_mcu_AC_refine_0
boolean __fastcall encode_mcu_AC_refine_0(j_compress_ptr cinfo, JBLOCKROW *MCU_data)
{
  j_compress_ptr v2; // rcx
  jpeg_entropy_encoder *entropy; // rbx
  int Al; // r12d
  int Ss; // r8d
  unsigned int v6; // ebp
  int v7; // r14d
  __int64 v8; // rdx
  int v9; // edi
  int v10; // esi
  __int64 v11; // r15
  int v12; // eax
  unsigned int v13; // eax
  int v14; // ecx
  __int64 v15; // rax
  void (*v16)(j_compress_ptr, boolean); // r13
  int v17; // ecx
  int v18; // eax
  __int64 encode_mcu_low; // rax
  int v20; // eax
  void (*v21)(j_compress_ptr, boolean); // rdx
  int encode_mcu; // r13d
  unsigned int v23; // eax
  unsigned __int64 v24; // r14
  int v25; // eax
  int v26; // r15d
  boolean (*v27)(j_compress_ptr, JBLOCKROW *); // rcx
  bool v28; // zf
  __int64 v29; // r12
  void (*start_pass)(j_compress_ptr, boolean); // rdi
  __int64 v31; // rax
  boolean (*v32)(j_compress_ptr, JBLOCKROW *); // rax
  __int64 v33; // rbp
  void (*v34)(j_compress_ptr, boolean); // rdi
  __int64 v35; // rax
  bool v36; // cc
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rsi
  int v42; // r12d
  unsigned int v43; // ecx
  unsigned __int64 v44; // r14
  int v45; // eax
  int v46; // r15d
  boolean (*v47)(j_compress_ptr, JBLOCKROW *); // rcx
  __int64 v48; // rbp
  void (*v49)(j_compress_ptr, boolean); // rdi
  __int64 v50; // rax
  void (*v51)(j_compress_ptr, boolean); // rdx
  boolean (*v52)(j_compress_ptr, JBLOCKROW *); // rax
  void (*v53)(j_compress_ptr, boolean); // rdi
  __int64 v54; // rbp
  void (*v55)(j_compress_ptr, boolean); // rdi
  __int64 v56; // rax
  char v57; // al
  int v58; // r12d
  unsigned int v59; // eax
  unsigned __int64 v60; // r14
  int v61; // eax
  int v62; // r15d
  int v63; // r13d
  boolean (*v64)(j_compress_ptr, JBLOCKROW *); // rcx
  __int64 v65; // rbp
  void (*v66)(j_compress_ptr, boolean); // rdi
  __int64 v67; // rax
  boolean (*v68)(j_compress_ptr, JBLOCKROW *); // rax
  __int64 v69; // rbp
  void (*v70)(j_compress_ptr, boolean); // rdi
  __int64 v71; // rax
  int v72; // eax
  unsigned int v73; // ebp
  unsigned int restart_interval; // eax
  unsigned int v75; // ecx
  unsigned int v77; // [rsp+4h] [rbp-184h]
  unsigned int v78; // [rsp+4h] [rbp-184h]
  unsigned int v79; // [rsp+4h] [rbp-184h]
  int v80; // [rsp+8h] [rbp-180h]
  int v81; // [rsp+8h] [rbp-180h]
  __int64 Se; // [rsp+18h] [rbp-170h]
  __int64 v83; // [rsp+20h] [rbp-168h]
  void (*v84)(j_compress_ptr, boolean); // [rsp+28h] [rbp-160h]
  void (*v85)(j_compress_ptr, boolean); // [rsp+28h] [rbp-160h]
  int v86; // [rsp+30h] [rbp-158h]
  int v87; // [rsp+34h] [rbp-154h]
  JCOEF *v88; // [rsp+38h] [rbp-150h]
  j_compress_ptr v89; // [rsp+40h] [rbp-148h]
  __int64 v90; // [rsp+48h] [rbp-140h]
  _DWORD v91[78]; // [rsp+50h] [rbp-138h]

  v2 = cinfo;
  entropy = cinfo->entropy;
  Se = cinfo->Se;
  Al = cinfo->Al;
  *(_OWORD *)&entropy[8].encode_mcu = *(_OWORD *)&cinfo->dest->next_output_byte;
  if ( cinfo->restart_interval && !LODWORD(entropy[2].encode_mcu) )
  {
    emit_restart_e((huff_entropy_ptr)entropy, HIDWORD(entropy[2].encode_mcu));
    v2 = cinfo;
  }
  Ss = v2->Ss;
  v89 = v2;
  if ( Ss > (int)Se )
  {
    v6 = 0;
    v7 = 0;
    goto LABEL_92;
  }
  v88 = (JCOEF *)*MCU_data;
  v8 = Ss - 1LL;
  v9 = 0;
  v10 = v2->Ss;
  v11 = Se;
  do
  {
    v12 = -v88[jpeg_natural_order[v8 + 1]];
    if ( v12 < 1 )
      v12 = v88[jpeg_natural_order[v8 + 1]];
    v13 = (unsigned int)v12 >> Al;
    v91[v8 + 1] = v13;
    v14 = v10;
    if ( v13 != 1 )
      v14 = v9;
    ++v8;
    ++v10;
    v9 = v14;
  }
  while ( v8 < Se );
  v6 = 0;
  v7 = 0;
  if ( Ss <= (int)Se )
  {
    v15 = Ss;
    v16 = (void (*)(j_compress_ptr, boolean))((char *)entropy[10].start_pass + LODWORD(entropy[9].finish_pass));
    v90 = v14;
    v17 = 0;
    v6 = 0;
    do
    {
      v86 = v91[v15];
      if ( v86 )
      {
        v83 = v15;
        if ( v15 <= v90 )
        {
          v18 = v17;
          if ( v17 >= 16 )
          {
            do
            {
              v80 = v18;
              emit_eobrun((huff_entropy_ptr)entropy);
              encode_mcu_low = SLODWORD(entropy[9].encode_mcu);
              if ( LOBYTE(entropy[8].start_pass) )
              {
                ++*(_QWORD *)(*((_QWORD *)&entropy[11].finish_pass + encode_mcu_low) + 1920LL);
                v20 = v80;
                v17 = v80 - 16;
              }
              else
              {
                emit_bits_e(
                  (huff_entropy_ptr)entropy,
                  *(_DWORD *)(*((_QWORD *)&entropy[10].encode_mcu + encode_mcu_low) + 960LL),
                  *(char *)(*((_QWORD *)&entropy[10].encode_mcu + encode_mcu_low) + 1264LL));
                v20 = v80;
                v17 = v80 - 16;
                if ( v6 )
                {
                  if ( !LOBYTE(entropy[8].start_pass) )
                  {
                    v21 = v16;
                    while ( 1 )
                    {
                      encode_mcu = (int)entropy[1].encode_mcu;
                      v23 = encode_mcu + 1;
                      v24 = (unsigned __int64)entropy[1].start_pass
                          | ((unsigned __int64)(*(_BYTE *)v21 & 1) << (23 - (unsigned __int8)encode_mcu));
                      if ( encode_mcu + 1 >= 8 )
                      {
                        v84 = v21;
                        v77 = v6;
                        v25 = -2 - encode_mcu;
                        if ( -2 - encode_mcu <= -17 )
                          v25 = -16;
                        v26 = encode_mcu + 9;
                        v87 = v25 + encode_mcu + 9;
                        do
                        {
                          v27 = entropy[8].encode_mcu;
                          entropy[8].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))((char *)v27 + 1);
                          *(_BYTE *)v27 = BYTE2(v24);
                          v28 = entropy[8].finish_pass-- == (void (*)(j_compress_ptr))((char *)&dword_0 + 1);
                          if ( v28 )
                          {
                            v29 = *((_QWORD *)entropy[9].start_pass + 5);
                            if ( !(*(unsigned __int8 (**)(void))(v29 + 24))() )
                            {
                              start_pass = entropy[9].start_pass;
                              v31 = *(_QWORD *)start_pass;
                              *(_DWORD *)(v31 + 40) = 25;
                              (*(void (__fastcall **)(void (*)(j_compress_ptr, boolean)))v31)(start_pass);
                            }
                            *(_OWORD *)&entropy[8].encode_mcu = *(_OWORD *)v29;
                          }
                          if ( (_UNKNOWN *)(v24 & 0xFF0000) == &locret_FF0000 )
                          {
                            v32 = entropy[8].encode_mcu;
                            entropy[8].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))((char *)v32 + 1);
                            *(_BYTE *)v32 = 0;
                            v28 = entropy[8].finish_pass-- == (void (*)(j_compress_ptr))((char *)&dword_0 + 1);
                            if ( v28 )
                            {
                              v33 = *((_QWORD *)entropy[9].start_pass + 5);
                              if ( !(*(unsigned __int8 (**)(void))(v33 + 24))() )
                              {
                                v34 = entropy[9].start_pass;
                                v35 = *(_QWORD *)v34;
                                *(_DWORD *)(v35 + 40) = 25;
                                (*(void (__fastcall **)(void (*)(j_compress_ptr, boolean)))v35)(v34);
                              }
                              *(_OWORD *)&entropy[8].encode_mcu = *(_OWORD *)v33;
                            }
                          }
                          v24 <<= 8;
                          v26 -= 8;
                        }
                        while ( v26 > 15 );
                        v23 = encode_mcu - 7 - (v87 & 0xFFFFFFF8);
                        v11 = Se;
                        v6 = v77;
                        v21 = v84;
                      }
                      entropy[1].start_pass = (void (*)(j_compress_ptr, boolean))v24;
                      LODWORD(entropy[1].encode_mcu) = v23;
                      if ( !--v6 )
                        break;
                      while ( 1 )
                      {
                        v21 = (void (*)(j_compress_ptr, boolean))((char *)v21 + 1);
                        if ( !LOBYTE(entropy[8].start_pass) )
                          break;
                        if ( !--v6 )
                          goto LABEL_41;
                      }
                    }
                  }
LABEL_41:
                  v20 = v80;
                  v17 = v80 - 16;
                }
              }
              v16 = entropy[10].start_pass;
              v6 = 0;
              v36 = v20 <= 31;
              v18 = v17;
            }
            while ( !v36 );
          }
        }
        v7 = v17;
        if ( v86 < 2 )
        {
          emit_eobrun((huff_entropy_ptr)entropy);
          v38 = SLODWORD(entropy[9].encode_mcu);
          v39 = (16 * v7) | 1LL;
          if ( LOBYTE(entropy[8].start_pass) )
          {
            ++*(_QWORD *)(*((_QWORD *)&entropy[11].finish_pass + v38) + 8LL * (int)v39);
          }
          else
          {
            v40 = *((_QWORD *)&entropy[10].encode_mcu + v38);
            v41 = *(unsigned int *)(v40 + 4 * v39);
            emit_bits_e((huff_entropy_ptr)entropy, v41, *(char *)(v40 + v39 + 1024));
            if ( !LOBYTE(entropy[8].start_pass) )
            {
              v42 = (int)entropy[1].encode_mcu;
              v43 = v42 + 1;
              v44 = (unsigned __int64)entropy[1].start_pass
                  | ((((unsigned __int64)(unsigned __int16)v88[jpeg_natural_order[v83]] >> 15) ^ 1) << (23 - (unsigned __int8)v42));
              if ( v42 + 1 < 8 )
              {
                v51 = v16;
                v57 = 0;
              }
              else
              {
                v78 = v6;
                v45 = -2 - v42;
                if ( -2 - v42 <= -17 )
                  v45 = -16;
                v46 = v42 + 9;
                v81 = v42 + v45 + 9;
                do
                {
                  v47 = entropy[8].encode_mcu;
                  entropy[8].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))((char *)v47 + 1);
                  *(_BYTE *)v47 = BYTE2(v44);
                  v28 = entropy[8].finish_pass-- == (void (*)(j_compress_ptr))((char *)&dword_0 + 1);
                  if ( v28 )
                  {
                    v48 = *((_QWORD *)entropy[9].start_pass + 5);
                    if ( !(*(unsigned __int8 (**)(void))(v48 + 24))() )
                    {
                      v49 = entropy[9].start_pass;
                      v50 = *(_QWORD *)v49;
                      *(_DWORD *)(v50 + 40) = 25;
                      (*(void (__fastcall **)(void (*)(j_compress_ptr, boolean)))v50)(v49);
                    }
                    *(_OWORD *)&entropy[8].encode_mcu = *(_OWORD *)v48;
                  }
                  v51 = v16;
                  if ( (_UNKNOWN *)(v44 & 0xFF0000) == &locret_FF0000 )
                  {
                    v52 = entropy[8].encode_mcu;
                    entropy[8].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))((char *)v52 + 1);
                    *(_BYTE *)v52 = 0;
                    v28 = entropy[8].finish_pass-- == (void (*)(j_compress_ptr))((char *)&dword_0 + 1);
                    if ( v28 )
                    {
                      v53 = entropy[9].start_pass;
                      v54 = *((_QWORD *)v53 + 5);
                      if ( !(*(unsigned __int8 (__fastcall **)(void (*)(j_compress_ptr, boolean), __int64, void (*)(j_compress_ptr, boolean)))(v54 + 24))(
                              v53,
                              v41,
                              v16) )
                      {
                        v55 = entropy[9].start_pass;
                        v56 = *(_QWORD *)v55;
                        *(_DWORD *)(v56 + 40) = 25;
                        (*(void (__fastcall **)(void (*)(j_compress_ptr, boolean)))v56)(v55);
                      }
                      *(_OWORD *)&entropy[8].encode_mcu = *(_OWORD *)v54;
                      v51 = v16;
                    }
                  }
                  v44 <<= 8;
                  v46 -= 8;
                }
                while ( v46 > 15 );
                v57 = (char)entropy[8].start_pass;
                v43 = v42 - 7 - (v81 & 0xFFFFFFF8);
                v11 = Se;
                v6 = v78;
              }
              entropy[1].start_pass = (void (*)(j_compress_ptr, boolean))v44;
              LODWORD(entropy[1].encode_mcu) = v43;
              if ( v6 )
              {
                if ( !v57 )
                {
                  while ( 1 )
                  {
                    v58 = (int)entropy[1].encode_mcu;
                    v59 = v58 + 1;
                    v60 = (unsigned __int64)entropy[1].start_pass
                        | ((unsigned __int64)(*(_BYTE *)v51 & 1) << (23 - (unsigned __int8)v58));
                    if ( v58 + 1 >= 8 )
                    {
                      v85 = v51;
                      v79 = v6;
                      v61 = -2 - v58;
                      if ( -2 - v58 <= -17 )
                        v61 = -16;
                      v62 = v58 + 9;
                      v63 = v58 + v61 + 9;
                      do
                      {
                        v64 = entropy[8].encode_mcu;
                        entropy[8].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))((char *)v64 + 1);
                        *(_BYTE *)v64 = BYTE2(v60);
                        v28 = entropy[8].finish_pass-- == (void (*)(j_compress_ptr))((char *)&dword_0 + 1);
                        if ( v28 )
                        {
                          v65 = *((_QWORD *)entropy[9].start_pass + 5);
                          if ( !(*(unsigned __int8 (**)(void))(v65 + 24))() )
                          {
                            v66 = entropy[9].start_pass;
                            v67 = *(_QWORD *)v66;
                            *(_DWORD *)(v67 + 40) = 25;
                            (*(void (__fastcall **)(void (*)(j_compress_ptr, boolean)))v67)(v66);
                          }
                          *(_OWORD *)&entropy[8].encode_mcu = *(_OWORD *)v65;
                        }
                        if ( (_UNKNOWN *)(v60 & 0xFF0000) == &locret_FF0000 )
                        {
                          v68 = entropy[8].encode_mcu;
                          entropy[8].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))((char *)v68 + 1);
                          *(_BYTE *)v68 = 0;
                          v28 = entropy[8].finish_pass-- == (void (*)(j_compress_ptr))((char *)&dword_0 + 1);
                          if ( v28 )
                          {
                            v69 = *((_QWORD *)entropy[9].start_pass + 5);
                            if ( !(*(unsigned __int8 (**)(void))(v69 + 24))() )
                            {
                              v70 = entropy[9].start_pass;
                              v71 = *(_QWORD *)v70;
                              *(_DWORD *)(v71 + 40) = 25;
                              (*(void (__fastcall **)(void (*)(j_compress_ptr, boolean)))v71)(v70);
                            }
                            *(_OWORD *)&entropy[8].encode_mcu = *(_OWORD *)v69;
                          }
                        }
                        v60 <<= 8;
                        v62 -= 8;
                      }
                      while ( v62 > 15 );
                      v59 = v58 - 7 - (v63 & 0xFFFFFFF8);
                      v11 = Se;
                      v6 = v79;
                      v51 = v85;
                    }
                    entropy[1].start_pass = (void (*)(j_compress_ptr, boolean))v60;
                    LODWORD(entropy[1].encode_mcu) = v59;
                    if ( !--v6 )
                      break;
                    while ( 1 )
                    {
                      v51 = (void (*)(j_compress_ptr, boolean))((char *)v51 + 1);
                      if ( !LOBYTE(entropy[8].start_pass) )
                        break;
                      if ( !--v6 )
                        goto LABEL_88;
                    }
                  }
                }
              }
            }
          }
LABEL_88:
          v16 = entropy[10].start_pass;
          v6 = 0;
          v7 = 0;
        }
        else
        {
          v37 = v6++;
          *((_BYTE *)v16 + v37) = v86 & 1;
        }
        v15 = v83;
      }
      else
      {
        v7 = v17 + 1;
      }
      v17 = v7;
      v36 = v15++ < v11;
    }
    while ( v36 );
  }
  if ( !v6 )
  {
LABEL_92:
    if ( v7 <= 0 )
      goto LABEL_96;
  }
  v72 = HIDWORD(entropy[9].encode_mcu) + 1;
  HIDWORD(entropy[9].encode_mcu) = v72;
  v73 = LODWORD(entropy[9].finish_pass) + v6;
  LODWORD(entropy[9].finish_pass) = v73;
  if ( v72 == 0x7FFF || v73 >= 0x3AA )
    emit_eobrun((huff_entropy_ptr)entropy);
LABEL_96:
  *(_OWORD *)&v89->dest->next_output_byte = *(_OWORD *)&entropy[8].encode_mcu;
  restart_interval = v89->restart_interval;
  if ( restart_interval )
  {
    v75 = (unsigned int)entropy[2].encode_mcu;
    if ( !v75 )
    {
      LODWORD(entropy[2].encode_mcu) = restart_interval;
      HIDWORD(entropy[2].encode_mcu) = ((unsigned __int8)HIDWORD(entropy[2].encode_mcu) + 1) & 7;
      v75 = restart_interval;
    }
    LODWORD(entropy[2].encode_mcu) = v75 - 1;
  }
  return 1;
}


// Address: 0x2129530 | Name: jpeg_make_c_derived_tbl
void __fastcall jpeg_make_c_derived_tbl(j_compress_ptr cinfo, boolean isDC, int tblno, c_derived_tbl **pdtbl)
{
  jpeg_error_mgr *err; // rax
  JHUFF_TBL **v8; // rax
  jpeg_error_mgr *v9; // rax
  c_derived_tbl *v10; // r14
  int v11; // r12d
  __int64 i; // rbp
  unsigned int v13; // ebx
  jpeg_error_mgr *v14; // rax
  int v15; // ebp
  unsigned int v16; // ebx
  char v17; // al
  int v18; // r13d
  __int64 v19; // rdx
  int v20; // edi
  jpeg_error_mgr *v21; // rax
  unsigned int v22; // r13d
  __int64 j; // rbx
  __int64 v24; // rbp
  jpeg_error_mgr *v25; // rax
  JHUFF_TBL *v26; // [rsp+8h] [rbp-560h]
  _DWORD v27[260]; // [rsp+10h] [rbp-558h] BYREF
  _BYTE v28[272]; // [rsp+420h] [rbp-148h] BYREF
  unsigned __int64 v29; // [rsp+530h] [rbp-38h]

  v29 = __readfsqword(0x28u);
  if ( (unsigned int)tblno >= 4 )
  {
    err = cinfo->err;
    err->msg_code = 52;
    err->msg_parm.i[0] = tblno;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  v8 = &cinfo->ac_huff_tbl_ptrs[tblno];
  if ( isDC )
    v8 = &cinfo->dc_huff_tbl_ptrs[tblno];
  v26 = *v8;
  if ( !*v8 )
  {
    v9 = cinfo->err;
    v9->msg_code = 52;
    v9->msg_parm.i[0] = tblno;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  v10 = *pdtbl;
  if ( !*pdtbl )
  {
    v10 = (c_derived_tbl *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 1280);
    *pdtbl = v10;
  }
  v11 = 0;
  for ( i = 1; i != 17; ++i )
  {
    v13 = v26->bits[i];
    if ( (int)(v11 + v13) >= 257 )
    {
      v14 = cinfo->err;
      v14->msg_code = 9;
      v14->error_exit((j_common_ptr)cinfo);
    }
    if ( (_BYTE)v13 )
    {
      memset(&v28[v11], i, v13);
      v11 += v13;
    }
  }
  v28[v11] = 0;
  v15 = v28[0];
  if ( v28[0] )
  {
    v16 = 0;
    v17 = v28[0];
    v18 = 0;
    do
    {
      if ( v15 == v17 )
      {
        v19 = 0;
        do
        {
          v27[v18 + v19] = v16 + v19;
          v20 = (char)v28[v18 + 1 + v19++];
        }
        while ( v15 == v20 );
        v18 += v19;
        v16 += v19;
      }
      if ( 1LL << v15 <= v16 )
      {
        v21 = cinfo->err;
        v21->msg_code = 9;
        v21->error_exit((j_common_ptr)cinfo);
      }
      v16 *= 2;
      ++v15;
      v17 = v28[v18];
    }
    while ( v17 );
  }
  *(_OWORD *)&v10->ehufsi[240] = 0;
  *(_OWORD *)&v10->ehufsi[224] = 0;
  *(_OWORD *)&v10->ehufsi[208] = 0;
  *(_OWORD *)&v10->ehufsi[192] = 0;
  *(_OWORD *)&v10->ehufsi[176] = 0;
  *(_OWORD *)&v10->ehufsi[160] = 0;
  *(_OWORD *)&v10->ehufsi[144] = 0;
  *(_OWORD *)&v10->ehufsi[128] = 0;
  *(_OWORD *)&v10->ehufsi[112] = 0;
  *(_OWORD *)&v10->ehufsi[96] = 0;
  *(_OWORD *)&v10->ehufsi[80] = 0;
  *(_OWORD *)&v10->ehufsi[64] = 0;
  *(_OWORD *)&v10->ehufsi[48] = 0;
  *(_OWORD *)&v10->ehufsi[32] = 0;
  *(_OWORD *)&v10->ehufsi[16] = 0;
  *(_OWORD *)v10->ehufsi = 0;
  v22 = 255;
  if ( isDC )
    v22 = 15;
  if ( v11 > 0 )
  {
    for ( j = 0; j != v11; v10->ehufsi[v24] = v28[j++] )
    {
      v24 = v26->huffval[j];
      if ( v22 < (unsigned int)v24 || v10->ehufsi[v24] )
      {
        v25 = cinfo->err;
        v25->msg_code = 9;
        v25->error_exit((j_common_ptr)cinfo);
      }
      v10->ehufco[v24] = v27[j];
    }
  }
}


// Address: 0x21297f0 | Name: encode_mcu_gather
boolean __fastcall encode_mcu_gather(j_compress_ptr cinfo, JBLOCKROW *MCU_data)
{
  jpeg_entropy_encoder *entropy; // rdx
  unsigned int restart_interval; // eax
  unsigned int encode_mcu; // ecx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbp
  jpeg_component_info *v8; // rax
  JCOEF *v9; // r14
  __int64 v10; // r12
  _QWORD *v11; // r15
  int v12; // eax
  unsigned int v13; // ebp
  unsigned int v14; // ecx
  jpeg_error_mgr *err; // rax
  signed int v16; // ebp
  __int64 i; // r12
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // ecx
  int v21; // ecx
  unsigned int v22; // r13d
  jpeg_error_mgr *v23; // rax
  jpeg_entropy_encoder *v25; // [rsp+8h] [rbp-50h]
  JBLOCKROW *v26; // [rsp+10h] [rbp-48h]
  __int64 v27; // [rsp+18h] [rbp-40h]
  __int64 v28; // [rsp+20h] [rbp-38h]

  entropy = cinfo->entropy;
  restart_interval = cinfo->restart_interval;
  if ( restart_interval )
  {
    encode_mcu = (unsigned int)entropy[2].encode_mcu;
    if ( !encode_mcu )
    {
      if ( cinfo->comps_in_scan > 0 )
      {
        v5 = 0;
        do
          *((_DWORD *)&entropy[1].encode_mcu + ++v5) = 0;
        while ( v5 < cinfo->comps_in_scan );
        restart_interval = cinfo->restart_interval;
      }
      LODWORD(entropy[2].encode_mcu) = restart_interval;
      encode_mcu = restart_interval;
    }
    LODWORD(entropy[2].encode_mcu) = encode_mcu - 1;
  }
  if ( cinfo->blocks_in_MCU > 0 )
  {
    v6 = 0;
    v26 = MCU_data;
    v25 = entropy;
    do
    {
      v7 = cinfo->MCU_membership[v6];
      v8 = cinfo->cur_comp_info[v7];
      v28 = v6;
      v9 = (JCOEF *)MCU_data[v6];
      v10 = *((_QWORD *)&entropy[5].encode_mcu + v8->dc_tbl_no);
      v11 = (_QWORD *)*((_QWORD *)&entropy[6].finish_pass + v8->ac_tbl_no);
      v27 = v7;
      v12 = *((_DWORD *)&entropy[1].encode_mcu + v7 + 1) - *v9;
      if ( v12 < 1 )
        v12 = *v9 - *((_DWORD *)&entropy[1].encode_mcu + v7 + 1);
      v13 = 0;
      if ( v12 )
      {
        v14 = -1;
        do
        {
          v12 >>= 1;
          ++v14;
        }
        while ( v12 );
        v13 = v14 + 1;
        if ( v14 >= 0xB )
        {
          err = cinfo->err;
          err->msg_code = 6;
          err->error_exit((j_common_ptr)cinfo);
        }
      }
      ++*(_QWORD *)(v10 + 8LL * v13);
      v16 = 0;
      for ( i = 1; i != 64; ++i )
      {
        v18 = v9[jpeg_natural_order[i]];
        if ( v9[jpeg_natural_order[i]] )
        {
          if ( v16 >= 16 )
          {
            v19 = ~v16;
            if ( ~v16 < -33 || v16 == 32 )
              v19 = -32;
            v20 = v19 + v16 + 16;
            v16 = v16 - (v20 & 0xFFFFFFF0) - 16;
            v11[240] += (v20 >> 4) + 1LL;
          }
          v21 = -v18;
          if ( (v18 & 0x8000u) == 0 )
            v21 = v18;
          v22 = 0;
          do
          {
            v21 >>= 1;
            ++v22;
          }
          while ( v21 );
          if ( v22 >= 0xB )
          {
            v23 = cinfo->err;
            v23->msg_code = 6;
            v23->error_exit((j_common_ptr)cinfo);
          }
          ++v11[v22 + 16 * v16];
          v16 = 0;
        }
        else
        {
          ++v16;
        }
      }
      if ( v16 > 0 )
        ++*v11;
      MCU_data = v26;
      entropy = v25;
      *((_DWORD *)&v25[1].encode_mcu + v27 + 1) = (*v26[v28])[0];
      v6 = v28 + 1;
    }
    while ( v28 + 1 < cinfo->blocks_in_MCU );
  }
  return 1;
}


// Address: 0x2129a20 | Name: encode_mcu_huff
boolean __fastcall encode_mcu_huff(j_compress_ptr cinfo, JBLOCKROW *MCU_data)
{
  JBLOCKROW *v2; // r14
  j_compress_ptr v3; // r13
  jpeg_entropy_encoder *entropy; // r12
  jpeg_destination_mgr *dest; // rcx
  JOCTET *next_output_byte; // rax
  __int64 free_in_buffer; // rbp
  __int64 v8; // rcx
  __int64 v9; // rdx
  jpeg_component_info *v10; // rax
  JCOEF *v11; // rsi
  __int64 v12; // r15
  int v13; // r14d
  int v14; // r14d
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // ecx
  j_compress_ptr v18; // rdi
  jpeg_error_mgr *err; // rax
  unsigned int v20; // r12d
  int v21; // r13d
  int v22; // ebx
  __int32 v23; // r15d
  j_compress_ptr v24; // rdi
  jpeg_error_mgr *v25; // rax
  __int64 v26; // rsi
  unsigned __int64 v27; // r13
  int v28; // esi
  _BYTE *v29; // rcx
  bool v30; // zf
  jpeg_destination_mgr *v31; // rbx
  _BYTE *v32; // rax
  jpeg_destination_mgr *v33; // rbx
  int v34; // eax
  unsigned __int32 v35; // r14d
  unsigned __int64 v36; // rbx
  int v37; // r14d
  _BYTE *v38; // rcx
  jpeg_destination_mgr *v39; // rbp
  _BYTE *v40; // rax
  jpeg_destination_mgr *v41; // rbp
  unsigned __int64 v42; // rcx
  int v43; // r14d
  unsigned __int64 i; // rdx
  __int64 v45; // rax
  __int64 v46; // rdx
  int v47; // eax
  int v48; // r12d
  int v49; // r15d
  j_compress_ptr v50; // rdi
  jpeg_error_mgr *v51; // rax
  unsigned __int32 v52; // ebx
  int v53; // ebx
  jpeg_destination_mgr *v54; // rbp
  _BYTE *v55; // rax
  jpeg_destination_mgr *v56; // rbp
  bool v57; // cc
  int v58; // eax
  __int64 v59; // rbx
  int v60; // r12d
  j_compress_ptr v61; // rdi
  jpeg_error_mgr *v62; // rax
  __int64 v63; // rax
  int v64; // r15d
  int v65; // edx
  j_compress_ptr v66; // rdi
  jpeg_error_mgr *v67; // rax
  int v68; // r14d
  unsigned __int32 v69; // r14d
  unsigned __int64 v70; // r13
  int v71; // r14d
  _BYTE *v72; // rcx
  jpeg_destination_mgr *v73; // rbp
  _BYTE *v74; // rax
  jpeg_destination_mgr *v75; // rbp
  unsigned __int64 v76; // r15
  int v77; // r14d
  _BYTE *v78; // rcx
  jpeg_destination_mgr *v79; // rbx
  _BYTE *v80; // rax
  jpeg_destination_mgr *v81; // rbx
  unsigned __int64 v82; // rdx
  int v83; // r15d
  int v84; // r14d
  j_compress_ptr v85; // rdi
  jpeg_error_mgr *v86; // rax
  __int32 v87; // ebx
  unsigned __int64 v88; // r13
  int v89; // ebx
  _BYTE *v90; // rcx
  jpeg_destination_mgr *v91; // rbp
  _BYTE *v92; // rax
  jpeg_destination_mgr *v93; // rbp
  jpeg_destination_mgr *v94; // rsi
  __m128i v95; // xmm0
  unsigned int restart_interval; // ecx
  boolean result; // al
  unsigned int encode_mcu; // edx
  int encode_mcu_high; // r14d
  __int64 v100; // rbx
  __int32 j; // r15d
  jpeg_destination_mgr *v102; // rbp
  _BYTE *v103; // rax
  jpeg_destination_mgr *v104; // rbp
  _BYTE *v105; // rax
  jpeg_destination_mgr *v106; // rbx
  j_compress_ptr v107; // rbx
  jpeg_destination_mgr *v108; // rbp
  __int64 v109; // rax
  __m128i v110; // [rsp+0h] [rbp-C8h]
  __m128i v111; // [rsp+0h] [rbp-C8h]
  __m128i v112; // [rsp+10h] [rbp-B8h] BYREF
  __int128 v113; // [rsp+20h] [rbp-A8h]
  j_compress_ptr v114; // [rsp+30h] [rbp-98h]
  __int16 v115; // [rsp+46h] [rbp-82h]
  _BYTE *v116; // [rsp+48h] [rbp-80h]
  JBLOCKROW *v117; // [rsp+50h] [rbp-78h]
  int v118; // [rsp+5Ch] [rbp-6Ch]
  unsigned __int64 v119; // [rsp+60h] [rbp-68h]
  int *v120; // [rsp+68h] [rbp-60h]
  __int64 v121; // [rsp+70h] [rbp-58h]
  j_compress_ptr v122; // [rsp+78h] [rbp-50h]
  jpeg_entropy_encoder *v123; // [rsp+80h] [rbp-48h]
  __int64 v124; // [rsp+88h] [rbp-40h]
  JCOEF *v125; // [rsp+90h] [rbp-38h]

  v2 = MCU_data;
  v3 = cinfo;
  entropy = cinfo->entropy;
  dest = cinfo->dest;
  next_output_byte = dest->next_output_byte;
  v110.m128i_i64[0] = (__int64)dest->next_output_byte;
  free_in_buffer = dest->free_in_buffer;
  v110.m128i_i64[1] = free_in_buffer;
  v113 = *(_OWORD *)&entropy[1].finish_pass;
  v112 = _mm_loadu_si128((const __m128i *)&entropy[1]);
  v114 = cinfo;
  if ( !cinfo->restart_interval || LODWORD(entropy[2].encode_mcu) )
  {
LABEL_3:
    if ( cinfo->blocks_in_MCU > 0 )
    {
      v8 = 0;
      v123 = entropy;
      v122 = cinfo;
      v117 = v2;
      do
      {
        v9 = v3->MCU_membership[v8];
        v10 = v3->cur_comp_info[v9];
        v116 = (_BYTE *)v8;
        v11 = (JCOEF *)v2[v8];
        v12 = *((_QWORD *)&entropy[2].finish_pass + v10->dc_tbl_no);
        v120 = (int *)*((_QWORD *)&entropy[4].start_pass + v10->ac_tbl_no);
        v125 = v11;
        v13 = *v11;
        v124 = v9;
        v14 = v13 - v112.m128i_i32[v9 + 3];
        v15 = -v14;
        if ( -v14 < 1 )
          v15 = v14;
        v16 = 0;
        if ( v15 )
        {
          v17 = -1;
          do
          {
            v15 >>= 1;
            ++v17;
          }
          while ( v15 );
          v16 = v17 + 1;
          if ( v17 >= 0xB )
          {
            v18 = v114;
            err = v114->err;
            err->msg_code = 6;
            err->error_exit((j_common_ptr)v18);
          }
        }
        v20 = v16;
        v21 = *(_DWORD *)(v12 + 4LL * v16);
        v22 = *(char *)(v12 + v16 + 1024);
        v23 = v112.m128i_i32[2];
        if ( !v22 )
        {
          v24 = v114;
          v25 = v114->err;
          v25->msg_code = 41;
          v25->error_exit((j_common_ptr)v24);
        }
        v26 = (unsigned int)(v23 + v22);
        v27 = v112.m128i_i64[0]
            | ((unsigned __int64)(~(unsigned int)(-1LL << v22) & v21) << (24
                                                                        - ((unsigned __int8)v23
                                                                         + (unsigned __int8)v22)));
        if ( (int)v26 >= 8 )
        {
          v28 = v23 + v22 + 8;
          do
          {
            v29 = (_BYTE *)v110.m128i_i64[0]++;
            *v29 = BYTE2(v27);
            v30 = v110.m128i_i64[1] == 1;
            free_in_buffer = --v110.m128i_i64[1];
            if ( v30 )
            {
              v31 = v114->dest;
              if ( !((unsigned __int8 (*)(void))v31->empty_output_buffer)() )
                return 0;
              v110 = _mm_loadu_si128((const __m128i *)v31);
              free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
            }
            if ( (_UNKNOWN *)(v27 & 0xFF0000) == &locret_FF0000 )
            {
              v32 = (_BYTE *)v110.m128i_i64[0]++;
              *v32 = 0;
              v30 = v110.m128i_i64[1] == 1;
              free_in_buffer = --v110.m128i_i64[1];
              if ( v30 )
              {
                v33 = v114->dest;
                if ( !((unsigned __int8 (*)(void))v33->empty_output_buffer)() )
                  return 0;
                v110 = _mm_loadu_si128((const __m128i *)v33);
                free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
              }
            }
            v27 <<= 8;
            v28 -= 8;
          }
          while ( v28 > 15 );
          v26 = (unsigned int)(v28 - 8);
        }
        v112.m128i_i64[0] = v27;
        v112.m128i_i32[2] = v26;
        if ( v20 )
        {
          v34 = v14 + (v14 >> 31);
          v35 = v26 + v20;
          v36 = v27
              | ((unsigned __int64)(v34 & ~(unsigned int)(-1LL << v20)) << (24
                                                                          - ((unsigned __int8)v26
                                                                           + (unsigned __int8)v20)));
          if ( (int)(v26 + v20) >= 8 )
          {
            v37 = v20 + v26 + 8;
            do
            {
              v38 = (_BYTE *)v110.m128i_i64[0]++;
              *v38 = BYTE2(v36);
              v30 = v110.m128i_i64[1] == 1;
              free_in_buffer = --v110.m128i_i64[1];
              if ( v30 )
              {
                v39 = v114->dest;
                if ( !((unsigned __int8 (*)(void))v39->empty_output_buffer)() )
                  return 0;
                v110 = _mm_loadu_si128((const __m128i *)v39);
                free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
              }
              if ( (_UNKNOWN *)(v36 & 0xFF0000) == &locret_FF0000 )
              {
                v40 = (_BYTE *)v110.m128i_i64[0]++;
                *v40 = 0;
                v30 = v110.m128i_i64[1] == 1;
                free_in_buffer = --v110.m128i_i64[1];
                if ( v30 )
                {
                  v41 = v114->dest;
                  if ( !((unsigned __int8 (*)(void))v41->empty_output_buffer)() )
                    return 0;
                  v110 = _mm_loadu_si128((const __m128i *)v41);
                  free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
                }
              }
              v36 <<= 8;
              v37 -= 8;
            }
            while ( v37 > 15 );
            v35 = v37 - 8;
          }
          v112.m128i_i64[0] = v36;
          v112.m128i_i32[2] = v35;
          v27 = v36;
          v26 = v35;
        }
        v42 = (unsigned __int64)v116;
        v43 = 0;
        for ( i = 1; i < 0x40; i = v82 + 1 )
        {
          v119 = i;
          v45 = jpeg_natural_order[i];
          v46 = (__int64)v125;
          v47 = v125[v45];
          if ( v47 )
          {
            v118 = v47;
            if ( v43 >= 16 )
            {
              do
              {
                v48 = v120[240];
                v49 = *((char *)v120 + 1264);
                if ( !*((_BYTE *)v120 + 1264) )
                {
                  v50 = v114;
                  v51 = v114->err;
                  v51->msg_code = 41;
                  ((void (__fastcall *)(j_compress_ptr, __int64, __int64, unsigned __int64))v51->error_exit)(
                    v50,
                    v26,
                    v46,
                    v42);
                }
                v52 = v26 + v49;
                v42 = (unsigned int)(24 - (v26 + v49));
                v27 |= (unsigned __int64)(~(unsigned int)(-1LL << v49) & v48) << (24
                                                                                - ((unsigned __int8)v26
                                                                                 + (unsigned __int8)v49));
                if ( (int)v26 + v49 >= 8 )
                {
                  v53 = v26 + v49 + 8;
                  do
                  {
                    v42 = v110.m128i_i64[0];
                    v46 = ++v110.m128i_i64[0];
                    *(_BYTE *)v42 = BYTE2(v27);
                    v30 = v110.m128i_i64[1] == 1;
                    free_in_buffer = --v110.m128i_i64[1];
                    if ( v30 )
                    {
                      v54 = v114->dest;
                      if ( !((unsigned __int8 (*)(void))v54->empty_output_buffer)() )
                        return 0;
                      v110 = _mm_loadu_si128((const __m128i *)v54);
                      free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
                    }
                    if ( (_UNKNOWN *)(v27 & 0xFF0000) == &locret_FF0000 )
                    {
                      v55 = (_BYTE *)v110.m128i_i64[0];
                      v42 = ++v110.m128i_i64[0];
                      *v55 = 0;
                      v30 = v110.m128i_i64[1] == 1;
                      free_in_buffer = --v110.m128i_i64[1];
                      if ( v30 )
                      {
                        v56 = v114->dest;
                        if ( !((unsigned __int8 (*)(void))v56->empty_output_buffer)() )
                          return 0;
                        v110 = _mm_loadu_si128((const __m128i *)v56);
                        free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
                      }
                    }
                    v27 <<= 8;
                    v53 -= 8;
                  }
                  while ( v53 > 15 );
                  v52 = v53 - 8;
                }
                v112.m128i_i64[0] = v27;
                v112.m128i_i32[2] = v52;
                v26 = v52;
                v57 = v43 <= 31;
                v43 -= 16;
              }
              while ( !v57 );
            }
            v58 = -v118;
            if ( (v118 & 0x8000u) == 0 )
              v58 = v118;
            v115 = (__int16)v118 >> 15;
            v59 = 0;
            do
            {
              v60 = v59;
              v58 >>= 1;
              --v59;
            }
            while ( v58 );
            if ( (unsigned int)-(int)v59 >= 0xB )
            {
              v61 = v114;
              v62 = v114->err;
              v62->msg_code = 6;
              v62->error_exit((j_common_ptr)v61);
            }
            v63 = 16 * v43 - (int)v59;
            v64 = v120[v63];
            v65 = *((char *)v120 + v63 + 1024);
            if ( !*((_BYTE *)v120 + v63 + 1024) )
            {
              v66 = v114;
              v67 = v114->err;
              v67->msg_code = 41;
              v121 = v26;
              v68 = v65;
              v67->error_exit((j_common_ptr)v66);
              v65 = v68;
              LODWORD(v26) = v121;
            }
            v69 = v26 + v65;
            v70 = ((unsigned __int64)(~(unsigned int)(-1LL << v65) & v64) << (24
                                                                            - ((unsigned __int8)v26
                                                                             + (unsigned __int8)v65)))
                | v27;
            if ( (int)v26 + v65 >= 8 )
            {
              v71 = v26 + v65 + 8;
              do
              {
                v72 = (_BYTE *)v110.m128i_i64[0]++;
                *v72 = BYTE2(v70);
                v30 = v110.m128i_i64[1] == 1;
                free_in_buffer = --v110.m128i_i64[1];
                if ( v30 )
                {
                  v73 = v114->dest;
                  if ( !((unsigned __int8 (*)(void))v73->empty_output_buffer)() )
                    return 0;
                  v110 = _mm_loadu_si128((const __m128i *)v73);
                  free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
                }
                if ( (_UNKNOWN *)(v70 & 0xFF0000) == &locret_FF0000 )
                {
                  v74 = (_BYTE *)v110.m128i_i64[0]++;
                  *v74 = 0;
                  v30 = v110.m128i_i64[1] == 1;
                  free_in_buffer = --v110.m128i_i64[1];
                  if ( v30 )
                  {
                    v75 = v114->dest;
                    if ( !((unsigned __int8 (*)(void))v75->empty_output_buffer)() )
                      return 0;
                    v110 = _mm_loadu_si128((const __m128i *)v75);
                    free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
                  }
                }
                v70 <<= 8;
                v71 -= 8;
              }
              while ( v71 > 15 );
              v69 = v71 - 8;
            }
            v26 = v69 - v59;
            v112.m128i_i64[0] = v70;
            v112.m128i_i32[2] = v69;
            v76 = v70
                | ((unsigned __int64)((v118 + v115) & ~(unsigned int)(-1LL << -(char)v59)) << ((unsigned __int8)v59
                                                                                             - (unsigned __int8)v69
                                                                                             + 24));
            if ( (int)v26 > 7 )
            {
              v77 = 9 - v60 + v69;
              do
              {
                v78 = (_BYTE *)v110.m128i_i64[0]++;
                *v78 = BYTE2(v76);
                v30 = v110.m128i_i64[1] == 1;
                free_in_buffer = --v110.m128i_i64[1];
                if ( v30 )
                {
                  v79 = v114->dest;
                  if ( !((unsigned __int8 (*)(void))v79->empty_output_buffer)() )
                    return 0;
                  v110 = _mm_loadu_si128((const __m128i *)v79);
                  free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
                }
                if ( (_UNKNOWN *)(v76 & 0xFF0000) == &locret_FF0000 )
                {
                  v80 = (_BYTE *)v110.m128i_i64[0]++;
                  *v80 = 0;
                  v30 = v110.m128i_i64[1] == 1;
                  free_in_buffer = --v110.m128i_i64[1];
                  if ( v30 )
                  {
                    v81 = v114->dest;
                    if ( !((unsigned __int8 (*)(void))v81->empty_output_buffer)() )
                      return 0;
                    v110 = _mm_loadu_si128((const __m128i *)v81);
                    free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
                  }
                }
                v76 <<= 8;
                v77 -= 8;
              }
              while ( v77 > 15 );
              v26 = (unsigned int)(v77 - 8);
            }
            v42 = (unsigned __int64)v116;
            v82 = v119;
            v112.m128i_i64[0] = v76;
            v112.m128i_i32[2] = v26;
            v43 = 0;
            v27 = v76;
          }
          else
          {
            ++v43;
            v82 = v119;
          }
        }
        if ( v43 <= 0 )
        {
          v2 = v117;
        }
        else
        {
          v83 = *v120;
          v84 = *((char *)v120 + 1024);
          if ( !*((_BYTE *)v120 + 1024) )
          {
            v85 = v114;
            v86 = v114->err;
            v86->msg_code = 41;
            ((void (__fastcall *)(j_compress_ptr, __int64, unsigned __int64, unsigned __int64))v86->error_exit)(
              v85,
              v26,
              i,
              v42);
          }
          v87 = v26 + v84;
          v88 = ((unsigned __int64)(~(unsigned int)(-1LL << v84) & v83) << (24
                                                                          - ((unsigned __int8)v26
                                                                           + (unsigned __int8)v84)))
              | v27;
          if ( (int)v26 + v84 < 8 )
          {
            v2 = v117;
          }
          else
          {
            v89 = v84 + v26 + 8;
            v2 = v117;
            do
            {
              v90 = (_BYTE *)v110.m128i_i64[0]++;
              *v90 = BYTE2(v88);
              v30 = v110.m128i_i64[1] == 1;
              free_in_buffer = --v110.m128i_i64[1];
              if ( v30 )
              {
                v91 = v114->dest;
                if ( !((unsigned __int8 (*)(void))v91->empty_output_buffer)() )
                  return 0;
                v110 = _mm_loadu_si128((const __m128i *)v91);
                free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
              }
              if ( (_UNKNOWN *)(v88 & 0xFF0000) == &locret_FF0000 )
              {
                v92 = (_BYTE *)v110.m128i_i64[0]++;
                *v92 = 0;
                v30 = v110.m128i_i64[1] == 1;
                free_in_buffer = --v110.m128i_i64[1];
                if ( v30 )
                {
                  v93 = v114->dest;
                  if ( !((unsigned __int8 (*)(void))v93->empty_output_buffer)() )
                    return 0;
                  v110 = _mm_loadu_si128((const __m128i *)v93);
                  free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
                }
              }
              v88 <<= 8;
              v89 -= 8;
            }
            while ( v89 > 15 );
            v87 = v89 - 8;
          }
          v42 = (unsigned __int64)v116;
          v112.m128i_i64[0] = v88;
          v112.m128i_i32[2] = v87;
        }
        v112.m128i_i32[v124 + 3] = (*v2[v42])[0];
        v8 = v42 + 1;
        v3 = v122;
        entropy = v123;
      }
      while ( v8 < v122->blocks_in_MCU );
    }
    v94 = v3->dest;
    v94->next_output_byte = (JOCTET *)v110.m128i_i64[0];
    v94->free_in_buffer = free_in_buffer;
    v95 = _mm_loadu_si128(&v112);
    *(_OWORD *)&entropy[1].finish_pass = v113;
    *(__m128i *)&entropy[1].start_pass = v95;
    restart_interval = v3->restart_interval;
    result = 1;
    if ( restart_interval )
    {
      encode_mcu = (unsigned int)entropy[2].encode_mcu;
      if ( !encode_mcu )
      {
        LODWORD(entropy[2].encode_mcu) = restart_interval;
        HIDWORD(entropy[2].encode_mcu) = ((unsigned __int8)HIDWORD(entropy[2].encode_mcu) + 1) & 7;
        encode_mcu = restart_interval;
      }
      LODWORD(entropy[2].encode_mcu) = encode_mcu - 1;
    }
    return result;
  }
  v117 = MCU_data;
  encode_mcu_high = HIDWORD(entropy[2].encode_mcu);
  if ( v112.m128i_i32[2] <= 0 )
    goto LABEL_123;
  v100 = v112.m128i_i64[0] | (127LL << (17 - v112.m128i_i8[8]));
  for ( j = v112.m128i_i32[2] + 7; ; j -= 8 )
  {
    v110.m128i_i64[0] = (__int64)(next_output_byte + 1);
    *next_output_byte = BYTE2(v100);
    if ( !--v110.m128i_i64[1] )
    {
      v102 = v114->dest;
      if ( !((unsigned __int8 (*)(void))v102->empty_output_buffer)() )
        return 0;
      v110 = _mm_loadu_si128((const __m128i *)v102);
    }
    if ( (_UNKNOWN *)(v100 & 0xFF0000) == &locret_FF0000 )
    {
      v103 = (_BYTE *)v110.m128i_i64[0]++;
      *v103 = 0;
      if ( !--v110.m128i_i64[1] )
        break;
    }
    if ( j < 16 )
      goto LABEL_122;
LABEL_112:
    LODWORD(v100) = (_DWORD)v100 << 8;
    next_output_byte = (JOCTET *)v110.m128i_i64[0];
  }
  v104 = v114->dest;
  if ( !((unsigned __int8 (*)(void))v104->empty_output_buffer)() )
    return 0;
  v110 = _mm_loadu_si128((const __m128i *)v104);
  if ( j >= 16 )
    goto LABEL_112;
LABEL_122:
  next_output_byte = (JOCTET *)v110.m128i_i64[0];
LABEL_123:
  v112.m128i_i64[0] = 0;
  v112.m128i_i32[2] = 0;
  *next_output_byte = -1;
  v111.m128i_i64[1] = v110.m128i_i64[1] - 1;
  if ( v111.m128i_i64[1] )
  {
    v105 = next_output_byte + 1;
    goto LABEL_127;
  }
  v106 = v114->dest;
  if ( !((unsigned __int8 (*)(void))v106->empty_output_buffer)() )
    return 0;
  v111 = _mm_loadu_si128((const __m128i *)v106);
  v105 = (_BYTE *)v111.m128i_i64[0];
LABEL_127:
  v110.m128i_i64[0] = (__int64)(v105 + 1);
  *v105 = encode_mcu_high - 48;
  v107 = v114;
  v30 = v111.m128i_i64[1] == 1;
  free_in_buffer = v111.m128i_i64[1] - 1;
  v110.m128i_i64[1] = v111.m128i_i64[1] - 1;
  v2 = v117;
  if ( !v30 )
  {
LABEL_130:
    if ( v114->comps_in_scan > 0 )
    {
      v109 = 0;
      do
        v112.m128i_i32[v109++ + 3] = 0;
      while ( v109 < v107->comps_in_scan );
    }
    goto LABEL_3;
  }
  v108 = v114->dest;
  if ( v108->empty_output_buffer(v114) )
  {
    v110 = _mm_loadu_si128((const __m128i *)v108);
    free_in_buffer = _mm_shuffle_epi32(v110, 78).m128i_u64[0];
    goto LABEL_130;
  }
  return 0;
}


// Address: 0x212a5c0 | Name: emit_eobrun
void __fastcall emit_eobrun(huff_entropy_ptr entropy)
{
  int EOBRUN; // eax
  unsigned int v3; // r14d
  int v4; // ebp
  j_compress_ptr cinfo; // rdi
  jpeg_error_mgr *err; // rax
  __int64 ac_tbl_no; // rax
  unsigned int BE; // r12d
  char *bit_buffer; // rdx
  int put_bits; // r13d
  int v11; // eax
  INT32 v12; // rbp
  int v13; // eax
  int v14; // r15d
  JOCTET *next_output_byte; // rcx
  bool v16; // zf
  jpeg_destination_mgr *dest; // r14
  j_compress_ptr v18; // rdi
  jpeg_error_mgr *v19; // rax
  JOCTET *v20; // rax
  jpeg_destination_mgr *v21; // r14
  j_compress_ptr v22; // rdi
  jpeg_error_mgr *v23; // rax
  int v24; // [rsp+0h] [rbp-3Ch]
  char *v25; // [rsp+4h] [rbp-38h]

  EOBRUN = entropy->EOBRUN;
  if ( !EOBRUN )
    return;
  v3 = -1;
  v4 = -16;
  do
  {
    EOBRUN >>= 1;
    ++v3;
    v4 += 16;
  }
  while ( EOBRUN );
  if ( v3 >= 0xF )
  {
    cinfo = entropy->cinfo;
    err = cinfo->err;
    err->msg_code = 41;
    err->error_exit((j_common_ptr)cinfo);
  }
  ac_tbl_no = entropy->ac_tbl_no;
  if ( entropy->gather_statistics )
  {
    ++entropy->count_ptrs[ac_tbl_no][v4];
    if ( !v3 )
      goto LABEL_9;
    goto LABEL_8;
  }
  emit_bits_e(entropy, entropy->derived_tbls[ac_tbl_no]->ehufco[v4], entropy->derived_tbls[ac_tbl_no]->ehufsi[v4]);
  if ( v3 )
LABEL_8:
    emit_bits_e(entropy, entropy->EOBRUN, v3);
LABEL_9:
  entropy->EOBRUN = 0;
  BE = entropy->BE;
  if ( BE && !entropy->gather_statistics )
  {
    bit_buffer = entropy->bit_buffer;
    while ( 1 )
    {
      put_bits = entropy->saved.put_bits;
      v11 = put_bits + 1;
      v12 = entropy->saved.put_buffer | ((unsigned __int64)(*bit_buffer & 1) << (23 - (unsigned __int8)put_bits));
      if ( put_bits + 1 >= 8 )
      {
        v25 = bit_buffer;
        v13 = -2 - put_bits;
        if ( -2 - put_bits <= -17 )
          v13 = -16;
        v14 = put_bits + 9;
        v24 = v13 + put_bits + 9;
        do
        {
          next_output_byte = entropy->next_output_byte;
          entropy->next_output_byte = next_output_byte + 1;
          *next_output_byte = BYTE2(v12);
          v16 = entropy->free_in_buffer-- == 1;
          if ( v16 )
          {
            dest = entropy->cinfo->dest;
            if ( !((unsigned __int8 (*)(void))dest->empty_output_buffer)() )
            {
              v18 = entropy->cinfo;
              v19 = v18->err;
              v19->msg_code = 25;
              v19->error_exit((j_common_ptr)v18);
            }
            *(_OWORD *)&entropy->next_output_byte = *(_OWORD *)&dest->next_output_byte;
          }
          if ( (_UNKNOWN *)(v12 & 0xFF0000) == &locret_FF0000 )
          {
            v20 = entropy->next_output_byte;
            entropy->next_output_byte = v20 + 1;
            *v20 = 0;
            v16 = entropy->free_in_buffer-- == 1;
            if ( v16 )
            {
              v21 = entropy->cinfo->dest;
              if ( !((unsigned __int8 (*)(void))v21->empty_output_buffer)() )
              {
                v22 = entropy->cinfo;
                v23 = v22->err;
                v23->msg_code = 25;
                v23->error_exit((j_common_ptr)v22);
              }
              *(_OWORD *)&entropy->next_output_byte = *(_OWORD *)&v21->next_output_byte;
            }
          }
          v12 <<= 8;
          v14 -= 8;
        }
        while ( v14 > 15 );
        v11 = put_bits - 7 - (v24 & 0xFFFFFFF8);
        bit_buffer = v25;
      }
      entropy->saved.put_buffer = v12;
      entropy->saved.put_bits = v11;
      if ( !--BE )
        break;
      while ( 1 )
      {
        ++bit_buffer;
        if ( !entropy->gather_statistics )
          break;
        if ( !--BE )
          goto LABEL_31;
      }
    }
  }
LABEL_31:
  entropy->BE = 0;
}


// Address: 0x212a840 | Name: jpeg_gen_optimal_table
void __fastcall jpeg_gen_optimal_table(j_compress_ptr cinfo, JHUFF_TBL *htbl, __int64 *freq)
{
  __int64 v6; // r12
  int v7; // r8d
  __int64 v8; // rax
  int v9; // r9d
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r12
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // ecx
  __int64 i; // rbx
  __int64 v17; // r12
  jpeg_error_mgr *err; // rax
  char *v19; // r8
  __int64 v20; // rdx
  unsigned __int64 v21; // rsi
  char v22; // bl
  __int64 v23; // rdi
  _BYTE *v24; // rcx
  _BYTE *v27; // rax
  char v28; // cl
  int v29; // eax
  int j; // ecx
  __int64 k; // rdx
  _DWORD v32[260]; // [rsp+0h] [rbp-888h] BYREF
  _DWORD s[260]; // [rsp+410h] [rbp-478h] BYREF
  __int128 v34; // [rsp+820h] [rbp-68h]
  __int128 v35; // [rsp+830h] [rbp-58h] BYREF
  char v36; // [rsp+840h] [rbp-48h]
  unsigned __int64 v37; // [rsp+850h] [rbp-38h]

  v37 = __readfsqword(0x28u);
  v35 = 0;
  v34 = 0;
  v36 = 0;
  v6 = 0;
  memset(v32, 0, 0x404u);
  memset(s, 255, 0x404u);
  freq[256] = 1;
  v7 = -1;
LABEL_2:
  v8 = 1000000000;
  while ( 1 )
  {
    do
    {
      if ( freq[v6] != 0 && freq[v6] <= v8 )
      {
        v7 = v6;
        v8 = freq[v6];
      }
      ++v6;
    }
    while ( v6 != 257 );
    v9 = -1;
    v10 = 0;
    v11 = 0;
    v12 = 1000000000;
    while ( 1 )
    {
      if ( freq[v10] != 0 && freq[v10] <= v12 && v7 != v10 )
      {
        v9 = v11;
        v12 = freq[v10];
      }
      if ( (v11 | 1) == 0x101 )
        break;
      if ( freq[v10 + 1] <= v12 && freq[v10 + 1] != 0 && (v11 | 1) != v7 )
      {
        v9 = v11 | 1;
        v12 = freq[v10 + 1];
      }
      v11 += 2;
      v10 += 2;
    }
    if ( v9 < 0 )
      break;
    v13 = v7;
    freq[v7] += freq[v9];
    freq[v9] = 0;
    while ( 1 )
    {
      ++v32[v13];
      v14 = s[v13];
      if ( v14 < 0 )
        break;
      v13 = v14;
    }
    s[v13] = v9;
    ++v32[v9];
    v15 = s[v9];
    v7 = -1;
    v6 = 0;
    v8 = 1000000000;
    if ( v15 >= 0 )
    {
      do
      {
        ++v32[v15];
        v15 = s[v15];
      }
      while ( v15 >= 0 );
      v6 = 0;
      goto LABEL_2;
    }
  }
  for ( i = 0; i != 257; ++i )
  {
    v17 = (int)v32[i];
    if ( v32[i] )
    {
      if ( (int)v17 >= 33 )
      {
        err = cinfo->err;
        err->msg_code = 40;
        err->error_exit((j_common_ptr)cinfo);
      }
      ++*((_BYTE *)&v34 + v17);
    }
  }
  v19 = (char *)&v35 + 15;
  v20 = 0x2000000000LL;
  v21 = 32;
  do
  {
    while ( 1 )
    {
      v22 = *((_BYTE *)&v34 + v21);
      if ( !v22 )
        break;
      v23 = v20;
      v24 = v19;
      do
        v23 -= 0x100000000LL;
      while ( *--v24 == 0 );
      *((_BYTE *)&v34 + v21) = v22 - 2;
      ++*((_BYTE *)&s[259] + v21 + 3);
      *((_BYTE *)&v34 + (v23 >> 32)) += 2;
      --*v24;
    }
    --v19;
    v20 -= 0x100000000LL;
  }
  while ( v21-- > 0x11 );
  v27 = (char *)&v35 + 1;
  do
    v28 = *--v27;
  while ( !v28 );
  *v27 = v28 - 1;
  htbl->bits[16] = v35;
  *(_OWORD *)htbl->bits = v34;
  v29 = 0;
  for ( j = 1; j != 33; ++j )
  {
    for ( k = 0; k != 256; k += 2 )
    {
      if ( v32[k] == j )
        htbl->huffval[v29++] = k;
      if ( v32[k + 1] == j )
        htbl->huffval[v29++] = k + 1;
    }
  }
  htbl->sent_table = 0;
}


// Address: 0x212abb0 | Name: emit_bits_e
void __fastcall emit_bits_e(huff_entropy_ptr entropy, unsigned int code, int size)
{
  int put_bits; // ebx
  j_compress_ptr cinfo; // rdi
  jpeg_error_mgr *err; // rax
  int v8; // r15d
  INT32 v9; // rbp
  int v10; // ecx
  unsigned int v11; // r12d
  int v12; // ebx
  JOCTET *next_output_byte; // rcx
  bool v14; // zf
  j_compress_ptr v15; // rdi
  jpeg_destination_mgr *dest; // r14
  j_compress_ptr v17; // rdi
  jpeg_error_mgr *v18; // rax
  JOCTET *v19; // rax

  put_bits = entropy->saved.put_bits;
  if ( size )
  {
    if ( entropy->gather_statistics )
      return;
  }
  else
  {
    cinfo = entropy->cinfo;
    err = cinfo->err;
    err->msg_code = 41;
    err->error_exit((j_common_ptr)cinfo);
    if ( entropy->gather_statistics )
      return;
  }
  v8 = put_bits + size;
  v9 = entropy->saved.put_buffer
     | ((unsigned __int64)(~(-1 << size) & code) << (24 - ((unsigned __int8)put_bits + (unsigned __int8)size)));
  if ( put_bits + size >= 8 )
  {
    v10 = -16;
    if ( ~v8 >= -17 && v8 != 16 )
      v10 = ~v8;
    v11 = (v8 + v10 + 8) & 0xFFFFFFF8;
    v12 = put_bits + size + 8;
    do
    {
      next_output_byte = entropy->next_output_byte;
      entropy->next_output_byte = next_output_byte + 1;
      *next_output_byte = BYTE2(v9);
      v14 = entropy->free_in_buffer-- == 1;
      if ( v14 )
      {
        v15 = entropy->cinfo;
        dest = v15->dest;
        if ( !dest->empty_output_buffer(v15) )
        {
          v17 = entropy->cinfo;
          v18 = v17->err;
          v18->msg_code = 25;
          v18->error_exit((j_common_ptr)v17);
        }
        *(_OWORD *)&entropy->next_output_byte = *(_OWORD *)&dest->next_output_byte;
      }
      if ( (_UNKNOWN *)(v9 & 0xFF0000) == &locret_FF0000 )
      {
        v19 = entropy->next_output_byte;
        entropy->next_output_byte = v19 + 1;
        *v19 = 0;
        v14 = entropy->free_in_buffer-- == 1;
        if ( v14 )
          dump_buffer_e(entropy);
      }
      v9 <<= 8;
      v12 -= 8;
    }
    while ( v12 > 15 );
    v8 = v8 - 8 - v11;
  }
  entropy->saved.put_buffer = v9;
  entropy->saved.put_bits = v8;
}


// Address: 0x212ad10 | Name: dump_buffer_e
void __fastcall dump_buffer_e(huff_entropy_ptr entropy)
{
  j_compress_ptr cinfo; // rdi
  jpeg_destination_mgr *dest; // r14
  j_compress_ptr v4; // rdi
  jpeg_error_mgr *err; // rax

  cinfo = entropy->cinfo;
  dest = cinfo->dest;
  if ( !dest->empty_output_buffer(cinfo) )
  {
    v4 = entropy->cinfo;
    err = v4->err;
    err->msg_code = 25;
    err->error_exit((j_common_ptr)v4);
  }
  *(_OWORD *)&entropy->next_output_byte = *(_OWORD *)&dest->next_output_byte;
}


// Address: 0x212ad50 | Name: flush_bits_e
void __fastcall flush_bits_e(huff_entropy_ptr entropy)
{
  int put_bits; // r15d
  int v3; // r13d
  INT32 v4; // rbx
  int v5; // ebp
  JOCTET *next_output_byte; // rcx
  bool v7; // zf
  j_compress_ptr cinfo; // rdi
  jpeg_destination_mgr *dest; // r12
  j_compress_ptr v10; // rdi
  jpeg_error_mgr *err; // rax
  JOCTET *v12; // rax
  j_compress_ptr v13; // rdi
  jpeg_destination_mgr *v14; // r12
  j_compress_ptr v15; // rdi
  jpeg_error_mgr *v16; // rax
  int v17; // eax

  if ( !entropy->gather_statistics )
  {
    put_bits = entropy->saved.put_bits;
    v3 = put_bits + 7;
    v4 = entropy->saved.put_buffer | (127LL << (17 - (unsigned __int8)put_bits));
    if ( put_bits + 7 >= 8 )
    {
      v5 = put_bits + 15;
      do
      {
        next_output_byte = entropy->next_output_byte;
        entropy->next_output_byte = next_output_byte + 1;
        *next_output_byte = BYTE2(v4);
        v7 = entropy->free_in_buffer-- == 1;
        if ( v7 )
        {
          cinfo = entropy->cinfo;
          dest = cinfo->dest;
          if ( !dest->empty_output_buffer(cinfo) )
          {
            v10 = entropy->cinfo;
            err = v10->err;
            err->msg_code = 25;
            err->error_exit((j_common_ptr)v10);
          }
          *(_OWORD *)&entropy->next_output_byte = *(_OWORD *)&dest->next_output_byte;
        }
        if ( (_UNKNOWN *)(v4 & 0xFF0000) == &locret_FF0000 )
        {
          v12 = entropy->next_output_byte;
          entropy->next_output_byte = v12 + 1;
          *v12 = 0;
          v7 = entropy->free_in_buffer-- == 1;
          if ( v7 )
          {
            v13 = entropy->cinfo;
            v14 = v13->dest;
            if ( !v14->empty_output_buffer(v13) )
            {
              v15 = entropy->cinfo;
              v16 = v15->err;
              v16->msg_code = 25;
              v16->error_exit((j_common_ptr)v15);
            }
            *(_OWORD *)&entropy->next_output_byte = *(_OWORD *)&v14->next_output_byte;
          }
        }
        v4 <<= 8;
        v5 -= 8;
      }
      while ( v5 > 15 );
      v17 = -16;
      if ( -8 - put_bits > -17 )
        v17 = -8 - put_bits;
      v3 = put_bits + (((v17 + put_bits + 15) | 7) ^ 0xFFFFFFF8);
    }
    entropy->saved.put_buffer = v4;
    entropy->saved.put_bits = v3;
  }
  entropy->saved.put_buffer = 0;
  entropy->saved.put_bits = 0;
}


// Address: 0x212aed0 | Name: emit_restart_e
void __fastcall emit_restart_e(huff_entropy_ptr entropy, int restart_num)
{
  JOCTET *next_output_byte; // rax
  bool v4; // zf
  JOCTET *v5; // rax
  jpeg_destination_mgr *dest; // r14
  j_compress_ptr cinfo; // rdi
  jpeg_error_mgr *err; // rax
  __m128i v9; // xmm0
  jpeg_destination_mgr *v10; // rbp
  j_compress_ptr v11; // rdi
  jpeg_error_mgr *v12; // rax
  j_compress_ptr v13; // rax
  __int64 v14; // rcx

  emit_eobrun(entropy);
  if ( !entropy->gather_statistics )
  {
    flush_bits_e(entropy);
    next_output_byte = entropy->next_output_byte;
    entropy->next_output_byte = next_output_byte + 1;
    *next_output_byte = -1;
    v4 = entropy->free_in_buffer-- == 1;
    if ( v4 )
    {
      dest = entropy->cinfo->dest;
      if ( !((unsigned __int8 (*)(void))dest->empty_output_buffer)() )
      {
        cinfo = entropy->cinfo;
        err = cinfo->err;
        err->msg_code = 25;
        err->error_exit((j_common_ptr)cinfo);
      }
      v9 = _mm_loadu_si128((const __m128i *)dest);
      *(__m128i *)&entropy->next_output_byte = v9;
      v5 = (JOCTET *)v9.m128i_i64[0];
    }
    else
    {
      v5 = entropy->next_output_byte;
    }
    entropy->next_output_byte = v5 + 1;
    *v5 = restart_num - 48;
    v4 = entropy->free_in_buffer-- == 1;
    if ( v4 )
    {
      v10 = entropy->cinfo->dest;
      if ( !((unsigned __int8 (*)(void))v10->empty_output_buffer)() )
      {
        v11 = entropy->cinfo;
        v12 = v11->err;
        v12->msg_code = 25;
        v12->error_exit((j_common_ptr)v11);
      }
      *(__m128i *)&entropy->next_output_byte = _mm_loadu_si128((const __m128i *)v10);
    }
  }
  v13 = entropy->cinfo;
  if ( v13->Ss )
  {
    *(_QWORD *)&entropy->EOBRUN = 0;
  }
  else if ( v13->comps_in_scan > 0 )
  {
    v14 = 0;
    do
      entropy->saved.last_dc_val[v14++] = 0;
    while ( v14 < v13->comps_in_scan );
  }
}


