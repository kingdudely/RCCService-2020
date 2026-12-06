// Address: 0x24bd970 | Name: clt_mdct_forward_c
// local variable allocation has failed, the output may be wrong!
void __fastcall clt_mdct_forward_c(
        const mdct_lookup_0 *l,
        float *in,
        float *out,
        const opus_val16 *window,
        int overlap,
        int shift,
        int stride,
        int arch)
{
  float scale; // xmm0_4
  int n; // r13d
  const float *trig; // r12
  int v12; // r14d
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rbx
  float *v17; // r10
  __int64 v18; // r15
  float *v19; // rdx
  int v20; // r9d
  float *v21; // rdi
  float *v22; // rbx
  const opus_val16 *v23; // rax
  int v24; // r8d
  const opus_val16 *v25; // rcx
  float v26; // xmm1_4
  float v27; // xmm3_4
  float *v28; // r15
  __int64 v29; // rdi
  int v30; // edi
  const float *v31; // rdx
  float *v32; // rsi
  float *v33; // rax
  int v34; // edi
  const float *v35; // r8
  int v36; // ecx
  __int64 v37; // rdi
  int v38; // r9d
  bool v39; // cc
  kiss_fft_cpx *v40; // rsi
  __int64 v41; // rbx
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rdi
  __int64 v45; // rbx
  const float *v46; // r15
  __int64 v47; // rax
  kiss_fft_state *v48; // rdi
  float *v49; // rdx
  float v50; // xmm3_4
  float v51; // xmm4_4
  float v52; // xmm2_4
  __int64 v53; // rcx
  const kiss_fft_cpx *v54; // rcx
  float *v55; // rdi
  float *v56; // rax
  __int64 v57; // rsi
  float r; // xmm0_4
  float v59; // xmm2_4
  float v60; // xmm4_4
  float v61; // xmm1_4
  __int64 v62; // [rsp+0h] [rbp-90h] BYREF
  float *yp1; // [rsp+8h] [rbp-88h]
  __int64 v64; // [rsp+10h] [rbp-80h]
  float *v65; // [rsp+18h] [rbp-78h]
  unsigned __int64 v66; // [rsp+20h] [rbp-70h]
  const kiss_fft_cpx *fp; // [rsp+28h] [rbp-68h]
  kiss_fft_state *v68; // [rsp+30h] [rbp-60h]
  __int64 v69; // [rsp+38h] [rbp-58h]
  int v70; // [rsp+44h] [rbp-4Ch]
  __int64 v71; // [rsp+48h] [rbp-48h]
  __int64 v72; // [rsp+50h] [rbp-40h]
  const float *xp1; // [rsp+58h] [rbp-38h]
  unsigned __int64 v74; // [rsp+60h] [rbp-30h]

  yp1 = out;
  v74 = __readfsqword(0x28u);
  scale = l->kfft[shift]->scale;
  n = l->n;
  trig = l->trig;
  v12 = l->n >> 1;
  v68 = (kiss_fft_state *)l->kfft[shift];
  if ( shift <= 0 )
    goto LABEL_10;
  v13 = shift & 7;
  if ( (unsigned int)(shift - 1) >= 7 )
  {
    v14 = v13 - shift;
    do
    {
      n = v12 >> 7;
      trig += v12 + (v12 >> 1) + (v12 >> 2) + (v12 >> 3) + (v12 >> 4) + (v12 >> 5) + (v12 >> 6) + (v12 >> 7);
      v12 >>= 8;
      v14 += 8;
    }
    while ( v14 );
    if ( (shift & 7) == 0 )
      goto LABEL_10;
    goto LABEL_8;
  }
  if ( (shift & 7) != 0 )
  {
LABEL_8:
    v15 = -v13;
    do
    {
      n = v12;
      trig += v12;
      v12 >>= 1;
      ++v15;
    }
    while ( v15 );
  }
LABEL_10:
  v16 = (unsigned int)(n >> 2);
  v17 = (float *)((char *)&v62 - ((4LL * (unsigned int)v12 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  fp = (const kiss_fft_cpx *)((char *)&v62 - ((8 * v16 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v18 = overlap >> 1;
  v19 = &in[v12];
  v20 = (overlap + 3) >> 2;
  v64 = *(_QWORD *)&overlap;
  v65 = v17;
  v71 = v16;
  v62 = v12;
  if ( overlap <= 0 )
  {
    xp1 = &in[v18];
    v28 = &v19[v18 - 1];
    v24 = 0;
  }
  else
  {
    v21 = &in[v12 - 1];
    v22 = in - 1;
    v23 = window - 1;
    v24 = 0;
    v25 = window;
    do
    {
      v26 = v23[v18];
      v27 = v25[v18];
      *v17 = (float)(v21[v18] * v27) + (float)(v19[v18] * v26);
      v17[1] = (float)(v27 * in[v18]) - (float)(v26 * v22[v18]);
      v17 += 2;
      ++v24;
      v19 += 2;
      in += 2;
      v21 -= 2;
      v22 -= 2;
      v25 += 2;
      v23 -= 2;
    }
    while ( v24 < v20 );
    xp1 = &in[v18];
    v28 = &v21[v18];
    LODWORD(v16) = v71;
  }
  if ( v24 >= (int)v16 - v20 )
  {
    v34 = v24;
    v35 = xp1;
  }
  else
  {
    v70 = v16 - v20;
    v29 = (unsigned int)(v16 + ~v24 - v20);
    v69 = 2 * v29;
    if ( (((_BYTE)v16 - (_BYTE)v24 - (_BYTE)v20) & 3) != 0 )
    {
      v72 = (unsigned int)(v16 + ~v24 - v20);
      v30 = 0;
      v31 = xp1;
      v32 = v28;
      v33 = v17;
      do
      {
        *v33 = *v32;
        v33[1] = *v31;
        v33 += 2;
        v31 += 2;
        v32 -= 2;
        --v30;
      }
      while ( -(((_BYTE)v16 - (_BYTE)v24 - (_BYTE)v20) & 3) != v30 );
      v24 -= v30;
      v29 = v72;
    }
    else
    {
      v31 = xp1;
      v32 = v28;
      v33 = v17;
    }
    v72 = 2 * v29 + 2;
    v66 = v69 ^ 0xFFFFFFFFFFFFFFFELL;
    if ( (unsigned int)v29 >= 3 )
    {
      v36 = v71 - v24 - v20;
      v37 = 0;
      do
      {
        v33[2 * v37] = *v32;
        v33[2 * v37 + 1] = v31[2 * v37];
        v33[2 * v37 + 2] = *(v32 - 2);
        v33[2 * v37 + 3] = v31[2 * v37 + 2];
        v33[2 * v37 + 4] = *(v32 - 4);
        v33[2 * v37 + 5] = v31[2 * v37 + 4];
        v33[2 * v37 + 6] = *(v32 - 6);
        v33[2 * v37 + 7] = v31[2 * v37 + 6];
        v37 += 4;
        v32 -= 8;
      }
      while ( v36 != (_DWORD)v37 );
    }
    v17 += v69 + 2;
    v35 = &xp1[v72];
    v28 += v66;
    LODWORD(v16) = v71;
    v34 = v70;
  }
  v38 = v16;
  v39 = v34 < (int)v16;
  v40 = (kiss_fft_cpx *)fp;
  v41 = v62;
  if ( v39 )
  {
    v42 = v38 - v34;
    v43 = 4LL * (int)v64 - 4;
    v44 = 0;
    do
    {
      v17[2 * v44] = (float)(*(const opus_val16 *)((char *)window + v43) * *v28)
                   - (float)(window[2 * v44] * v35[2 * v44 - v12]);
      v17[2 * v44 + 1] = (float)(window[2 * v44] * v28[v41])
                       + (float)(*(const opus_val16 *)((char *)window + v43) * v35[2 * v44]);
      v28 -= 2;
      ++v44;
      v43 -= 8;
    }
    while ( v42 != (_DWORD)v44 );
  }
  if ( n <= 3 )
  {
    opus_fft_impl(v68, v40);
  }
  else
  {
    v45 = v38;
    v46 = &trig[v38];
    v47 = 0;
    v48 = v68;
    v49 = v65;
    do
    {
      v50 = v49[2 * v47];
      v51 = v49[2 * v47 + 1];
      v52 = (float)((float)(v46[v47] * v50) + (float)(trig[v47] * v51)) * scale;
      v53 = v48->bitrev[v47];
      v40[v53].r = (float)((float)(trig[v47] * v50) - (float)(v46[v47] * v51)) * scale;
      v40[v53].i = v52;
      ++v47;
    }
    while ( v47 < v38 );
    opus_fft_impl(v48, v40);
    v54 = fp;
    v55 = yp1;
    v56 = &yp1[stride * (v12 - 1)];
    v57 = 0;
    do
    {
      r = v54[v57].r;
      v59 = v46[v57];
      v60 = trig[v57];
      v61 = (float)(v54[v57].i * v60) + (float)(v59 * r);
      *v55 = (float)(v54[v57].i * v59) - (float)(r * v60);
      *v56 = v61;
      ++v57;
      v56 -= 2 * stride;
      v55 += 2 * stride;
    }
    while ( v57 < v45 );
  }
}


// Address: 0x24bde70 | Name: clt_mdct_backward_c
void __fastcall clt_mdct_backward_c(
        const mdct_lookup_0 *l,
        float *in,
        float *out,
        opus_val16 *window,
        int overlap,
        int shift,
        int stride)
{
  int n; // r15d
  const float *trig; // rbx
  int v9; // ebp
  int v10; // r10d
  int v11; // ecx
  int v12; // r10d
  __int64 v13; // rcx
  kiss_fft_cpx *v14; // r13
  const kiss_fft_state *v15; // rdi
  const opus_int16 *bitrev; // r8
  float *v17; // rcx
  __int64 v18; // r12
  const float *v19; // r14
  __int64 v20; // rax
  __int64 v21; // rdx
  float v22; // xmm1_4
  float v23; // xmm3_4
  float v24; // xmm4_4
  float v25; // xmm0_4
  float *v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rdx
  float *v29; // rsi
  __int64 v30; // rdi
  float v31; // xmm2_4
  float v32; // xmm3_4
  float v33; // xmm5_4
  float v34; // xmm1_4
  float v35; // xmm0_4
  float v36; // xmm2_4
  float v37; // xmm1_4
  float v38; // xmm3_4
  float *v39; // rbx
  const opus_val16 *v40; // rcx
  float *v41; // rax
  int v42; // edx
  __int64 v43; // rbp
  unsigned __int64 v44; // rdi
  float v45; // xmm0_4
  float v46; // xmm1_4
  float v47; // xmm2_4
  float v48; // xmm4_4
  float v49; // xmm0_4
  float v50; // xmm1_4
  float v51; // xmm2_4
  float v52; // xmm4_4
  float v53; // xmm0_4
  float v54; // xmm1_4
  float v55; // xmm2_4
  float v56; // xmm4_4
  __int64 v59; // [rsp+18h] [rbp-40h]

  n = l->n;
  trig = l->trig;
  v9 = l->n >> 1;
  if ( shift <= 0 )
    goto LABEL_10;
  v10 = shift & 7;
  if ( (unsigned int)(shift - 1) >= 7 )
  {
    v11 = v10 - shift;
    do
    {
      n = v9 >> 7;
      trig += v9 + (v9 >> 1) + (v9 >> 2) + (v9 >> 3) + (v9 >> 4) + (v9 >> 5) + (v9 >> 6) + (v9 >> 7);
      v9 >>= 8;
      v11 += 8;
    }
    while ( v11 );
    if ( (shift & 7) == 0 )
      goto LABEL_10;
    goto LABEL_8;
  }
  if ( (shift & 7) != 0 )
  {
LABEL_8:
    v12 = -v10;
    do
    {
      n = v9;
      trig += v9;
      v9 >>= 1;
      ++v12;
    }
    while ( v12 );
  }
LABEL_10:
  v13 = overlap >> 1;
  v14 = (kiss_fft_cpx *)&out[v13];
  v15 = l->kfft[shift];
  if ( n <= 3 )
  {
    opus_fft_impl(v15, (kiss_fft_cpx *)&out[v13]);
    v26 = out;
  }
  else
  {
    v59 = overlap >> 1;
    bitrev = v15->bitrev;
    v17 = &in[stride * (v9 - 1)];
    v18 = n >> 2;
    v19 = &trig[v18];
    v20 = 0;
    do
    {
      v21 = bitrev[v20];
      v22 = trig[v20];
      v23 = *in;
      v24 = v19[v20];
      v25 = *v17 * v24;
      v14[v21].i = (float)(*in * v24) + (float)(*v17 * v22);
      v14[v21].r = (float)(v22 * v23) - v25;
      ++v20;
      in += 2 * stride;
      v17 -= 2 * stride;
    }
    while ( v20 < v18 );
    opus_fft_impl(v15, v14);
    v26 = out;
    v27 = 4LL * v9 - 4;
    v28 = 4 * v18 - 4;
    v29 = &out[v9 - 1 + v59];
    v30 = 0;
    do
    {
      v31 = trig[v30];
      v32 = v19[v30];
      v33 = (float)(v14[v30].r * v32) + (float)(v14[v30].i * v31);
      v34 = (float)(v14[v30].i * v32) - (float)(v14[v30].r * v31);
      v35 = *(v29 - 1);
      v36 = *v29;
      v14[v30].r = v33;
      *v29 = v34;
      v37 = *(const float *)((char *)trig + v28);
      v38 = *(const float *)((char *)trig + v27);
      *(v29 - 1) = (float)(v35 * v38) + (float)(v36 * v37);
      v14[v30++].i = (float)(v36 * v38) - (float)(v35 * v37);
      v27 -= 4;
      v28 -= 4;
      v29 -= 2;
    }
    while ( v30 < ((int)v18 + 1) >> 1 );
  }
  v39 = window;
  if ( overlap >= 2 )
  {
    v40 = &window[overlap];
    v41 = &v26[overlap];
    v42 = (overlap / 2) & 1;
    if ( (overlap & 0xFFFFFFFE) != 2 )
    {
      v43 = 0;
      v44 = 0;
      do
      {
        v45 = v41[v44 / 4 - 1];
        v46 = v26[v43];
        v47 = v40[v44 / 4 - 1];
        v48 = window[v43];
        v26[v43] = (float)(v46 * v47) - (float)(v45 * v48);
        v41[v44 / 4 - 1] = (float)(v45 * v47) + (float)(v46 * v48);
        v49 = v41[v44 / 4 - 2];
        v50 = v26[v43 + 1];
        v51 = v40[v44 / 4 - 2];
        v52 = window[v43 + 1];
        v26[v43 + 1] = (float)(v50 * v51) - (float)(v49 * v52);
        v41[v44 / 4 - 2] = (float)(v49 * v51) + (float)(v50 * v52);
        v44 -= 8LL;
        v43 += 2;
      }
      while ( overlap / 2 - v42 != (_DWORD)v43 );
      v41 = (float *)((char *)v41 + v44);
      v40 = (const opus_val16 *)((char *)v40 + v44);
      v39 = &window[v44 / 0xFFFFFFFFFFFFFFFCLL];
      v26 = (float *)((char *)v26 - v44);
    }
    if ( v42 )
    {
      v53 = *(v41 - 1);
      v54 = *v26;
      v55 = *(v40 - 1);
      v56 = *v39;
      *v26 = (float)(*v26 * v55) - (float)(v53 * *v39);
      *(v41 - 1) = (float)(v53 * v55) + (float)(v54 * v56);
    }
  }
}


