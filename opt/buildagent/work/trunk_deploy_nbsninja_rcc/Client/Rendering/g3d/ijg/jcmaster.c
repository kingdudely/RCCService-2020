// Address: 0x212d110 | Name: jpeg_calc_jpeg_dimensions
void __fastcall jpeg_calc_jpeg_dimensions(j_compress_ptr cinfo)
{
  unsigned int scale_num; // ecx
  unsigned int scale_denom; // edi
  unsigned int v4; // eax
  unsigned int v5; // edx
  unsigned int v6; // esi
  __int64 v7; // rdi
  JDIMENSION v8; // eax
  int v9; // ecx
  JDIMENSION image_height; // eax
  JDIMENSION v11; // eax
  __int64 image_width; // r14
  __int64 v13; // r14
  JDIMENSION v14; // eax
  __int64 v15; // r14
  __int64 v16; // r14
  JDIMENSION v17; // r14d
  JDIMENSION v18; // r14d
  JDIMENSION v19; // r14d
  JDIMENSION v20; // r14d

  scale_num = cinfo->scale_num;
  scale_denom = cinfo->scale_denom;
  v4 = 8 * scale_denom;
  if ( scale_num >= 8 * scale_denom )
  {
    image_height = cinfo->image_height;
    cinfo->jpeg_width = 8 * cinfo->image_width;
    v8 = 8 * image_height;
    v9 = 1;
  }
  else
  {
    v5 = 4 * scale_denom;
    if ( scale_num >= 4 * scale_denom )
    {
      v11 = cinfo->image_height;
      cinfo->jpeg_width = 4 * cinfo->image_width;
      v8 = 4 * v11;
      v9 = 2;
    }
    else
    {
      v6 = 3 * scale_num;
      if ( 3 * scale_num >= v4 )
      {
        image_width = cinfo->image_width;
        cinfo->jpeg_width = jdiv_round_up(2 * image_width, 3) + 2 * image_width;
        v13 = cinfo->image_height;
        v8 = jdiv_round_up(2 * v13, 3) + 2 * v13;
        v9 = 3;
      }
      else if ( scale_num >= 2 * scale_denom )
      {
        v14 = cinfo->image_height;
        cinfo->jpeg_width = 2 * cinfo->image_width;
        v8 = 2 * v14;
        v9 = 4;
      }
      else if ( 5 * scale_num >= v4 )
      {
        v15 = cinfo->image_width;
        cinfo->jpeg_width = v15 + jdiv_round_up(3 * v15, 5);
        v16 = cinfo->image_height;
        v8 = v16 + jdiv_round_up(3 * v16, 5);
        v9 = 5;
      }
      else if ( v6 >= v5 )
      {
        v17 = cinfo->image_width;
        cinfo->jpeg_width = v17 + jdiv_round_up(v17, 3);
        v18 = cinfo->image_height;
        v8 = v18 + jdiv_round_up(v18, 3);
        v9 = 6;
      }
      else if ( 7 * scale_num >= v4 )
      {
        v19 = cinfo->image_width;
        cinfo->jpeg_width = v19 + jdiv_round_up(v19, 7);
        v20 = cinfo->image_height;
        v8 = v20 + jdiv_round_up(v20, 7);
        v9 = 7;
      }
      else if ( scale_num >= scale_denom )
      {
        v8 = cinfo->image_height;
        cinfo->jpeg_width = cinfo->image_width;
        v9 = 8;
      }
      else if ( 9 * scale_num >= v4 )
      {
        cinfo->jpeg_width = jdiv_round_up(8LL * cinfo->image_width, 9);
        v8 = jdiv_round_up(8LL * cinfo->image_height, 9);
        v9 = 9;
      }
      else if ( 5 * scale_num >= v5 )
      {
        cinfo->jpeg_width = jdiv_round_up(4LL * cinfo->image_width, 5);
        v8 = jdiv_round_up(4LL * cinfo->image_height, 5);
        v9 = 10;
      }
      else if ( 11 * scale_num >= v4 )
      {
        cinfo->jpeg_width = jdiv_round_up(8LL * cinfo->image_width, 11);
        v8 = jdiv_round_up(8LL * cinfo->image_height, 11);
        v9 = 11;
      }
      else if ( v6 >= 2 * scale_denom )
      {
        cinfo->jpeg_width = jdiv_round_up(2LL * cinfo->image_width, 3);
        v8 = jdiv_round_up(2LL * cinfo->image_height, 3);
        v9 = 12;
      }
      else if ( 13 * scale_num >= v4 )
      {
        cinfo->jpeg_width = jdiv_round_up(8LL * cinfo->image_width, 13);
        v8 = jdiv_round_up(8LL * cinfo->image_height, 13);
        v9 = 13;
      }
      else if ( 7 * scale_num >= v5 )
      {
        cinfo->jpeg_width = jdiv_round_up(4LL * cinfo->image_width, 7);
        v8 = jdiv_round_up(4LL * cinfo->image_height, 7);
        v9 = 14;
      }
      else
      {
        v7 = cinfo->image_width;
        if ( 15 * scale_num >= v4 )
        {
          cinfo->jpeg_width = jdiv_round_up(8 * v7, 15);
          v8 = jdiv_round_up(8LL * cinfo->image_height, 15);
          v9 = 15;
        }
        else
        {
          cinfo->jpeg_width = jdiv_round_up(v7, 2);
          v8 = jdiv_round_up(cinfo->image_height, 2);
          v9 = 16;
        }
      }
    }
  }
  cinfo->jpeg_height = v8;
  cinfo->min_DCT_h_scaled_size = v9;
  cinfo->min_DCT_v_scaled_size = v9;
}


// Address: 0x212d490 | Name: jinit_c_master_control
void __fastcall jinit_c_master_control(j_compress_ptr cinfo, boolean transcode_only)
{
  j_compress_ptr v2; // r15
  __int64 v3; // r12
  JDIMENSION jpeg_height; // eax
  jpeg_error_mgr *err; // rax
  jpeg_error_mgr *v6; // rax
  int data_precision; // eax
  jpeg_error_mgr *v8; // rcx
  int num_components; // eax
  jpeg_error_mgr *v10; // rcx
  int *p_v_samp_factor; // rbp
  int v12; // r14d
  int max_v_samp_factor; // ecx
  __int64 v14; // rsi
  int v15; // edx
  int v16; // edi
  jpeg_error_mgr *v17; // rax
  int v18; // ebx
  bool v19; // cc
  __int64 v20; // r14
  jpeg_component_info *comp_info; // rbp
  int v22; // r12d
  int v23; // esi
  int v24; // edi
  int v25; // esi
  int v26; // ecx
  int min_DCT_h_scaled_size; // ebx
  int v28; // r10d
  int h_samp_factor; // r9d
  int min_DCT_v_scaled_size; // r11d
  int v_samp_factor; // r9d
  int v32; // edi
  const jpeg_scan_info *scan_info; // r13
  __int64 v34; // r12
  _BYTE *v35; // rdi
  char progressive_mode; // bp
  int v37; // esi
  size_t v38; // rdx
  char v39; // bl
  __int64 comps_in_scan; // r14
  jpeg_error_mgr *v41; // rax
  __int64 v42; // rbx
  int v43; // ebp
  jpeg_error_mgr *v44; // rax
  jpeg_error_mgr *v45; // rax
  __int64 Se; // r12
  unsigned int Al; // r14d
  jpeg_error_mgr *v48; // rax
  jpeg_error_mgr *v49; // rax
  __int64 v50; // rbx
  __int64 v51; // rbp
  jpeg_error_mgr *v52; // rax
  jpeg_error_mgr *v53; // rax
  __int64 i; // rbp
  jpeg_error_mgr *v55; // rax
  __int64 v56; // r15
  _DWORD *v57; // rbx
  __int64 v58; // r15
  int v59; // eax
  jpeg_error_mgr *v60; // rax
  int *v61; // rbx
  __int64 v62; // rbp
  jpeg_error_mgr *v63; // rax
  boolean optimize_coding; // al
  __int64 v65; // rbx
  jpeg_error_mgr *v66; // rax
  int v67; // [rsp+8h] [rbp-A90h]
  __int64 Ss; // [rsp+10h] [rbp-A88h]
  j_compress_ptr v69; // [rsp+18h] [rbp-A80h]
  unsigned int Ah; // [rsp+20h] [rbp-A78h]
  __int64 v71; // [rsp+28h] [rbp-A70h]
  __int64 v73; // [rsp+40h] [rbp-A58h]
  _DWORD s[641]; // [rsp+50h] [rbp-A48h] BYREF
  _BYTE v75[10]; // [rsp+A56h] [rbp-42h] BYREF
  unsigned __int64 v76; // [rsp+A60h] [rbp-38h]

  v2 = cinfo;
  v76 = __readfsqword(0x28u);
  v3 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 48);
  cinfo->master = (jpeg_comp_master *)v3;
  *(__m128i *)v3 = _mm_unpacklo_epi64(
                     (__m128i)(unsigned __int64)prepare_for_pass,
                     (__m128i)(unsigned __int64)pass_startup);
  *(_QWORD *)(v3 + 16) = finish_pass_master;
  *(_BYTE *)(v3 + 25) = 0;
  jpeg_calc_jpeg_dimensions(cinfo);
  jpeg_height = cinfo->jpeg_height;
  if ( jpeg_height && cinfo->jpeg_width && cinfo->num_components > 0 && cinfo->input_components > 0 )
  {
    if ( jpeg_height <= 0xFFDC )
    {
LABEL_8:
      if ( cinfo->jpeg_width < 0xFFDD )
        goto LABEL_10;
    }
  }
  else
  {
    err = cinfo->err;
    err->msg_code = 33;
    err->error_exit((j_common_ptr)cinfo);
    if ( cinfo->jpeg_height <= 0xFFDC )
      goto LABEL_8;
  }
  *(_QWORD *)&cinfo->err->msg_code = 0xFFDC0000002ALL;
  cinfo->err->error_exit((j_common_ptr)cinfo);
LABEL_10:
  if ( ((unsigned __int64)cinfo->image_width * cinfo->input_components) >> 32 )
  {
    v6 = cinfo->err;
    v6->msg_code = 72;
    v6->error_exit((j_common_ptr)cinfo);
  }
  data_precision = cinfo->data_precision;
  if ( data_precision != 8 )
  {
    v8 = cinfo->err;
    v8->msg_code = 16;
    v8->msg_parm.i[0] = data_precision;
    cinfo->err->error_exit((j_common_ptr)cinfo);
  }
  num_components = cinfo->num_components;
  if ( num_components >= 11 )
  {
    v10 = cinfo->err;
    v10->msg_code = 27;
    v10->msg_parm.i[0] = num_components;
    cinfo->err->msg_parm.i[1] = 10;
    cinfo->err->error_exit((j_common_ptr)cinfo);
    num_components = cinfo->num_components;
  }
  *(_QWORD *)&cinfo->max_h_samp_factor = 0x100000001LL;
  if ( num_components <= 0 )
  {
    max_v_samp_factor = 1;
  }
  else
  {
    p_v_samp_factor = &cinfo->comp_info->v_samp_factor;
    v12 = 0;
    max_v_samp_factor = 1;
    v14 = 1;
    do
    {
      v15 = *(p_v_samp_factor - 1);
      if ( (unsigned int)(v15 - 1) > 3 || (v16 = *p_v_samp_factor, (unsigned int)(*p_v_samp_factor - 1) >= 4) )
      {
        v17 = v2->err;
        v17->msg_code = 19;
        ((void (__fastcall *)(j_compress_ptr, __int64))v17->error_exit)(v2, v14);
        num_components = v2->num_components;
        LODWORD(v14) = v2->max_h_samp_factor;
        v15 = *(p_v_samp_factor - 1);
        v16 = *p_v_samp_factor;
        max_v_samp_factor = v2->max_v_samp_factor;
      }
      v18 = max_v_samp_factor;
      if ( (int)v14 >= v15 )
        v15 = v14;
      v2->max_h_samp_factor = v15;
      v19 = max_v_samp_factor < v16;
      max_v_samp_factor = v16;
      if ( !v19 )
        max_v_samp_factor = v18;
      v2->max_v_samp_factor = max_v_samp_factor;
      ++v12;
      p_v_samp_factor += 24;
      v14 = (unsigned int)v15;
    }
    while ( v12 < num_components );
    if ( num_components > 0 )
    {
      v20 = v3;
      comp_info = v2->comp_info;
      v22 = 0;
      do
      {
        comp_info->component_index = v22;
        min_DCT_h_scaled_size = v2->min_DCT_h_scaled_size;
        v28 = 4 * (v2->do_fancy_downsampling != 0) + 4;
        if ( min_DCT_h_scaled_size > v28
          || (h_samp_factor = comp_info->h_samp_factor, v2->max_h_samp_factor % (2 * h_samp_factor)) )
        {
          v24 = v2->min_DCT_h_scaled_size;
        }
        else
        {
          v23 = 2;
          do
          {
            v24 = min_DCT_h_scaled_size * v23;
            if ( min_DCT_h_scaled_size * v23 > v28 )
              break;
            v23 *= 2;
          }
          while ( !(v2->max_h_samp_factor % (h_samp_factor * v23)) );
        }
        comp_info->DCT_h_scaled_size = v24;
        min_DCT_v_scaled_size = v2->min_DCT_v_scaled_size;
        if ( min_DCT_v_scaled_size > v28
          || (v_samp_factor = comp_info->v_samp_factor, v2->max_v_samp_factor % (2 * v_samp_factor)) )
        {
          v26 = v2->min_DCT_v_scaled_size;
        }
        else
        {
          v25 = 2;
          do
          {
            v26 = min_DCT_v_scaled_size * v25;
            if ( min_DCT_v_scaled_size * v25 > v28 )
              break;
            v25 *= 2;
          }
          while ( !(v2->max_v_samp_factor % (v_samp_factor * v25)) );
        }
        comp_info->DCT_v_scaled_size = v26;
        if ( v24 <= 2 * v26 )
        {
          v32 = 2 * v24;
          if ( v26 > v32 )
            comp_info->DCT_v_scaled_size = v32;
        }
        else
        {
          comp_info->DCT_h_scaled_size = 2 * v26;
        }
        comp_info->width_in_blocks = jdiv_round_up(
                                       v2->jpeg_width * (__int64)comp_info->h_samp_factor,
                                       8LL * v2->max_h_samp_factor);
        comp_info->height_in_blocks = jdiv_round_up(
                                        v2->jpeg_height * (__int64)comp_info->v_samp_factor,
                                        8LL * v2->max_v_samp_factor);
        comp_info->downsampled_width = jdiv_round_up(
                                         v2->jpeg_width
                                       * comp_info->h_samp_factor
                                       * (__int64)comp_info->DCT_h_scaled_size,
                                         8LL * v2->max_h_samp_factor);
        comp_info->downsampled_height = jdiv_round_up(
                                          v2->jpeg_height
                                        * comp_info->v_samp_factor
                                        * (__int64)comp_info->DCT_v_scaled_size,
                                          8LL * v2->max_v_samp_factor);
        comp_info->component_needed = 1;
        ++v22;
        ++comp_info;
      }
      while ( v22 < v2->num_components );
      max_v_samp_factor = v2->max_v_samp_factor;
      v3 = v20;
    }
  }
  v2->total_iMCU_rows = jdiv_round_up(v2->jpeg_height, 8 * max_v_samp_factor);
  scan_info = v2->scan_info;
  if ( !scan_info )
  {
    v2->progressive_mode = 0;
    v2->num_scans = 1;
    if ( transcode_only )
      goto LABEL_129;
    goto LABEL_120;
  }
  if ( v2->num_scans <= 0 )
  {
    *(_QWORD *)&v2->err->msg_code = 20;
    v2->err->error_exit((j_common_ptr)v2);
    scan_info = v2->scan_info;
  }
  v73 = v3;
  if ( scan_info->Ss || scan_info->Se != 63 )
  {
    v2->progressive_mode = 1;
    v34 = (unsigned int)v2->num_components;
    progressive_mode = 1;
    if ( (int)v34 <= 0 )
      goto LABEL_59;
    v38 = v34 << 8;
    v35 = s;
    v37 = 255;
LABEL_58:
    memset(v35, v37, v38);
LABEL_59:
    if ( v2->num_scans <= 0 )
      goto LABEL_112;
    goto LABEL_60;
  }
  v2->progressive_mode = 0;
  LODWORD(v34) = v2->num_components;
  if ( (int)v34 > 0 )
  {
    v35 = v75;
    progressive_mode = 0;
    v37 = 0;
    v38 = (unsigned int)v2->num_components;
    goto LABEL_58;
  }
  progressive_mode = 0;
  if ( v2->num_scans > 0 )
  {
LABEL_60:
    v67 = 1;
    v69 = v2;
    while ( 1 )
    {
      comps_in_scan = (unsigned int)scan_info->comps_in_scan;
      v71 = comps_in_scan;
      if ( (unsigned int)(comps_in_scan - 1) >= 4
        && (v41 = v2->err,
            v41->msg_code = 27,
            v41->msg_parm.i[0] = comps_in_scan,
            v2->err->msg_parm.i[1] = 4,
            v2->err->error_exit((j_common_ptr)v2),
            (int)comps_in_scan <= 0) )
      {
        v39 = 0;
      }
      else
      {
        v42 = 0;
        do
        {
          v43 = scan_info->component_index[v42];
          if ( v43 < 0 || v43 >= v2->num_components )
          {
            v44 = v2->err;
            v44->msg_code = 20;
            v44->msg_parm.i[0] = v67;
            v2->err->error_exit((j_common_ptr)v2);
          }
          if ( v42 && v43 <= *(&scan_info->comps_in_scan + v42) )
          {
            v45 = v2->err;
            v45->msg_code = 20;
            v45->msg_parm.i[0] = v67;
            v2->err->error_exit((j_common_ptr)v2);
          }
          ++v42;
        }
        while ( comps_in_scan != v42 );
        v39 = 1;
      }
      Se = scan_info->Se;
      Ah = scan_info->Ah;
      Al = scan_info->Al;
      Ss = scan_info->Ss;
      if ( !v2->progressive_mode )
      {
        if ( (_DWORD)Se != 63 || Al | (unsigned int)Ss | Ah )
        {
          v49 = v2->err;
          v49->msg_code = 18;
          v49->msg_parm.i[0] = v67;
          v2->err->error_exit((j_common_ptr)v2);
        }
        if ( v39 )
        {
          v50 = 0;
          do
          {
            v51 = scan_info->component_index[v50];
            if ( v75[v51] )
            {
              v52 = v69->err;
              v52->msg_code = 20;
              v52->msg_parm.i[0] = v67;
              v69->err->error_exit((j_common_ptr)v69);
            }
            v75[v51] = 1;
            ++v50;
          }
          while ( v71 != v50 );
        }
        goto LABEL_110;
      }
      if ( scan_info->Ss > 0x3Fu || Al > 0xA || Ah > 0xA || (int)Se < (int)Ss || (int)Se >= 64 )
      {
        v48 = v2->err;
        v48->msg_code = 18;
        v48->msg_parm.i[0] = v67;
        v2->err->error_exit((j_common_ptr)v2);
        if ( (_DWORD)Ss )
          goto LABEL_92;
      }
      else if ( (_DWORD)Ss )
      {
LABEL_92:
        if ( (_DWORD)v71 == 1 )
          goto LABEL_94;
LABEL_93:
        v53 = v2->err;
        v53->msg_code = 18;
        v53->msg_parm.i[0] = v67;
        v2->err->error_exit((j_common_ptr)v2);
        goto LABEL_94;
      }
      if ( (_DWORD)Se )
        goto LABEL_93;
LABEL_94:
      if ( v39 )
      {
        for ( i = 0; i != v71; ++i )
        {
          v56 = scan_info->component_index[i];
          if ( (_DWORD)Ss && (int)s[64 * v56] < 0 )
          {
            v55 = v69->err;
            v55->msg_code = 18;
            v55->msg_parm.i[0] = v67;
            v69->err->error_exit((j_common_ptr)v69);
            if ( (int)Ss <= (int)Se )
              goto LABEL_101;
          }
          else if ( (int)Ss <= (int)Se )
          {
LABEL_101:
            v57 = &s[64 * v56];
            v58 = Ss - 1;
            while ( 1 )
            {
              v59 = v57[v58 + 1];
              if ( v59 >= 0 )
                break;
              if ( Ah )
                goto LABEL_107;
LABEL_108:
              v57[++v58] = Al;
              if ( v58 >= Se )
                goto LABEL_109;
            }
            if ( Al == Ah - 1 && Ah == v59 )
              goto LABEL_108;
LABEL_107:
            v60 = v69->err;
            v60->msg_code = 18;
            v60->msg_parm.i[0] = v67;
            v69->err->error_exit((j_common_ptr)v69);
            goto LABEL_108;
          }
LABEL_109:
          ;
        }
      }
LABEL_110:
      ++scan_info;
      v2 = v69;
      v19 = v67++ < v69->num_scans;
      if ( !v19 )
      {
        progressive_mode = v69->progressive_mode;
        LODWORD(v34) = v69->num_components;
        break;
      }
    }
  }
LABEL_112:
  if ( progressive_mode )
  {
    if ( (int)v34 > 0 )
    {
      v61 = s;
      v62 = 0;
      do
      {
        if ( *v61 < 0 )
        {
          v63 = v2->err;
          v63->msg_code = 46;
          v63->error_exit((j_common_ptr)v2);
          LODWORD(v34) = v2->num_components;
        }
        ++v62;
        v61 += 64;
      }
      while ( v62 < (int)v34 );
    }
  }
  else if ( (int)v34 > 0 )
  {
    v65 = 0;
    do
    {
      if ( !v75[v65] )
      {
        v66 = v2->err;
        v66->msg_code = 46;
        v66->error_exit((j_common_ptr)v2);
        LODWORD(v34) = v2->num_components;
      }
      ++v65;
    }
    while ( v65 < (int)v34 );
  }
  v3 = v73;
  if ( !v2->progressive_mode || v2->arith_code )
  {
    if ( transcode_only )
      goto LABEL_129;
LABEL_120:
    *(_DWORD *)(v3 + 32) = 0;
    optimize_coding = v2->optimize_coding;
    goto LABEL_132;
  }
  v2->optimize_coding = 1;
  if ( !transcode_only )
    goto LABEL_120;
LABEL_129:
  optimize_coding = v2->optimize_coding;
  if ( optimize_coding )
  {
    *(_DWORD *)(v3 + 32) = 1;
  }
  else
  {
    *(_DWORD *)(v3 + 32) = 2;
    optimize_coding = 0;
  }
LABEL_132:
  *(_DWORD *)(v3 + 44) = 0;
  *(_DWORD *)(v3 + 36) = 0;
  *(_DWORD *)(v3 + 40) = v2->num_scans << (optimize_coding != 0);
}


// Address: 0x212dda0 | Name: prepare_for_pass
void __fastcall prepare_for_pass(j_compress_ptr cinfo)
{
  jpeg_comp_master *master; // r14
  int v2; // eax
  jpeg_error_mgr *err; // rax
  int prepare_for_pass_high; // eax
  int pass_startup; // ecx
  jpeg_progress_mgr *progress; // rdx

  master = cinfo->master;
  v2 = (int)master[1].prepare_for_pass;
  if ( v2 == 2 )
    goto LABEL_13;
  if ( v2 == 1 )
  {
    select_scan_parameters(cinfo);
    per_scan_setup(cinfo);
    if ( cinfo->Ss || !cinfo->Ah )
    {
      cinfo->entropy->start_pass(cinfo, 1);
      cinfo->coef->start_pass(cinfo, JBUF_CRANK_DEST);
      goto LABEL_18;
    }
    LODWORD(master[1].prepare_for_pass) = 2;
    ++HIDWORD(master[1].prepare_for_pass);
LABEL_13:
    if ( !cinfo->optimize_coding )
    {
      select_scan_parameters(cinfo);
      per_scan_setup(cinfo);
    }
    cinfo->entropy->start_pass(cinfo, 0);
    cinfo->coef->start_pass(cinfo, JBUF_CRANK_DEST);
    if ( !HIDWORD(master[1].pass_startup) )
      cinfo->marker->write_frame_header(cinfo);
    cinfo->marker->write_scan_header(cinfo);
    goto LABEL_18;
  }
  if ( v2 )
  {
    err = cinfo->err;
    err->msg_code = 49;
    err->error_exit((j_common_ptr)cinfo);
    goto LABEL_19;
  }
  select_scan_parameters(cinfo);
  per_scan_setup(cinfo);
  if ( !cinfo->raw_data_in )
  {
    cinfo->cconvert->start_pass(cinfo);
    cinfo->downsample->start_pass(cinfo);
    cinfo->prep->start_pass(cinfo, JBUF_PASS_THRU);
  }
  cinfo->fdct->start_pass(cinfo);
  cinfo->entropy->start_pass(cinfo, cinfo->optimize_coding);
  cinfo->coef->start_pass(cinfo, 3 * (SLODWORD(master[1].pass_startup) > 1));
  cinfo->main->start_pass(cinfo, JBUF_PASS_THRU);
  if ( !cinfo->optimize_coding )
  {
    master->call_pass_startup = 1;
    goto LABEL_19;
  }
LABEL_18:
  master->call_pass_startup = 0;
LABEL_19:
  prepare_for_pass_high = HIDWORD(master[1].prepare_for_pass);
  pass_startup = (int)master[1].pass_startup;
  master->is_last_pass = prepare_for_pass_high == pass_startup - 1;
  progress = cinfo->progress;
  if ( progress )
  {
    progress->completed_passes = prepare_for_pass_high;
    progress->total_passes = pass_startup;
  }
}


// Address: 0x212df60 | Name: pass_startup
void __fastcall pass_startup(j_compress_ptr cinfo)
{
  cinfo->master->call_pass_startup = 0;
  ((void (*)(void))cinfo->marker->write_frame_header)();
  cinfo->marker->write_scan_header(cinfo);
}


// Address: 0x212df90 | Name: finish_pass_master
void __fastcall finish_pass_master(j_compress_ptr cinfo)
{
  jpeg_comp_master *master; // r14
  int prepare_for_pass; // eax

  master = cinfo->master;
  cinfo->entropy->finish_pass(cinfo);
  prepare_for_pass = (int)master[1].prepare_for_pass;
  switch ( prepare_for_pass )
  {
    case 2:
      if ( cinfo->optimize_coding )
        LODWORD(master[1].prepare_for_pass) = 1;
LABEL_8:
      ++HIDWORD(master[1].pass_startup);
      break;
    case 1:
      LODWORD(master[1].prepare_for_pass) = 2;
      break;
    case 0:
      LODWORD(master[1].prepare_for_pass) = 2;
      if ( !cinfo->optimize_coding )
        goto LABEL_8;
      break;
  }
  ++HIDWORD(master[1].prepare_for_pass);
}


// Address: 0x212e000 | Name: select_scan_parameters
void __fastcall select_scan_parameters(j_compress_ptr cinfo)
{
  const jpeg_scan_info *scan_info; // r10
  __int64 pass_startup_high; // rax
  __int64 v4; // r8
  __int64 comps_in_scan; // rdx
  jpeg_component_info *v6; // r11
  __int64 v7; // rdi
  int num_components; // edx
  jpeg_error_mgr *err; // rax
  jpeg_component_info *comp_info; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 p_Ah; // rax
  unsigned __int64 v14; // rsi
  __int64 v15; // rcx
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm2
  __m128i v19; // xmm3
  __m128i v20; // xmm2
  __m128i v21; // xmm3
  __m128i v22; // xmm2
  __m128i v23; // xmm3
  __m128i v24; // xmm2
  __m128i v25; // xmm3
  const jpeg_scan_info *v26; // rax
  __m128i v27; // xmm1
  __m128i v28; // xmm0
  __m128i v29; // xmm1
  __m128i v30; // xmm0
  __m128i v31; // xmm2
  __m128i v32; // xmm4
  int Al; // eax
  unsigned __int64 v34; // rdi
  __m128i v35; // xmm3
  __int64 v36; // rsi
  __m128i si128; // xmm1
  __m128i v38; // xmm2
  __m128i v39; // xmm8
  __m128i v40; // xmm4
  __m128i v41; // xmm5
  __m128i v42; // xmm6
  __m128i v43; // xmm0
  __m128i v44; // xmm0
  __m128i v45; // xmm0
  __m128i v46; // xmm1
  jpeg_component_info *v47; // rax
  jpeg_component_info **v48; // rsi
  __int64 v49; // rcx
  __int64 v50; // rdx

  scan_info = cinfo->scan_info;
  if ( !scan_info )
  {
    num_components = cinfo->num_components;
    if ( num_components >= 5 )
    {
      err = cinfo->err;
      err->msg_code = 27;
      err->msg_parm.i[0] = num_components;
      cinfo->err->msg_parm.i[1] = 4;
      cinfo->err->error_exit((j_common_ptr)cinfo);
      num_components = cinfo->num_components;
    }
    cinfo->comps_in_scan = num_components;
    if ( num_components <= 0 )
      goto LABEL_26;
    comp_info = cinfo->comp_info;
    v11 = (unsigned int)num_components;
    if ( (unsigned int)num_components < 4 )
    {
      v12 = 0;
      goto LABEL_24;
    }
    v12 = num_components & 0xFFFFFFFC;
    if ( v12 == 4 )
    {
      v35 = _mm_slli_si128((__m128i)1uLL, 8);
      v36 = 0;
    }
    else
    {
      v34 = (((unsigned __int8)((unsigned __int64)(v12 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v12 - 4) >> 2) + 1);
      v35 = _mm_slli_si128((__m128i)1uLL, 8);
      v36 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E7060);
      v38 = _mm_shuffle_epi32((__m128i)(unsigned __int64)comp_info, 68);
      v39 = _mm_load_si128((const __m128i *)&xmmword_3EAA00);
      v40 = _mm_load_si128((const __m128i *)&xmmword_3E9B00);
      v41 = _mm_load_si128((const __m128i *)&xmmword_3E8750);
      v42 = _mm_load_si128((const __m128i *)&xmmword_3EAE40);
      do
      {
        v43 = _mm_add_epi64(
                _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v35, 0x20u), si128), 0x20u),
                _mm_add_epi64(_mm_mul_epu32(v35, si128), v38));
        *(__m128i *)&cinfo->cur_comp_info[v36] = v43;
        *(__m128i *)&cinfo->cur_comp_info[v36 + 2] = _mm_add_epi64(v43, v39);
        *(__m128i *)&cinfo->cur_comp_info[v36 + 4] = _mm_add_epi64(v43, v40);
        *(__m128i *)&cinfo->MCU_membership[2 * v36 + 1] = _mm_add_epi64(v43, v41);
        v36 += 8;
        v35 = _mm_add_epi64(v35, v42);
        v34 += 2LL;
      }
      while ( v34 );
      if ( (((unsigned __int8)((unsigned __int64)(v12 - 4) >> 2) + 1) & 1) == 0 )
      {
LABEL_23:
        if ( v12 == v11 )
        {
LABEL_26:
          *(_QWORD *)&cinfo->Ss = 0x3F00000000LL;
          cinfo->Ah = 0;
          Al = 0;
          goto LABEL_27;
        }
LABEL_24:
        v47 = &comp_info[v12];
        v48 = &cinfo->cur_comp_info[v12];
        v49 = v11 - v12;
        v50 = 0;
        do
          v48[v50++] = v47++;
        while ( v49 != v50 );
        goto LABEL_26;
      }
    }
    v44 = _mm_load_si128((const __m128i *)&xmmword_3E7060);
    v45 = _mm_add_epi64(
            _mm_add_epi64(_mm_shuffle_epi32((__m128i)(unsigned __int64)comp_info, 68), _mm_mul_epu32(v35, v44)),
            _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v35, 0x20u), v44), 0x20u));
    v46 = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_3EAA00), v45);
    *(__m128i *)&cinfo->cur_comp_info[v36] = v45;
    *(__m128i *)&cinfo->cur_comp_info[v36 + 2] = v46;
    goto LABEL_23;
  }
  pass_startup_high = SHIDWORD(cinfo->master[1].pass_startup);
  v4 = pass_startup_high;
  comps_in_scan = (unsigned int)scan_info[pass_startup_high].comps_in_scan;
  cinfo->comps_in_scan = comps_in_scan;
  if ( (int)comps_in_scan <= 0 )
    goto LABEL_17;
  v6 = cinfo->comp_info;
  if ( (unsigned int)comps_in_scan < 4 )
  {
    v7 = 0;
    goto LABEL_16;
  }
  v7 = (unsigned int)comps_in_scan & 0xFFFFFFFC;
  if ( v7 == 4 )
  {
    v15 = 0;
LABEL_14:
    v26 = &scan_info[v4];
    v27 = _mm_loadl_epi64((const __m128i *)&v26->component_index[v15]);
    v28 = _mm_loadl_epi64((const __m128i *)&v26->component_index[v15 + 2]);
    v29 = _mm_unpacklo_epi32(v27, _mm_srai_epi32(v27, 0x1Fu));
    v30 = _mm_unpacklo_epi32(v28, _mm_srai_epi32(v28, 0x1Fu));
    v31 = _mm_load_si128((const __m128i *)&xmmword_3E7060);
    v32 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v6, 68);
    *(__m128i *)&cinfo->cur_comp_info[v15] = _mm_add_epi64(
                                               _mm_add_epi64(_mm_mul_epu32(v29, v31), v32),
                                               _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v29, 0x20u), v31), 0x20u));
    *(__m128i *)&cinfo->cur_comp_info[v15 + 2] = _mm_add_epi64(
                                                   _mm_add_epi64(_mm_mul_epu32(v30, v31), v32),
                                                   _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v30, 0x20u), v31), 0x20u));
    goto LABEL_15;
  }
  p_Ah = (__int64)&scan_info[pass_startup_high].Ah;
  v14 = (((unsigned __int8)((unsigned __int64)(v7 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v7 - 4) >> 2) + 1);
  v15 = 0;
  v16 = _mm_load_si128((const __m128i *)&xmmword_3E7060);
  v17 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v6, 68);
  do
  {
    v18 = _mm_loadl_epi64((const __m128i *)(p_Ah + 4 * v15 - 24));
    v19 = _mm_loadl_epi64((const __m128i *)(p_Ah + 4 * v15 - 16));
    v20 = _mm_unpacklo_epi32(v18, _mm_srai_epi32(v18, 0x1Fu));
    v21 = _mm_unpacklo_epi32(v19, _mm_srai_epi32(v19, 0x1Fu));
    *(__m128i *)&cinfo->cur_comp_info[v15] = _mm_add_epi64(
                                               _mm_add_epi64(_mm_mul_epu32(v20, v16), v17),
                                               _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v20, 0x20u), v16), 0x20u));
    *(__m128i *)&cinfo->cur_comp_info[v15 + 2] = _mm_add_epi64(
                                                   _mm_add_epi64(_mm_mul_epu32(v21, v16), v17),
                                                   _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v21, 0x20u), v16), 0x20u));
    v22 = _mm_loadl_epi64((const __m128i *)(p_Ah + 4 * v15 - 8));
    v23 = _mm_loadl_epi64((const __m128i *)(p_Ah + 4 * v15));
    v24 = _mm_unpacklo_epi32(v22, _mm_srai_epi32(v22, 0x1Fu));
    v25 = _mm_unpacklo_epi32(v23, _mm_srai_epi32(v23, 0x1Fu));
    *(__m128i *)&cinfo->cur_comp_info[v15 + 4] = _mm_add_epi64(
                                                   _mm_add_epi64(_mm_mul_epu32(v24, v16), v17),
                                                   _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v24, 0x20u), v16), 0x20u));
    *(__m128i *)&cinfo->MCU_membership[2 * v15 + 1] = _mm_add_epi64(
                                                        _mm_add_epi64(_mm_mul_epu32(v25, v16), v17),
                                                        _mm_slli_epi64(
                                                          _mm_mul_epu32(_mm_srli_epi64(v25, 0x20u), v16),
                                                          0x20u));
    v15 += 8;
    v14 += 2LL;
  }
  while ( v14 );
  if ( (((unsigned __int8)((unsigned __int64)(v7 - 4) >> 2) + 1) & 1) != 0 )
    goto LABEL_14;
LABEL_15:
  while ( comps_in_scan != v7 )
  {
LABEL_16:
    cinfo->cur_comp_info[v7] = &v6[scan_info[v4].component_index[v7]];
    ++v7;
  }
LABEL_17:
  cinfo->Ss = scan_info[v4].Ss;
  cinfo->Se = scan_info[v4].Se;
  cinfo->Ah = scan_info[v4].Ah;
  Al = scan_info[v4].Al;
LABEL_27:
  cinfo->Al = Al;
}


// Address: 0x212e490 | Name: per_scan_setup
void __fastcall per_scan_setup(j_compress_ptr cinfo)
{
  int comps_in_scan; // eax
  jpeg_component_info *v3; // rcx
  JDIMENSION height_in_blocks; // eax
  unsigned int v_samp_factor; // esi
  int v6; // edx
  jpeg_error_mgr *err; // rcx
  int v8; // r8d
  __int64 v9; // r14
  jpeg_component_info *v10; // rsi
  unsigned int h_samp_factor; // edi
  unsigned int v12; // ecx
  int v13; // ebp
  int v14; // edx
  int v15; // edx
  jpeg_error_mgr *v16; // rax
  int v17; // ebp
  __int64 blocks_in_MCU; // rax
  __int64 restart_in_rows; // rax
  __int64 v20; // rcx
  unsigned int v21; // eax

  comps_in_scan = cinfo->comps_in_scan;
  if ( comps_in_scan == 1 )
  {
    v3 = cinfo->cur_comp_info[0];
    cinfo->MCUs_per_row = v3->width_in_blocks;
    height_in_blocks = v3->height_in_blocks;
    cinfo->MCU_rows_in_scan = height_in_blocks;
    *(_QWORD *)&v3->MCU_width = 0x100000001LL;
    v3->MCU_blocks = 1;
    v_samp_factor = v3->v_samp_factor;
    v3->MCU_sample_width = v3->DCT_h_scaled_size;
    v3->last_col_width = 1;
    v6 = height_in_blocks % v_samp_factor;
    if ( !(height_in_blocks % v_samp_factor) )
      v6 = v_samp_factor;
    v3->last_row_height = v6;
    *(_QWORD *)&cinfo->blocks_in_MCU = 1;
  }
  else
  {
    if ( (unsigned int)(comps_in_scan - 1) >= 4 )
    {
      err = cinfo->err;
      err->msg_code = 27;
      err->msg_parm.i[0] = comps_in_scan;
      cinfo->err->msg_parm.i[1] = 4;
      cinfo->err->error_exit((j_common_ptr)cinfo);
    }
    cinfo->MCUs_per_row = jdiv_round_up(cinfo->jpeg_width, 8LL * cinfo->max_h_samp_factor);
    cinfo->MCU_rows_in_scan = jdiv_round_up(cinfo->jpeg_height, 8LL * cinfo->max_v_samp_factor);
    cinfo->blocks_in_MCU = 0;
    if ( cinfo->comps_in_scan > 0 )
    {
      v8 = 0;
      v9 = 0;
      while ( 1 )
      {
        v10 = cinfo->cur_comp_info[v9];
        h_samp_factor = v10->h_samp_factor;
        v12 = v10->v_samp_factor;
        v10->MCU_width = h_samp_factor;
        v10->MCU_height = v12;
        v13 = h_samp_factor * v12;
        v10->MCU_blocks = h_samp_factor * v12;
        v10->MCU_sample_width = h_samp_factor * v10->DCT_h_scaled_size;
        v14 = v10->width_in_blocks % h_samp_factor;
        if ( !v14 )
          v14 = h_samp_factor;
        v10->last_col_width = v14;
        v15 = v10->height_in_blocks % v12;
        if ( !v15 )
          v15 = v12;
        v10->last_row_height = v15;
        if ( v13 + v8 >= 11 )
        {
          v16 = cinfo->err;
          v16->msg_code = 14;
          v16->error_exit((j_common_ptr)cinfo);
        }
        if ( v13 > 0 )
        {
          v17 = v13 + 1;
          do
          {
            blocks_in_MCU = cinfo->blocks_in_MCU;
            cinfo->blocks_in_MCU = blocks_in_MCU + 1;
            cinfo->MCU_membership[blocks_in_MCU] = v9;
            --v17;
          }
          while ( v17 > 1 );
        }
        if ( ++v9 >= cinfo->comps_in_scan )
          break;
        v8 = cinfo->blocks_in_MCU;
      }
    }
  }
  restart_in_rows = cinfo->restart_in_rows;
  if ( restart_in_rows > 0 )
  {
    v20 = restart_in_rows * cinfo->MCUs_per_row;
    v21 = 0xFFFF;
    if ( v20 < 0xFFFF )
      v21 = v20;
    cinfo->restart_interval = v21;
  }
}


