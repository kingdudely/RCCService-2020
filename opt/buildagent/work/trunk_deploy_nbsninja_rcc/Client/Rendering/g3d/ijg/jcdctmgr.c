// Address: 0x2127390 | Name: jinit_forward_dct
void __fastcall jinit_forward_dct(j_compress_ptr cinfo)
{
  __int64 v1; // rax

  v1 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 312);
  cinfo->fdct = (jpeg_forward_dct *)v1;
  *(_QWORD *)v1 = start_pass_fdctmgr;
  *(_OWORD *)(v1 + 184) = 0;
  *(_OWORD *)(v1 + 168) = 0;
  *(_OWORD *)(v1 + 296) = 0;
  *(_OWORD *)(v1 + 280) = 0;
}


// Address: 0x21273e0 | Name: start_pass_fdctmgr
void __fastcall start_pass_fdctmgr(j_compress_ptr cinfo)
{
  unsigned __int64 v1; // rsi
  jpeg_forward_dct *fdct; // r8
  jpeg_component_info *comp_info; // r15
  __int64 v4; // rdx
  jpeg_error_mgr *err; // rcx
  jpeg_error_mgr *v6; // rax
  int v7; // eax
  j_compress_ptr v8; // rcx
  int DCT_h_scaled_size; // eax
  void (__fastcall *v10)(DCTELEM *, JSAMPARRAY, JDIMENSION); // rax
  J_DCT_METHOD dct_method; // eax
  unsigned __int64 quant_tbl_no; // r13
  JQUANT_TBL *v13; // r14
  int v14; // ebp
  jpeg_error_mgr *v15; // rax
  __m128i *v16; // rax
  __int64 v17; // rax
  unsigned __int64 i; // rcx
  __m128d v19; // xmm0
  __m128d v20; // xmm1
  __m128d v21; // xmm2
  __m128d v22; // xmm3
  __m128d v23; // xmm2
  __m128d v24; // xmm3
  __m128d v25; // xmm1
  __m128d v26; // xmm2
  __m128d v27; // xmm3
  __m128d v28; // xmm0
  void (*v29)(j_compress_ptr, jpeg_component_info *, JSAMPARRAY, JBLOCKROW, JDIMENSION, JDIMENSION, JDIMENSION); // rax
  __int64 v30; // rax
  __int64 j; // rcx
  jpeg_forward_dct *v32; // [rsp+10h] [rbp-48h]
  int v33; // [rsp+1Ch] [rbp-3Ch]
  __int64 v34; // [rsp+20h] [rbp-38h]

  if ( cinfo->num_components > 0 )
  {
    fdct = cinfo->fdct;
    comp_info = cinfo->comp_info;
    v4 = 0;
    v33 = 0;
    v32 = fdct;
    do
    {
      DCT_h_scaled_size = comp_info->DCT_h_scaled_size;
      v8 = (j_compress_ptr)(unsigned int)(comp_info->DCT_v_scaled_size + (DCT_h_scaled_size << 8));
      v34 = v4;
      if ( (int)v8 > 1805 )
      {
        if ( (int)v8 > 3077 )
        {
          if ( (int)v8 > 3597 )
          {
            if ( (int)v8 > 4103 )
            {
              if ( (_DWORD)v8 == 4104 )
              {
                v10 = jpeg_fdct_16x8;
              }
              else
              {
                if ( (_DWORD)v8 != 4112 )
                {
LABEL_3:
                  err = cinfo->err;
                  err->msg_code = 7;
                  err->msg_parm.i[0] = DCT_h_scaled_size;
                  cinfo->err->msg_parm.i[1] = comp_info->DCT_v_scaled_size;
                  v6 = cinfo->err;
LABEL_7:
                  ((void (*)(void))v6->error_exit)();
                  fdct = v32;
                  v7 = v33;
                  goto LABEL_91;
                }
                v10 = jpeg_fdct_16x16;
              }
            }
            else if ( (_DWORD)v8 == 3598 )
            {
              v10 = jpeg_fdct_14x14;
            }
            else
            {
              if ( (_DWORD)v8 != 3855 )
                goto LABEL_3;
              v10 = jpeg_fdct_15x15;
            }
          }
          else if ( (int)v8 > 3340 )
          {
            if ( (_DWORD)v8 == 3341 )
            {
              v10 = jpeg_fdct_13x13;
            }
            else
            {
              if ( (_DWORD)v8 != 3591 )
                goto LABEL_3;
              v10 = jpeg_fdct_14x7;
            }
          }
          else if ( (_DWORD)v8 == 3078 )
          {
            v10 = jpeg_fdct_12x6;
          }
          else
          {
            if ( (_DWORD)v8 != 3084 )
              goto LABEL_3;
            v10 = jpeg_fdct_12x12;
          }
        }
        else if ( (int)v8 > 2312 )
        {
          if ( (int)v8 > 2569 )
          {
            if ( (_DWORD)v8 == 2570 )
            {
              v10 = jpeg_fdct_10x10;
            }
            else
            {
              if ( (_DWORD)v8 != 2827 )
                goto LABEL_3;
              v10 = jpeg_fdct_11x11;
            }
          }
          else if ( (_DWORD)v8 == 2313 )
          {
            v10 = jpeg_fdct_9x9;
          }
          else
          {
            if ( (_DWORD)v8 != 2565 )
              goto LABEL_3;
            v10 = jpeg_fdct_10x5;
          }
        }
        else if ( (int)v8 > 2055 )
        {
          if ( (_DWORD)v8 == 2056 )
          {
            dct_method = cinfo->dct_method;
            if ( dct_method == JDCT_FLOAT )
            {
              fdct[2].forward_DCT[v4 + 2] = (forward_DCT_ptr)jpeg_fdct_float;
              v7 = 2;
              goto LABEL_91;
            }
            if ( dct_method == JDCT_IFAST )
            {
              *((_QWORD *)&fdct[1].start_pass + v4) = jpeg_fdct_ifast;
              v7 = 1;
              goto LABEL_91;
            }
            if ( dct_method )
            {
              v6 = cinfo->err;
              cinfo->err->msg_code = 49;
              goto LABEL_7;
            }
            v10 = jpeg_fdct_islow;
          }
          else
          {
            if ( (_DWORD)v8 != 2064 )
              goto LABEL_3;
            v10 = jpeg_fdct_8x16;
          }
        }
        else if ( (_DWORD)v8 == 1806 )
        {
          v10 = jpeg_fdct_7x14;
        }
        else
        {
          if ( (_DWORD)v8 != 2052 )
            goto LABEL_3;
          v10 = jpeg_fdct_8x4;
        }
      }
      else if ( (int)v8 > 1027 )
      {
        if ( (int)v8 > 1538 )
        {
          if ( (int)v8 > 1547 )
          {
            if ( (_DWORD)v8 == 1548 )
            {
              v10 = jpeg_fdct_6x12;
            }
            else
            {
              if ( (_DWORD)v8 != 1799 )
                goto LABEL_3;
              v10 = jpeg_fdct_7x7;
            }
          }
          else if ( (_DWORD)v8 == 1539 )
          {
            v10 = jpeg_fdct_6x3;
          }
          else
          {
            if ( (_DWORD)v8 != 1542 )
              goto LABEL_3;
            v10 = jpeg_fdct_6x6;
          }
        }
        else if ( (int)v8 > 1284 )
        {
          if ( (_DWORD)v8 == 1285 )
          {
            v10 = jpeg_fdct_5x5;
          }
          else
          {
            if ( (_DWORD)v8 != 1290 )
              goto LABEL_3;
            v10 = jpeg_fdct_5x10;
          }
        }
        else if ( (_DWORD)v8 == 1028 )
        {
          v10 = jpeg_fdct_4x4;
        }
        else
        {
          if ( (_DWORD)v8 != 1032 )
            goto LABEL_3;
          v10 = jpeg_fdct_4x8;
        }
      }
      else if ( (int)v8 > 515 )
      {
        if ( (int)v8 > 773 )
        {
          if ( (_DWORD)v8 == 774 )
          {
            v10 = jpeg_fdct_3x6;
          }
          else
          {
            if ( (_DWORD)v8 != 1026 )
              goto LABEL_3;
            v10 = jpeg_fdct_4x2;
          }
        }
        else if ( (_DWORD)v8 == 516 )
        {
          v10 = jpeg_fdct_2x4;
        }
        else
        {
          if ( (_DWORD)v8 != 771 )
            goto LABEL_3;
          v10 = jpeg_fdct_3x3;
        }
      }
      else if ( (int)v8 > 512 )
      {
        if ( (_DWORD)v8 == 513 )
        {
          v10 = jpeg_fdct_2x1;
        }
        else
        {
          if ( (_DWORD)v8 != 514 )
            goto LABEL_3;
          v10 = jpeg_fdct_2x2;
        }
      }
      else if ( (_DWORD)v8 == 257 )
      {
        v10 = jpeg_fdct_1x1;
      }
      else
      {
        if ( (_DWORD)v8 != 258 )
          goto LABEL_3;
        v10 = jpeg_fdct_1x2;
      }
      *((_QWORD *)&fdct[1].start_pass + v4) = v10;
      v7 = 0;
LABEL_91:
      quant_tbl_no = comp_info->quant_tbl_no;
      if ( quant_tbl_no > 3 || (v8 = cinfo, (v13 = cinfo->quant_tbl_ptrs[quant_tbl_no]) == 0) )
      {
        v14 = v7;
        v15 = cinfo->err;
        v15->msg_code = 54;
        v15->msg_parm.i[0] = quant_tbl_no;
        ((void (__fastcall *)(j_compress_ptr, unsigned __int64, __int64, j_compress_ptr, jpeg_forward_dct *))cinfo->err->error_exit)(
          cinfo,
          v1,
          v4,
          v8,
          fdct);
        v7 = v14;
        fdct = v32;
        v13 = cinfo->quant_tbl_ptrs[quant_tbl_no];
      }
      v33 = v7;
      if ( v7 == 2 )
      {
        v17 = (__int64)fdct[3].forward_DCT[quant_tbl_no + 1];
        if ( !v17 )
        {
          v17 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 256);
          fdct = v32;
          v32[3].forward_DCT[quant_tbl_no + 1] = (forward_DCT_ptr)v17;
        }
        for ( i = 0; i != 64; i += 8LL )
        {
          v19 = (__m128d)*(unsigned __int64 *)&dbl_58E400[i / 8];
          v20 = 0;
          v20.m128d_f64[0] = (double)v13->quantval[i + 1] * v19.m128d_f64[0];
          v21 = 0;
          v21.m128d_f64[0] = (double)v13->quantval[i + 2] * v19.m128d_f64[0];
          v22 = 0;
          v22.m128d_f64[0] = (double)v13->quantval[i + 3] * v19.m128d_f64[0];
          v23 = _mm_mul_pd(_mm_unpacklo_pd(v21, v22), (__m128d)xmmword_3EA9F0);
          v24 = _mm_unpacklo_pd(v19, v20);
          v20.m128d_f64[1] = 1.387039845;
          v20.m128d_f64[0] = (double)v13->quantval[i];
          *(__m128d *)(v17 + 4 * i) = _mm_unpacklo_pd(
                                        (__m128d)_mm_cvtpd_ps(
                                                   _mm_div_pd(
                                                     (__m128d)xmmword_3E4DB0,
                                                     _mm_mul_pd(_mm_mul_pd(v20, v24), (__m128d)xmmword_3E8140))),
                                        (__m128d)_mm_cvtpd_ps(
                                                   _mm_div_pd(
                                                     (__m128d)xmmword_3E4DB0,
                                                     _mm_mul_pd(v23, (__m128d)xmmword_3E8140))));
          v25 = 0;
          v26 = 0;
          v25.m128d_f64[0] = (double)v13->quantval[i + 5] * v19.m128d_f64[0];
          v1 = v13->quantval[i + 7];
          v27 = 0;
          v26.m128d_f64[0] = (double)v13->quantval[i + 6] * v19.m128d_f64[0];
          v27.m128d_f64[0] = (double)(int)v1 * v19.m128d_f64[0];
          v28 = _mm_unpacklo_pd(v19, v25);
          v25.m128d_f64[1] = 0.785694958;
          v25.m128d_f64[0] = (double)v13->quantval[i + 4];
          *(__m128d *)(v17 + 4 * i + 16) = _mm_unpacklo_pd(
                                             (__m128d)_mm_cvtpd_ps(
                                                        _mm_div_pd(
                                                          (__m128d)xmmword_3E4DB0,
                                                          _mm_mul_pd(_mm_mul_pd(v25, v28), (__m128d)xmmword_3E8140))),
                                             (__m128d)_mm_cvtpd_ps(
                                                        _mm_div_pd(
                                                          (__m128d)xmmword_3E4DB0,
                                                          _mm_mul_pd(
                                                            _mm_mul_pd(
                                                              _mm_unpacklo_pd(v26, v27),
                                                              (__m128d)xmmword_3E5290),
                                                            (__m128d)xmmword_3E8140))));
        }
        v29 = forward_DCT_float;
      }
      else
      {
        if ( v7 == 1 )
        {
          v30 = (__int64)fdct[1].forward_DCT[quant_tbl_no + 9];
          if ( !v30 )
          {
            v30 = cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 256);
            fdct = v32;
            v32[1].forward_DCT[quant_tbl_no + 9] = (forward_DCT_ptr)v30;
          }
          for ( j = 0; j != 64; j += 2 )
          {
            *(_DWORD *)(v30 + 4 * j) = ((unsigned __int64)v13->quantval[j] * word_58E380[j] + 1024) >> 11;
            v1 = ((unsigned __int64)v13->quantval[j + 1] * word_58E380[j + 1] + 1024) >> 11;
            *(_DWORD *)(v30 + 4 * j + 4) = v1;
          }
        }
        else
        {
          v16 = (__m128i *)fdct[1].forward_DCT[quant_tbl_no + 9];
          if ( !v16 )
          {
            v1 = 1;
            v16 = (__m128i *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 256);
            fdct = v32;
            v32[1].forward_DCT[quant_tbl_no + 9] = (forward_DCT_ptr)v16;
          }
          *v16 = _mm_slli_epi32(_mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)v13), (__m128i)0LL), 3u);
          v16[1] = _mm_slli_epi32(
                     _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[4]), (__m128i)0LL),
                     3u);
          v16[2] = _mm_slli_epi32(
                     _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[8]), (__m128i)0LL),
                     3u);
          v16[3] = _mm_slli_epi32(
                     _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[12]), (__m128i)0LL),
                     3u);
          v16[4] = _mm_slli_epi32(
                     _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[16]), (__m128i)0LL),
                     3u);
          v16[5] = _mm_slli_epi32(
                     _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[20]), (__m128i)0LL),
                     3u);
          v16[6] = _mm_slli_epi32(
                     _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[24]), (__m128i)0LL),
                     3u);
          v16[7] = _mm_slli_epi32(
                     _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[28]), (__m128i)0LL),
                     3u);
          v16[8] = _mm_slli_epi32(
                     _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[32]), (__m128i)0LL),
                     3u);
          v16[9] = _mm_slli_epi32(
                     _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[36]), (__m128i)0LL),
                     3u);
          v16[10] = _mm_slli_epi32(
                      _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[40]), (__m128i)0LL),
                      3u);
          v16[11] = _mm_slli_epi32(
                      _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[44]), (__m128i)0LL),
                      3u);
          v16[12] = _mm_slli_epi32(
                      _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[48]), (__m128i)0LL),
                      3u);
          v16[13] = _mm_slli_epi32(
                      _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[52]), (__m128i)0LL),
                      3u);
          v16[14] = _mm_slli_epi32(
                      _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[56]), (__m128i)0LL),
                      3u);
          v16[15] = _mm_slli_epi32(
                      _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v13->quantval[60]), (__m128i)0LL),
                      3u);
        }
        v29 = forward_DCT;
      }
      fdct->forward_DCT[v34] = v29;
      v4 = v34 + 1;
      ++comp_info;
    }
    while ( v34 + 1 < cinfo->num_components );
  }
}


// Address: 0x2127d10 | Name: forward_DCT
void __fastcall forward_DCT(
        j_compress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY sample_data,
        JBLOCKROW coef_blocks,
        JDIMENSION start_row,
        JDIMENSION start_col,
        JDIMENSION num_blocks)
{
  jpeg_forward_dct *fdct; // rcx
  forward_DCT_ptr v10; // r12
  JSAMPROW *v11; // r15
  __int64 i; // r14
  __int64 j; // rsi
  int v14; // edi
  int v15; // ecx
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  int v19; // edx
  int v20; // eax
  void (__fastcall *v22)(_DWORD *, JSAMPROW *, _QWORD); // [rsp+8h] [rbp-140h]
  _DWORD v23[78]; // [rsp+10h] [rbp-138h] BYREF

  if ( num_blocks )
  {
    fdct = cinfo->fdct;
    v22 = (void (__fastcall *)(_DWORD *, JSAMPROW *, _QWORD))*((_QWORD *)&fdct[1].start_pass + compptr->component_index);
    v10 = fdct[1].forward_DCT[compptr->quant_tbl_no + 9];
    v11 = &sample_data[start_row];
    for ( i = 0; i != num_blocks; ++i )
    {
      v22(v23, v11, start_col);
      for ( j = 0; j != 64; ++j )
      {
        v14 = *((_DWORD *)v10 + j);
        v15 = v23[j];
        v16 = v14 >> 1;
        if ( v15 < 0 )
        {
          v19 = v16 - v15;
          v20 = 0;
          if ( v19 >= v14 )
            v20 = v19 / v14;
          v18 = -v20;
        }
        else
        {
          v17 = v16 + v15;
          LOWORD(v18) = 0;
          if ( v17 >= v14 )
            v18 = v17 / v14;
        }
        (*coef_blocks)[j] = v18;
      }
      start_col += compptr->DCT_h_scaled_size;
      ++coef_blocks;
    }
  }
}


// Address: 0x2127df0 | Name: forward_DCT_float
void __fastcall forward_DCT_float(
        j_compress_ptr cinfo,
        jpeg_component_info *compptr,
        JSAMPARRAY sample_data,
        JBLOCKROW coef_blocks,
        JDIMENSION start_row,
        JDIMENSION start_col,
        JDIMENSION num_blocks)
{
  jpeg_forward_dct *fdct; // rcx
  forward_DCT_ptr v10; // r12
  JSAMPROW *v11; // r15
  JCOEF *v12; // rbx
  __int64 i; // r13
  __m128i si128; // xmm2
  unsigned __int64 j; // rax
  void (__fastcall *v16)(_QWORD, _QWORD, _QWORD); // [rsp+8h] [rbp-140h]
  _OWORD v17[19]; // [rsp+10h] [rbp-138h] BYREF

  if ( num_blocks )
  {
    fdct = cinfo->fdct;
    v16 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))fdct[2].forward_DCT[compptr->component_index + 2];
    v10 = fdct[3].forward_DCT[compptr->quant_tbl_no + 1];
    v11 = &sample_data[start_row];
    v12 = &(*coef_blocks)[4];
    for ( i = 0; i != num_blocks; ++i )
    {
      v16(v17, v11, start_col);
      si128 = _mm_load_si128((const __m128i *)&xmmword_3EB020);
      for ( j = 0; j != 64; j += 8LL )
      {
        *(_QWORD *)&v12[j - 4] = _mm_shuffle_epi32(
                                   _mm_shufflehi_epi16(
                                     _mm_shufflelo_epi16(
                                       _mm_add_epi16(
                                         _mm_cvttps_epi32(
                                           _mm_add_ps(
                                             _mm_mul_ps(*(__m128 *)((char *)v10 + 4 * j), (__m128)v17[j / 4]),
                                             (__m128)xmmword_3E6930)),
                                         si128),
                                       232),
                                     232),
                                   232).m128i_u64[0];
        *(_QWORD *)&v12[j] = _mm_shuffle_epi32(
                               _mm_shufflehi_epi16(
                                 _mm_shufflelo_epi16(
                                   _mm_add_epi16(
                                     _mm_cvttps_epi32(
                                       _mm_add_ps(
                                         _mm_mul_ps(*(__m128 *)((char *)v10 + 4 * j + 16), (__m128)v17[j / 4 + 1]),
                                         (__m128)xmmword_3E6930)),
                                     si128),
                                   232),
                                 232),
                               232).m128i_u64[0];
      }
      start_col += compptr->DCT_h_scaled_size;
      v12 += 64;
    }
  }
}


