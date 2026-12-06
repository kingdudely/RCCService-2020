// Address: 0x2124320 | Name: jinit_arith_encoder
void __fastcall jinit_arith_encoder(j_compress_ptr cinfo)
{
  __int64 v1; // rax

  v1 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 360);
  cinfo->entropy = (jpeg_entropy_encoder *)v1;
  *(_QWORD *)v1 = start_pass;
  *(_QWORD *)(v1 + 16) = finish_pass;
  *(_OWORD *)(v1 + 344) = 0;
  *(_OWORD *)(v1 + 328) = 0;
  *(_OWORD *)(v1 + 312) = 0;
  *(_OWORD *)(v1 + 296) = 0;
  *(_OWORD *)(v1 + 280) = 0;
  *(_OWORD *)(v1 + 264) = 0;
  *(_OWORD *)(v1 + 248) = 0;
  *(_OWORD *)(v1 + 232) = 0;
  *(_OWORD *)(v1 + 216) = 0;
  *(_OWORD *)(v1 + 200) = 0;
  *(_OWORD *)(v1 + 184) = 0;
  *(_OWORD *)(v1 + 168) = 0;
  *(_OWORD *)(v1 + 152) = 0;
  *(_OWORD *)(v1 + 136) = 0;
  *(_OWORD *)(v1 + 120) = 0;
  *(_OWORD *)(v1 + 104) = 0;
}


// Address: 0x21243c0 | Name: start_pass
void __fastcall start_pass(j_compress_ptr cinfo, boolean gather_statistics)
{
  jpeg_entropy_encoder *entropy; // r14
  jpeg_error_mgr *err; // rax
  boolean progressive_mode; // al
  int Ss; // ecx
  boolean (__fastcall *v6)(j_compress_ptr, JBLOCKROW *); // rcx
  __int64 v7; // rbx
  jpeg_component_info *v8; // r12
  unsigned __int64 dc_tbl_no; // r13
  jpeg_error_mgr *v10; // rax
  _OWORD *v11; // rax
  unsigned __int64 ac_tbl_no; // r12
  jpeg_error_mgr *v13; // rax
  _OWORD *v14; // rax

  entropy = cinfo->entropy;
  if ( gather_statistics )
  {
    err = cinfo->err;
    err->msg_code = 49;
    err->error_exit((j_common_ptr)cinfo);
  }
  progressive_mode = cinfo->progressive_mode;
  if ( progressive_mode )
  {
    Ss = cinfo->Ss;
    if ( cinfo->Ah )
    {
      if ( Ss )
        v6 = encode_mcu_AC_refine;
      else
        v6 = encode_mcu_DC_refine;
    }
    else if ( Ss )
    {
      v6 = encode_mcu_AC_first;
    }
    else
    {
      v6 = encode_mcu_DC_first;
    }
  }
  else
  {
    v6 = encode_mcu;
  }
  entropy->encode_mcu = v6;
  if ( cinfo->comps_in_scan > 0 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = cinfo->cur_comp_info[v7];
      if ( progressive_mode )
      {
        if ( cinfo->Ss )
          goto LABEL_24;
        if ( cinfo->Ah )
          goto LABEL_29;
      }
      dc_tbl_no = v8->dc_tbl_no;
      if ( dc_tbl_no >= 0x10 )
      {
        v10 = cinfo->err;
        v10->msg_code = 50;
        v10->msg_parm.i[0] = dc_tbl_no;
        cinfo->err->error_exit((j_common_ptr)cinfo);
      }
      v11 = (_OWORD *)*((_QWORD *)&entropy[4].encode_mcu + dc_tbl_no);
      if ( !v11 )
      {
        v11 = (_OWORD *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 64);
        *((_QWORD *)&entropy[4].encode_mcu + dc_tbl_no) = v11;
      }
      v11[3] = 0;
      v11[2] = 0;
      v11[1] = 0;
      *v11 = 0;
      *((_DWORD *)&entropy[2].finish_pass + v7) = 0;
      *((_DWORD *)&entropy[3].encode_mcu + v7) = 0;
      if ( !cinfo->progressive_mode || cinfo->Ss )
      {
LABEL_24:
        ac_tbl_no = v8->ac_tbl_no;
        if ( ac_tbl_no >= 0x10 )
        {
          v13 = cinfo->err;
          v13->msg_code = 50;
          v13->msg_parm.i[0] = ac_tbl_no;
          cinfo->err->error_exit((j_common_ptr)cinfo);
        }
        v14 = (_OWORD *)*((_QWORD *)&entropy[9].finish_pass + ac_tbl_no);
        if ( !v14 )
        {
          v14 = (_OWORD *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 256);
          *((_QWORD *)&entropy[9].finish_pass + ac_tbl_no) = v14;
        }
        v14[15] = 0;
        v14[14] = 0;
        v14[13] = 0;
        v14[12] = 0;
        v14[11] = 0;
        v14[10] = 0;
        v14[9] = 0;
        v14[8] = 0;
        v14[7] = 0;
        v14[6] = 0;
        v14[5] = 0;
        v14[4] = 0;
        v14[3] = 0;
        v14[2] = 0;
        v14[1] = 0;
        *v14 = 0;
      }
LABEL_29:
      if ( ++v7 >= cinfo->comps_in_scan )
        break;
      progressive_mode = cinfo->progressive_mode;
    }
  }
  *(__m128i *)&entropy[1].start_pass = _mm_slli_si128((__m128i)0x10000uLL, 8);
  *(_OWORD *)&entropy[1].finish_pass = 0;
  entropy[2].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))-4294967285LL;
  entropy[4].start_pass = (void (*)(j_compress_ptr, boolean))cinfo->restart_interval;
}


// Address: 0x2124600 | Name: finish_pass
void __fastcall finish_pass(j_compress_ptr cinfo)
{
  jpeg_entropy_encoder *entropy; // r14
  void (*start_pass)(j_compress_ptr, boolean); // rcx
  __int64 v3; // rax
  __int64 v4; // rdx
  void (*v5)(j_compress_ptr, boolean); // rdx
  int encode_mcu_high; // eax
  jpeg_destination_mgr *dest; // rax
  JOCTET *v8; // rcx
  bool v9; // zf
  jpeg_error_mgr *err; // rax
  jpeg_destination_mgr *v11; // rcx
  JOCTET *v12; // rdx
  jpeg_error_mgr *v13; // rax
  jpeg_destination_mgr *v14; // rax
  JOCTET *v15; // rcx
  jpeg_error_mgr *v16; // rax
  jpeg_destination_mgr *v17; // rax
  JOCTET *v18; // rcx
  jpeg_error_mgr *v19; // rax
  jpeg_destination_mgr *v20; // rcx
  JOCTET *v21; // rdx
  jpeg_error_mgr *v22; // rax
  jpeg_destination_mgr *v23; // rax
  JOCTET *v24; // rcx
  jpeg_error_mgr *v25; // rax
  jpeg_destination_mgr *v26; // rax
  JOCTET *v27; // rcx
  jpeg_error_mgr *v28; // rax
  jpeg_destination_mgr *v29; // rax
  JOCTET *v30; // rcx
  jpeg_error_mgr *v31; // rax
  void (*v32)(j_compress_ptr, boolean); // rax
  jpeg_destination_mgr *v33; // rax
  JOCTET *v34; // rcx
  jpeg_error_mgr *v35; // rax
  jpeg_destination_mgr *v36; // rcx
  JOCTET *v37; // rdx
  jpeg_error_mgr *v38; // rax
  jpeg_destination_mgr *v39; // rax
  JOCTET *v40; // rcx
  jpeg_error_mgr *v41; // rax
  void (*v42)(j_compress_ptr, boolean); // rax
  jpeg_destination_mgr *v43; // rcx
  JOCTET *v44; // rdx
  jpeg_error_mgr *v45; // rax
  jpeg_destination_mgr *v46; // rax
  JOCTET *v47; // rcx
  jpeg_error_mgr *v48; // rax

  entropy = cinfo->entropy;
  start_pass = entropy[1].start_pass;
  v3 = (LODWORD(entropy[1].encode_mcu) + (_DWORD)start_pass - 1) & 0xFFFF0000;
  v4 = v3 + 0x8000;
  if ( v3 >= (__int64)start_pass )
    v4 = (LODWORD(entropy[1].encode_mcu) + (_DWORD)start_pass - 1) & 0xFFFF0000;
  v5 = (void (*)(j_compress_ptr, boolean))(v4 << LOBYTE(entropy[2].encode_mcu));
  entropy[1].start_pass = v5;
  encode_mcu_high = HIDWORD(entropy[2].encode_mcu);
  if ( ((unsigned int)v5 & 0xF8000000) != 0 )
  {
    if ( encode_mcu_high >= 0 )
    {
      if ( entropy[2].start_pass )
      {
        do
        {
          while ( 1 )
          {
            dest = cinfo->dest;
            v8 = dest->next_output_byte++;
            *v8 = 0;
            v9 = dest->free_in_buffer-- == 1;
            if ( v9 && !dest->empty_output_buffer(cinfo) )
              break;
            v9 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
            if ( v9 )
              goto LABEL_11;
          }
          err = cinfo->err;
          err->msg_code = 25;
          err->error_exit((j_common_ptr)cinfo);
          v9 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
        }
        while ( !v9 );
LABEL_11:
        encode_mcu_high = HIDWORD(entropy[2].encode_mcu);
      }
      v11 = cinfo->dest;
      v12 = v11->next_output_byte++;
      *v12 = encode_mcu_high + 1;
      v9 = v11->free_in_buffer-- == 1;
      if ( v9 && !v11->empty_output_buffer(cinfo) )
      {
        v13 = cinfo->err;
        v13->msg_code = 25;
        v13->error_exit((j_common_ptr)cinfo);
      }
      if ( HIDWORD(entropy[2].encode_mcu) == 254 )
      {
        v14 = cinfo->dest;
        v15 = v14->next_output_byte++;
        *v15 = 0;
        v9 = v14->free_in_buffer-- == 1;
        if ( v9 && !v14->empty_output_buffer(cinfo) )
        {
          v16 = cinfo->err;
          v16->msg_code = 25;
          v16->error_exit((j_common_ptr)cinfo);
        }
      }
    }
    entropy[2].start_pass = (void (*)(j_compress_ptr, boolean))((char *)entropy[2].start_pass
                                                              + (unsigned __int64)entropy[1].finish_pass);
    entropy[1].finish_pass = 0;
    goto LABEL_49;
  }
  if ( encode_mcu_high )
  {
    if ( encode_mcu_high >= 0 )
    {
      if ( entropy[2].start_pass )
      {
        do
        {
          while ( 1 )
          {
            v17 = cinfo->dest;
            v18 = v17->next_output_byte++;
            *v18 = 0;
            v9 = v17->free_in_buffer-- == 1;
            if ( v9 && !v17->empty_output_buffer(cinfo) )
              break;
            v9 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
            if ( v9 )
              goto LABEL_28;
          }
          v19 = cinfo->err;
          v19->msg_code = 25;
          v19->error_exit((j_common_ptr)cinfo);
          v9 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
        }
        while ( !v9 );
LABEL_28:
        encode_mcu_high = HIDWORD(entropy[2].encode_mcu);
      }
      v20 = cinfo->dest;
      v21 = v20->next_output_byte++;
      *v21 = encode_mcu_high;
      v9 = v20->free_in_buffer-- == 1;
      if ( v9 && !v20->empty_output_buffer(cinfo) )
      {
        v22 = cinfo->err;
        v22->msg_code = 25;
        v22->error_exit((j_common_ptr)cinfo);
        if ( !entropy[1].finish_pass )
          goto LABEL_49;
        goto LABEL_35;
      }
    }
  }
  else
  {
    ++entropy[2].start_pass;
  }
  if ( !entropy[1].finish_pass )
    goto LABEL_49;
LABEL_35:
  if ( entropy[2].start_pass )
  {
    do
    {
      while ( 1 )
      {
        v23 = cinfo->dest;
        v24 = v23->next_output_byte++;
        *v24 = 0;
        v9 = v23->free_in_buffer-- == 1;
        if ( v9 && !v23->empty_output_buffer(cinfo) )
          break;
        v9 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
        if ( v9 )
          goto LABEL_41;
      }
      v25 = cinfo->err;
      v25->msg_code = 25;
      v25->error_exit((j_common_ptr)cinfo);
      v9 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
    }
    while ( !v9 );
  }
  do
  {
    while ( 1 )
    {
LABEL_41:
      v26 = cinfo->dest;
      v27 = v26->next_output_byte++;
      *v27 = -1;
      v9 = v26->free_in_buffer-- == 1;
      if ( v9 && !v26->empty_output_buffer(cinfo) )
      {
        v28 = cinfo->err;
        v28->msg_code = 25;
        v28->error_exit((j_common_ptr)cinfo);
      }
      v29 = cinfo->dest;
      v30 = v29->next_output_byte++;
      *v30 = 0;
      v9 = v29->free_in_buffer-- == 1;
      if ( v9 && !v29->empty_output_buffer(cinfo) )
        break;
      v9 = entropy[1].finish_pass-- == (void (*)(j_compress_ptr))((char *)&dword_0 + 1);
      if ( v9 )
        goto LABEL_49;
    }
    v31 = cinfo->err;
    v31->msg_code = 25;
    v31->error_exit((j_common_ptr)cinfo);
    v9 = entropy[1].finish_pass-- == (void (*)(j_compress_ptr))((char *)&dword_0 + 1);
  }
  while ( !v9 );
LABEL_49:
  v32 = entropy[1].start_pass;
  if ( ((unsigned int)v32 & 0x7FFF800) != 0 )
  {
    if ( entropy[2].start_pass )
    {
      do
      {
        while ( 1 )
        {
          v33 = cinfo->dest;
          v34 = v33->next_output_byte++;
          *v34 = 0;
          v9 = v33->free_in_buffer-- == 1;
          if ( v9 && !v33->empty_output_buffer(cinfo) )
            break;
          v9 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
          if ( v9 )
            goto LABEL_56;
        }
        v35 = cinfo->err;
        v35->msg_code = 25;
        v35->error_exit((j_common_ptr)cinfo);
        v9 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
      }
      while ( !v9 );
LABEL_56:
      v32 = entropy[1].start_pass;
    }
    v36 = cinfo->dest;
    v37 = v36->next_output_byte++;
    *v37 = (unsigned __int64)v32 >> 19;
    v9 = v36->free_in_buffer-- == 1;
    if ( v9 && !v36->empty_output_buffer(cinfo) )
    {
      v38 = cinfo->err;
      v38->msg_code = 25;
      v38->error_exit((j_common_ptr)cinfo);
    }
    if ( ((__int64)entropy[1].start_pass & 0x7F80000) == 0x7F80000 )
    {
      v39 = cinfo->dest;
      v40 = v39->next_output_byte++;
      *v40 = 0;
      v9 = v39->free_in_buffer-- == 1;
      if ( v9 && !v39->empty_output_buffer(cinfo) )
      {
        v41 = cinfo->err;
        v41->msg_code = 25;
        v41->error_exit((j_common_ptr)cinfo);
      }
    }
    v42 = entropy[1].start_pass;
    if ( ((unsigned int)v42 & 0x7F800) != 0 )
    {
      v43 = cinfo->dest;
      v44 = v43->next_output_byte++;
      *v44 = (unsigned __int64)v42 >> 11;
      v9 = v43->free_in_buffer-- == 1;
      if ( v9 && !v43->empty_output_buffer(cinfo) )
      {
        v45 = cinfo->err;
        v45->msg_code = 25;
        v45->error_exit((j_common_ptr)cinfo);
      }
      if ( (Elf64_Rela *)((__int64)entropy[1].start_pass & 0x7F800) == &stru_7F800 )
      {
        v46 = cinfo->dest;
        v47 = v46->next_output_byte++;
        *v47 = 0;
        v9 = v46->free_in_buffer-- == 1;
        if ( v9 && !v46->empty_output_buffer(cinfo) )
        {
          v48 = cinfo->err;
          v48->msg_code = 25;
          v48->error_exit((j_common_ptr)cinfo);
        }
      }
    }
  }
}


// Address: 0x2124a20 | Name: encode_mcu_DC_first
boolean __fastcall encode_mcu_DC_first(j_compress_ptr cinfo, JBLOCKROW *MCU_data)
{
  jpeg_entropy_encoder *entropy; // r12
  unsigned int start_pass; // eax
  __int64 v4; // r13
  __int64 v5; // rbp
  unsigned __int8 *v6; // rbx
  int v7; // r14d
  int v8; // eax
  __int64 v9; // rcx
  unsigned __int8 *v10; // rbx
  bool v11; // zf
  int v12; // r14d
  jpeg_entropy_encoder *v13; // rbp
  int v14; // r12d
  int v15; // ebp
  jpeg_entropy_encoder *v16; // rcx
  int v17; // r12d
  unsigned __int8 *v18; // rbx
  int v20; // [rsp+4h] [rbp-54h]
  jpeg_entropy_encoder *v21; // [rsp+8h] [rbp-50h]
  __int64 v22; // [rsp+10h] [rbp-48h]
  __int64 dc_tbl_no; // [rsp+18h] [rbp-40h]

  entropy = cinfo->entropy;
  if ( cinfo->restart_interval )
  {
    start_pass = (unsigned int)entropy[4].start_pass;
    if ( !start_pass )
    {
      emit_restart(cinfo, HIDWORD(entropy[4].start_pass));
      start_pass = cinfo->restart_interval;
      LODWORD(entropy[4].start_pass) = start_pass;
      HIDWORD(entropy[4].start_pass) = ((unsigned __int8)HIDWORD(entropy[4].start_pass) + 1) & 7;
    }
    LODWORD(entropy[4].start_pass) = start_pass - 1;
  }
  if ( cinfo->blocks_in_MCU > 0 )
  {
    v4 = 0;
    v21 = entropy;
    while ( 1 )
    {
      v5 = cinfo->MCU_membership[v4];
      v6 = (unsigned __int8 *)(*((_QWORD *)&entropy[4].encode_mcu + cinfo->cur_comp_info[v5]->dc_tbl_no)
                             + *((int *)&entropy[3].encode_mcu + v5));
      v7 = ((*MCU_data[v4])[0] >> LOBYTE(cinfo->Al)) - *((_DWORD *)&entropy[2].finish_pass + v5);
      if ( v7 )
        break;
      arith_encode(cinfo, v6, 0);
      *((_DWORD *)&entropy[3].encode_mcu + v5) = 0;
LABEL_25:
      ++v4;
      entropy = v21;
      if ( v4 >= cinfo->blocks_in_MCU )
        return 1;
    }
    dc_tbl_no = cinfo->cur_comp_info[v5]->dc_tbl_no;
    *((_DWORD *)&entropy[2].finish_pass + v5) = (*MCU_data[v4])[0] >> LOBYTE(cinfo->Al);
    arith_encode(cinfo, v6, 1);
    if ( v7 <= 0 )
    {
      v7 = -v7;
      arith_encode(cinfo, v6 + 1, 1);
      v8 = 8;
      v9 = 3;
    }
    else
    {
      arith_encode(cinfo, v6 + 1, 0);
      v8 = 4;
      v9 = 2;
    }
    v10 = &v6[v9];
    *((_DWORD *)&entropy[3].encode_mcu + v5) = v8;
    v11 = v7 == 1;
    v12 = v7 - 1;
    v22 = v5;
    if ( v11 )
    {
      v20 = 0;
      v14 = 0;
    }
    else
    {
      v20 = 0;
      v13 = entropy;
      v14 = 1;
      arith_encode(cinfo, v10, 1);
      v10 = (unsigned __int8 *)(*((_QWORD *)&v13[4].encode_mcu + dc_tbl_no) + 20LL);
      v15 = v12 >> 1;
      if ( v12 >> 1 )
      {
        v14 = 1;
        do
        {
          arith_encode(cinfo, v10, 1);
          v14 *= 2;
          ++v10;
          v15 >>= 1;
        }
        while ( v15 );
      }
    }
    arith_encode(cinfo, v10, 0);
    v16 = v21;
    if ( v14 >= (int)((unsigned __int64)(1LL << cinfo->arith_dc_L[dc_tbl_no]) >> 1) )
    {
      if ( v14 <= (int)((unsigned __int64)(1LL << cinfo->arith_dc_U[dc_tbl_no]) >> 1) )
        goto LABEL_22;
      v16 = v21;
      v20 = *((_DWORD *)&v21[3].encode_mcu + v22) + 8;
    }
    *((_DWORD *)&v16[3].encode_mcu + v22) = v20;
LABEL_22:
    v17 = v14 >> 1;
    if ( v17 )
    {
      v18 = v10 + 14;
      do
      {
        arith_encode(cinfo, v18, (v12 & v17) != 0);
        v17 >>= 1;
      }
      while ( v17 );
    }
    goto LABEL_25;
  }
  return 1;
}


// Address: 0x2124ca0 | Name: encode_mcu_AC_first
boolean __fastcall encode_mcu_AC_first(j_compress_ptr cinfo, JBLOCKROW *MCU_data)
{
  j_compress_ptr v2; // r14
  jpeg_entropy_encoder *entropy; // r13
  unsigned int start_pass; // eax
  int Se; // eax
  int v6; // esi
  int Ss; // r12d
  __int64 v8; // r15
  __int64 v9; // rbx
  const int *v10; // rbp
  unsigned __int8 *v11; // rbx
  int i; // r15d
  int v13; // r12d
  int v14; // r12d
  unsigned __int8 *v15; // rsi
  int v16; // edx
  int v17; // r12d
  int v18; // ebp
  __int64 v19; // rbx
  int j; // r13d
  int v21; // ebp
  unsigned __int8 *v22; // rbx
  __int64 ac_tbl_no; // [rsp+8h] [rbp-50h]
  jpeg_entropy_encoder *v25; // [rsp+10h] [rbp-48h]
  JCOEF *v26; // [rsp+18h] [rbp-40h]

  v2 = cinfo;
  entropy = cinfo->entropy;
  if ( cinfo->restart_interval )
  {
    start_pass = (unsigned int)entropy[4].start_pass;
    if ( !start_pass )
    {
      emit_restart(cinfo, HIDWORD(entropy[4].start_pass));
      start_pass = cinfo->restart_interval;
      LODWORD(entropy[4].start_pass) = start_pass;
      HIDWORD(entropy[4].start_pass) = ((unsigned __int8)HIDWORD(entropy[4].start_pass) + 1) & 7;
    }
    LODWORD(entropy[4].start_pass) = start_pass - 1;
  }
  v26 = (JCOEF *)*MCU_data;
  ac_tbl_no = cinfo->cur_comp_info[0]->ac_tbl_no;
  Se = cinfo->Se;
  LODWORD(cinfo) = Se + 1;
  if ( Se > 0 )
  {
    cinfo = (j_compress_ptr)(int)cinfo;
    do
    {
      v6 = v26[jpeg_natural_order[(_QWORD)cinfo - 1]];
      if ( v6 < 0 )
        v6 = -v6;
      if ( v6 >> LOBYTE(v2->Al) )
        break;
      cinfo = (j_compress_ptr)((char *)cinfo - 1);
    }
    while ( (__int64)&cinfo->err + 1 > 2 );
  }
  Ss = v2->Ss;
  if ( Ss < (int)cinfo )
  {
    v25 = entropy;
    while ( 1 )
    {
      v8 = *((_QWORD *)&entropy[9].finish_pass + ac_tbl_no);
      v9 = 3 * Ss - 3;
      arith_encode(v2, (unsigned __int8 *)(v8 + v9), 0);
      *(_BYTE *)(*((_QWORD *)&entropy[9].finish_pass + ac_tbl_no) + 245LL) = 0;
      v10 = &jpeg_natural_order[Ss];
      v11 = (unsigned __int8 *)(v8 + v9 + 2);
      for ( i = Ss; ; ++i )
      {
        v13 = v26[*v10];
        if ( v13 < 0 )
          break;
        v14 = v13 >> LOBYTE(v2->Al);
        if ( v14 )
        {
          arith_encode(v2, v11 - 1, 1);
          v15 = (unsigned __int8 *)(*((_QWORD *)&entropy[9].finish_pass + ac_tbl_no) + 245LL);
          v16 = 0;
          goto LABEL_20;
        }
LABEL_14:
        arith_encode(v2, v11 - 1, 0);
        ++v10;
        v11 += 3;
      }
      v14 = -v13 >> LOBYTE(v2->Al);
      if ( !v14 )
        goto LABEL_14;
      arith_encode(v2, v11 - 1, 1);
      v15 = (unsigned __int8 *)(*((_QWORD *)&entropy[9].finish_pass + ac_tbl_no) + 245LL);
      v16 = 1;
LABEL_20:
      arith_encode(v2, v15, v16);
      v17 = v14 - 1;
      if ( v17 )
      {
        v18 = 1;
        arith_encode(v2, v11, 1);
        if ( v17 != 1 )
        {
          arith_encode(v2, v11, 1);
          v19 = 189;
          if ( i > v2->arith_ac_K[ac_tbl_no] )
            v19 = 217;
          v11 = (unsigned __int8 *)(*((_QWORD *)&v25[9].finish_pass + ac_tbl_no) + v19);
          v18 = 2;
          for ( j = v17 >> 2; j; j >>= 1 )
          {
            arith_encode(v2, v11, 1);
            v18 *= 2;
            ++v11;
          }
        }
      }
      else
      {
        v18 = 0;
      }
      arith_encode(v2, v11, 0);
      v21 = v18 >> 1;
      if ( v21 )
      {
        v22 = v11 + 14;
        do
        {
          arith_encode(v2, v22, (v17 & v21) != 0);
          v21 >>= 1;
        }
        while ( v21 );
      }
      Ss = i + 1;
      entropy = v25;
      if ( i + 1 >= (int)cinfo )
      {
        Se = v2->Se;
        Ss = i + 1;
        break;
      }
    }
  }
  if ( Ss <= Se )
    arith_encode(v2, (unsigned __int8 *)(*((_QWORD *)&entropy[9].finish_pass + ac_tbl_no) + 3 * Ss - 3), 1);
  return 1;
}


// Address: 0x2124fb0 | Name: encode_mcu_DC_refine
boolean __fastcall encode_mcu_DC_refine(j_compress_ptr cinfo, JBLOCKROW *MCU_data)
{
  jpeg_entropy_encoder *entropy; // rbp
  unsigned int start_pass; // eax
  int Al; // r12d
  __int64 v5; // rbp
  unsigned __int8 v7[44]; // [rsp+Ch] [rbp-2Ch] BYREF

  if ( cinfo->restart_interval )
  {
    entropy = cinfo->entropy;
    start_pass = (unsigned int)entropy[4].start_pass;
    if ( !start_pass )
    {
      emit_restart(cinfo, HIDWORD(entropy[4].start_pass));
      start_pass = cinfo->restart_interval;
      LODWORD(entropy[4].start_pass) = start_pass;
      HIDWORD(entropy[4].start_pass) = ((unsigned __int8)HIDWORD(entropy[4].start_pass) + 1) & 7;
    }
    LODWORD(entropy[4].start_pass) = start_pass - 1;
  }
  if ( cinfo->blocks_in_MCU > 0 )
  {
    Al = cinfo->Al;
    v5 = 0;
    do
    {
      v7[0] = 0;
      arith_encode(cinfo, v7, ((unsigned int)(*MCU_data[v5++])[0] >> Al) & 1);
    }
    while ( v5 < cinfo->blocks_in_MCU );
  }
  return 1;
}


// Address: 0x2125060 | Name: encode_mcu_AC_refine
boolean __fastcall encode_mcu_AC_refine(j_compress_ptr cinfo, JBLOCKROW *MCU_data)
{
  j_compress_ptr v2; // r14
  jpeg_entropy_encoder *entropy; // r15
  unsigned int start_pass; // eax
  JCOEF *v5; // r13
  int Se; // eax
  int v7; // esi
  __int64 v8; // rbp
  int v9; // esi
  int Ss; // r12d
  __int64 v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // r15
  const int *v15; // r15
  unsigned __int8 *i; // rbx
  int v17; // edx
  int v18; // edx
  unsigned __int8 *v19; // rsi
  int v20; // edx
  __int64 ac_tbl_no; // [rsp+8h] [rbp-50h]
  jpeg_entropy_encoder *v23; // [rsp+10h] [rbp-48h]
  int v24; // [rsp+18h] [rbp-40h]

  v2 = cinfo;
  entropy = cinfo->entropy;
  if ( cinfo->restart_interval )
  {
    start_pass = (unsigned int)entropy[4].start_pass;
    if ( !start_pass )
    {
      emit_restart(cinfo, HIDWORD(entropy[4].start_pass));
      start_pass = cinfo->restart_interval;
      LODWORD(entropy[4].start_pass) = start_pass;
      HIDWORD(entropy[4].start_pass) = ((unsigned __int8)HIDWORD(entropy[4].start_pass) + 1) & 7;
    }
    LODWORD(entropy[4].start_pass) = start_pass - 1;
  }
  v5 = (JCOEF *)*MCU_data;
  ac_tbl_no = cinfo->cur_comp_info[0]->ac_tbl_no;
  Se = cinfo->Se;
  LODWORD(cinfo) = Se + 1;
  if ( Se > 0 )
  {
    cinfo = (j_compress_ptr)(int)cinfo;
    do
    {
      v7 = v5[jpeg_natural_order[(_QWORD)cinfo - 1]];
      if ( v7 < 0 )
        v7 = -v7;
      if ( v7 >> LOBYTE(v2->Al) )
        break;
      cinfo = (j_compress_ptr)((char *)cinfo - 1);
    }
    while ( (__int64)&cinfo->err + 1 > 2 );
  }
  LODWORD(v8) = (_DWORD)cinfo;
  if ( (int)cinfo >= 2 )
  {
    v8 = (int)cinfo;
    do
    {
      v9 = v5[jpeg_natural_order[v8 - 1]];
      if ( v9 < 0 )
        v9 = -v9;
      if ( v9 >> LOBYTE(v2->Ah) )
        break;
      --v8;
    }
    while ( v8 + 1 > 2 );
  }
  Ss = v2->Ss;
  if ( Ss < (int)cinfo )
  {
    v24 = v8;
    v23 = entropy;
    while ( 1 )
    {
      v11 = *((_QWORD *)&entropy[9].finish_pass + ac_tbl_no);
      v12 = 3 * Ss - 3;
      v13 = v11;
      if ( Ss >= v24 )
      {
        arith_encode(v2, (unsigned __int8 *)(v11 + v12), 0);
        v13 = *((_QWORD *)&entropy[9].finish_pass + ac_tbl_no);
      }
      *(_BYTE *)(v13 + 245) = 0;
      v14 = Ss++;
      v15 = &jpeg_natural_order[v14];
      for ( i = (unsigned __int8 *)(v12 + v11 + 1); ; i += 3 )
      {
        v17 = v5[*v15];
        if ( v17 < 0 )
          break;
        v18 = v17 >> LOBYTE(v2->Al);
        if ( v18 )
        {
          if ( v18 == 1 )
          {
            arith_encode(v2, i, 1);
            entropy = v23;
            v19 = (unsigned __int8 *)(*((_QWORD *)&v23[9].finish_pass + ac_tbl_no) + 245LL);
            v20 = 0;
            goto LABEL_31;
          }
          goto LABEL_32;
        }
LABEL_22:
        arith_encode(v2, i, 0);
        ++Ss;
        ++v15;
      }
      v18 = -v17 >> LOBYTE(v2->Al);
      if ( !v18 )
        goto LABEL_22;
      if ( v18 == 1 )
      {
        arith_encode(v2, i, 1);
        entropy = v23;
        v19 = (unsigned __int8 *)(*((_QWORD *)&v23[9].finish_pass + ac_tbl_no) + 245LL);
        v20 = 1;
LABEL_31:
        arith_encode(v2, v19, v20);
        goto LABEL_33;
      }
LABEL_32:
      arith_encode(v2, i + 1, v18 & 1);
      entropy = v23;
LABEL_33:
      if ( Ss >= (int)cinfo )
      {
        Se = v2->Se;
        break;
      }
    }
  }
  if ( Ss <= Se )
    arith_encode(v2, (unsigned __int8 *)(*((_QWORD *)&entropy[9].finish_pass + ac_tbl_no) + 3 * Ss - 3), 1);
  return 1;
}


// Address: 0x2125320 | Name: encode_mcu
boolean __fastcall encode_mcu(j_compress_ptr cinfo, JBLOCKROW *MCU_data)
{
  jpeg_entropy_encoder *entropy; // rbx
  unsigned int start_pass; // eax
  __int64 v5; // rbp
  __int64 v6; // rcx
  unsigned __int8 *v7; // r15
  JCOEF *v8; // r13
  int v9; // r14d
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rbp
  unsigned __int8 *v13; // r15
  bool v14; // zf
  int v15; // r14d
  int v16; // ebp
  int v17; // r14d
  int v18; // ebx
  int v19; // r14d
  unsigned __int8 *v20; // r15
  __int64 ac_tbl_no; // rdi
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rsi
  int v24; // r14d
  unsigned __int8 *v25; // r15
  JCOEF v26; // ax
  unsigned __int8 *v27; // rbx
  const int *v28; // rbp
  int v29; // r14d
  unsigned __int8 *v30; // rsi
  int v31; // edx
  unsigned __int8 *v32; // r15
  int v33; // r14d
  int v34; // ebx
  __int64 v35; // r15
  int i; // ebp
  int v37; // ebx
  unsigned __int8 *v38; // r15
  __int64 v40; // [rsp+8h] [rbp-70h]
  __int64 v41; // [rsp+8h] [rbp-70h]
  int v42; // [rsp+14h] [rbp-64h]
  jpeg_component_info *v43; // [rsp+18h] [rbp-60h]
  int v44; // [rsp+18h] [rbp-60h]
  __int64 dc_tbl_no; // [rsp+20h] [rbp-58h]
  int v46; // [rsp+20h] [rbp-58h]
  jpeg_entropy_encoder *v47; // [rsp+28h] [rbp-50h]
  int v48; // [rsp+34h] [rbp-44h]
  __int64 v50; // [rsp+40h] [rbp-38h]

  entropy = cinfo->entropy;
  if ( cinfo->restart_interval )
  {
    start_pass = (unsigned int)entropy[4].start_pass;
    if ( !start_pass )
    {
      emit_restart(cinfo, HIDWORD(entropy[4].start_pass));
      start_pass = cinfo->restart_interval;
      LODWORD(entropy[4].start_pass) = start_pass;
      HIDWORD(entropy[4].start_pass) = ((unsigned __int8)HIDWORD(entropy[4].start_pass) + 1) & 7;
    }
    LODWORD(entropy[4].start_pass) = start_pass - 1;
  }
  if ( cinfo->blocks_in_MCU > 0 )
  {
    v5 = 0;
    v47 = entropy;
    while ( 1 )
    {
      v6 = cinfo->MCU_membership[v5];
      v43 = cinfo->cur_comp_info[v6];
      v7 = (unsigned __int8 *)(*((_QWORD *)&entropy[4].encode_mcu + v43->dc_tbl_no)
                             + *((int *)&entropy[3].encode_mcu + v6));
      v8 = (JCOEF *)MCU_data[v5];
      v9 = *v8 - *((_DWORD *)&entropy[2].finish_pass + v6);
      v50 = v5;
      if ( v9 )
        break;
      v12 = cinfo->MCU_membership[v5];
      arith_encode(cinfo, v7, 0);
      *((_DWORD *)&entropy[3].encode_mcu + v12) = 0;
LABEL_25:
      ac_tbl_no = v43->ac_tbl_no;
      v22 = 64;
      do
      {
        v23 = v22;
        if ( v22 < 2 )
          break;
        --v22;
      }
      while ( !v8[jpeg_natural_order[v23 - 1]] );
      v24 = 1;
      if ( (int)v23 < 2 )
        goto LABEL_50;
      v24 = 1;
      v41 = v43->ac_tbl_no;
      v46 = v23;
      do
      {
        v25 = (unsigned __int8 *)(*((_QWORD *)&entropy[9].finish_pass + ac_tbl_no) + 3 * v24 - 3);
        arith_encode(cinfo, v25, 0);
        v26 = v8[jpeg_natural_order[v24]];
        v27 = v25 + 1;
        if ( !v26 )
        {
          v28 = &jpeg_natural_order[v24 + 1];
          do
          {
            arith_encode(cinfo, v27, 0);
            v26 = v8[*v28];
            ++v24;
            ++v28;
            v27 += 3;
          }
          while ( !v26 );
          v25 = v27 - 1;
        }
        v44 = v24;
        v29 = v26;
        arith_encode(cinfo, v27, 1);
        *(_BYTE *)(*((_QWORD *)&v47[9].finish_pass + v41) + 245LL) = 0;
        if ( (__int16)v29 <= 0 )
        {
          v29 = -v29;
          v30 = (unsigned __int8 *)(*((_QWORD *)&v47[9].finish_pass + v41) + 245LL);
          v31 = 1;
        }
        else
        {
          v30 = (unsigned __int8 *)(*((_QWORD *)&v47[9].finish_pass + v41) + 245LL);
          v31 = 0;
        }
        arith_encode(cinfo, v30, v31);
        v32 = v25 + 2;
        v33 = v29 - 1;
        if ( v33 )
        {
          v34 = 1;
          arith_encode(cinfo, v32, 1);
          if ( v33 != 1 )
          {
            arith_encode(cinfo, v32, 1);
            v35 = 189;
            if ( v44 > cinfo->arith_ac_K[v41] )
              v35 = 217;
            v32 = (unsigned __int8 *)(*((_QWORD *)&v47[9].finish_pass + v41) + v35);
            v34 = 2;
            for ( i = v33 >> 2; i; i >>= 1 )
            {
              arith_encode(cinfo, v32, 1);
              v34 *= 2;
              ++v32;
            }
          }
        }
        else
        {
          v34 = 0;
        }
        arith_encode(cinfo, v32, 0);
        v37 = v34 >> 1;
        if ( v37 )
        {
          v38 = v32 + 14;
          do
          {
            arith_encode(cinfo, v38, (v33 & v37) != 0);
            v37 >>= 1;
          }
          while ( v37 );
        }
        v24 = v44 + 1;
        entropy = v47;
        ac_tbl_no = v41;
      }
      while ( v44 + 1 < v46 );
      if ( v44 <= 62 )
LABEL_50:
        arith_encode(cinfo, (unsigned __int8 *)(*((_QWORD *)&entropy[9].finish_pass + ac_tbl_no) + 3 * v24 - 3), 1);
      v5 = v50 + 1;
      if ( v50 + 1 >= cinfo->blocks_in_MCU )
        return 1;
    }
    dc_tbl_no = v43->dc_tbl_no;
    v40 = cinfo->MCU_membership[v5];
    *((_DWORD *)&entropy[2].finish_pass + v6) = *v8;
    arith_encode(cinfo, v7, 1);
    if ( v9 <= 0 )
    {
      v9 = -v9;
      arith_encode(cinfo, v7 + 1, 1);
      v10 = 8;
      v11 = 3;
    }
    else
    {
      arith_encode(cinfo, v7 + 1, 0);
      v10 = 4;
      v11 = 2;
    }
    v13 = &v7[v11];
    *((_DWORD *)&entropy[3].encode_mcu + v40) = v10;
    v14 = v9 == 1;
    v15 = v9 - 1;
    v48 = v15;
    if ( v14 )
    {
      v42 = 0;
      v17 = 0;
    }
    else
    {
      v42 = 0;
      v16 = v15;
      v17 = 1;
      arith_encode(cinfo, v13, 1);
      v13 = (unsigned __int8 *)(*((_QWORD *)&entropy[4].encode_mcu + dc_tbl_no) + 20LL);
      v18 = v16 >> 1;
      if ( v16 >> 1 )
      {
        v17 = 1;
        do
        {
          arith_encode(cinfo, v13, 1);
          v17 *= 2;
          ++v13;
          v18 >>= 1;
        }
        while ( v18 );
      }
    }
    arith_encode(cinfo, v13, 0);
    entropy = v47;
    if ( v17 >= (int)((unsigned __int64)(1LL << cinfo->arith_dc_L[dc_tbl_no]) >> 1) )
    {
      if ( v17 <= (int)((unsigned __int64)(1LL << cinfo->arith_dc_U[dc_tbl_no]) >> 1) )
        goto LABEL_22;
      v42 = *((_DWORD *)&v47[3].encode_mcu + v40) + 8;
    }
    *((_DWORD *)&v47[3].encode_mcu + v40) = v42;
LABEL_22:
    v19 = v17 >> 1;
    if ( v19 )
    {
      v20 = v13 + 14;
      do
      {
        arith_encode(cinfo, v20, (v48 & v19) != 0);
        v19 >>= 1;
      }
      while ( v19 );
    }
    goto LABEL_25;
  }
  return 1;
}


// Address: 0x21257f0 | Name: emit_restart
void __fastcall emit_restart(j_compress_ptr cinfo, int restart_num)
{
  jpeg_entropy_encoder *entropy; // rbp
  jpeg_destination_mgr *dest; // rax
  JOCTET *v4; // rcx
  bool v5; // zf
  jpeg_error_mgr *err; // rax
  jpeg_destination_mgr *v7; // rax
  JOCTET *v8; // rcx
  jpeg_error_mgr *v9; // rax
  __int64 v10; // rax
  jpeg_component_info *v11; // rcx
  _OWORD *v12; // rdx
  _OWORD *v13; // rcx

  entropy = cinfo->entropy;
  finish_pass(cinfo);
  dest = cinfo->dest;
  v4 = dest->next_output_byte++;
  *v4 = -1;
  v5 = dest->free_in_buffer-- == 1;
  if ( v5 && !dest->empty_output_buffer(cinfo) )
  {
    err = cinfo->err;
    err->msg_code = 25;
    err->error_exit((j_common_ptr)cinfo);
  }
  v7 = cinfo->dest;
  v8 = v7->next_output_byte++;
  *v8 = restart_num - 48;
  v5 = v7->free_in_buffer-- == 1;
  if ( v5 && !v7->empty_output_buffer(cinfo) )
  {
    v9 = cinfo->err;
    v9->msg_code = 25;
    v9->error_exit((j_common_ptr)cinfo);
  }
  if ( cinfo->comps_in_scan > 0 )
  {
    v10 = 0;
    while ( 1 )
    {
      v11 = cinfo->cur_comp_info[v10];
      if ( !cinfo->progressive_mode )
        break;
      if ( cinfo->Ss )
        goto LABEL_14;
      if ( !cinfo->Ah )
        break;
LABEL_15:
      if ( ++v10 >= cinfo->comps_in_scan )
        goto LABEL_16;
    }
    v12 = (_OWORD *)*((_QWORD *)&entropy[4].encode_mcu + v11->dc_tbl_no);
    v12[3] = 0;
    v12[2] = 0;
    v12[1] = 0;
    *v12 = 0;
    *((_DWORD *)&entropy[2].finish_pass + v10) = 0;
    *((_DWORD *)&entropy[3].encode_mcu + v10) = 0;
    if ( cinfo->progressive_mode && !cinfo->Ss )
      goto LABEL_15;
LABEL_14:
    v13 = (_OWORD *)*((_QWORD *)&entropy[9].finish_pass + v11->ac_tbl_no);
    v13[15] = 0;
    v13[14] = 0;
    v13[13] = 0;
    v13[12] = 0;
    v13[11] = 0;
    v13[10] = 0;
    v13[9] = 0;
    v13[8] = 0;
    v13[7] = 0;
    v13[6] = 0;
    v13[5] = 0;
    v13[4] = 0;
    v13[3] = 0;
    v13[2] = 0;
    v13[1] = 0;
    *v13 = 0;
    goto LABEL_15;
  }
LABEL_16:
  *(__m128i *)&entropy[1].start_pass = _mm_slli_si128((__m128i)0x10000uLL, 8);
  *(_OWORD *)&entropy[1].finish_pass = 0;
  entropy[2].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))-4294967285LL;
}


// Address: 0x21259a0 | Name: arith_encode
void __fastcall arith_encode(j_compress_ptr cinfo, unsigned __int8 *st, int val)
{
  jpeg_entropy_encoder *entropy; // r14
  unsigned int v5; // r9d
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 start_pass; // rax
  __int64 encode_mcu; // rcx
  int v11; // edx
  bool v12; // zf
  __int64 v13; // r15
  int v14; // eax
  jpeg_destination_mgr *v15; // rax
  JOCTET *v16; // rcx
  jpeg_error_mgr *v17; // rax
  jpeg_destination_mgr *v18; // rcx
  JOCTET *v19; // rdx
  jpeg_destination_mgr *v20; // rax
  JOCTET *v21; // rcx
  jpeg_error_mgr *v22; // rax
  int encode_mcu_high; // eax
  jpeg_destination_mgr *dest; // rax
  JOCTET *v25; // rcx
  jpeg_error_mgr *err; // rax
  jpeg_destination_mgr *v27; // rcx
  JOCTET *v28; // rdx
  jpeg_error_mgr *v29; // rax
  jpeg_destination_mgr *v30; // rax
  JOCTET *v31; // rcx
  jpeg_error_mgr *v32; // rax
  jpeg_destination_mgr *v33; // rax
  JOCTET *v34; // rcx
  jpeg_error_mgr *v35; // rax
  jpeg_destination_mgr *v36; // rax
  JOCTET *v37; // rcx
  jpeg_error_mgr *v38; // rax
  jpeg_error_mgr *v39; // rax

  entropy = cinfo->entropy;
  v5 = *st;
  v6 = jaritab[*st & 0x7F];
  v7 = v6 >> 16;
  v8 = (__int64)entropy[1].encode_mcu - (v6 >> 16);
  entropy[1].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))v8;
  if ( v5 >> 7 != val )
  {
    if ( v8 < v7 )
    {
LABEL_7:
      *st = v6 ^ v5 & 0x80;
      start_pass = (__int64)entropy[1].start_pass;
      encode_mcu = (__int64)entropy[1].encode_mcu;
      v11 = (int)entropy[2].encode_mcu;
      while ( 1 )
      {
        while ( 1 )
        {
          encode_mcu *= 2;
          entropy[1].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))encode_mcu;
          start_pass *= 2;
          entropy[1].start_pass = (void (*)(j_compress_ptr, boolean))start_pass;
          v12 = v11-- == 1;
          LODWORD(entropy[2].encode_mcu) = v11;
          if ( v12 )
            break;
          if ( encode_mcu >= 0x8000 )
            return;
        }
        v13 = start_pass >> 19;
        if ( start_pass >= 0x8000000 )
          break;
        if ( v13 != 255 )
        {
          encode_mcu_high = HIDWORD(entropy[2].encode_mcu);
          if ( encode_mcu_high )
          {
            if ( encode_mcu_high >= 0 )
            {
              if ( entropy[2].start_pass )
              {
                do
                {
                  while ( 1 )
                  {
                    dest = cinfo->dest;
                    v25 = dest->next_output_byte++;
                    *v25 = 0;
                    v12 = dest->free_in_buffer-- == 1;
                    if ( v12 && !dest->empty_output_buffer(cinfo) )
                      break;
                    v12 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
                    if ( v12 )
                      goto LABEL_36;
                  }
                  err = cinfo->err;
                  err->msg_code = 25;
                  err->error_exit((j_common_ptr)cinfo);
                  v12 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
                }
                while ( !v12 );
LABEL_36:
                encode_mcu_high = HIDWORD(entropy[2].encode_mcu);
              }
              v27 = cinfo->dest;
              v28 = v27->next_output_byte++;
              *v28 = encode_mcu_high;
              v12 = v27->free_in_buffer-- == 1;
              if ( v12 && !v27->empty_output_buffer(cinfo) )
              {
                v29 = cinfo->err;
                v29->msg_code = 25;
                v29->error_exit((j_common_ptr)cinfo);
                if ( !entropy[1].finish_pass )
                  goto LABEL_60;
LABEL_43:
                if ( entropy[2].start_pass )
                {
                  do
                  {
                    while ( 1 )
                    {
                      v30 = cinfo->dest;
                      v31 = v30->next_output_byte++;
                      *v31 = 0;
                      v12 = v30->free_in_buffer-- == 1;
                      if ( v12 && !v30->empty_output_buffer(cinfo) )
                        break;
                      v12 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
                      if ( v12 )
                        goto LABEL_49;
                    }
                    v32 = cinfo->err;
                    v32->msg_code = 25;
                    v32->error_exit((j_common_ptr)cinfo);
                    v12 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
                  }
                  while ( !v12 );
                }
                do
                {
                  while ( 1 )
                  {
LABEL_49:
                    v33 = cinfo->dest;
                    v34 = v33->next_output_byte++;
                    *v34 = -1;
                    v12 = v33->free_in_buffer-- == 1;
                    if ( v12 && !v33->empty_output_buffer(cinfo) )
                    {
                      v35 = cinfo->err;
                      v35->msg_code = 25;
                      v35->error_exit((j_common_ptr)cinfo);
                    }
                    v36 = cinfo->dest;
                    v37 = v36->next_output_byte++;
                    *v37 = 0;
                    v12 = v36->free_in_buffer-- == 1;
                    if ( v12 && !v36->empty_output_buffer(cinfo) )
                      break;
                    v12 = entropy[1].finish_pass-- == (void (*)(j_compress_ptr))((char *)&dword_0 + 1);
                    if ( v12 )
                      goto LABEL_60;
                  }
                  v38 = cinfo->err;
                  v38->msg_code = 25;
                  v38->error_exit((j_common_ptr)cinfo);
                  v12 = entropy[1].finish_pass-- == (void (*)(j_compress_ptr))((char *)&dword_0 + 1);
                }
                while ( !v12 );
                goto LABEL_60;
              }
            }
          }
          else
          {
            ++entropy[2].start_pass;
          }
          if ( entropy[1].finish_pass )
            goto LABEL_43;
LABEL_60:
          HIDWORD(entropy[2].encode_mcu) = (unsigned __int8)v13;
          goto LABEL_61;
        }
        ++entropy[1].finish_pass;
LABEL_61:
        encode_mcu = (__int64)entropy[1].encode_mcu;
        start_pass = (__int64)entropy[1].start_pass & 0x7FFFF;
        entropy[1].start_pass = (void (*)(j_compress_ptr, boolean))start_pass;
        v11 = LODWORD(entropy[2].encode_mcu) + 8;
        LODWORD(entropy[2].encode_mcu) = v11;
        if ( encode_mcu >= 0x8000 )
          return;
      }
      v14 = HIDWORD(entropy[2].encode_mcu);
      if ( v14 >= 0 )
      {
        if ( entropy[2].start_pass )
        {
          do
          {
            while ( 1 )
            {
              v15 = cinfo->dest;
              v16 = v15->next_output_byte++;
              *v16 = 0;
              v12 = v15->free_in_buffer-- == 1;
              if ( v12 && !v15->empty_output_buffer(cinfo) )
                break;
              v12 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
              if ( v12 )
                goto LABEL_19;
            }
            v17 = cinfo->err;
            v17->msg_code = 25;
            v17->error_exit((j_common_ptr)cinfo);
            v12 = entropy[2].start_pass-- == (void (*)(j_compress_ptr, boolean))((char *)&dword_0 + 1);
          }
          while ( !v12 );
LABEL_19:
          v14 = HIDWORD(entropy[2].encode_mcu);
        }
        v18 = cinfo->dest;
        v19 = v18->next_output_byte++;
        *v19 = v14 + 1;
        v12 = v18->free_in_buffer-- == 1;
        if ( v12 && !v18->empty_output_buffer(cinfo) )
        {
          v39 = cinfo->err;
          v39->msg_code = 25;
          v39->error_exit((j_common_ptr)cinfo);
          if ( HIDWORD(entropy[2].encode_mcu) == 254 )
          {
LABEL_23:
            v20 = cinfo->dest;
            v21 = v20->next_output_byte++;
            *v21 = 0;
            v12 = v20->free_in_buffer-- == 1;
            if ( v12 && !v20->empty_output_buffer(cinfo) )
            {
              v22 = cinfo->err;
              v22->msg_code = 25;
              v22->error_exit((j_common_ptr)cinfo);
            }
          }
        }
        else if ( HIDWORD(entropy[2].encode_mcu) == 254 )
        {
          goto LABEL_23;
        }
      }
      entropy[2].start_pass = (void (*)(j_compress_ptr, boolean))((char *)entropy[2].start_pass
                                                                + (unsigned __int64)entropy[1].finish_pass);
      entropy[1].finish_pass = 0;
      goto LABEL_60;
    }
LABEL_6:
    entropy[1].start_pass = (void (*)(j_compress_ptr, boolean))((char *)entropy[1].start_pass + v8);
    entropy[1].encode_mcu = (boolean (*)(j_compress_ptr, JBLOCKROW *))v7;
    goto LABEL_7;
  }
  if ( v8 <= 0x7FFF )
  {
    v6 = (unsigned __int64)v6 >> 8;
    if ( v8 >= v7 )
      goto LABEL_7;
    goto LABEL_6;
  }
}


