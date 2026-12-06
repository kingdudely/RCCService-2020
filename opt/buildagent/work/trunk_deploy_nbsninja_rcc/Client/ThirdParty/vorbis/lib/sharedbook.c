// Address: 0x24e21a0 | Name: ov_ilog
int __fastcall ov_ilog(ogg_uint32_t v)
{
  int result; // eax

  for ( result = 0; v; ++result )
    v >>= 1;
  return result;
}


// Address: 0x24e21c0 | Name: _float32_pack
unsigned __int64 __fastcall float32_pack(__m128 a1, float val)
{
  __m128 v2; // xmm1
  unsigned __int64 v3; // r14
  __m128 v4; // xmm3
  double v5; // xmm0_8
  __int64 v6; // rbx
  double v7; // xmm0_8
  double x; // [rsp+0h] [rbp-18h]

  v2.m128_i32[0] = 0;
  v3 = ((unsigned __int64)(a1.m128_f32[0] >= 0.0) << 31) - 0x80000000;
  v4 = _mm_cmplt_ss(a1, v2);
  x = COERCE_FLOAT(v4.m128_i32[0] & COERCE_UNSIGNED_INT(-a1.m128_f32[0]) | _mm_andnot_ps(v4, a1).m128_u32[0]);
  v5 = log(x);
  v6 = (unsigned int)(int)floor(v5 / 0.6931471805599453 + 0.001);
  v7 = ldexp(x, 20 - (int)v6);
  return (unsigned int)(int)rint(v7) | v3 | ((v6 << 21) + 1610612736);
}


// Address: 0x24e2260 | Name: _float32_unpack
float __fastcall float32_unpack(__int64 val)
{
  double v1; // xmm0_8
  __int64 v2; // rcx
  int v3; // edi

  v1 = (double)(val & 0x1FFFFF);
  if ( (int)val < 0 )
    v1 = -v1;
  v2 = 63;
  if ( (((unsigned int)val >> 21) & 0x3FF) - 788LL < 64 )
    v2 = (((unsigned int)val >> 21) & 0x3FF) - 788LL;
  v3 = -63;
  if ( v2 > -63 )
    v3 = v2;
  return ldexp(v1, v3);
}


// Address: 0x24e22b0 | Name: _make_words
ogg_uint32_t *__fastcall make_words(char *l, __int64 n, __int64 sparsecount)
{
  __int64 v6; // rax
  ogg_uint32_t *result; // rax
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // rcx
  ogg_uint32_t v11; // esi
  _DWORD *v12; // rdx
  __int64 v13; // rdi
  ogg_uint32_t v14; // ebx
  __int64 v15; // rcx
  ogg_uint32_t v16; // edx
  unsigned __int64 v17; // rsi
  char v18; // dl
  __int64 v19; // r10
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // esi
  ogg_uint32_t v23; // r13d
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rbx
  int v27; // [rsp+0h] [rbp-BCh]
  _OWORD v28[8]; // [rsp+4h] [rbp-B8h] BYREF
  int v29; // [rsp+84h] [rbp-38h]

  v6 = n;
  if ( sparsecount )
    v6 = sparsecount;
  result = (ogg_uint32_t *)malloc(4 * v6);
  memset(v28, 0, sizeof(v28));
  v29 = 0;
  if ( n > 0 )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = l[v8];
      if ( v10 <= 0 )
      {
        v9 += sparsecount == 0;
      }
      else
      {
        v11 = *((_DWORD *)v28 + v10);
        if ( (char)v10 <= 31 && v11 >> v10 )
          goto LABEL_43;
        result[v9] = v11;
        v12 = (_DWORD *)v28 + v10;
        v13 = v10;
        if ( (v11 & 1) != 0 )
        {
LABEL_12:
          if ( v13 == 1 )
            ++DWORD1(v28[0]);
          else
            *v12 = 2 * *(&v27 + v13);
        }
        else
        {
          v14 = v11;
          while ( 1 )
          {
            *v12 = v14 + 1;
            if ( v13 < 2 )
              break;
            --v13;
            v14 = *--v12;
            if ( (v14 & 1) != 0 )
              goto LABEL_12;
          }
        }
        ++v9;
        if ( (char)v10 <= 31 )
        {
          v15 = v10 - 1;
          do
          {
            v16 = v11;
            v11 = *((_DWORD *)v28 + v15 + 2);
            if ( v11 >> 1 != v16 )
              break;
            *((_DWORD *)v28 + v15 + 2) = 2 * *((_DWORD *)v28 + v15 + 1);
            ++v15;
          }
          while ( v15 < 31 );
        }
      }
      ++v8;
    }
    while ( v8 < n );
    if ( v9 == 1 && DWORD2(v28[0]) == 2 )
    {
LABEL_27:
      if ( n <= 0 )
        return result;
      v19 = 0;
      v20 = 0;
      while ( 1 )
      {
        v21 = l[v19];
        v22 = 0;
        if ( v21 > 0 )
        {
          v23 = result[v20];
          v24 = v21 & 3;
          if ( (unsigned __int64)(v21 - 1) >= 3 )
          {
            v22 = 0;
            v25 = 0;
            do
            {
              v22 = ((v23 >> (v25 + 3)) & 1)
                  + 2 * (((v23 >> (v25 + 2)) & 1) + 2 * (((v23 >> (v25 + 1)) & 1) + 2 * (((v23 >> v25) & 1) + 2 * v22)));
              v25 += 4;
            }
            while ( v21 - v24 != v25 );
            if ( (v21 & 3) == 0 )
              goto LABEL_38;
LABEL_36:
            v26 = -v24;
            do
            {
              v22 = ((v23 >> v25) & 1) + 2 * v22;
              LODWORD(v25) = v25 + 1;
              ++v26;
            }
            while ( v26 );
            goto LABEL_38;
          }
          v22 = 0;
          LODWORD(v25) = 0;
          if ( (v21 & 3) != 0 )
            goto LABEL_36;
        }
LABEL_38:
        if ( !sparsecount || (_BYTE)v21 )
          result[v20++] = v22;
        if ( ++v19 == n )
          return result;
      }
    }
  }
  v17 = 1;
  v18 = 30;
  while ( ((0xFFFFFFFFuLL >> (v18 + 1)) & *((_DWORD *)v28 + v17)) == 0
       && ((0xFFFFFFFFuLL >> v18) & *((_DWORD *)v28 + v17 + 1)) == 0 )
  {
    v17 += 2LL;
    v18 -= 2;
    if ( v17 >= 0x21 )
      goto LABEL_27;
  }
LABEL_43:
  free(result);
  return 0;
}


// Address: 0x24e2580 | Name: _book_maptype1_quantvals
__int64 __fastcall book_maptype1_quantvals(const static_codebook *b)
{
  __int64 entries; // r14
  __int64 dim; // r12
  double v3; // xmm0_8
  double v4; // xmm0_8
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rsi

  entries = b->entries;
  if ( entries <= 0 )
    return 0;
  dim = b->dim;
  v3 = pow((float)(int)entries, (float)(1.0 / (float)(int)b->dim));
  v4 = floor(v3);
  v5 = (unsigned int)(int)v4;
  if ( !(int)v4 )
    v5 = 1;
  if ( dim > 0 )
    goto LABEL_10;
  while ( 1 )
  {
    v7 = 1;
    v8 = 1;
LABEL_16:
    if ( v8 > entries )
      return v5;
    while ( 1 )
    {
      v6 = 2LL * (v7 <= entries) - 1;
LABEL_9:
      v5 += v6;
      if ( dim <= 0 )
        break;
LABEL_10:
      v9 = v5 + 1;
      v10 = 0;
      v11 = 1;
      v7 = 1;
      do
      {
        if ( entries / v5 < v7 )
        {
          v6 = -1;
          goto LABEL_9;
        }
        v8 = 0x7FFFFFFFFFFFFFFFLL;
        if ( (__int64)(0x7FFFFFFFFFFFFFFFLL / (__int128)v9) >= v11 )
          v8 = v9 * v11;
        v7 *= v5;
        ++v10;
        v11 = v8;
      }
      while ( dim > v10 );
      if ( v7 <= entries )
        goto LABEL_16;
    }
  }
}


// Address: 0x24e26a0 | Name: _book_unquantize
float *__fastcall book_unquantize(const static_codebook *b, int n, int *sparsemap)
{
  int maptype; // r12d
  int q_min; // eax
  double v6; // xmm0_8
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v9; // ebp
  double v10; // xmm0_8
  double v11; // xmm1_8
  float v12; // xmm0_4
  float v13; // xmm0_4
  __int64 dim; // r14
  float *v15; // r15
  __int64 entries; // r8
  double v17; // xmm0_8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 *v21; // rdi
  int q_sequencep; // ebp
  float v23; // xmm3_4
  __int64 i; // rax
  float v25; // xmm4_4
  __int64 v26; // rcx
  __int64 v28; // rax
  double v29; // xmm0_8
  double v30; // xmm0_8
  const static_codebook *v31; // r10
  __int64 v32; // r8
  __int64 v33; // rdi
  __int64 v34; // rdx
  __int64 v35; // r11
  __int64 v36; // rax
  __int64 v37; // rbp
  __int64 v38; // rbx
  __int64 v39; // rsi
  double v40; // xmm1_8
  __int64 v41; // rcx
  __int64 *quantlist; // r10
  int v43; // r11d
  __int64 v44; // rbx
  float v45; // xmm3_4
  int v46; // edi
  __int64 v47; // rbp
  __int64 v48; // r12
  float v49; // xmm4_4
  __int64 v50; // rax
  float v52; // [rsp+10h] [rbp-48h]
  __int64 v53; // [rsp+10h] [rbp-48h]
  float v54; // [rsp+1Ch] [rbp-3Ch]
  __int64 v55; // [rsp+20h] [rbp-38h]

  maptype = b->maptype;
  if ( (unsigned int)(maptype - 1) > 1 )
    return 0;
  q_min = b->q_min;
  v6 = (double)(q_min & 0x1FFFFF);
  if ( q_min < 0 )
    v6 = -v6;
  v7 = (((unsigned int)q_min >> 21) & 0x3FF) - 788LL;
  v8 = 63;
  if ( v7 >= 64 )
    v7 = 63;
  v9 = -63;
  if ( v7 <= -63 )
    LODWORD(v7) = -63;
  v10 = ldexp(v6, v7);
  v11 = (double)(b->q_delta & 0x1FFFFF);
  if ( SLODWORD(b->q_delta) < 0 )
    v11 = -v11;
  v12 = v10;
  v52 = v12;
  if ( ((LODWORD(b->q_delta) >> 21) & 0x3FF) - 788LL < 64 )
    v8 = ((LODWORD(b->q_delta) >> 21) & 0x3FF) - 788LL;
  if ( v8 > -63 )
    v9 = v8;
  v13 = ldexp(v11, v9);
  v54 = v13;
  dim = b->dim;
  v15 = (float *)calloc(b->dim * n, 4u);
  if ( maptype != 1 )
  {
    if ( maptype == 2 )
    {
      entries = b->entries;
      if ( entries > 0 )
      {
        v17 = v13;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        do
        {
          if ( !sparsemap || b->lengthlist[v19] )
          {
            if ( dim > 0 )
            {
              v21 = &b->quantlist[v18];
              q_sequencep = b->q_sequencep;
              v23 = 0.0;
              for ( i = 0; i != dim; ++i )
              {
                v25 = v23 + fabs((float)(int)v21[i]) * v17 + v52;
                if ( q_sequencep )
                  v23 = v25;
                if ( sparsemap )
                  v26 = i + dim * sparsemap[v20];
                else
                  v26 = v20 * dim + i;
                v15[v26] = v25;
              }
            }
            ++v20;
          }
          ++v19;
          v18 += dim;
        }
        while ( v19 < entries );
      }
    }
    return v15;
  }
  v28 = b->entries;
  if ( v28 <= 0 )
    return v15;
  v55 = b->entries;
  v29 = pow((float)(int)v28, (float)(1.0 / (float)(int)dim));
  v30 = floor(v29);
  v31 = b;
  v32 = (unsigned int)(int)v30;
  if ( !(int)v30 )
    v32 = 1;
  if ( dim > 0 )
    goto LABEL_41;
  while ( 1 )
  {
    v33 = 1;
    v34 = 1;
    v35 = v55;
    if ( v55 < 1 )
      goto LABEL_39;
LABEL_38:
    if ( v34 > v35 )
      break;
LABEL_39:
    while ( 1 )
    {
      v36 = 2LL * (v33 <= v35) - 1;
LABEL_40:
      v32 += v36;
      if ( dim <= 0 )
        break;
LABEL_41:
      v35 = v55;
      v37 = v32 + 1;
      v38 = 0;
      v39 = 1;
      v33 = 1;
      do
      {
        if ( v55 / v32 < v33 )
        {
          v36 = -1;
          goto LABEL_40;
        }
        v34 = 0x7FFFFFFFFFFFFFFFLL;
        if ( (__int64)(0x7FFFFFFFFFFFFFFFLL / (__int128)v37) >= v39 )
          v34 = v37 * v39;
        v33 *= v32;
        ++v38;
        v39 = v34;
      }
      while ( dim > v38 );
      if ( v33 <= v55 )
        goto LABEL_38;
    }
  }
  if ( v35 > 0 )
  {
    v40 = v52;
    v41 = 0;
    v53 = 0;
    do
    {
      if ( !sparsemap || v31->lengthlist[v41] )
      {
        if ( dim > 0 )
        {
          quantlist = b->quantlist;
          v43 = b->q_sequencep;
          v44 = v53 * dim;
          v45 = 0.0;
          v46 = 1;
          v47 = dim;
          v48 = 0;
          do
          {
            v49 = v45 + fabs((float)(int)quantlist[(int)(v41 / v46 % (int)v32)]) * v54 + v40;
            if ( v43 )
              v45 = v49;
            v50 = v44;
            if ( sparsemap )
              v50 = v48 + dim * sparsemap[v53];
            v15[v50] = v49;
            v46 *= (_DWORD)v32;
            ++v48;
            ++v44;
            --v47;
          }
          while ( v47 );
        }
        ++v53;
        v31 = b;
        v35 = v55;
      }
      ++v41;
    }
    while ( v41 != v35 );
  }
  return v15;
}


// Address: 0x24e2ae0 | Name: vorbis_staticbook_destroy
void __fastcall vorbis_staticbook_destroy(static_codebook *b)
{
  __int64 *quantlist; // rdi
  char *lengthlist; // rdi

  if ( b->allocedp )
  {
    quantlist = b->quantlist;
    if ( quantlist )
      free(quantlist);
    lengthlist = b->lengthlist;
    if ( lengthlist )
      free(lengthlist);
    free(b);
  }
}


// Address: 0x24e2b10 | Name: vorbis_book_clear
void __fastcall vorbis_book_clear(codebook *b)
{
  float *valuelist; // rdi
  ogg_uint32_t *codelist; // rdi
  int *dec_index; // rdi
  char *dec_codelengths; // rdi
  ogg_uint32_t *dec_firsttable; // rdi

  valuelist = b->valuelist;
  if ( valuelist )
    free(valuelist);
  codelist = b->codelist;
  if ( codelist )
    free(codelist);
  dec_index = b->dec_index;
  if ( dec_index )
    free(dec_index);
  dec_codelengths = b->dec_codelengths;
  if ( dec_codelengths )
    free(dec_codelengths);
  dec_firsttable = b->dec_firsttable;
  if ( dec_firsttable )
    free(dec_firsttable);
  *(_OWORD *)&b->quantvals = 0;
  *(_OWORD *)&b->dec_firsttable = 0;
  *(_OWORD *)&b->dec_index = 0;
  *(_OWORD *)&b->valuelist = 0;
  *(_OWORD *)&b->used_entries = 0;
  *(_OWORD *)&b->dim = 0;
}


// Address: 0x24e2b80 | Name: vorbis_book_init_encode
int __fastcall vorbis_book_init_encode(codebook *c, const static_codebook *s)
{
  codebook *v3; // rbx
  __m128i v4; // xmm0
  __int64 v5; // rsi
  __int64 v6; // r15
  __int64 entries; // r12
  __int64 dim; // r14
  double v9; // xmm0_8
  double v10; // xmm0_8
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rbp
  __int64 v16; // rbx
  double v17; // xmm0_8
  __int64 v18; // rdi
  __int64 v19; // rbp
  int v20; // r14d
  float v21; // xmm0_4
  double v22; // xmm0_8
  float v23; // xmm0_4

  v3 = c;
  *(_OWORD *)&c->quantvals = 0;
  *(_OWORD *)&c->dec_firsttable = 0;
  *(_OWORD *)&c->dec_index = 0;
  *(_OWORD *)&c->valuelist = 0;
  c->c = s;
  v4 = _mm_loadu_si128((const __m128i *)s);
  v5 = _mm_shuffle_epi32(v4, 78).m128i_u64[0];
  c->used_entries = v5;
  *(__m128i *)&c->dim = v4;
  LODWORD(v6) = 0;
  c->codelist = make_words(s->lengthlist, v5, 0);
  entries = s->entries;
  if ( entries > 0 )
  {
    dim = s->dim;
    v9 = pow((float)(int)entries, (float)(1.0 / (float)(int)s->dim));
    v10 = floor(v9);
    v6 = (unsigned int)(int)v10;
    if ( !(int)v10 )
      v6 = 1;
    if ( dim > 0 )
      goto LABEL_9;
    while ( 1 )
    {
      v11 = 1;
      v12 = 1;
LABEL_6:
      if ( v12 > entries )
        break;
      while ( 1 )
      {
        v13 = 2LL * (v11 <= entries) - 1;
LABEL_8:
        v6 += v13;
        if ( dim <= 0 )
          break;
LABEL_9:
        v14 = v6 + 1;
        v15 = 0;
        v16 = 1;
        v11 = 1;
        do
        {
          if ( entries / v6 < v11 )
          {
            v13 = -1;
            goto LABEL_8;
          }
          v12 = 0x7FFFFFFFFFFFFFFFLL;
          if ( (__int64)(0x7FFFFFFFFFFFFFFFLL / (__int128)v14) >= v16 )
            v12 = v14 * v16;
          v11 *= v6;
          ++v15;
          v16 = v12;
        }
        while ( dim > v15 );
        if ( v11 <= entries )
          goto LABEL_6;
      }
    }
    v3 = c;
  }
  v3->quantvals = v6;
  v17 = (double)(s->q_min & 0x1FFFFF);
  if ( SLODWORD(s->q_min) < 0 )
    v17 = -v17;
  v18 = ((LODWORD(s->q_min) >> 21) & 0x3FF) - 788LL;
  v19 = 63;
  if ( v18 >= 64 )
    v18 = 63;
  v20 = -63;
  if ( v18 <= -63 )
    LODWORD(v18) = -63;
  v21 = ldexp(v17, v18);
  v3->minval = (int)rintf(v21);
  v22 = (double)(s->q_delta & 0x1FFFFF);
  if ( SLODWORD(s->q_delta) < 0 )
    v22 = -v22;
  if ( ((LODWORD(s->q_delta) >> 21) & 0x3FF) - 788LL < 64 )
    v19 = ((LODWORD(s->q_delta) >> 21) & 0x3FF) - 788LL;
  if ( v19 > -63 )
    v20 = v19;
  v23 = ldexp(v22, v20);
  v3->delta = (int)rintf(v23);
  return 0;
}


// Address: 0x24e2dc0 | Name: vorbis_book_init_decode
int __fastcall vorbis_book_init_decode(codebook *c, const static_codebook *s)
{
  __int64 entries; // rsi
  int v5; // r8d
  unsigned int v6; // ecx
  char *lengthlist; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  __m128i v11; // xmm0
  __m128i v12; // xmm1
  __m128i v13; // xmm3
  __m128i v14; // xmm3
  __m128i v15; // xmm4
  __m128i v16; // xmm4
  __m128i v17; // xmm0
  __m128i v18; // xmm1
  __m128i v19; // xmm3
  __m128i v20; // xmm3
  __m128i v21; // xmm4
  __m128i v22; // xmm4
  __m128i v23; // xmm2
  __m128i v24; // xmm2
  __m128i v25; // xmm2
  __m128i v26; // xmm2
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  size_t v29; // rbx
  ogg_uint32_t *words; // r13
  char *v31; // r14
  __int64 v32; // rax
  float *valuelist; // rdi
  ogg_uint32_t *codelist; // rdi
  int *dec_index; // rdi
  char *v36; // rdi
  ogg_uint32_t *dec_firsttable; // rdi
  __m128i v38; // xmm5
  __int64 v39; // rcx
  __m128i v40; // xmm1
  __m128i si128; // xmm8
  __m128i v42; // xmm9
  __m128i v43; // xmm10
  __m128i v44; // xmm11
  __m128i v45; // xmm12
  __m128i v46; // xmm13
  __m128i v47; // xmm4
  __m128i v48; // xmm0
  __m128i v49; // xmm7
  __m128i v50; // xmm6
  __m128i v51; // xmm6
  __m128i v52; // xmm6
  unsigned int *v53; // rcx
  unsigned __int32 v54; // edx
  unsigned int v55; // edx
  unsigned int v56; // edx
  int *v57; // r15
  ogg_uint32_t *v58; // rax
  __int64 v59; // rcx
  size_t v60; // r8
  int v61; // r14d
  __int64 v62; // rdx
  int *v63; // rsi
  ogg_uint32_t *v64; // rdx
  __int64 v65; // rdi
  const static_codebook *v66; // rbx
  int *v67; // rax
  __int64 v68; // r13
  int v69; // r14d
  int v70; // edx
  char *v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rsi
  __int64 v74; // rcx
  __int64 v75; // rbx
  __int64 v76; // rbx
  const static_codebook *v77; // rdi
  char *v78; // rdx
  int dec_maxlength; // eax
  __int64 v80; // rcx
  char v81; // bl
  __int64 v82; // rdx
  ogg_uint32_t *v83; // rax
  unsigned int used_entries; // ecx
  int v85; // eax
  int v86; // r13d
  int v87; // r15d
  ogg_uint32_t *v88; // rax
  __int64 i; // r10
  char *dec_codelengths; // r9
  int v91; // edx
  unsigned __int32 v92; // ecx
  unsigned int v93; // ecx
  unsigned int v94; // ecx
  int v95; // edi
  __int64 v96; // r9
  char v97; // cl
  __int64 v98; // rdi
  signed __int64 v99; // rsi
  int v100; // r10d
  unsigned int v101; // r13d
  unsigned __int32 v102; // edx
  unsigned int v103; // edx
  __int64 v104; // r11
  unsigned __int64 v105; // rdx
  int v106; // esi
  int v107; // ebx
  size_t size; // [rsp+0h] [rbp-40h] BYREF
  const static_codebook *sa; // [rsp+8h] [rbp-38h]
  unsigned __int64 v111; // [rsp+10h] [rbp-30h]

  v111 = __readfsqword(0x28u);
  *(_OWORD *)&c->quantvals = 0;
  *(_OWORD *)&c->dec_firsttable = 0;
  *(_OWORD *)&c->dec_index = 0;
  *(_OWORD *)&c->valuelist = 0;
  *(_OWORD *)&c->used_entries = 0;
  *(_OWORD *)&c->dim = 0;
  entries = s->entries;
  v5 = 0;
  v6 = 0;
  if ( entries > 0 )
  {
    lengthlist = s->lengthlist;
    if ( (unsigned __int64)entries < 8 )
    {
      v8 = 0;
      v6 = 0;
      do
LABEL_10:
        v6 += lengthlist[v8++] > 0;
      while ( entries > v8 );
      goto LABEL_11;
    }
    v8 = entries & 0x7FFFFFFFFFFFFFF8LL;
    if ( (entries & 0xFFFFFFFFFFFFFFF8LL) == 8 )
    {
      v11 = 0;
      v10 = 0;
      v12 = 0;
      if ( (((unsigned __int8)(((entries & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
      {
LABEL_8:
        v23 = _mm_cvtsi32_si128(*(_DWORD *)&lengthlist[v10 + 4]);
        v24 = _mm_unpacklo_epi8(v23, v23);
        v12 = _mm_sub_epi32(v12, _mm_cmpgt_epi32(_mm_srai_epi32(_mm_unpacklo_epi16(v24, v24), 0x18u), (__m128i)0LL));
        v25 = _mm_cvtsi32_si128(*(_DWORD *)&lengthlist[v10]);
        v26 = _mm_unpacklo_epi8(v25, v25);
        v11 = _mm_sub_epi32(v11, _mm_cmpgt_epi32(_mm_srai_epi32(_mm_unpacklo_epi16(v26, v26), 0x18u), (__m128i)0LL));
      }
    }
    else
    {
      v9 = (((unsigned __int8)(((entries & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
         - ((((entries & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
          + 1);
      v10 = 0;
      v11 = 0;
      v12 = 0;
      do
      {
        v13 = _mm_cvtsi32_si128(*(_DWORD *)&lengthlist[v10]);
        v14 = _mm_unpacklo_epi8(v13, v13);
        v15 = _mm_cvtsi32_si128(*(_DWORD *)&lengthlist[v10 + 4]);
        v16 = _mm_unpacklo_epi8(v15, v15);
        v17 = _mm_sub_epi32(v11, _mm_cmpgt_epi32(_mm_srai_epi32(_mm_unpacklo_epi16(v14, v14), 0x18u), (__m128i)0LL));
        v18 = _mm_sub_epi32(v12, _mm_cmpgt_epi32(_mm_srai_epi32(_mm_unpacklo_epi16(v16, v16), 0x18u), (__m128i)0LL));
        v19 = _mm_cvtsi32_si128(*(_DWORD *)&lengthlist[v10 + 8]);
        v20 = _mm_unpacklo_epi8(v19, v19);
        v21 = _mm_cvtsi32_si128(*(_DWORD *)&lengthlist[v10 + 12]);
        v22 = _mm_unpacklo_epi8(v21, v21);
        v11 = _mm_sub_epi32(v17, _mm_cmpgt_epi32(_mm_srai_epi32(_mm_unpacklo_epi16(v20, v20), 0x18u), (__m128i)0LL));
        v12 = _mm_sub_epi32(v18, _mm_cmpgt_epi32(_mm_srai_epi32(_mm_unpacklo_epi16(v22, v22), 0x18u), (__m128i)0LL));
        v10 += 16;
        v9 += 2LL;
      }
      while ( v9 );
      if ( (((unsigned __int8)(((entries & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        goto LABEL_8;
    }
    v27 = _mm_add_epi32(v11, v12);
    v28 = _mm_add_epi32(_mm_shuffle_epi32(v27, 78), v27);
    v6 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v28, 229), v28));
    if ( entries == v8 )
      goto LABEL_11;
    goto LABEL_10;
  }
LABEL_11:
  c->entries = entries;
  v29 = v6;
  c->used_entries = v6;
  c->dim = s->dim;
  if ( !v6 )
    return v5;
  sa = s;
  words = make_words(s->lengthlist, entries, v6);
  v31 = (char *)&size - ((8 * v29 + 15) & 0xFFFFFFFFFFFFFFF0LL);
  if ( words )
  {
    if ( (unsigned int)v29 >= 2 )
    {
      v38 = _mm_slli_si128((__m128i)1uLL, 8);
      v32 = (unsigned int)v29 & 0xFFFFFFFE;
      v39 = 0;
      v40 = _mm_shuffle_epi32((__m128i)(unsigned __int64)words, 68);
      si128 = _mm_load_si128((const __m128i *)&xmmword_3EAAF0);
      v42 = _mm_load_si128((const __m128i *)&xmmword_3E6A30);
      v43 = _mm_load_si128((const __m128i *)&xmmword_3E64E0);
      v44 = _mm_load_si128((const __m128i *)&xmmword_3E7F10);
      v45 = _mm_load_si128((const __m128i *)&xmmword_3E9530);
      v46 = _mm_load_si128((const __m128i *)&xmmword_3EAB00);
      v47 = _mm_load_si128((const __m128i *)&xmmword_3EA880);
      do
      {
        v48 = _mm_add_epi64(_mm_slli_epi64(v38, 2u), v40);
        v49 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)v48.m128i_i64[0]), 212);
        v50 = _mm_packus_epi16(
                _mm_shufflehi_epi16(
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi8(v49, (__m128i)0LL), 78), 27),
                  27),
                _mm_shufflehi_epi16(
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_unpackhi_epi8(v49, (__m128i)0LL), 78), 27),
                  27));
        v51 = _mm_or_si128(
                _mm_and_si128(_mm_srli_epi64(v50, 0x1Cu), v42),
                _mm_and_si128(_mm_srli_epi64(v50, 0x24u), si128));
        v52 = _mm_or_si128(_mm_and_si128(_mm_slli_epi64(v51, 2u), v44), _mm_and_si128(_mm_srli_epi64(v51, 2u), v43));
        *(_QWORD *)v48.m128i_i64[0] = _mm_shuffle_epi32(
                                        _mm_or_si128(
                                          _mm_and_si128(_mm_add_epi64(v52, v52), v46),
                                          _mm_and_si128(_mm_srli_epi64(v52, 1u), v45)),
                                        232).m128i_u64[0];
        *(__m128i *)&v31[8 * v39] = v48;
        v39 += 2;
        v38 = _mm_add_epi64(v38, v47);
      }
      while ( v32 != v39 );
      if ( v32 == v29 )
      {
LABEL_31:
        qsort(v31, v29, 8u, sort32a_0);
        v57 = (int *)((char *)&size - ((4 * v29 + 15) & 0xFFFFFFFFFFFFFFF0LL));
        size = 4 * v29;
        v58 = (ogg_uint32_t *)malloc(4 * v29);
        c->codelist = v58;
        if ( (_DWORD)v29 == 1 )
        {
          v59 = 0;
        }
        else
        {
          v59 = 0;
          do
          {
            v57[(int)((*(_QWORD *)&v31[8 * v59] - (_QWORD)words) >> 2)] = v59;
            v57[(int)((*(_QWORD *)&v31[8 * v59 + 8] - (_QWORD)words) >> 2)] = v59 + 1;
            v59 += 2;
          }
          while ( v29 - (v29 & 1) != v59 );
          if ( (v29 & 1) == 0 )
          {
LABEL_37:
            v60 = v29 & 3;
            if ( v29 - 1 >= 3 )
            {
              v61 = v29;
              v62 = 0;
              do
              {
                v58[v57[v62]] = words[v62];
                v58[v57[v62 + 1]] = words[v62 + 1];
                v58[v57[v62 + 2]] = words[v62 + 2];
                v58[v57[v62 + 3]] = words[v62 + 3];
                v62 += 4;
              }
              while ( v29 - v60 != v62 );
              if ( (v29 & 3) == 0 )
              {
LABEL_45:
                free(words);
                v66 = sa;
                c->valuelist = book_unquantize(sa, v61, v57);
                v67 = (int *)malloc(size);
                c->dec_index = v67;
                v68 = v66->entries;
                v69 = 0;
                v70 = 0;
                if ( v68 > 0 )
                {
                  v71 = v66->lengthlist;
                  v72 = v66->entries & 1;
                  if ( v68 != 1 )
                  {
                    v73 = 0;
                    v70 = 0;
                    do
                    {
                      if ( v71[v73] > 0 )
                      {
                        v75 = v70++;
                        v67[v57[v75]] = v73;
                      }
                      if ( v71[v73 + 1] > 0 )
                      {
                        v76 = v70++;
                        v67[v57[v76]] = v73 + 1;
                      }
                      v73 += 2;
                    }
                    while ( v68 - v72 != v73 );
                    if ( (v68 & 1) == 0 )
                      goto LABEL_57;
                    goto LABEL_48;
                  }
                  v73 = 0;
                  v70 = 0;
                  if ( v72 )
                  {
LABEL_48:
                    if ( v71[v73] > 0 )
                    {
                      v74 = v70++;
                      v67[v57[v74]] = v73;
                    }
                  }
                }
LABEL_57:
                c->dec_codelengths = (char *)malloc(v70);
                c->dec_maxlength = 0;
                if ( v68 <= 0 )
                  goto LABEL_67;
                v77 = sa;
                v78 = sa->lengthlist;
                dec_maxlength = 0;
                v80 = 0;
                v69 = 0;
                do
                {
                  v81 = v78[v80];
                  if ( v81 > 0 )
                  {
                    v82 = v69++;
                    c->dec_codelengths[v57[v82]] = v81;
                    v78 = v77->lengthlist;
                    dec_maxlength = v78[v80];
                    if ( c->dec_maxlength >= dec_maxlength )
                      dec_maxlength = c->dec_maxlength;
                    else
                      c->dec_maxlength = dec_maxlength;
                  }
                  ++v80;
                }
                while ( v77->entries > v80 );
                if ( v69 == 1 && (v69 = 1, dec_maxlength == 1) )
                {
                  c->dec_firsttablen = 1;
                  v83 = (ogg_uint32_t *)calloc(2u, 4u);
                  c->dec_firsttable = v83;
                  *(_QWORD *)v83 = 0x100000001LL;
                }
                else
                {
LABEL_67:
                  used_entries = c->used_entries;
                  if ( used_entries )
                  {
                    v85 = -4;
                    do
                    {
                      used_entries >>= 1;
                      ++v85;
                    }
                    while ( used_entries );
                    v86 = 5;
                    if ( (unsigned int)(v85 + 4) >= 9 )
                    {
                      v86 = 8;
                      if ( v85 < 9 )
                        v86 = v85;
                    }
                  }
                  else
                  {
                    v86 = 5;
                  }
                  c->dec_firsttablen = v86;
                  v87 = 1 << v86;
                  v88 = (ogg_uint32_t *)calloc(1 << v86, 4u);
                  c->dec_firsttable = v88;
                  if ( v69 > 0 )
                  {
                    for ( i = 0; i != v69; ++i )
                    {
                      dec_codelengths = c->dec_codelengths;
                      v91 = dec_codelengths[i];
                      if ( v86 >= v91 && v86 - v91 != 31 )
                      {
                        v92 = _byteswap_ulong(c->codelist[i]);
                        v93 = (v92 >> 4) & 0xF0F0F0F | (16 * v92) & 0xF0F0F0F0;
                        v94 = ((v93 >> 2) & 0x33333333) + 4 * (v93 & 0x33333333);
                        v95 = 0;
                        do
                        {
                          v88[(((v94 >> 1) & 0x55555555) + 2 * (v94 & 0x55555555)) | (v95++ << v91)] = i + 1;
                          LOBYTE(v91) = dec_codelengths[i];
                        }
                        while ( v95 < 1 << (v86 - v91) );
                      }
                    }
                  }
                  v96 = 4294967294LL << (31 - (unsigned __int8)v86);
                  v97 = 32 - v86;
                  v98 = 0;
                  v99 = 0;
                  v100 = 0;
                  do
                  {
                    v101 = v100 << v97;
                    v102 = _byteswap_ulong(v100 << v97);
                    v103 = (v102 >> 4) & 0xF0F0F0F | (16 * v102) & 0xF0F0F0F0;
                    v104 = (((((v103 >> 2) & 0x33333333) + 4 * (v103 & 0x33333333)) >> 1) & 0x55555555)
                         + 2 * ((((v103 >> 2) & 0x33333333) + 4 * (v103 & 0x33333333)) & 0x55555555);
                    if ( !v88[v104] )
                    {
                      do
                        v105 = v99++;
                      while ( v99 < v69 && c->codelist[v105 + 1] <= v101 );
                      for ( ; v98 < v69; ++v98 )
                      {
                        if ( v101 < ((unsigned int)v96 & c->codelist[v98]) )
                          break;
                      }
                      v106 = v69 - v98;
                      if ( (unsigned __int64)(v69 - v98) >= 0x7FFF )
                        v106 = 0x7FFF;
                      v107 = v105;
                      if ( v105 >= 0x7FFF )
                        v107 = 0x7FFF;
                      v88[v104] = v106 | (v107 << 15) | 0x80000000;
                      v99 = v105;
                    }
                    ++v100;
                  }
                  while ( v100 < v87 );
                }
                return 0;
              }
            }
            else
            {
              v61 = v29;
              v62 = 0;
              if ( (v29 & 3) == 0 )
                goto LABEL_45;
            }
            v63 = &v57[v62];
            v64 = &words[v62];
            v65 = 0;
            do
            {
              v58[v63[v65]] = v64[v65];
              ++v65;
            }
            while ( v60 != v65 );
            goto LABEL_45;
          }
        }
        v57[(int)((*(_QWORD *)&v31[8 * v59] - (_QWORD)words) >> 2)] = v59;
        goto LABEL_37;
      }
    }
    else
    {
      v32 = 0;
    }
    v53 = &words[v32];
    do
    {
      v54 = _byteswap_ulong(*v53);
      v55 = (v54 >> 4) & 0xF0F0F0F | (16 * v54) & 0xF0F0F0F0;
      v56 = ((v55 >> 2) & 0x33333333) + 4 * (v55 & 0x33333333);
      *v53 = ((v56 >> 1) & 0x55555555) + 2 * (v56 & 0x55555555);
      *(_QWORD *)&v31[8 * v32++] = v53++;
    }
    while ( v29 != v32 );
    goto LABEL_31;
  }
  valuelist = c->valuelist;
  if ( valuelist )
    free(valuelist);
  codelist = c->codelist;
  if ( codelist )
    free(codelist);
  dec_index = c->dec_index;
  if ( dec_index )
    free(dec_index);
  v36 = c->dec_codelengths;
  if ( v36 )
    free(v36);
  dec_firsttable = c->dec_firsttable;
  if ( dec_firsttable )
    free(dec_firsttable);
  *(_OWORD *)&c->quantvals = 0;
  *(_OWORD *)&c->dec_firsttable = 0;
  *(_OWORD *)&c->dec_index = 0;
  *(_OWORD *)&c->valuelist = 0;
  *(_OWORD *)&c->used_entries = 0;
  *(_OWORD *)&c->dim = 0;
  return -1;
}


// Address: 0x24e3720 | Name: sort32a_0
int __fastcall sort32a_0(const void *a, const void *b)
{
  return (__PAIR64__(**(_DWORD **)a > **(_DWORD **)b, **(_DWORD **)a) - **(unsigned int **)b) >> 32;
}


// Address: 0x24e3740 | Name: vorbis_book_codeword
__int64 __fastcall vorbis_book_codeword(codebook *book, int entry)
{
  if ( book->c )
    return book->codelist[entry];
  else
    return -1;
}


// Address: 0x24e3760 | Name: vorbis_book_codelen
__int64 __fastcall vorbis_book_codelen(codebook *book, int entry)
{
  const static_codebook *c; // rax

  c = book->c;
  if ( c )
    return c->lengthlist[entry];
  else
    return -1;
}


