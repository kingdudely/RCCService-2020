// Address: 0x21390a0 | Name: jinit_d_main_controller
void __fastcall jinit_d_main_controller(j_decompress_ptr cinfo, boolean need_full_buffer)
{
  jpeg_d_main_controller *v2; // rax
  jpeg_error_mgr *err; // rax
  int min_DCT_v_scaled_size; // r15d
  jpeg_error_mgr *v5; // rax
  jpeg_d_main_controller *main; // rbp
  __int64 v7; // rax
  __int64 num_components; // rcx
  int *p_DCT_v_scaled_size; // rbx
  __int64 i; // r14
  jpeg_d_main_controller *v11; // r15
  int v12; // ebp
  int v13; // r12d
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // r14d
  int *v18; // rbx
  __int64 j; // r12
  int v20; // [rsp+8h] [rbp-40h]
  jpeg_d_main_controller *v21; // [rsp+10h] [rbp-38h]

  v2 = (jpeg_d_main_controller *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 136);
  cinfo->main = v2;
  v21 = v2;
  v2->start_pass = start_pass_main_0;
  if ( need_full_buffer )
  {
    err = cinfo->err;
    err->msg_code = 3;
    err->error_exit((j_common_ptr)cinfo);
  }
  min_DCT_v_scaled_size = cinfo->min_DCT_v_scaled_size;
  if ( !cinfo->upsample->need_context_rows )
  {
    v17 = cinfo->min_DCT_v_scaled_size;
    if ( cinfo->num_components <= 0 )
      return;
    goto LABEL_12;
  }
  if ( min_DCT_v_scaled_size <= 1 )
  {
    v5 = cinfo->err;
    v5->msg_code = 48;
    v5->error_exit((j_common_ptr)cinfo);
    min_DCT_v_scaled_size = cinfo->min_DCT_v_scaled_size;
  }
  main = cinfo->main;
  v7 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 16LL * cinfo->num_components);
  main[6].process_data = (void (*)(j_decompress_ptr, JSAMPARRAY, JDIMENSION *, JDIMENSION))v7;
  num_components = cinfo->num_components;
  main[7].start_pass = (void (*)(j_decompress_ptr, J_BUF_MODE))(v7 + 8 * num_components);
  if ( num_components > 0 )
  {
    v20 = min_DCT_v_scaled_size + 4;
    p_DCT_v_scaled_size = &cinfo->comp_info->DCT_v_scaled_size;
    for ( i = 0; i < num_components; ++i )
    {
      v11 = main;
      v12 = *(p_DCT_v_scaled_size - 7) * *p_DCT_v_scaled_size / cinfo->min_DCT_v_scaled_size;
      v13 = v20 * v12;
      v14 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 16LL * v20 * v12);
      v15 = v12;
      main = v11;
      v16 = v14 + 8 * v15;
      *((_QWORD *)v11[6].process_data + i) = v16;
      *((_QWORD *)v11[7].start_pass + i) = v16 + 8LL * v13;
      num_components = cinfo->num_components;
      p_DCT_v_scaled_size += 24;
    }
  }
  min_DCT_v_scaled_size = cinfo->min_DCT_v_scaled_size;
  v17 = min_DCT_v_scaled_size + 2;
  if ( (int)num_components > 0 )
  {
LABEL_12:
    v18 = &cinfo->comp_info->DCT_v_scaled_size;
    for ( j = 1; ; ++j )
    {
      *((_QWORD *)&v21->process_data + j) = cinfo->mem->alloc_sarray(
                                              cinfo,
                                              1,
                                              (unsigned int)(*(v18 - 3) * *(v18 - 1)),
                                              (unsigned int)(v17 * (*(v18 - 7) * *v18 / min_DCT_v_scaled_size)));
      if ( j >= cinfo->num_components )
        break;
      min_DCT_v_scaled_size = cinfo->min_DCT_v_scaled_size;
      v18 += 24;
    }
  }
}


// Address: 0x2139270 | Name: start_pass_main_0
void __fastcall start_pass_main_0(j_decompress_ptr cinfo, J_BUF_MODE pass_mode)
{
  jpeg_d_main_controller *main; // r15
  int min_DCT_v_scaled_size; // r8d
  jpeg_component_info *comp_info; // r11
  __int64 v5; // rbx
  jpeg_error_mgr *err; // rax
  __int64 v7; // r14
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rbp
  __int64 v11; // r13
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // r8
  __int128 v16; // xmm1
  _QWORD *v17; // r12
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r9
  unsigned int v20; // ecx
  __int64 v21; // r14
  __int64 v22; // rbp
  int v23; // r13d
  jpeg_component_info *v24; // rdi
  unsigned __int64 v25; // rax
  _QWORD *v26; // rsi
  unsigned __int64 v27; // rbp
  bool v28; // cl
  bool v29; // r11
  bool v30; // r8
  bool v31; // al
  bool v32; // si
  bool v33; // dl
  bool v34; // zf
  unsigned __int64 v35; // rax
  __int64 v36; // rsi
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  unsigned __int64 v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // rsi
  __int64 v46; // r14
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rsi
  __int64 v50; // rbp
  __int64 v51; // rdi
  __int64 v52; // rdi
  __int64 v53; // rdi
  __int64 v54; // rdi
  __int64 v55; // rdi
  unsigned __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rsi
  unsigned __int64 v59; // rdx
  __int64 v60; // rax
  __int64 v61; // rdi
  unsigned __int64 v62; // r8
  __int64 v63; // rdx
  __int64 v64; // rsi
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // r11
  __int64 v67; // rdx
  unsigned __int64 v68; // r13
  unsigned __int64 v69; // r15
  unsigned __int64 v70; // rdx
  unsigned __int64 v71; // rbp
  unsigned __int64 v72; // rsi
  bool v73; // r14
  bool v74; // al
  bool v75; // r8
  bool v76; // r15
  bool v77; // si
  bool v78; // r11
  bool v79; // si
  __int64 v80; // r11
  __int64 v81; // r15
  __int64 v82; // rsi
  __int64 v83; // r13
  unsigned __int64 v84; // rax
  __int128 v85; // xmm1
  __int128 v86; // xmm1
  __int128 v87; // xmm1
  __int128 v88; // xmm1
  __int64 v89; // rdx
  __int64 v90; // rsi
  __int64 v91; // rdi
  __int64 i; // rdx
  bool v93; // [rsp+0h] [rbp-84h]
  bool v94; // [rsp+1h] [rbp-83h]
  bool v95; // [rsp+2h] [rbp-82h]
  bool v96; // [rsp+3h] [rbp-81h]
  jpeg_d_main_controller *v97; // [rsp+4h] [rbp-80h]
  int v98; // [rsp+Ch] [rbp-78h]
  jpeg_component_info *v99; // [rsp+14h] [rbp-70h]
  int v100; // [rsp+1Ch] [rbp-68h]
  __int64 v101; // [rsp+24h] [rbp-60h]
  __int64 v102; // [rsp+2Ch] [rbp-58h]
  int v103; // [rsp+34h] [rbp-50h]
  int v104; // [rsp+38h] [rbp-4Ch]
  unsigned __int64 v105; // [rsp+3Ch] [rbp-48h]
  __int64 num_components; // [rsp+4Ch] [rbp-38h]

  main = cinfo->main;
  if ( pass_mode == JBUF_CRANK_DEST )
  {
    main->process_data = process_data_crank_post;
  }
  else if ( pass_mode )
  {
    err = cinfo->err;
    err->msg_code = 3;
    err->error_exit((j_common_ptr)cinfo);
  }
  else
  {
    if ( cinfo->upsample->need_context_rows )
    {
      main->process_data = process_data_context_main;
      num_components = cinfo->num_components;
      if ( num_components > 0 )
      {
        min_DCT_v_scaled_size = cinfo->min_DCT_v_scaled_size;
        comp_info = cinfo->comp_info;
        v104 = min_DCT_v_scaled_size + 2;
        v103 = min_DCT_v_scaled_size - 2;
        v5 = 0;
        v100 = min_DCT_v_scaled_size;
        v97 = main;
        do
        {
          v8 = comp_info->v_samp_factor * comp_info->DCT_v_scaled_size / min_DCT_v_scaled_size;
          v17 = (_QWORD *)*((_QWORD *)main[6].process_data + v5);
          v18 = *((_QWORD *)main[7].start_pass + v5);
          v19 = *((_QWORD *)&main[1].start_pass + v5);
          v20 = v104 * v8;
          if ( v104 * v8 <= 0 )
            goto LABEL_38;
          v21 = v20;
          if ( v20 > 3 )
          {
            v23 = comp_info->v_samp_factor * comp_info->DCT_v_scaled_size / min_DCT_v_scaled_size;
            v24 = comp_info;
            v25 = v18 + 8LL * v20;
            v26 = &v17[v20];
            v27 = v19 + 8LL * v20;
            v28 = v18 < (unsigned __int64)v26;
            v29 = (unsigned __int64)v17 < v25;
            v30 = v19 < v25;
            v31 = (unsigned __int64)v17 < v27;
            v32 = v19 < (unsigned __int64)v26;
            if ( v29 && v28 )
            {
              v22 = 0;
              min_DCT_v_scaled_size = v100;
              comp_info = v24;
LABEL_31:
              v8 = v23;
              goto LABEL_32;
            }
            v33 = v30 && v18 < v27;
            min_DCT_v_scaled_size = v100;
            comp_info = v24;
            if ( v33 )
            {
              v22 = 0;
              goto LABEL_31;
            }
            v22 = 0;
            v34 = !v32 || !v31;
            v8 = v23;
            if ( v34 )
            {
              v22 = (unsigned int)v21 & 0xFFFFFFFC;
              if ( v22 != 4 )
              {
                v35 = (((unsigned __int8)((unsigned __int64)(v22 - 4) >> 2) + 1) & 1)
                    - (((unsigned __int64)(v22 - 4) >> 2)
                     + 1);
                v36 = 0;
                do
                {
                  v37 = *(_OWORD *)(v19 + 8 * v36);
                  v38 = *(_OWORD *)(v19 + 8 * v36 + 16);
                  *(_OWORD *)(v18 + 8 * v36) = v37;
                  *(_OWORD *)(v18 + 8 * v36 + 16) = v38;
                  *(_OWORD *)&v17[v36] = v37;
                  *(_OWORD *)&v17[v36 + 2] = v38;
                  v39 = *(_OWORD *)(v19 + 8 * v36 + 32);
                  v40 = *(_OWORD *)(v19 + 8 * v36 + 48);
                  *(_OWORD *)(v18 + 8 * v36 + 32) = v39;
                  *(_OWORD *)(v18 + 8 * v36 + 48) = v40;
                  *(_OWORD *)&v17[v36 + 4] = v39;
                  *(_OWORD *)&v17[v36 + 6] = v40;
                  v36 += 8;
                  v35 += 2LL;
                }
                while ( v35 );
                if ( (((unsigned __int8)((unsigned __int64)(v22 - 4) >> 2) + 1) & 1) != 0 )
                {
LABEL_25:
                  v41 = *(_OWORD *)(v19 + 8 * v36);
                  v42 = *(_OWORD *)(v19 + 8 * v36 + 16);
                  *(_OWORD *)(v18 + 8 * v36) = v41;
                  *(_OWORD *)(v18 + 8 * v36 + 16) = v42;
                  *(_OWORD *)&v17[v36] = v41;
                  *(_OWORD *)&v17[v36 + 2] = v42;
                }
                v8 = v23;
                min_DCT_v_scaled_size = v100;
                if ( v22 == v21 )
                  goto LABEL_38;
                goto LABEL_32;
              }
              v36 = 0;
              goto LABEL_25;
            }
          }
          else
          {
            v22 = 0;
          }
LABEL_32:
          v43 = v21 + ~v22;
          if ( (v21 & 3) != 0 )
          {
            v44 = -(v21 & 3);
            do
            {
              v45 = *(_QWORD *)(v19 + 8 * v22);
              *(_QWORD *)(v18 + 8 * v22) = v45;
              v17[v22++] = v45;
              ++v44;
            }
            while ( v44 );
          }
          if ( v43 >= 3 )
          {
            v46 = v21 - v22;
            v47 = (__int64)&v17[v22 + 3];
            v48 = v18 + 8 * v22 + 24;
            v49 = v19 + 8 * v22 + 24;
            v50 = 0;
            do
            {
              v51 = *(_QWORD *)(v49 + 8 * v50 - 24);
              *(_QWORD *)(v48 + 8 * v50 - 24) = v51;
              *(_QWORD *)(v47 + 8 * v50 - 24) = v51;
              v52 = *(_QWORD *)(v49 + 8 * v50 - 16);
              *(_QWORD *)(v48 + 8 * v50 - 16) = v52;
              *(_QWORD *)(v47 + 8 * v50 - 16) = v52;
              v53 = *(_QWORD *)(v49 + 8 * v50 - 8);
              *(_QWORD *)(v48 + 8 * v50 - 8) = v53;
              *(_QWORD *)(v47 + 8 * v50 - 8) = v53;
              v54 = *(_QWORD *)(v49 + 8 * v50);
              *(_QWORD *)(v48 + 8 * v50) = v54;
              *(_QWORD *)(v47 + 8 * v50) = v54;
              v50 += 4;
            }
            while ( v46 != v50 );
          }
LABEL_38:
          if ( v8 <= 0 )
            goto LABEL_63;
          v11 = v103 * v8;
          v10 = min_DCT_v_scaled_size * v8;
          v55 = 2 * v8;
          v56 = 1;
          if ( v55 > 0 )
            v56 = 2 * v8;
          if ( v56 > 3 )
          {
            v105 = v56;
            v98 = v8;
            v99 = comp_info;
            v62 = v18 + 8 * v11;
            v63 = 1;
            if ( v55 > 0 )
              v63 = 2 * v8;
            v64 = v63 + v11;
            v65 = v18 + 8 * (v63 + v11);
            v66 = v18 + 8 * v10;
            v67 = v10 + v63;
            v68 = v18 + 8 * v67;
            v102 = v10;
            v69 = v19 + 8 * v10;
            v70 = v19 + 8 * v67;
            v101 = v103 * v8;
            v71 = v19 + 8 * v101;
            v72 = v19 + 8 * v64;
            v96 = v62 < v68;
            v95 = v66 < v65;
            v73 = v62 < v70;
            v94 = v69 < v65;
            v74 = v62 < v72;
            v93 = v71 < v65;
            v75 = v66 < v70;
            v76 = v69 < v68;
            v77 = v66 < v72;
            v78 = v71 < v68;
            if ( v95 && v96 )
            {
              v7 = 0;
              main = v97;
              min_DCT_v_scaled_size = v100;
              comp_info = v99;
              v8 = v98;
              v10 = v102;
              v11 = v101;
            }
            else
            {
              v10 = v102;
              v11 = v101;
              if ( v94 && v73 || v93 && v74 || v76 && v75 )
              {
                v7 = 0;
                main = v97;
                comp_info = v99;
                v8 = v98;
                min_DCT_v_scaled_size = v100;
              }
              else
              {
                v7 = 0;
                v79 = v78 && v77;
                main = v97;
                comp_info = v99;
                v8 = v98;
                min_DCT_v_scaled_size = v100;
                if ( !v79 )
                {
                  v7 = v105 & 0x7FFFFFFFFFFFFFFCLL;
                  if ( (v105 & 0x7FFFFFFFFFFFFFFCLL) == 4 )
                  {
                    v9 = 0;
                  }
                  else
                  {
                    v80 = v18 + 8 * v102 + 48;
                    v81 = v19 + 8 * v102 + 48;
                    v82 = v19 + 8 * v101 + 48;
                    v83 = v18 + 8 * v101 + 48;
                    v84 = (((unsigned __int8)(((v105 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                        - ((((v105 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2)
                         + 1);
                    v9 = 0;
                    do
                    {
                      v85 = *(_OWORD *)(v81 + 8 * v9 - 32);
                      *(_OWORD *)(v18 + 8 * v101 + 8 * v9) = *(_OWORD *)(v19 + 8 * v102 + 8 * v9);
                      *(_OWORD *)(v83 + 8 * v9 - 32) = v85;
                      v86 = *(_OWORD *)(v82 + 8 * v9 - 32);
                      *(_OWORD *)(v18 + 8 * v102 + 8 * v9) = *(_OWORD *)(v19 + 8 * v101 + 8 * v9);
                      *(_OWORD *)(v80 + 8 * v9 - 32) = v86;
                      v87 = *(_OWORD *)(v81 + 8 * v9);
                      *(_OWORD *)(v83 + 8 * v9 - 16) = *(_OWORD *)(v81 + 8 * v9 - 16);
                      *(_OWORD *)(v83 + 8 * v9) = v87;
                      v88 = *(_OWORD *)(v82 + 8 * v9);
                      *(_OWORD *)(v80 + 8 * v9 - 16) = *(_OWORD *)(v82 + 8 * v9 - 16);
                      *(_OWORD *)(v80 + 8 * v9) = v88;
                      v9 += 8;
                      v84 += 2LL;
                    }
                    while ( v84 );
                  }
                  main = v97;
                  comp_info = v99;
                  v10 = v102;
                  v11 = v101;
                  if ( (((unsigned __int8)(((v105 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  {
                    v12 = v9 + v102;
                    v13 = *(_OWORD *)(v19 + 8 * (v9 + v102));
                    v14 = *(_OWORD *)(v19 + 8 * (v9 + v102) + 16);
                    v15 = v101 + v9;
                    *(_OWORD *)(v18 + 8 * v15) = v13;
                    *(_OWORD *)(v18 + 8 * v15 + 16) = v14;
                    v16 = *(_OWORD *)(v19 + 8 * v15 + 16);
                    *(_OWORD *)(v18 + 8 * v12) = *(_OWORD *)(v19 + 8 * v15);
                    *(_OWORD *)(v18 + 8 * v12 + 16) = v16;
                  }
                  v8 = v98;
                  min_DCT_v_scaled_size = v100;
                  if ( v105 == v7 )
                    goto LABEL_44;
                }
              }
            }
          }
          else
          {
            v7 = 0;
          }
          do
          {
            *(_QWORD *)(v18 + 8 * v11 + 8 * v7) = *(_QWORD *)(v19 + 8 * v10 + 8 * v7);
            *(_QWORD *)(v18 + 8 * v10 + 8 * v7) = *(_QWORD *)(v19 + 8 * v11 + 8 * v7);
            ++v7;
          }
          while ( v7 < v55 );
LABEL_44:
          v57 = v8;
          v58 = (unsigned int)v8;
          v59 = (unsigned int)v8 - 1LL;
          v60 = v8 & 3;
          if ( v59 >= 3 )
          {
            v89 = (__int64)&v17[-v57 + 3];
            v90 = v58 - v60;
            v61 = 0;
            do
            {
              v17[v61 - v57] = *v17;
              *(_QWORD *)(v89 + 8 * v61 - 16) = *v17;
              *(_QWORD *)(v89 + 8 * v61 - 8) = *v17;
              *(_QWORD *)(v89 + 8 * v61) = *v17;
              v61 += 4;
            }
            while ( v90 != v61 );
            if ( !v60 )
              goto LABEL_63;
LABEL_61:
            v91 = v61 - v57;
            for ( i = 0; i != v60; ++i )
              v17[v91 + i] = *v17;
            goto LABEL_63;
          }
          v61 = 0;
          if ( v60 )
            goto LABEL_61;
LABEL_63:
          ++v5;
          ++comp_info;
        }
        while ( v5 != num_components );
      }
      main[7].process_data = 0;
      HIDWORD(main[8].start_pass) = 0;
    }
    else
    {
      main->process_data = process_data_simple_main_0;
    }
    LOBYTE(main[6].start_pass) = 0;
    HIDWORD(main[6].start_pass) = 0;
  }
}


// Address: 0x2139910 | Name: process_data_context_main
void __fastcall process_data_context_main(
        j_decompress_ptr cinfo,
        JSAMPARRAY output_buf,
        JDIMENSION *out_row_ctr,
        JDIMENSION out_rows_avail)
{
  jpeg_d_main_controller *main; // rbx
  int process_data_high; // eax
  JDIMENSION *v10; // r15
  int min_DCT_v_scaled_size; // r9d
  __int64 num_components; // r8
  jpeg_d_main_controller *v13; // r10
  jpeg_component_info *comp_info; // rbx
  __int64 process_data_low; // r11
  __int64 i; // r15
  int v17; // ecx
  int v18; // esi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rdi
  JDIMENSION *v25; // rdx
  int v26; // r8d
  jpeg_component_info *v27; // rbx
  __int64 v28; // rsi
  int v29; // eax
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // r15
  __int64 v33; // rbp
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // r9
  __int64 v37; // r11
  __int64 v38; // r13
  __int64 v39; // r15
  __int64 v40; // rcx
  bool v41; // zf
  __int64 v42; // rbp
  __int64 v43; // rbp
  jpeg_d_main_controller *v44; // [rsp+8h] [rbp-70h]
  jpeg_d_main_controller *v45; // [rsp+8h] [rbp-70h]
  JDIMENSION *v46; // [rsp+10h] [rbp-68h]
  __int64 v47; // [rsp+10h] [rbp-68h]
  __int64 v48; // [rsp+18h] [rbp-60h]
  int v49; // [rsp+20h] [rbp-58h]
  int v50; // [rsp+24h] [rbp-54h]
  jpeg_d_main_controller *v51; // [rsp+28h] [rbp-50h]
  int v52; // [rsp+30h] [rbp-48h]
  __int64 v53; // [rsp+38h] [rbp-40h]
  __int64 v54; // [rsp+40h] [rbp-38h]

  main = cinfo->main;
  if ( !LOBYTE(main[6].start_pass) )
  {
    if ( !cinfo->coef->decompress_data(
            cinfo,
            (JSAMPIMAGE)*((_QWORD *)&main[6].process_data + SLODWORD(main[7].process_data))) )
      return;
    LOBYTE(main[6].start_pass) = 1;
    ++HIDWORD(main[8].start_pass);
  }
  process_data_high = HIDWORD(main[7].process_data);
  if ( process_data_high == 2 )
  {
    v10 = (JDIMENSION *)&main[6].start_pass + 1;
    cinfo->post->post_process_data(
      cinfo,
      (JSAMPIMAGE)*((_QWORD *)&main[6].process_data + SLODWORD(main[7].process_data)),
      (JDIMENSION *)((char *)&main[6].start_pass + 4),
      (JDIMENSION)main[8].start_pass,
      output_buf,
      out_row_ctr,
      out_rows_avail);
    if ( HIDWORD(main[6].start_pass) < LODWORD(main[8].start_pass) )
      return;
    HIDWORD(main[7].process_data) = 0;
    if ( *out_row_ctr >= out_rows_avail )
      return;
    goto LABEL_8;
  }
  if ( process_data_high != 1 )
  {
    if ( process_data_high )
      return;
    v10 = (JDIMENSION *)&main[6].start_pass + 1;
LABEL_8:
    v46 = v10;
    HIDWORD(main[6].start_pass) = 0;
    min_DCT_v_scaled_size = cinfo->min_DCT_v_scaled_size;
    LODWORD(main[8].start_pass) = min_DCT_v_scaled_size - 1;
    v44 = main;
    if ( HIDWORD(main[8].start_pass) == cinfo->total_iMCU_rows )
    {
      num_components = cinfo->num_components;
      if ( num_components > 0 )
      {
        v13 = cinfo->main;
        comp_info = cinfo->comp_info;
        process_data_low = SLODWORD(v13[7].process_data);
        for ( i = 0; i != num_components; ++i )
        {
          v17 = comp_info->v_samp_factor * comp_info->DCT_v_scaled_size;
          v18 = v17 / min_DCT_v_scaled_size;
          if ( comp_info->downsampled_height % v17 )
            v17 = comp_info->downsampled_height % v17;
          if ( i )
          {
            if ( v18 > 0 )
              goto LABEL_17;
          }
          else
          {
            LODWORD(v13[8].start_pass) = (v17 - 1) / v18 + 1;
            if ( v18 > 0 )
            {
LABEL_17:
              v19 = *(_QWORD *)(*((_QWORD *)&v13[6].process_data + process_data_low) + 8 * i);
              v20 = v17 - 1;
              v21 = v17;
              v22 = 2 * v18;
              v23 = v19 + 8 * v21;
              v24 = 0;
              do
                *(_QWORD *)(v23 + 8 * v24++) = *(_QWORD *)(v19 + 8 * v20);
              while ( v24 < v22 );
            }
          }
          ++comp_info;
        }
      }
    }
    main = v44;
    HIDWORD(v44[7].process_data) = 1;
    v25 = v46;
    goto LABEL_25;
  }
  v25 = (JDIMENSION *)&main[6].start_pass + 1;
LABEL_25:
  cinfo->post->post_process_data(
    cinfo,
    (JSAMPIMAGE)*((_QWORD *)&main[6].process_data + SLODWORD(main[7].process_data)),
    v25,
    (JDIMENSION)main[8].start_pass,
    output_buf,
    out_row_ctr,
    out_rows_avail);
  if ( HIDWORD(main[6].start_pass) >= LODWORD(main[8].start_pass) )
  {
    if ( HIDWORD(main[8].start_pass) == 1 )
    {
      v26 = cinfo->min_DCT_v_scaled_size;
      v48 = cinfo->num_components;
      if ( v48 > 0 )
      {
        v45 = main;
        v51 = cinfo->main;
        v27 = cinfo->comp_info;
        v50 = v26 + 1;
        v49 = v26 + 2;
        v28 = 0;
        v52 = cinfo->min_DCT_v_scaled_size;
        do
        {
          v29 = v27->v_samp_factor * v27->DCT_v_scaled_size / v26;
          if ( v29 > 0 )
          {
            v30 = *((_QWORD *)v51[6].process_data + v28);
            v31 = *((_QWORD *)v51[7].start_pass + v28);
            v32 = v49 * v29;
            v33 = v50 * v29;
            v34 = v29 & 1;
            v47 = v32;
            v54 = v33;
            v53 = v29;
            if ( v29 == 1 )
            {
              v35 = 0;
            }
            else
            {
              v36 = v31 + 8 - 8LL * v29;
              v37 = v30 + 8 - 8LL * v29;
              v38 = v31 + 8 * v32 + 8;
              v39 = v30 + 8 * v32 + 8;
              v40 = (unsigned int)v29 - v34;
              v35 = 0;
              do
              {
                *(_QWORD *)(v37 + 8 * v35 - 8) = *(_QWORD *)(v30 + 8 * v33 + 8 * v35);
                *(_QWORD *)(v36 + 8 * v35 - 8) = *(_QWORD *)(v31 + 8 * v33 + 8 * v35);
                *(_QWORD *)(v39 + 8 * v35 - 8) = *(_QWORD *)(v30 + 8 * v35);
                *(_QWORD *)(v38 + 8 * v35 - 8) = *(_QWORD *)(v31 + 8 * v35);
                *(_QWORD *)(v37 + 8 * v35) = *(_QWORD *)(v30 + 8 * v33 + 8 + 8 * v35);
                *(_QWORD *)(v36 + 8 * v35) = *(_QWORD *)(v31 + 8 * v33 + 8 + 8 * v35);
                *(_QWORD *)(v39 + 8 * v35) = *(_QWORD *)(v30 + 8 * v35 + 8);
                *(_QWORD *)(v38 + 8 * v35) = *(_QWORD *)(v31 + 8 * v35 + 8);
                v35 += 2;
              }
              while ( v40 != v35 );
            }
            v41 = v34 == 0;
            v26 = v52;
            if ( !v41 )
            {
              v42 = v35 - v53;
              *(_QWORD *)(v30 + 8 * v42) = *(_QWORD *)(v30 + 8 * (v35 + v54));
              *(_QWORD *)(v31 + 8 * v42) = *(_QWORD *)(v31 + 8 * (v35 + v54));
              v43 = v35 + v47;
              *(_QWORD *)(v30 + 8 * v43) = *(_QWORD *)(v30 + 8 * v35);
              *(_QWORD *)(v31 + 8 * v43) = *(_QWORD *)(v31 + 8 * v35);
            }
          }
          ++v28;
          ++v27;
        }
        while ( v28 != v48 );
        main = v45;
      }
    }
    else
    {
      v26 = cinfo->min_DCT_v_scaled_size;
    }
    LOBYTE(main[7].process_data) ^= 1u;
    LOBYTE(main[6].start_pass) = 0;
    HIDWORD(main[6].start_pass) = v26 + 1;
    LODWORD(main[8].start_pass) = v26 + 2;
    HIDWORD(main[7].process_data) = 2;
  }
}


// Address: 0x2139d20 | Name: process_data_simple_main_0
void __fastcall process_data_simple_main_0(
        j_decompress_ptr cinfo,
        JSAMPARRAY output_buf,
        JDIMENSION *out_row_ctr,
        JDIMENSION out_rows_avail)
{
  __int64 v4; // rax
  JDIMENSION *v6; // rax
  jpeg_d_main_controller *main; // r14
  JSAMPARRAY *v8; // r13
  JDIMENSION min_DCT_v_scaled_size; // ebp
  __int64 v11; // [rsp+0h] [rbp-38h]

  HIDWORD(v11) = HIDWORD(v4);
  v6 = out_row_ctr;
  main = cinfo->main;
  if ( LOBYTE(main[6].start_pass) )
  {
    v8 = (JSAMPARRAY *)&main[1];
  }
  else
  {
    v8 = (JSAMPARRAY *)&main[1];
    if ( !cinfo->coef->decompress_data(cinfo, (JSAMPIMAGE)&main[1]) )
      return;
    LOBYTE(main[6].start_pass) = 1;
    v6 = out_row_ctr;
  }
  min_DCT_v_scaled_size = cinfo->min_DCT_v_scaled_size;
  LODWORD(v11) = out_rows_avail;
  cinfo->post->post_process_data(
    cinfo,
    v8,
    (JDIMENSION *)((char *)&main[6].start_pass + 4),
    min_DCT_v_scaled_size,
    output_buf,
    v6,
    v11);
  if ( HIDWORD(main[6].start_pass) >= min_DCT_v_scaled_size )
  {
    LOBYTE(main[6].start_pass) = 0;
    HIDWORD(main[6].start_pass) = 0;
  }
}


// Address: 0x2139dc0 | Name: process_data_crank_post
void __fastcall process_data_crank_post(
        j_decompress_ptr cinfo,
        JSAMPARRAY output_buf,
        JDIMENSION *out_row_ctr,
        JDIMENSION out_rows_avail)
{
  __int64 v4; // rax

  cinfo->post->post_process_data(cinfo, 0, 0, 0, output_buf, out_row_ctr, __PAIR64__(HIDWORD(v4), out_rows_avail));
}


