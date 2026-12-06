// Address: 0x2125d50 | Name: jinit_c_coef_controller
void __fastcall jinit_c_coef_controller(j_compress_ptr cinfo, boolean need_full_buffer)
{
  __int64 v2; // r14
  int *p_h_samp_factor; // rbx
  __int64 v4; // rbp
  jvirt_barray_ptr (*request_virt_barray)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION); // r13
  JDIMENSION v6; // r12d
  JDIMENSION v7; // eax
  char *v8; // rax
  __m128i v9; // xmm0

  v2 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 192);
  cinfo->coef = (jpeg_c_coef_controller *)v2;
  *(_QWORD *)v2 = start_pass_coef;
  if ( need_full_buffer )
  {
    if ( cinfo->num_components > 0 )
    {
      p_h_samp_factor = &cinfo->comp_info->h_samp_factor;
      v4 = 0;
      do
      {
        request_virt_barray = cinfo->mem->request_virt_barray;
        v6 = jround_up((unsigned int)p_h_samp_factor[5], *p_h_samp_factor);
        v7 = jround_up((unsigned int)p_h_samp_factor[6], p_h_samp_factor[1]);
        *(_QWORD *)(v2 + 8 * v4++ + 112) = request_virt_barray((j_common_ptr_0)cinfo, 1, 0, v6, v7, p_h_samp_factor[1]);
        p_h_samp_factor += 24;
      }
      while ( v4 < cinfo->num_components );
    }
  }
  else
  {
    v8 = (char *)cinfo->mem->alloc_large(cinfo, 1, 1280);
    *(_QWORD *)(v2 + 32) = v8;
    v9 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v8, 68);
    *(__m128i *)(v2 + 40) = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_3E5D00), v9);
    *(__m128i *)(v2 + 56) = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_3E9E90), v9);
    *(__m128i *)(v2 + 72) = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_3E5D10), v9);
    *(__m128i *)(v2 + 88) = _mm_add_epi64(v9, (__m128i)xmmword_3E66A0);
    *(_QWORD *)(v2 + 104) = v8 + 1152;
    *(_QWORD *)(v2 + 112) = 0;
  }
}


// Address: 0x2125e80 | Name: start_pass_coef
void __fastcall start_pass_coef(j_compress_ptr cinfo, J_BUF_MODE pass_mode)
{
  jpeg_c_coef_controller *coef; // rbx
  int v3; // eax
  jpeg_error_mgr *v4; // rax
  boolean (__fastcall *v5)(j_compress_ptr, JSAMPIMAGE); // rax
  jpeg_error_mgr *err; // rax
  jpeg_error_mgr *v7; // rax
  jpeg_error_mgr *v8; // rax

  coef = cinfo->coef;
  LODWORD(coef[1].start_pass) = 0;
  v3 = 1;
  if ( cinfo->comps_in_scan <= 1 )
    v3 = *(&cinfo->cur_comp_info[0]->v_samp_factor + 16 * (unsigned __int64)(cinfo->total_iMCU_rows == 1));
  HIDWORD(coef[1].compress_data) = v3;
  *(void (**)(j_compress_ptr, J_BUF_MODE))((char *)&coef[1].start_pass + 4) = 0;
  switch ( pass_mode )
  {
    case JBUF_SAVE_AND_PASS:
      if ( !coef[7].start_pass )
      {
        err = cinfo->err;
        err->msg_code = 3;
        err->error_exit((j_common_ptr)cinfo);
      }
      v5 = compress_first_pass;
      goto LABEL_15;
    case JBUF_CRANK_DEST:
      if ( !coef[7].start_pass )
      {
        v7 = cinfo->err;
        v7->msg_code = 3;
        v7->error_exit((j_common_ptr)cinfo);
      }
      v5 = compress_output;
      goto LABEL_15;
    case JBUF_PASS_THRU:
      if ( coef[7].start_pass )
      {
        v4 = cinfo->err;
        v4->msg_code = 3;
        v4->error_exit((j_common_ptr)cinfo);
      }
      v5 = compress_data;
LABEL_15:
      coef->compress_data = v5;
      return;
  }
  v8 = cinfo->err;
  v8->msg_code = 3;
  v8->error_exit((j_common_ptr)cinfo);
}


// Address: 0x2125f40 | Name: compress_data
boolean __fastcall compress_data(j_compress_ptr cinfo, JSAMPIMAGE input_buf)
{
  j_compress_ptr v2; // r12
  jpeg_c_coef_controller *coef; // r9
  int compress_data_high; // eax
  int *p_comps_in_scan; // r15
  JDIMENSION start_pass_high; // ebp
  int v7; // ecx
  __int64 v8; // rsi
  int v9; // ebx
  __int64 v10; // rax
  int *p_component_id; // r13
  __int64 v12; // r10
  __int64 v13; // r8
  int v14; // r12d
  int v15; // r15d
  jpeg_c_coef_controller *v16; // rbp
  __int64 v17; // rbx
  __int64 v18; // rdx
  int v19; // r8d
  char *v20; // rax
  int v21; // r14d
  int v22; // r15d
  jpeg_c_coef_controller *v23; // rbp
  _WORD *v24; // rcx
  __int64 v25; // r11
  __int64 v26; // rsi
  char *v27; // rdi
  JBLOCKROW *v28; // rax
  __int64 v29; // rsi
  jpeg_c_coef_controller *v30; // rax
  int v31; // ecx
  int v33; // [rsp+8h] [rbp-C0h]
  JDIMENSION v34; // [rsp+10h] [rbp-B8h]
  int v35; // [rsp+14h] [rbp-B4h]
  int v36; // [rsp+18h] [rbp-B0h]
  __int64 v37; // [rsp+20h] [rbp-A8h]
  jpeg_c_coef_controller *v38; // [rsp+28h] [rbp-A0h]
  JDIMENSION v39; // [rsp+34h] [rbp-94h]
  unsigned int v40; // [rsp+38h] [rbp-90h]
  JDIMENSION v41; // [rsp+3Ch] [rbp-8Ch]
  JBLOCKROW *v42; // [rsp+40h] [rbp-88h]
  int *v44; // [rsp+50h] [rbp-78h]
  __int64 v45; // [rsp+58h] [rbp-70h]
  boolean (**p_compress_data)(j_compress_ptr, JSAMPIMAGE); // [rsp+60h] [rbp-68h]
  boolean (**v47)(j_compress_ptr, JSAMPIMAGE); // [rsp+68h] [rbp-60h]
  __int64 v48; // [rsp+70h] [rbp-58h]
  __int64 v49; // [rsp+78h] [rbp-50h]
  void (__fastcall *v51)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD); // [rsp+90h] [rbp-38h]

  v2 = cinfo;
  coef = cinfo->coef;
  compress_data_high = HIDWORD(coef[1].compress_data);
  v36 = (int)coef[1].compress_data;
  if ( v36 >= compress_data_high )
  {
    p_comps_in_scan = &cinfo->comps_in_scan;
    v30 = cinfo->coef;
LABEL_40:
    ++LODWORD(coef[1].start_pass);
    v31 = 1;
    if ( *p_comps_in_scan <= 1 )
      v31 = *(&v2->cur_comp_info[0]->v_samp_factor
            + 16 * (unsigned __int64)(LODWORD(v30[1].start_pass) >= v2->total_iMCU_rows - 1));
    HIDWORD(v30[1].compress_data) = v31;
    *(void (**)(j_compress_ptr, J_BUF_MODE))((char *)&v30[1].start_pass + 4) = 0;
    return 1;
  }
  v34 = cinfo->MCUs_per_row - 1;
  v41 = cinfo->total_iMCU_rows - 1;
  p_comps_in_scan = &cinfo->comps_in_scan;
  v42 = (JBLOCKROW *)&coef[2];
  start_pass_high = HIDWORD(coef[1].start_pass);
  p_compress_data = &coef[3].compress_data;
  v47 = &coef[2].compress_data;
  v38 = cinfo->coef;
  v44 = &cinfo->comps_in_scan;
LABEL_3:
  if ( start_pass_high > v34 )
    goto LABEL_37;
  while ( 2 )
  {
    v7 = *p_comps_in_scan;
    if ( *p_comps_in_scan <= 0 )
      goto LABEL_34;
    v8 = 0;
    v9 = 0;
    v39 = start_pass_high;
    do
    {
      v10 = 0;
      p_component_id = &v2->cur_comp_info[v8]->component_id;
      if ( p_component_id[15] <= 0 )
        goto LABEL_33;
      v45 = v8;
      v51 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v2->fdct->forward_DCT[p_component_id[1]];
      LOBYTE(v10) = start_pass_high >= v34;
      v12 = p_component_id[4 * v10 + 14];
      v40 = start_pass_high * p_component_id[17];
      v13 = (unsigned int)(v36 * p_component_id[10]);
      v49 = ~v12;
      v48 = v12 + 1;
      v14 = 0;
      v37 = v12;
      do
      {
        v15 = v9;
        if ( LODWORD(coef[1].start_pass) < v41 || v14 + v36 < p_component_id[19] )
        {
          v35 = v13;
          v16 = coef;
          v51(cinfo, p_component_id, input_buf[p_component_id[1]], *((_QWORD *)&coef[2].start_pass + v9), v13, v40, v12);
          LODWORD(v12) = v37;
          LODWORD(v17) = p_component_id[14];
          if ( (int)v17 <= (int)v37 )
          {
            coef = v16;
            v19 = v35;
            goto LABEL_31;
          }
          v33 = v15;
          jzero_far(*((void **)&v16[2].start_pass + v15 + (int)v37), (__int64)((int)v17 - (int)v37) << 7);
          LODWORD(v12) = v37;
          LODWORD(v17) = p_component_id[14];
          if ( (int)v37 >= (int)v17 )
          {
            coef = v38;
            v19 = v35;
            goto LABEL_31;
          }
          v18 = v37;
          coef = v38;
          v19 = v35;
          if ( (((_BYTE)v17 - (_BYTE)v37) & 1) != 0 )
          {
            **((_WORD **)&v38[2].start_pass + v37 + v15) = **((_WORD **)&v38[1].compress_data + v37 + v15);
            v18 = v48;
          }
          if ( (int)v17 + v49 )
          {
            v20 = (char *)&v47[v15];
            do
            {
              **(_WORD **)&v20[8 * v18 - 8] = **(_WORD **)&v20[8 * v18 - 16];
              **(_WORD **)&v20[8 * v18] = **(_WORD **)&v20[8 * v18 - 8];
              v18 += 2;
            }
            while ( v18 < (int)v17 );
          }
          goto LABEL_30;
        }
        v21 = v13;
        v33 = v9;
        v22 = v9;
        v23 = coef;
        jzero_far(*((void **)&coef[2].start_pass + v9), (__int64)p_component_id[14] << 7);
        v17 = p_component_id[14];
        if ( v17 <= 0 )
        {
          coef = v23;
          LODWORD(v12) = v37;
          v15 = v33;
          v19 = v21;
          goto LABEL_31;
        }
        v24 = (_WORD *)*((_QWORD *)&v23[1].compress_data + v22);
        v25 = v17 & 3;
        coef = v23;
        if ( (unsigned __int64)(v17 - 1) >= 3 )
        {
          v27 = (char *)&p_compress_data[v22];
          v26 = 0;
          LODWORD(v12) = v37;
          v19 = v21;
          do
          {
            **(_WORD **)&v27[8 * v26 - 24] = *v24;
            **(_WORD **)&v27[8 * v26 - 16] = *v24;
            **(_WORD **)&v27[8 * v26 - 8] = *v24;
            **(_WORD **)&v27[8 * v26] = *v24;
            v26 += 4;
          }
          while ( v17 - v25 != v26 );
          if ( (v17 & 3) == 0 )
            goto LABEL_30;
LABEL_28:
          v28 = &v42[v22 + 4 * v26];
          v29 = 0;
          do
            (*v28[v29++])[0] = *v24;
          while ( v25 != v29 );
          goto LABEL_30;
        }
        v26 = 0;
        LODWORD(v12) = v37;
        v19 = v21;
        if ( (v17 & 3) != 0 )
          goto LABEL_28;
LABEL_30:
        v15 = v33;
LABEL_31:
        v13 = (unsigned int)(p_component_id[10] + v19);
        v9 = v15 + v17;
        ++v14;
      }
      while ( v14 < p_component_id[15] );
      p_comps_in_scan = v44;
      v7 = *v44;
      start_pass_high = v39;
      v2 = cinfo;
      v8 = v45;
LABEL_33:
      ++v8;
    }
    while ( v8 < v7 );
LABEL_34:
    if ( v2->entropy->encode_mcu(v2, v42) )
    {
      ++start_pass_high;
      coef = v38;
      if ( start_pass_high <= v34 )
        continue;
      compress_data_high = HIDWORD(v38[1].compress_data);
LABEL_37:
      HIDWORD(coef[1].start_pass) = 0;
      start_pass_high = 0;
      if ( ++v36 >= compress_data_high )
      {
        v30 = v2->coef;
        goto LABEL_40;
      }
      goto LABEL_3;
    }
    break;
  }
  LODWORD(v38[1].compress_data) = v36;
  HIDWORD(v38[1].start_pass) = start_pass_high;
  return 0;
}


// Address: 0x21263e0 | Name: compress_first_pass
boolean __fastcall compress_first_pass(j_compress_ptr cinfo, JSAMPIMAGE input_buf)
{
  j_compress_ptr v2; // r13
  jpeg_component_info *comp_info; // r15
  __int64 v4; // rcx
  JDIMENSION start_pass; // ecx
  int v_samp_factor; // edi
  __int64 h_samp_factor; // rbp
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // r12
  __int64 v14; // rbp
  __int16 v15; // ax
  __int64 v16; // rcx
  _WORD *v17; // rdx
  __int64 v18; // r15
  __int64 v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rdx
  size_t v22; // r10
  __int64 v23; // r14
  size_t v24; // rbx
  size_t v25; // r12
  __int64 v26; // r15
  char *v27; // r13
  unsigned int v28; // ebp
  unsigned int v29; // ecx
  _WORD *v30; // r8
  __int16 v31; // dx
  __int64 v32; // rsi
  _WORD *v33; // rdi
  char *v34; // rsi
  __int64 v35; // rdi
  int v37; // [rsp+14h] [rbp-B4h]
  unsigned int v38; // [rsp+14h] [rbp-B4h]
  __int64 width_in_blocks; // [rsp+18h] [rbp-B0h]
  __int64 v40; // [rsp+18h] [rbp-B0h]
  JDIMENSION v41; // [rsp+24h] [rbp-A4h]
  __int64 v42; // [rsp+28h] [rbp-A0h]
  int v43; // [rsp+28h] [rbp-A0h]
  __int64 v44; // [rsp+30h] [rbp-98h]
  unsigned __int64 v45; // [rsp+30h] [rbp-98h]
  __int64 bytestozero; // [rsp+38h] [rbp-90h]
  size_t bytestozeroa; // [rsp+38h] [rbp-90h]
  __int64 v49; // [rsp+48h] [rbp-80h]
  void (__fastcall *v50)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD); // [rsp+50h] [rbp-78h]
  __int64 v51; // [rsp+58h] [rbp-70h]
  jpeg_c_coef_controller *coef; // [rsp+68h] [rbp-60h]
  __int64 v54; // [rsp+78h] [rbp-50h]
  jpeg_component_info *v55; // [rsp+80h] [rbp-48h]
  unsigned __int64 v56; // [rsp+90h] [rbp-38h]

  v2 = cinfo;
  if ( cinfo->num_components > 0 )
  {
    coef = cinfo->coef;
    v41 = cinfo->total_iMCU_rows - 1;
    comp_info = cinfo->comp_info;
    v4 = 0;
    while ( 1 )
    {
      v51 = v4;
      v54 = (__int64)v2->mem->access_virt_barray(
                       (j_common_ptr_0)v2,
                       *((jvirt_barray_ptr *)&coef[7].start_pass + v4),
                       comp_info->v_samp_factor * LODWORD(coef[1].start_pass),
                       comp_info->v_samp_factor,
                       1);
      start_pass = (JDIMENSION)coef[1].start_pass;
      if ( start_pass >= v41 )
      {
        v_samp_factor = comp_info->height_in_blocks % comp_info->v_samp_factor;
        if ( !v_samp_factor )
          v_samp_factor = comp_info->v_samp_factor;
      }
      else
      {
        v_samp_factor = comp_info->v_samp_factor;
      }
      h_samp_factor = comp_info->h_samp_factor;
      width_in_blocks = comp_info->width_in_blocks;
      v8 = h_samp_factor - (unsigned int)width_in_blocks % (unsigned int)h_samp_factor;
      if ( (int)((unsigned int)width_in_blocks % (unsigned int)h_samp_factor) <= 0 )
        v8 = (unsigned int)width_in_blocks % (unsigned int)h_samp_factor;
      v37 = v8;
      v55 = comp_info;
      if ( v_samp_factor > 0 )
        break;
LABEL_22:
      if ( start_pass == v41 )
      {
        v38 = width_in_blocks + v37;
        v20 = v38 / (unsigned int)h_samp_factor;
        if ( v_samp_factor < comp_info->v_samp_factor )
        {
          v21 = v_samp_factor;
          v22 = h_samp_factor & 3;
          v23 = h_samp_factor << 7;
          v24 = (unsigned int)h_samp_factor - v22;
          v25 = v22 << 7;
          v43 = h_samp_factor;
          v49 = h_samp_factor - 1;
          bytestozeroa = v22;
          v45 = (unsigned int)h_samp_factor - 1LL;
          while ( 1 )
          {
            v26 = *(_QWORD *)(v54 + 8 * v21 - 8);
            v40 = v21;
            v27 = *(char **)(v54 + 8 * v21);
            v28 = v20;
            jzero_far(v27, (unsigned __int64)v38 << 7);
            v20 = v28;
            if ( v43 <= v38 )
              break;
LABEL_37:
            v21 = v40 + 1;
            comp_info = v55;
            if ( v40 + 1 >= v55->v_samp_factor )
              goto LABEL_38;
          }
          v29 = 0;
          v30 = v27 + 384;
          while ( 2 )
          {
            if ( v43 > 0 )
            {
              v31 = *(_WORD *)(v26 + (v49 << 7));
              if ( v45 >= 3 )
              {
                v33 = v30;
                v32 = 0;
                do
                {
                  *(v33 - 192) = v31;
                  *(v33 - 128) = v31;
                  *(v33 - 64) = v31;
                  *v33 = v31;
                  v32 += 4;
                  v33 += 256;
                }
                while ( v24 != v32 );
                if ( bytestozeroa )
                  goto LABEL_34;
              }
              else
              {
                v32 = 0;
                if ( !bytestozeroa )
                  goto LABEL_36;
LABEL_34:
                v34 = &v27[128 * v32];
                v35 = 0;
                do
                {
                  *(_WORD *)&v34[v35] = v31;
                  v35 += 128;
                }
                while ( v25 != v35 );
              }
            }
LABEL_36:
            v26 += v23;
            ++v29;
            v30 = (_WORD *)((char *)v30 + v23);
            v27 += v23;
            if ( v29 >= v28 )
              goto LABEL_37;
            continue;
          }
        }
      }
LABEL_38:
      v4 = v51 + 1;
      ++comp_info;
      v2 = cinfo;
      if ( v51 + 1 >= cinfo->num_components )
        return compress_output(v2, input_buf);
    }
    v42 = comp_info->h_samp_factor;
    v9 = v51;
    v50 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v2->fdct->forward_DCT[v51];
    bytestozero = (__int64)(int)v8 << 7;
    v10 = v8 & 7;
    v56 = v8 - 1LL;
    v11 = v8 - v10;
    v44 = v10;
    v12 = v10 << 7;
    v13 = 0;
    while ( 1 )
    {
      v14 = *(_QWORD *)(v54 + 8 * v13);
      v50(v2, comp_info, input_buf[v9], v14, (unsigned int)(v13 * comp_info->DCT_v_scaled_size), 0, width_in_blocks);
      if ( v37 > 0 )
      {
        jzero_far((void *)((width_in_blocks << 7) + v14), bytestozero);
        v15 = *(_WORD *)(v14 + (width_in_blocks << 7) - 128);
        if ( v56 >= 7 )
        {
          v17 = (_WORD *)(v14 + (width_in_blocks << 7) + 896);
          v16 = 0;
          v2 = cinfo;
          do
          {
            *(v17 - 448) = v15;
            *(v17 - 384) = v15;
            *(v17 - 320) = v15;
            *(v17 - 256) = v15;
            *(v17 - 192) = v15;
            *(v17 - 128) = v15;
            *(v17 - 64) = v15;
            *v17 = v15;
            v16 += 8;
            v17 += 512;
          }
          while ( v11 != v16 );
          if ( !v44 )
            goto LABEL_20;
LABEL_18:
          v18 = (v16 << 7) + (width_in_blocks << 7) + v14;
          v19 = 0;
          do
          {
            *(_WORD *)(v18 + v19) = v15;
            v19 += 128;
          }
          while ( v12 != v19 );
          goto LABEL_20;
        }
        v16 = 0;
        v2 = cinfo;
        if ( v44 )
          goto LABEL_18;
      }
LABEL_20:
      ++v13;
      comp_info = v55;
      v9 = v51;
      if ( v13 == v_samp_factor )
      {
        start_pass = (JDIMENSION)coef[1].start_pass;
        h_samp_factor = v42;
        goto LABEL_22;
      }
    }
  }
  return compress_output(v2, input_buf);
}


// Address: 0x2126810 | Name: compress_output
boolean __fastcall compress_output(j_compress_ptr cinfo, JSAMPIMAGE input_buf)
{
  j_compress_ptr v2; // rbp
  jpeg_c_coef_controller *coef; // r14
  __int64 comps_in_scan; // rcx
  __int64 v5; // rbx
  int compress_data_high; // eax
  unsigned int start_pass_high; // edi
  unsigned int MCUs_per_row; // ecx
  __int64 compress_data_low; // r14
  __int64 v10; // rcx
  int v11; // edx
  jpeg_component_info *v12; // rax
  __int64 MCU_height; // r12
  int MCU_width; // r8d
  __int64 v15; // r10
  __int64 v16; // r11
  unsigned __int64 v17; // r15
  int v18; // esi
  __int64 v19; // r13
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdi
  JCOEF *v23; // rax
  int v24; // ebx
  __int64 v25; // r15
  __int64 v26; // rsi
  __int64 v27; // r12
  void (**v28)(j_compress_ptr, J_BUF_MODE); // r14
  unsigned __int64 v29; // r10
  __int64 v30; // r11
  int v31; // edi
  __int64 v32; // rbx
  jpeg_c_coef_controller *v33; // rax
  int v34; // edx
  unsigned int v36; // [rsp+Ch] [rbp-BCh]
  jpeg_c_coef_controller *v37; // [rsp+10h] [rbp-B8h]
  int v38; // [rsp+1Ch] [rbp-ACh]
  JBLOCKROW *v39; // [rsp+20h] [rbp-A8h]
  jpeg_compress_struct *v40; // [rsp+28h] [rbp-A0h]
  __int64 v41; // [rsp+30h] [rbp-98h]
  __int64 v42; // [rsp+38h] [rbp-90h]
  jpeg_c_coef_controller *v43; // [rsp+40h] [rbp-88h]
  unsigned __int64 v44; // [rsp+58h] [rbp-70h]
  __int64 v45; // [rsp+68h] [rbp-60h]
  _QWORD v46[11]; // [rsp+70h] [rbp-58h]

  v2 = cinfo;
  coef = cinfo->coef;
  LODWORD(comps_in_scan) = cinfo->comps_in_scan;
  if ( (int)comps_in_scan > 0 )
  {
    v5 = 0;
    do
    {
      v46[v5] = cinfo->mem->access_virt_barray(
                  cinfo,
                  *((_QWORD *)&coef[7].start_pass + cinfo->cur_comp_info[v5]->component_index),
                  (unsigned int)(cinfo->cur_comp_info[v5]->v_samp_factor * LODWORD(coef[1].start_pass)),
                  (unsigned int)cinfo->cur_comp_info[v5]->v_samp_factor,
                  0);
      ++v5;
      comps_in_scan = cinfo->comps_in_scan;
    }
    while ( v5 < comps_in_scan );
  }
  compress_data_high = HIDWORD(coef[1].compress_data);
  if ( SLODWORD(coef[1].compress_data) >= compress_data_high )
  {
LABEL_30:
    ++LODWORD(coef[1].start_pass);
    v33 = v2->coef;
    v34 = 1;
    if ( (int)comps_in_scan <= 1 )
      v34 = *(&v2->cur_comp_info[0]->v_samp_factor
            + 16 * (unsigned __int64)(LODWORD(v33[1].start_pass) >= v2->total_iMCU_rows - 1));
    HIDWORD(v33[1].compress_data) = v34;
    *(void (**)(j_compress_ptr, J_BUF_MODE))((char *)&v33[1].start_pass + 4) = 0;
    return 1;
  }
  else
  {
    v39 = (JBLOCKROW *)&coef[2];
    start_pass_high = HIDWORD(coef[1].start_pass);
    MCUs_per_row = v2->MCUs_per_row;
    v37 = coef;
    v43 = coef + 3;
    v40 = v2;
    compress_data_low = SLODWORD(coef[1].compress_data);
    while ( start_pass_high >= MCUs_per_row )
    {
LABEL_28:
      HIDWORD(v37[1].start_pass) = 0;
      ++compress_data_low;
      start_pass_high = 0;
      if ( compress_data_low >= compress_data_high )
      {
        LODWORD(comps_in_scan) = v2->comps_in_scan;
        coef = v37;
        goto LABEL_30;
      }
    }
    while ( 1 )
    {
      v36 = start_pass_high;
      v41 = v2->comps_in_scan;
      if ( v41 > 0 )
      {
        v10 = 0;
        v11 = 0;
        do
        {
          v12 = v2->cur_comp_info[v10];
          MCU_height = v12->MCU_height;
          v42 = v10;
          if ( MCU_height <= 0 )
          {
            v20 = v11;
          }
          else
          {
            MCU_width = v12->MCU_width;
            v15 = v36 * MCU_width;
            v16 = v46[v10];
            v17 = (unsigned int)(MCU_width - 1) + 1LL;
            v44 = v17 - (MCU_width & 3);
            v18 = 0;
            if ( MCU_width > 0 )
              v18 = v12->MCU_width;
            v19 = 0;
            v45 = v46[v10];
            v38 = v18;
            do
            {
              v20 = v11;
              if ( MCU_width > 0 )
              {
                v21 = v11;
                v22 = *(_QWORD *)(v16 + 8 * (compress_data_low + v19));
                v23 = (JCOEF *)(v22 + (v15 << 7));
                v24 = 0;
                if ( v17 < 4 )
                  goto LABEL_18;
                v25 = MCU_height;
                v26 = v15;
                v27 = compress_data_low;
                v28 = &v43->start_pass + v11;
                v21 = v44 + v11;
                v23 += 64 * v44;
                v29 = v22 + ((unsigned __int64)(MCU_width * v36) << 7) + 384;
                v30 = 0;
                do
                {
                  *(__m128i *)&v28[v30 - 2] = _mm_unpacklo_epi64((__m128i)(v29 - 384), (__m128i)(v29 - 256));
                  *(__m128i *)&v28[v30] = _mm_unpacklo_epi64((__m128i)(v29 - 128), (__m128i)v29);
                  v30 += 4;
                  v29 += 512LL;
                }
                while ( v44 != v30 );
                v24 = v44;
                compress_data_low = v27;
                v15 = v26;
                MCU_height = v25;
                v16 = v45;
                v17 = (unsigned int)(MCU_width - 1) + 1LL;
                v18 = v38;
                if ( (MCU_width & 3) != 0 )
                {
LABEL_18:
                  v31 = MCU_width - v24;
                  v32 = 0;
                  do
                  {
                    v39[v21 + 4 * v32] = (JBLOCKROW)v23;
                    v23 += 64;
                    ++v32;
                  }
                  while ( v31 != (_DWORD)v32 );
                }
                v20 = MCU_width + v11;
              }
              ++v19;
              v11 += v18;
            }
            while ( v19 < MCU_height );
          }
          ++v10;
          v11 = v20;
          v2 = v40;
        }
        while ( v42 + 1 < v41 );
      }
      if ( !v2->entropy->encode_mcu(v2, v39) )
        break;
      start_pass_high = v36 + 1;
      MCUs_per_row = v2->MCUs_per_row;
      if ( v36 + 1 >= MCUs_per_row )
      {
        compress_data_high = HIDWORD(v37[1].compress_data);
        goto LABEL_28;
      }
    }
    LODWORD(v37[1].compress_data) = compress_data_low;
    HIDWORD(v37[1].start_pass) = v36;
    return 0;
  }
}


