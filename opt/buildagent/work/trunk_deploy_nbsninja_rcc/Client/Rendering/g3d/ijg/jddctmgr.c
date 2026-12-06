// Address: 0x213bbd0 | Name: jinit_inverse_dct
void __fastcall jinit_inverse_dct(j_decompress_ptr cinfo)
{
  jpeg_inverse_dct *v1; // r14
  void **p_dct_table; // r12
  __int64 v3; // rbx
  _OWORD *v4; // rax

  v1 = (jpeg_inverse_dct *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 128);
  cinfo->idct = v1;
  v1->start_pass = start_pass_1;
  if ( cinfo->num_components > 0 )
  {
    p_dct_table = &cinfo->comp_info->dct_table;
    v3 = 0;
    do
    {
      v4 = (_OWORD *)cinfo->mem->alloc_small((j_common_ptr_0)cinfo, 1, 256);
      *p_dct_table = v4;
      v4[15] = 0;
      v4[14] = 0;
      v4[13] = 0;
      v4[12] = 0;
      v4[11] = 0;
      v4[10] = 0;
      v4[9] = 0;
      v4[8] = 0;
      v4[7] = 0;
      v4[6] = 0;
      v4[5] = 0;
      v4[4] = 0;
      v4[3] = 0;
      v4[2] = 0;
      v4[1] = 0;
      *v4 = 0;
      *((_DWORD *)&v1[1].start_pass + v3++) = -1;
      p_dct_table += 12;
    }
    while ( v3 < cinfo->num_components );
  }
}


// Address: 0x213bcc0 | Name: start_pass_1
void __fastcall start_pass_1(j_decompress_ptr cinfo)
{
  __int64 i; // rdx
  __int64 v2; // rsi
  __m128d v3; // xmm0
  __m128d v4; // xmm1
  __m128d v5; // xmm2
  __m128d v6; // xmm3
  jpeg_inverse_dct *idct; // r8
  jpeg_component_info *comp_info; // rbx
  __int64 v9; // r12
  __int128 v10; // xmm4
  __m128d v11; // xmm5
  __int128 v12; // xmm6
  __m128d v13; // xmm7
  unsigned __int64 dct_method; // r14
  void (__fastcall *v15)(j_decompress_ptr, jpeg_component_info *, JCOEFPTR, JSAMPARRAY, JDIMENSION); // r15
  void (__fastcall *v16)(j_decompress_ptr, jpeg_component_info *, JCOEFPTR, JSAMPARRAY, JDIMENSION); // rbp
  int v17; // r13d
  int DCT_h_scaled_size; // eax
  jpeg_error_mgr *v19; // rcx
  jpeg_error_mgr *v20; // rcx
  jpeg_error_mgr *err; // rax
  JQUANT_TBL *quant_table; // rax
  __m128i *v23; // rcx
  char *dct_table; // rcx
  __m128d v25; // xmm0
  __m128d v26; // xmm1
  __m128d v27; // xmm2
  __m128d v28; // xmm3
  __m128d v29; // xmm2
  __m128d v30; // xmm3
  __m128d v31; // xmm1
  __m128d v32; // xmm2
  __m128d v33; // xmm0
  __m128d v34; // xmm1
  _DWORD *v35; // rcx
  jpeg_inverse_dct *v36; // [rsp+8h] [rbp-40h]
  jpeg_decompress_struct *v37; // [rsp+10h] [rbp-38h]

  if ( cinfo->num_components > 0 )
  {
    idct = cinfo->idct;
    comp_info = cinfo->comp_info;
    v9 = 0;
    v10 = xmmword_3E60E0;
    v11 = (__m128d)xmmword_3EA9F0;
    v12 = xmmword_3E5D20;
    v13 = (__m128d)xmmword_3E5290;
    LODWORD(dct_method) = 0;
    v15 = 0;
    v37 = cinfo;
    v36 = idct;
    do
    {
      v16 = v15;
      v17 = dct_method;
      DCT_h_scaled_size = comp_info->DCT_h_scaled_size;
      v19 = (jpeg_error_mgr *)(unsigned int)(comp_info->DCT_v_scaled_size + (DCT_h_scaled_size << 8));
      if ( (int)v19 > 1805 )
      {
        if ( (int)v19 > 3077 )
        {
          if ( (int)v19 > 3597 )
          {
            if ( (int)v19 > 4103 )
            {
              if ( (_DWORD)v19 == 4104 )
              {
                v15 = jpeg_idct_16x8;
                LODWORD(dct_method) = 0;
                goto LABEL_85;
              }
              if ( (_DWORD)v19 == 4112 )
              {
                v15 = jpeg_idct_16x16;
                LODWORD(dct_method) = 0;
                goto LABEL_85;
              }
            }
            else
            {
              if ( (_DWORD)v19 == 3598 )
              {
                v15 = jpeg_idct_14x14;
                LODWORD(dct_method) = 0;
                goto LABEL_85;
              }
              if ( (_DWORD)v19 == 3855 )
              {
                v15 = jpeg_idct_15x15;
                LODWORD(dct_method) = 0;
                goto LABEL_85;
              }
            }
          }
          else if ( (int)v19 > 3340 )
          {
            if ( (_DWORD)v19 == 3341 )
            {
              v15 = jpeg_idct_13x13;
              LODWORD(dct_method) = 0;
              goto LABEL_85;
            }
            if ( (_DWORD)v19 == 3591 )
            {
              v15 = jpeg_idct_14x7;
              LODWORD(dct_method) = 0;
              goto LABEL_85;
            }
          }
          else
          {
            if ( (_DWORD)v19 == 3078 )
            {
              v15 = jpeg_idct_12x6;
              LODWORD(dct_method) = 0;
              goto LABEL_85;
            }
            if ( (_DWORD)v19 == 3084 )
            {
              v15 = jpeg_idct_12x12;
              LODWORD(dct_method) = 0;
              goto LABEL_85;
            }
          }
        }
        else if ( (int)v19 > 2312 )
        {
          if ( (int)v19 > 2569 )
          {
            if ( (_DWORD)v19 == 2570 )
            {
              v15 = jpeg_idct_10x10;
              LODWORD(dct_method) = 0;
              goto LABEL_85;
            }
            if ( (_DWORD)v19 == 2827 )
            {
              v15 = jpeg_idct_11x11;
              LODWORD(dct_method) = 0;
              goto LABEL_85;
            }
          }
          else
          {
            if ( (_DWORD)v19 == 2313 )
            {
              v15 = jpeg_idct_9x9;
              LODWORD(dct_method) = 0;
              goto LABEL_85;
            }
            if ( (_DWORD)v19 == 2565 )
            {
              v15 = jpeg_idct_10x5;
              LODWORD(dct_method) = 0;
              goto LABEL_85;
            }
          }
        }
        else if ( (int)v19 > 2055 )
        {
          if ( (_DWORD)v19 == 2056 )
          {
            dct_method = cinfo->dct_method;
            if ( dct_method < 3 )
            {
              v15 = (void (__fastcall *)(j_decompress_ptr, jpeg_component_info *, JCOEFPTR, JSAMPARRAY, JDIMENSION))off_29A8680[dct_method];
              goto LABEL_85;
            }
            err = cinfo->err;
            cinfo->err->msg_code = 49;
            goto LABEL_84;
          }
          if ( (_DWORD)v19 == 2064 )
          {
            v15 = jpeg_idct_8x16;
            LODWORD(dct_method) = 0;
            goto LABEL_85;
          }
        }
        else
        {
          if ( (_DWORD)v19 == 1806 )
          {
            v15 = jpeg_idct_7x14;
            LODWORD(dct_method) = 0;
            goto LABEL_85;
          }
          if ( (_DWORD)v19 == 2052 )
          {
            v15 = jpeg_idct_8x4;
            LODWORD(dct_method) = 0;
            goto LABEL_85;
          }
        }
      }
      else if ( (int)v19 > 1027 )
      {
        if ( (int)v19 > 1538 )
        {
          if ( (int)v19 > 1547 )
          {
            if ( (_DWORD)v19 == 1548 )
            {
              v15 = jpeg_idct_6x12;
              LODWORD(dct_method) = 0;
              goto LABEL_85;
            }
            if ( (_DWORD)v19 == 1799 )
            {
              v15 = jpeg_idct_7x7;
              LODWORD(dct_method) = 0;
              goto LABEL_85;
            }
          }
          else
          {
            if ( (_DWORD)v19 == 1539 )
            {
              v15 = jpeg_idct_6x3;
              LODWORD(dct_method) = 0;
              goto LABEL_85;
            }
            if ( (_DWORD)v19 == 1542 )
            {
              v15 = jpeg_idct_6x6;
              LODWORD(dct_method) = 0;
              goto LABEL_85;
            }
          }
        }
        else if ( (int)v19 > 1284 )
        {
          if ( (_DWORD)v19 == 1285 )
          {
            v15 = jpeg_idct_5x5;
            LODWORD(dct_method) = 0;
            goto LABEL_85;
          }
          if ( (_DWORD)v19 == 1290 )
          {
            v15 = jpeg_idct_5x10;
            LODWORD(dct_method) = 0;
            goto LABEL_85;
          }
        }
        else
        {
          if ( (_DWORD)v19 == 1028 )
          {
            v15 = jpeg_idct_4x4;
            LODWORD(dct_method) = 0;
            goto LABEL_85;
          }
          if ( (_DWORD)v19 == 1032 )
          {
            v15 = jpeg_idct_4x8;
            LODWORD(dct_method) = 0;
            goto LABEL_85;
          }
        }
      }
      else if ( (int)v19 > 515 )
      {
        if ( (int)v19 > 773 )
        {
          if ( (_DWORD)v19 == 774 )
          {
            v15 = jpeg_idct_3x6;
            LODWORD(dct_method) = 0;
            goto LABEL_85;
          }
          if ( (_DWORD)v19 == 1026 )
          {
            v15 = jpeg_idct_4x2;
            LODWORD(dct_method) = 0;
            goto LABEL_85;
          }
        }
        else
        {
          if ( (_DWORD)v19 == 516 )
          {
            v15 = jpeg_idct_2x4;
            LODWORD(dct_method) = 0;
            goto LABEL_85;
          }
          if ( (_DWORD)v19 == 771 )
          {
            v15 = jpeg_idct_3x3;
            LODWORD(dct_method) = 0;
            goto LABEL_85;
          }
        }
      }
      else if ( (int)v19 > 512 )
      {
        if ( (_DWORD)v19 == 513 )
        {
          v15 = jpeg_idct_2x1;
          LODWORD(dct_method) = 0;
          goto LABEL_85;
        }
        if ( (_DWORD)v19 == 514 )
        {
          v15 = jpeg_idct_2x2;
          LODWORD(dct_method) = 0;
          goto LABEL_85;
        }
      }
      else
      {
        v15 = jpeg_idct_1x1;
        LODWORD(dct_method) = 0;
        if ( (_DWORD)v19 == 257 )
          goto LABEL_85;
        if ( (_DWORD)v19 == 258 )
        {
          v15 = jpeg_idct_1x2;
          LODWORD(dct_method) = 0;
          goto LABEL_85;
        }
      }
      v20 = cinfo->err;
      v20->msg_code = 7;
      v20->msg_parm.i[0] = DCT_h_scaled_size;
      v19 = cinfo->err;
      cinfo->err->msg_parm.i[1] = comp_info->DCT_v_scaled_size;
      err = cinfo->err;
LABEL_84:
      ((void (__fastcall *)(j_decompress_ptr, __int64, __int64, jpeg_error_mgr *, jpeg_inverse_dct *, const double *, double, double, double, double, double, double, double, double))err->error_exit)(
        cinfo,
        v2,
        i,
        v19,
        idct,
        dbl_58EE50,
        v3.m128d_f64[0],
        v4.m128d_f64[0],
        v5.m128d_f64[0],
        v6.m128d_f64[0],
        *(double *)&v10,
        v11.m128d_f64[0],
        *(double *)&v12,
        v13.m128d_f64[0]);
      v13 = (__m128d)xmmword_3E5290;
      v12 = xmmword_3E5D20;
      v11 = (__m128d)xmmword_3EA9F0;
      v10 = xmmword_3E60E0;
      idct = v36;
      cinfo = v37;
      v15 = v16;
      LODWORD(dct_method) = v17;
LABEL_85:
      idct->inverse_DCT[v9] = v15;
      if ( comp_info->component_needed )
      {
        if ( *((_DWORD *)&idct[1].start_pass + v9) != (_DWORD)dct_method )
        {
          quant_table = comp_info->quant_table;
          if ( quant_table )
          {
            *((_DWORD *)&idct[1].start_pass + v9) = dct_method;
            if ( (_DWORD)dct_method == 2 )
            {
              dct_table = (char *)comp_info->dct_table;
              for ( i = 0; i != 64; i += 8 )
              {
                v25 = (__m128d)*(unsigned __int64 *)((char *)dbl_58EE50 + i);
                v26 = 0;
                v26.m128d_f64[0] = (double)quant_table->quantval[i + 1] * v25.m128d_f64[0];
                v27 = 0;
                v27.m128d_f64[0] = (double)quant_table->quantval[i + 2] * v25.m128d_f64[0];
                v28 = 0;
                v28.m128d_f64[0] = (double)quant_table->quantval[i + 3] * v25.m128d_f64[0];
                v29 = _mm_mul_pd(_mm_unpacklo_pd(v27, v28), v11);
                v30 = _mm_unpacklo_pd(v25, v26);
                v26.m128d_f64[1] = *((double *)&v10 + 1);
                v26.m128d_f64[0] = (double)quant_table->quantval[i];
                *(__m128d *)&dct_table[4 * i] = _mm_unpacklo_pd(
                                                  (__m128d)_mm_cvtpd_ps(_mm_mul_pd(v26, v30)),
                                                  (__m128d)_mm_cvtpd_ps(v29));
                v31 = 0;
                v2 = quant_table->quantval[i + 4];
                v32 = 0;
                v31.m128d_f64[0] = (double)quant_table->quantval[i + 5] * v25.m128d_f64[0];
                v6 = 0;
                v32.m128d_f64[0] = (double)quant_table->quantval[i + 6] * v25.m128d_f64[0];
                v6.m128d_f64[0] = (double)quant_table->quantval[i + 7] * v25.m128d_f64[0];
                v5 = _mm_mul_pd(_mm_unpacklo_pd(v32, v6), v13);
                v33 = _mm_unpacklo_pd(v25, v31);
                v31.m128d_f64[1] = *((double *)&v12 + 1);
                v31.m128d_f64[0] = (double)(int)v2;
                v34 = _mm_mul_pd(v31, v33);
                v3 = (__m128d)_mm_cvtpd_ps(v5);
                v4 = _mm_unpacklo_pd((__m128d)_mm_cvtpd_ps(v34), v3);
                *(__m128d *)&dct_table[4 * i + 16] = v4;
              }
            }
            else if ( (_DWORD)dct_method == 1 )
            {
              v35 = comp_info->dct_table;
              for ( i = 0; i != 64; i += 2 )
              {
                v35[i] = ((unsigned __int64)quant_table->quantval[i] * word_58EDD0[i] + 2048) >> 12;
                v2 = quant_table->quantval[i + 1];
                v35[i + 1] = (unsigned __int64)(v2 * word_58EDD0[i + 1] + 2048) >> 12;
              }
            }
            else
            {
              v23 = (__m128i *)comp_info->dct_table;
              v4.m128d_f64[0] = 0.0;
              *v23 = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)quant_table), (__m128i)0LL);
              v23[1] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[4]), (__m128i)0LL);
              v23[2] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[8]), (__m128i)0LL);
              v23[3] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[12]), (__m128i)0LL);
              v23[4] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[16]), (__m128i)0LL);
              v23[5] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[20]), (__m128i)0LL);
              v23[6] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[24]), (__m128i)0LL);
              v23[7] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[28]), (__m128i)0LL);
              v23[8] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[32]), (__m128i)0LL);
              v23[9] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[36]), (__m128i)0LL);
              v23[10] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[40]), (__m128i)0LL);
              v23[11] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[44]), (__m128i)0LL);
              v23[12] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[48]), (__m128i)0LL);
              v23[13] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[52]), (__m128i)0LL);
              v23[14] = _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&quant_table->quantval[56]), (__m128i)0LL);
              v3 = (__m128d)_mm_unpacklo_epi16(
                              _mm_loadl_epi64((const __m128i *)&quant_table->quantval[60]),
                              (__m128i)0LL);
              v23[15] = (__m128i)v3;
            }
          }
        }
      }
      ++v9;
      ++comp_info;
    }
    while ( v9 < cinfo->num_components );
  }
}


